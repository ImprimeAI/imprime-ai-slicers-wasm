# ARCHITECTURE.md — `imprime-ai-slicers-wasm`

> **Última revisão:** `2026-12-21` (auditoria estática; detalhes de importação em `../README.md` §4).

## 1. Papel e Motores Suportados
Compila GUIs completas C++/wxWidgets para WASM via Docker (`emscripten/emsdk:6.0.10`): `bambu` (`v02.09.02.62`), `orca` (`v2.3.2`), `prusa` (`2.9.6`), `snapmaker` (`v2.4.0`), `anycubic`, `elegoo` (`v1.5.3.5`), `creality` (`v7.3.0`) e `kicad` (`10.0.7`, GPL-3.0-or-later).

## 2. Pipeline de Empacotamento e Consumo pelo `imprime-ai-ui`
```mermaid
flowchart LR
  B["build.sh (Docker emsdk 6.0.10)"] --> P["package/package.mjs (brotli + manifest + AGPL texts)"]
  P --> I["imprime-ai-ui/scripts/install-slicer-desktop.mjs"]
  I --> PUB["public/slicer/desktop/{bambu,orca}/ (SW COI + desktop-model.js)"]
```
- **Ativos hoje no UI:** `bambu` (`modelImport: true`) e `orca` (`modelImport: false`).
- **Aba *Device*:** comunica com `imprime-ai-link` em `ws://localhost:8770`.
- **Conformidade:** `package.mjs` omite `CLOUD_PAGE_SCRIPTS` e gera `headers.txt` (COOP/COEP/CORP), `LICENSE.txt`, `SOURCE.txt` e `NOTICES.txt`.
