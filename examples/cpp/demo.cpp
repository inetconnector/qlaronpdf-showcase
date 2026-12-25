#include <iostream>
#include <fstream>
#include "vrelonpdf.h"

int main() {
    VrelonPdfBuilder* b = vrelonpdf_builder_new();
    vrelonpdf_builder_set_metadata(b, "C++ PDF 2.0 Demo", "Demo Corp", "VrelonPDF 1.0");
    vrelonpdf_builder_add_page(b, 595.28, 841.89);
    vrelonpdf_builder_draw_text(b, 0, "Helvetica-Bold", 16.0, 50, 780, 0.05, 0.25, 0.5, "VrelonPDF 1.0 — Zero-Dependency C++ Builder");
    VrelonPdfBuffer out = vrelonpdf_builder_build(b, 1);
    std::ofstream("vrelonpdf_demo.pdf", std::ios::binary).write(reinterpret_cast<const char*>(out.data), static_cast<std::streamsize>(out.len));
    std::cout << "Wrote vrelonpdf_demo.pdf (" << out.len << " bytes)\n";
    vrelonpdf_free_buffer(out);
    vrelonpdf_builder_free(b);
    return 0;
}
