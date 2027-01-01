# Changelog

## 1.0.2 (1 January 2027)

- Turning a page no longer makes the game stand still on a slow connection. The speech of the coming pages is fetched while you read; before, every page waited for its own download (about 0.4 seconds on 4G, 1.5 seconds on 3G, both simulated).
- The words and the sounds of "wat is dit?" come in two bundles, so the game makes fewer requests for them.

## 1.0.1 (31 December 2026)

- In browsers built on WebKit, the engine of Safari, the screen could stay one picture behind while nothing moved: a coloured area stayed white until something else changed. It now shows the current picture.

## 1.0.0 (31 December 2026)

First release: the CD-ROM from 1997 in the browser and as an app for Windows, Linux and macOS.

- Reading, colouring, stamping and "wat is dit?", with the original pictures, texts and sounds.
- Touch with a visible cursor, controller, pause, skipping of speech, fullscreen, volume, and F9 to hide everything the port adds.
- Printing through the browser or the system.
- The original help file can be read in the port.
- The developer switch that shows the place of a stamp, under the settings.
