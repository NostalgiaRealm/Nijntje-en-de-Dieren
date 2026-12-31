
/* ==== FUN_1008_0000 @ 1008:0000 ==== 
 * signature: undefined __cdecl16far FUN_1008_0000(int param_1, undefined2 param_2)
 * body: 1008:0000-1008:0043
 */

void __cdecl16far FUN_1008_0000(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  
                    /* Segment:    2
                       Offset:     00003c00
                       Length:     eec7
                       Min Alloc:  eec7
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  for (iVar2 = 1; 0 < iVar2; iVar2 = iVar2 + -1) {
    if (*(int *)(param_1 + 6) != 0 || *(int *)(param_1 + 4) != 0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x24);
      (*(code *)*puVar1)();
    }
  }
  *(int *)(param_1 + 0xe) = (-(uint)(*(int *)(param_1 + 0xc) == 0) & 0xff9c) + 200;
  return;
}


