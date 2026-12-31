
/* ==== FUN_1000_0000 @ 1000:0000 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_0000(undefined2 * param_1)
 * body: 1000:0000-1000:0029
 * note: Title:  IVIEW OFFLINE BROWSER Format: New Executable (NE) Windows CRC:    00000000  Program Entry Point (CS:IP):   0009:001a Initial Stack Pointer (SS:SP): 000c:0000 Auto Data Segment Index:       000c Initial Heap Size:             0400 Initial Stack Size:            2800 Minimum Code Swap Size:        0000  Linker Version:  5.60 Target OS:       Windows Windows Version: 3.10  Program Flags:     0a         Multi Data         Protected Mode Application Flags: 03         Windows P.M. API Other Flags:       08 
 */

/* Title:  IVIEW OFFLINE BROWSER
   Format: New Executable (NE) Windows
   CRC:    00000000
   
   Program Entry Point (CS:IP):   0009:001a
   Initial Stack Pointer (SS:SP): 000c:0000
   Auto Data Segment Index:       000c
   Initial Heap Size:             0400
   Initial Stack Size:            2800
   Minimum Code Swap Size:        0000
   
   Linker Version:  5.60
   Target OS:       Windows
   Windows Version: 3.10
   
   Program Flags:     0a
           Multi Data
           Protected Mode
   Application Flags: 03
           Windows P.M. API
   Other Flags:       08
    */

undefined2 * __stdcall16far FUN_1000_0000(undefined2 *param_1)

{
                    /* Segment:    1
                       Offset:     000006c0
                       Length:     db56
                       Min Alloc:  db56
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  FUN_1028_aed8((undefined2 *)param_1,param_1._2_2_,0,0,100);
  *param_1 = 0x9d62;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  return param_1;
}


