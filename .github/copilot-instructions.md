# Cherrygram repository instructions

## Project identity and scope
- This repository is the Android Cherrygram project. Work only in this repository.
- Preserve the existing Cherrygram application identity, package IDs, signing setup, Telegram-derived architecture, and upstream compatibility unless the task explicitly asks to change them.
- Do not rename the app to Rozygram or create a separate messenger project.
- The current product direction is an Android Cherrygram build with an iOS-inspired visual style. This means adapting Android UI; do not introduce an iOS app target.

## Required workflow
1. Inspect the relevant code and existing patterns before editing.
2. State a short implementation plan in the task/PR description.
3. Make the smallest coherent change; avoid unrelated refactors.
4. Add or update tests where practical.
5. Run the narrowest relevant checks, then the available Gradle build when feasible.
6. Report exact files changed, commands run, results, and anything not verified.
7. Keep work on a feature branch and submit a pull request. Never push directly to main.

## Safety and quality
- Never print, commit, or expose secrets, signing keys, tokens, or local env files.
- Do not weaken authentication, encryption, privacy, or permission checks.
- Do not claim that a build or test passed unless the command actually completed successfully.
- Preserve accessibility, localization, dark mode, and existing Android behavior.
- Before changing a shared/core component, inspect its callers and both standalone and regular build variants.
- Prefer existing project dependencies and components; do not add large libraries for cosmetic changes.
