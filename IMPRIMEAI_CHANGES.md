# ImprimeAI Desktop Slicers (`imprime-ai-slicers-wasm`) — Modification Log

Prominent notice under GNU Affero General Public License v3.0 (AGPL-3.0 §5(a)) and applicable open-source licenses (`LICENSING.md`).

- **Fork origin:** `https://github.com/boolean3d/slicers.wasm` (commit `4a94c2b`)
- **Upstream original authors & credits preserved:**
  - Bambu Studio (Bambu Lab, AGPL-3.0)
  - OrcaSlicer (SoftFever and contributors, AGPL-3.0)
  - PrusaSlicer (Prusa Research, AGPL-3.0)
  - Slic3r (Alessandro Ranellucci and RepRap community, AGPL-3.0)
  - Snapmaker Orca (Snapmaker, AGPL-3.0), Anycubic Slicer Next (Anycubic, AGPL-3.0 + open-plugins Mulan PSL v2), ElegooSlicer (Elegoo, AGPL-3.0), Creality Print (Creality, AGPL-3.0)
  - KiCad (KiCad Developers, GPL-3.0-or-later)
  - wxWidgets + Adam Hilss `wxWidgets-wasm` port (`LGPL-2.0` / `wxWindows Library Licence 3.1`)
  - Muon3D Slicer Engine (`AGPL-3.0`, Muon 3D Technologies Limited) & `Hiosdra/OrcaWasm`
  - Boolean3d browser port, page packaging, `helper/`, and build scripts (`AGPL-3.0-or-later`, `helper/` under MIT)
- **Fork modifications Copyright:** Copyright (C) 2026 ImprimeAI
- **Modification start date:** 2026-12-01

## 2026-12-01 — Rebranding, Cloud Sync Opt-Out, and ImprimeAI Link Integration

1. **Documentation & License Compliance (`IMPRIMEAI_CHANGES.md`, `README.md`, `SOURCE.md`, `LICENSING.md`, `helper/README.md`, `check-public.sh`):**
   - Added dated modification notices and preserved all upstream `LICENSE`, `LICENSES/*`, `package/licences/*`, and `helper/LICENSE` (MIT) files unchanged.
   - Documented in `helper/README.md` that ImprimeAI's actively maintained local printer helper fork lives at `imprime-ai-link` (MIT).
   - Updated `check-public.sh` to only enforce `PUBLIC_ID` when explicitly provided while retaining all secret/path leak checks.
2. **Packager & Browser Runtime Scripts (`package/`):**
   - `package/program-sources.mjs`: updated `REPO` default to `https://github.com/imprime-ai/imprime-ai-slicers-wasm` (overridable via `IMPRIMEAI_SLICERS_WASM_REPO` / `--source-repo`) and preserved full attribution (`boolean3d/slicers.wasm` → ImprimeAI) in generated `SOURCE.txt`.
   - `package/credit.js`: preserved nominal slicer names and non-endorsement disclaimers while displaying ImprimeAI hosting attribution alongside `SOURCE.txt` and `LICENSE.txt` links.
   - `package/home-bar.js`: replaced default `https://boolean3d.com/` fallback and `DISCARD_NOTE` domains with origin/ImprimeAI defaults, hid the corner Home link automatically when embedded in an `<iframe>`, and updated part-reload notice wording.
   - `package/home-folder-sync.js`: disabled Boolean3d cloud sync by default unless explicitly opted in (`SLICER_PAGE.cloudSync === true` or `?cloud-sync=1`), preserving IndexedDB local persistence and LAN bridge persistence (`keepBridge()`), and used `SLICER_PAGE.app` when isolating IndexedDB stores.
   - `package/open-part-from-link.js` and `package/hand-over.js`: changed virtual home path `/home/web_user/Boolean3d` to `/home/web_user/ImprimeAI` and preferred `SLICER_PAGE.app` in `hand-over.js`.
   - `package/package.mjs`: excluded Boolean3d cloud/telemetry scripts (`claude-line.js`, `project-folder.js`, `boolean3d-folder.js`, `print-anywhere.js`, `count-slices.js`) from default `PAGE_SCRIPTS` unless explicitly enabled via `--with-cloud` or `IMPRIMEAI_SLICERS_CLOUD_SYNC=1`; added `--source-repo`.
   - Updated `package/home-bar.test.mjs` and `package/package.test.mjs` to match the updated behavior.
3. **Browser LAN Printer Modal & Build Config (all 7 slicers):**
   - `*/shared/net/net-worker.js` (`bambu-studio`, `orcaslicer`, `prusaslicer`, `snapmaker-orca`, `anycubic-slicer-next`, `elegooslicer`, `crealityprint`): updated the `B3DHelper` printer connection modal to point downloads and source links to ImprimeAI Link (`imprime-ai-link` releases / repository), rebranded UI text to **ImprimeAI Link**, removed Boolean3d account gate (`accountCheck`), and preserved `ws://localhost:8770`, `b3d-helper-token`, and `b3d-helper-secret`.
   - `bambu-studio/browser-build/CMakeLists.txt` & `anycubic-slicer-next/browser-build/CMakeLists.txt`: updated `CURLOPT_USERAGENT` to `"ImprimeAI-browser-build/"`.
   - `bambu-studio/browser-build/start-up.js`: changed `/home/web_user/Boolean3d` sample recent path to `/home/web_user/ImprimeAI`.
