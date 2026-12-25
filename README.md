<p align="right">
  <strong>🇺🇸 English</strong> · <a href="./README.de.md">🇩🇪 Deutsch</a>
</p>

# VrelonPDF (`v1.0.0`) — Official Public Showcase

[![RenderLabels Suite](https://img.shields.io/badge/RenderLabels-SDK%20Suite-0f766e)](https://renderlabels.com/products/)
[![Version](https://img.shields.io/badge/Version-v1.0.0-0f4c81)](https://renderlabels.com/vrelonpdf/)
[![Rust](https://img.shields.io/badge/Core-Pure%20Rust-ea580c)](https://renderlabels.com/vrelonpdf/)
[![SBOM](https://img.shields.io/badge/BSI%20TR--03183--2-CycloneDX%201.6-047857)](https://renderlabels.com/sbom/vrelonpdf-1.0.0.cdx.json)
[![License](https://img.shields.io/badge/Demo%20Code-MIT-64748b)](./LICENSE)

> **Zero-Dependency Rust ISO 32000-2 PDF 2.0, veraPDF-Verified PDF/A-3b & AES-256 R6 Security SDK**
>
> 🌐 **Product Page:** https://renderlabels.com/vrelonpdf/ · 📖 **Manual:** https://renderlabels.com/vrelonpdf/manual.html · 🧪 **Live WASM Playground:** https://renderlabels.com/vrelonpdf/#playground

![VrelonPDF Preview](./samples/previews/preview.svg)

## Overview & Core Capabilities

- PDF 2.0 (ISO 32000-2) generation, parsing, text extraction, inspection, repair, and redaction
- PDF/A-3b (ISO 19005-3) archival generation with XMP metadata and embedded files
- ISO 32000-2 R6 AES-256 document encryption
- ByteRange signature tamper detection warnings

- **Supported Platforms:** `win-x64, linux-x64, linux-x86, linux-arm64, linux-armhf, wasm32`
- **Language Bindings:** `C, C++, C#/.NET, Go, Python, Node.js/WASM, PHP, Java, Rust`
- **Offline Licensing:** RFC 8032 Ed25519 (`VRELONPDF-1....`) — zero phone-home, zero telemetry, 100% air-gap ready.

## Industry Use Cases & Enterprise Scenarios

| Industry / Use Case | Typical Production Workflow |
|---|---|
| **Long-Term Archiving** | ISO 19005-3 PDF/A-3b generation with XMP metadata & embedded attachments |
| **Regulated Finance & Gov** | ISO 32000-2 R6 AES-256 encryption aligned with BSI TR-02102-1 |
| **High-Throughput ERP** | Batch invoice stamping, watermarks, text extraction & redaction in microseconds |
| **Browser PDF Tooling** | 100 % client-side WASM PDF generation & inspection without server uploads |

## 60-Second Quickstart

```bash
# 1. Clone this showcase repository
git clone https://github.com/renderlabels/vrelonpdf-showcase.git
cd vrelonpdf-showcase

# 2. Download the official multi-architecture SDK archive from renderlabels.com
#    https://renderlabels.com/vrelonpdf/vrelonpdf-sdk-1.0.0.zip

# 3. Run the Python quickstart
python examples/python/quickstart.py

# 4. Run the enterprise scenario demo
python examples/scenarios/enterprise_scenario.py
```

## Integration Architecture

```mermaid
flowchart LR
  In["Synthetic Input<br/>samples/inputs/archival_dossier.json"] --> App["Host Application<br/>Python / C# / Go / Rust / WASM"]
  App --> ABI["Stable C-ABI / WASM-ABI<br/>VrelonPDF v1.0.0"]
  ABI --> Out["Deterministic Output<br/>SVG / PDF / JSON / Validation"]
```

See [docs/ARCHITECTURE.md](./docs/ARCHITECTURE.md) for integration details.

## Verified Benchmarks (`PRODUCT_REGISTRY.json`)

| Workload | Interface | p50 | p95 | Throughput |
|---|---|---:|---:|---:|
| Generate PDF 2.0 A4 (Compressed XRef) | `Python ctypes -> vrelonpdf_ffi.dll` | 42.2 µs | 44.2 µs | **23,476.8 ops/s** |
| Parse + Validate + Extract Text | `Python ctypes -> vrelonpdf_ffi.dll` | 114.2 µs | 117.9 µs | **8,734.6 ops/s** |

## Standards, Conformance & Scope Boundaries

| Standard / Specification | Status |
|---|---|
| `ISO 32000-2 (PDF 2.0)` | Implemented / Profile Verified |
| `ISO 19005-3 (PDF/A-3b)` | Implemented / Profile Verified |
| `BSI TR-02102-1 (AES-256 R6)` | Implemented / Profile Verified |

**Transparent Scope Boundaries:**
- Signature support covers /ByteRange tamper detection warnings only; PAdES/CMS signing and X.509 CRL/OCSP chain validation are NOT included (BLK-CP-PADES).
- No macOS .dylib binary shipped.

## Licensing, 14-Day Trial Key & Official Links

- **Showcase Demo Code in this Repo:** MIT License ([LICENSE](./LICENSE))
- **Commercial SDK Binaries & 14-Day Trial Key:** https://renderlabels.com/pricing.html
- **CycloneDX 1.6 SBOM:** https://renderlabels.com/sbom/vrelonpdf-1.0.0.cdx.json
- **Umbrella Suite Hub (All 12 SDKs):** https://github.com/renderlabels/renderlabels-suite-showcase
