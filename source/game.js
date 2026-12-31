// Everything the page and the game thread know about this game. The five other Nijntje programs need their own copy
// of this file (docs/reuse.md); the rest of source/ knows no game.
const DIR = 'D:\\NIJNTJE\\NIJNTJE1\\';

export const GAME = {
  id: 'nijntjeendedieren',                       // name of the browser storage: settings, drive C:
  title: 'nijntje en de dieren',
  programFile: 'NIJNTJE/NIJNTJE1/NIJNTJE1.EXE',  // on the disc
  program: 'nijntje1',                           // public/game/<program>.wasm
  dir: DIR,                                      // folder of the program on the CD (D:)
  readme: 'LEESMIJ.TXT',
  help: 'nijn1',                                 // name of the converted help file, game/help/<help>.json
  helpFile: 'NIJNTJE/NIJNTJE1/NIJN1.HLP',        // WinHelp file on the disc
  ini: 'C:\\WINDOWS\\NIJNTJE.INI',
  /** NIJNTJE.INI as the installer leaves it for playing from the CD: the disc's own file with the paths filled in */
  freshDrive(discIni) {
    const dir = DIR.slice(0, -1);
    return { [this.ini]: discIni.replace('CD-ROM=', 'CD-ROM=D:').replace('Data1=', 'Data1=' + dir).replace('InstallDir1=', 'InstallDir1=' + dir) };
  },
  /** disc files the program reads that belong in the one download at the start; the others are fetched when opened */
  inPack: rel => /^NIJNTJE\/NIJNTJE1\/(PICS|TEXT)\//i.test(rel),
  /** the rest of the disc the program can open (sounds, and the program itself for its CD check) */
  onSite: rel => /^NIJNTJE\/NIJNTJE1\//i.test(rel) || /^(LEESMIJ\.TXT|NIJNTJE\.INI)$/i.test(rel),
  /** what the program itself still has for its makers: a line in its .INI file. The page hands it to the program for one
   *  visit only and never stores it (docs/hidden-content.md) */
  devTools: [{ section: '[Main]', line: 'stamps-xy=1',
    nl: 'Stempelen: toon de plek van de muis in de tekening (hulpje van de makers)', en: 'Stamping: show the position of the mouse in the drawing (a help for its makers)' }],
  menuScreen: 'TfrmMenu',                         // window class of the main menu
  /** Alt+Shift+F1 opens the original's own options window (TfrmMenu.FormKeyUp 2:342e) */
  optionsKeys: [0x12, 0x10, 0x70],
  /** window class of a screen -> where its own stop or back button is (controller B) */
  back: { TfrmMenu: [577, 400], TfrmLees: [577, 433], TfrmKleur: [585, 393], TfrmStempel: [601, 393], TfrmWatIsDit: [585, 377],
    TfrmOptions: [548, 432], TAboutBox: [445, 419], TAboutBox1: [492, 347], TAboutBox2: [452, 310] },
  /** the program enlarges a picture by whole numbers only: at 300 dpi it fills the width of a page as in 1997 */
  printerDpi: 300,
};
