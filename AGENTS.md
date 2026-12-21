# AGENTS.md — `imprime-ai-slicers-wasm`

Suíte de 7 fatiadores FDM desktop (`bambu`, `orca`, `prusa`, `snapmaker`, `anycubic`, `elegoo`, `creality`) + `kicad` compilados para WebAssembly via `wxWidgets-wasm` (fork de `boolean3d/slicers.wasm`, **AGPL-3.0-or-later** / `LGPL-2.0` / `wxWindows-3.1`).

## Descoberta do Contexto Global (Workspace vs Clone Isolado)
- Se existir `../AGENTS.md`: leia `../AGENTS.md`, `../STATE.md`, `../docs/contracts/slicers-link-and-extension.md` e a Seção 4 de `../README.md`.
- Se clonado isoladamente: consulte [ARCHITECTURE.md](./ARCHITECTURE.md), [README.md](./README.md), [SOURCE.md](./SOURCE.md) e [LICENSING.md](./LICENSING.md).

## Comandos *(estático; execução `[Pendente de validação]`)*
- **Nota:** este repositório **não possui `flake.nix`** (apesar de `../.vscode/launch.json` L66 chamar `nix develop`). Use Node `>= 22` no PATH.
- Testes do empacotador: `for f in package/*.test.mjs; do node --test "$f"; done`.
- Auditoria de vazamentos para repo público: `./check-public.sh`.
- Build (Linux x86-64, Docker `emscripten/emsdk:6.0.10`, ~40 GB disco): `bash build.sh <app> <work-dir> <jobs>`.
- Empacotamento (exigido pelo instalador do UI): `node package/package.mjs --app <app> --src <dir> --version <ver> --out <out> --start package/<app>-start.txt --source-rev "$(git rev-parse HEAD)"`.
- Preview avulso: `node package/serve-package.mjs ~/slicers-pkg 8800`.

## Restrições e Pontos Críticos
- **Nuvem Boolean3d desativada por padrão:** `CLOUD_PAGE_SCRIPTS` ficam omitidos a menos que `--with-cloud` / `IMPRIMEAI_SLICERS_CLOUD_SYNC=1` sejam passados explicitamente.
- **AGPL-3.0 §6:** preserve geração de `LICENSE.txt`, `SOURCE.txt` e `NOTICES.txt`. Nunca aponte `install-slicer-desktop.mjs` direto para `<work-dir>/bgui`.
- **Aba *Device*:** `*/shared/net/net-worker.js` aponta para `ws://localhost:8770` (`imprime-ai-link`). `helper/` é mantido apenas como referência upstream.
- **Licença/proveniência pendente (`LICENSING.md` / `SOURCE.md`):** port `wxWidgets-wasm` marcado `LGPL-2.0` (sem "or later") e libs git do PrusaSlicer sem SHA-256.
- **Branch atual:** `imprimeai/main` (limpo); remote `AmorimMG/*` vs `github.com/imprime-ai/*` em docs antigas.
