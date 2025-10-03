# Text editor

## Dependințe

Veți avea nevoie de biblioteca `ncurses` pentru a rula editorul.
Cel mai probabil, un pachet cu acest nume se află in repourile oficiale ale
distribuției voastre:

```
$ sudo apt install ncurses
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
