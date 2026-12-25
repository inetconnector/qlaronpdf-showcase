<?php
declare(strict_types=1);
/**
 * VrelonPDF — PHP 8.x FFI Integration Example (Zero Composer Dependencies).
 */
$libPath = getenv('RENDERLABELS_SDK_LIB') ?: './vrelonpdf_ffi.so';
if (!is_file($libPath)) {
    echo "VrelonPDF PHP FFI Demo — Set RENDERLABELS_SDK_LIB to vrelonpdf_ffi.dll/.so\n";
    exit(0);
}
$ffi = FFI::cdef("const char* vrelonpdf_version(void);", $libPath);
echo "VrelonPDF Engine Version: " . FFI::string($ffi->vrelonpdf_version()) . "\n";
