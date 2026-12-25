import { readFile } from "node:fs/promises";
import { resolve, dirname } from "node:path";
import { fileURLToPath } from "node:url";

// VrelonPDF v1.0.0 — Offline Node.js / Browser WebAssembly Demo
// Live browser playground: https://renderlabels.com/vrelonpdf/#playground
const __dirname = dirname(fileURLToPath(import.meta.url));
const samplePath = resolve(__dirname, "../../samples/inputs/archival_dossier.json");
const payload = await readFile(samplePath, "utf-8");

console.log(`VrelonPDF v1.0.0 WASM Demo | Loaded ${payload.length} bytes`);
console.log("Place vrelonpdf_wasm.wasm from https://renderlabels.com/vrelonpdf/vrelonpdf-sdk-1.0.0.zip to invoke WebAssembly.instantiate() offline.");
