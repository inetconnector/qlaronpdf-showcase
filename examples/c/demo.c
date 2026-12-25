#include <stdio.h>
#include <string.h>
#include "vrelonpdf.h"

int main(void) {
    printf("VrelonPDF Engine v%s\n", vrelonpdf_version());
    VrelonPdfBuilder* b = vrelonpdf_builder_new();
    vrelonpdf_builder_set_metadata(b, "Archival Dossier 2026", "RenderLabels Demo", "VrelonPDF 1.0");
    vrelonpdf_builder_add_page(b, 595.28, 841.89); /* A4 */
    vrelonpdf_builder_fill_rect(b, 0, 40, 760, 515, 42, 0.06, 0.46, 0.43);
    vrelonpdf_builder_draw_text(b, 0, "Helvetica-Bold", 18.0, 56, 775, 1.0, 1.0, 1.0, "ISO 32000-2 PDF 2.0 ARCHIVE");
    vrelonpdf_builder_draw_text(b, 0, "Helvetica", 11.0, 56, 720, 0.1, 0.1, 0.1, "Encrypted with BSI TR-02102-1 AES-256 R6.");
    vrelonpdf_builder_set_encrypt_r6(b, "demo-user-2026", "demo-owner-2026");

    VrelonPdfBuffer pdf = vrelonpdf_builder_build(b, 1);
    printf("Built encrypted PDF 2.0: %zu bytes\n", pdf.len);
    vrelonpdf_free_buffer(pdf);
    vrelonpdf_builder_free(b);
    return 0;
}
