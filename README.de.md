<p align="right">
  <a href="./README.md">🇺🇸 English</a> · <strong>🇩🇪 Deutsch</strong>
</p>

# VrelonPDF (`v1.0.0`) — Offizielles Public Showcase

[![RenderLabels Suite](https://img.shields.io/badge/RenderLabels-SDK%20Suite-0f766e)](https://renderlabels.com/products/)
[![Version](https://img.shields.io/badge/Version-v1.0.0-0f4c81)](https://renderlabels.com/de/vrelonpdf/)
[![Rust](https://img.shields.io/badge/Core-Pure%20Rust-ea580c)](https://renderlabels.com/de/vrelonpdf/)
[![SBOM](https://img.shields.io/badge/BSI%20TR--03183--2-CycloneDX%201.6-047857)](https://renderlabels.com/sbom/vrelonpdf-1.0.0.cdx.json)
[![License](https://img.shields.io/badge/Demo%20Code-MIT-64748b)](./LICENSE)

> **Zero-Dependency Rust ISO 32000-2 PDF 2.0, veraPDF-geprüftes PDF/A-3b & AES-256 R6 Sicherheits-SDK**
>
> 🌐 **Produktseite (DE):** https://renderlabels.com/de/vrelonpdf/ · 📖 **Handbuch:** https://renderlabels.com/vrelonpdf/manual.html · 🧪 **Live WASM Playground:** https://renderlabels.com/vrelonpdf/#playground

![VrelonPDF Preview](./samples/previews/preview.svg)

## Überblick & Kernfunktionen

- PDF 2.0 (ISO 32000-2) generation, parsing, text extraction, inspection, repair, and redaction
- PDF/A-3b (ISO 19005-3) archival generation with XMP metadata and embedded files
- ISO 32000-2 R6 AES-256 document encryption
- ByteRange signature tamper detection warnings

- **Unterstützte Plattformen:** `win-x64, linux-x64, linux-x86, linux-arm64, linux-armhf, wasm32`
- **Sprach-Bindings:** `C, C++, C#/.NET, Go, Python, Node.js/WASM, PHP, Java, Rust`
- **Offline-Lizenzierung:** RFC 8032 Ed25519 (`VRELONPDF-1....`) — kein Phone-Home, keine Telemetrie, 100 % Air-Gap-fähig.

## Branchen- & Einsatzszenarien

| Branche / Anwendungsfall | Typischer Produktions-Workflow |
|---|---|
| **Langzeitarchivierung** | ISO 19005-3 PDF/A-3b-Erzeugung mit XMP-Metadaten & eingebetteten Anhängen |
| **Finanzsektor & Behörden** | ISO 32000-2 R6 AES-256-Verschlüsselung nach BSI TR-02102-1 |
| **Hochdurchsatz-ERP** | Batch-Stempelung, Wasserzeichen, Textextraktion & Schwärzung in Mikrosekunden |
| **Browser-PDF-Tools** | 100 % clientseitige WASM-PDF-Erzeugung & -Prüfung ohne Server-Upload |

## 60-Sekunden-Schnellstart

```bash
# 1. Showcase-Repository klonen
git clone https://github.com/renderlabels/vrelonpdf-showcase.git
cd vrelonpdf-showcase

# 2. Offizielles Multi-Architektur-SDK von renderlabels.com laden
#    https://renderlabels.com/vrelonpdf/vrelonpdf-sdk-1.0.0.zip

# 3. Python-Schnellstart ausführen
python examples/python/quickstart.py

# 4. Branchen-Szenario ausführen
python examples/scenarios/enterprise_scenario.py
```

## Integrationsarchitektur

```mermaid
flowchart LR
  In["Synthetischer Input<br/>samples/inputs/archival_dossier.json"] --> App["Host-App<br/>Python / C# / Go / Rust / WASM"]
  App --> ABI["Stabile C-ABI / WASM-ABI<br/>VrelonPDF v1.0.0"]
  ABI --> Out["Deterministischer Output<br/>SVG / PDF / JSON / Validierung"]
```

Siehe [docs/ARCHITECTURE.de.md](./docs/ARCHITECTURE.de.md) für Details.

## Verifizierte Benchmarks (`PRODUCT_REGISTRY.json`)

| Workload | Schnittstelle | p50 | p95 | Durchsatz |
|---|---|---:|---:|---:|
| Generate PDF 2.0 A4 (Compressed XRef) | `Python ctypes -> vrelonpdf_ffi.dll` | 42.2 µs | 44.2 µs | **23,476.8 ops/s** |
| Parse + Validate + Extract Text | `Python ctypes -> vrelonpdf_ffi.dll` | 114.2 µs | 117.9 µs | **8,734.6 ops/s** |

## Standards, Konformität & Transparente Grenzen

| Standard / Spezifikation | Status |
|---|---|
| `ISO 32000-2 (PDF 2.0)` | Implemented / Profile Verified |
| `ISO 19005-3 (PDF/A-3b)` | Implemented / Profile Verified |
| `BSI TR-02102-1 (AES-256 R6)` | Implemented / Profile Verified |

**Transparente Leistungsgrenzen:**
- Signature support covers /ByteRange tamper detection warnings only; PAdES/CMS signing and X.509 CRL/OCSP chain validation are NOT included (BLK-CP-PADES).
- No macOS .dylib binary shipped.

## Lizenzierung, 14-Tage-Testkey & Offizielle Links

- **Showcase-Code in diesem Repo:** MIT-Lizenz ([LICENSE](./LICENSE))
- **Kommerzielle SDK-Binärdateien & 14-Tage-Testkey:** https://renderlabels.com/pricing.html
- **CycloneDX 1.6 SBOM:** https://renderlabels.com/sbom/vrelonpdf-1.0.0.cdx.json
- **Umbrella Suite Hub (alle 12 SDKs):** https://github.com/renderlabels/renderlabels-suite-showcase
