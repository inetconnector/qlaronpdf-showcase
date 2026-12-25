/* VrelonPDF Commercial C-ABI Header (ISO 32000-2:2020 Core Engine)
 * Target libraries: vrelonpdf_ffi.dll (Windows) | libvrelonpdf_ffi.so (Linux) | libvrelonpdf_ffi.dylib (macOS)
 * Thread-safe, panic-safe (catch_unwind), zero external dependencies, zero AGPL/GPL.
 */

#ifndef VRELONPDF_H
#define VRELONPDF_H

#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct VrelonPdfDoc VrelonPdfDoc;
typedef struct VrelonPdfBuilder VrelonPdfBuilder;

typedef struct VrelonPdfBuffer {
    uint8_t *data;
    size_t len;
} VrelonPdfBuffer;

/* --- Version, Errors, Memory & Offline Licensing --- */
const char *vrelonpdf_version(void);
const char *vrelonpdf_last_error(void);
int32_t vrelonpdf_set_license_key(const char *key_utf8);
VrelonPdfBuffer vrelonpdf_license_status_json(void);
void vrelonpdf_free_buffer(VrelonPdfBuffer buf);

/* --- Native Event IDs & Callback --- */
#define CPDF_EVT_PAGE_ADDING       1u
#define CPDF_EVT_PAGE_ADDED        2u
#define CPDF_EVT_PROPERTY_CHANGED  3u
#define CPDF_EVT_FIELD_ADDED       4u
#define CPDF_EVT_ATTACHMENT_ADDED  5u
#define CPDF_EVT_BEFORE_BUILD      6u
#define CPDF_EVT_AFTER_BUILD       7u

typedef int32_t (*VrelonPdfEventCallback)(uint32_t event_type, const char *payload_json, void *user_data);

/* --- PDF 2.0 Generation Builder API --- */
VrelonPdfBuilder *vrelonpdf_builder_new(void);
void vrelonpdf_builder_free(VrelonPdfBuilder *builder);
int32_t vrelonpdf_builder_set_event_callback(VrelonPdfBuilder *builder, VrelonPdfEventCallback cb, void *user_data);
int32_t vrelonpdf_builder_set_property(VrelonPdfBuilder *builder, const char *key_utf8, const char *value_utf8);
VrelonPdfBuffer vrelonpdf_builder_get_property(const VrelonPdfBuilder *builder, const char *key_utf8);
int32_t vrelonpdf_builder_page_count(const VrelonPdfBuilder *builder);
int32_t vrelonpdf_builder_set_metadata(VrelonPdfBuilder *builder, const char *title_utf8, const char *author_utf8, const char *producer_utf8);
int32_t vrelonpdf_builder_add_page(VrelonPdfBuilder *builder, double width_pt, double height_pt);
int32_t vrelonpdf_builder_fill_rect(VrelonPdfBuilder *builder, int32_t page_index, double x, double y, double w, double h, double r, double g, double bl);
int32_t vrelonpdf_builder_stroke_line(VrelonPdfBuilder *builder, int32_t page_index, double x1, double y1, double x2, double y2, double line_width, double r, double g, double bl);
int32_t vrelonpdf_builder_draw_text(VrelonPdfBuilder *builder, int32_t page_index, const char *font_name_utf8, double font_size, double x, double y, double r, double g, double bl, const char *text_utf8);
int32_t vrelonpdf_builder_add_outline(VrelonPdfBuilder *builder, int32_t page_index, const char *title_utf8);
int32_t vrelonpdf_builder_attach_file(VrelonPdfBuilder *builder, const char *filename_utf8, const char *mime_type_utf8, const char *relationship_utf8, const uint8_t *data, size_t len);
int32_t vrelonpdf_builder_draw_jpeg(VrelonPdfBuilder *builder, int32_t page_index, const uint8_t *jpeg_data, size_t jpeg_len, double x, double y, double w, double h);
int32_t vrelonpdf_builder_draw_png(VrelonPdfBuilder *builder, int32_t page_index, const uint8_t *png_data, size_t png_len, double x, double y, double w, double h);
int32_t vrelonpdf_builder_attach_zugferd_xml(VrelonPdfBuilder *builder, const uint8_t *xml_data, size_t xml_len, const char *conformance_level_utf8);
int32_t vrelonpdf_builder_embed_ttf(VrelonPdfBuilder *builder, const uint8_t *ttf_data, size_t ttf_len);
int32_t vrelonpdf_builder_draw_unicode_text(VrelonPdfBuilder *builder, int32_t page_index, int32_t ttf_font_id, double font_size, double x, double y, double r, double g, double bl, const char *text_utf8);
int32_t vrelonpdf_builder_add_text_field(VrelonPdfBuilder *builder, int32_t page_index, const char *name_utf8, double x0, double y0, double x1, double y1, const char *value_utf8, double font_size);
int32_t vrelonpdf_builder_add_checkbox(VrelonPdfBuilder *builder, int32_t page_index, const char *name_utf8, double x0, double y0, double x1, double y1, int32_t checked);
int32_t vrelonpdf_builder_set_encrypt_r6(VrelonPdfBuilder *builder, const char *user_password_utf8, const char *owner_password_utf8);
VrelonPdfBuffer vrelonpdf_builder_build(const VrelonPdfBuilder *builder, int32_t compressed_xref);

/* --- Parse, Merge, Split, Validate, Extract, Forms & Forensic Redaction --- */
VrelonPdfDoc *vrelonpdf_open(const uint8_t *data, size_t len, const char *password);
void vrelonpdf_doc_free(VrelonPdfDoc *doc);
int32_t vrelonpdf_page_count(const VrelonPdfDoc *doc);
VrelonPdfBuffer vrelonpdf_merge_two(const uint8_t *pdf1, size_t len1, const uint8_t *pdf2, size_t len2);
VrelonPdfBuffer vrelonpdf_extract_page(const VrelonPdfDoc *doc, int32_t page_index);
VrelonPdfBuffer vrelonpdf_save(const VrelonPdfDoc *doc, int32_t compressed_xref);
VrelonPdfBuffer vrelonpdf_validate_json(const VrelonPdfDoc *doc);
VrelonPdfBuffer vrelonpdf_extract_text_json(const VrelonPdfDoc *doc);
VrelonPdfBuffer vrelonpdf_extract_tables_json(const VrelonPdfDoc *doc);
VrelonPdfBuffer vrelonpdf_form_list_json(const VrelonPdfDoc *doc);
int32_t vrelonpdf_form_fill_json(VrelonPdfDoc *doc, const char *values_json);
int32_t vrelonpdf_form_flatten(VrelonPdfDoc *doc);
VrelonPdfBuffer vrelonpdf_redact_and_save(VrelonPdfDoc *doc, const char *terms_utf8);

#ifdef __cplusplus
}
#endif

#endif /* VRELONPDF_H */
