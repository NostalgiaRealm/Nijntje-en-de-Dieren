
/* ==== FUN_1010_0000 @ 1010:0000 ==== 
 * signature: undefined __cdecl16near FUN_1010_0000(int * param_1)
 * body: 1010:0000-1010:002d
 */

void __cdecl16near FUN_1010_0000(int *param_1)

{
                    /* Segment:    3
                       Offset:     00004c80
                       Length:     0ee2
                       Min Alloc:  0ee2
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  if (*param_1 != 0) {
    DELETEOBJECT();
    *param_1 = 0;
  }
  return;
}


