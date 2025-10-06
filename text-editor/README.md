# Text editor

## Dependințe

Veți avea nevoie de biblioteca `ncurses` pentru a rula editorul.

Pe Ubuntu, încercați:

```
$ sudo apt update
$ sudo apt install libncurses5-dev libncursesw5-dev
```

## Build

Rulați `make` pentru a construi editorul; rezultatul este un binar cu numele
`editor`.

## Funcționalitate schelet

Scheletul de cod inițializează biblioteca `ncurses` (folosit pentru un UI
interactiv în terminal) și pornește o buclă infinită care prelucrează input de
la tastatură.
Scheletul de cod procesează doar trei semnale de la tastatură:

 - Ctrl+C: trimite `SIGINT` programului
 - Ctrl+Z: trimite `SIGTSTOP` programului
 - Ctrl+Q: încheie execuția.
