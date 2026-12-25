#!/usr/bin/env python3
"""VrelonPDF 1.0 — Python ctypes Demo (PDF 2.0 Builder + AES-256 R6)."""
import ctypes, os
from pathlib import Path

class VrelonPdfBuffer(ctypes.Structure):
    _fields_ = [("data", ctypes.c_void_p), ("len", ctypes.c_size_t)]

def main() -> None:
    lib_path = os.environ.get("VRELONPDF_LIB", "vrelonpdf_ffi.dll")
    if not Path(lib_path).is_file():
        print("Set VRELONPDF_LIB to vrelonpdf_ffi.dll/.so (download: https://renderlabels.com/vrelonpdf/)")
        return
    lib = ctypes.CDLL(lib_path)
    lib.vrelonpdf_builder_new.restype = ctypes.c_void_p
    lib.vrelonpdf_builder_add_page.argtypes = [ctypes.c_void_p, ctypes.c_double, ctypes.c_double]
    lib.vrelonpdf_builder_build.argtypes = [ctypes.c_void_p, ctypes.c_int32]
    lib.vrelonpdf_builder_build.restype = VrelonPdfBuffer
    lib.vrelonpdf_free_buffer.argtypes = [VrelonPdfBuffer]
    lib.vrelonpdf_builder_free.argtypes = [ctypes.c_void_p]

    b = lib.vrelonpdf_builder_new()
    lib.vrelonpdf_builder_add_page(b, 595.28, 841.89)
    buf = lib.vrelonpdf_builder_build(b, 1)
    Path("python_demo.pdf").write_bytes(ctypes.string_at(buf.data, buf.len))
    print(f"Wrote python_demo.pdf ({buf.len} bytes)")
    lib.vrelonpdf_free_buffer(buf)
    lib.vrelonpdf_builder_free(b)

if __name__ == "__main__":
    main()
