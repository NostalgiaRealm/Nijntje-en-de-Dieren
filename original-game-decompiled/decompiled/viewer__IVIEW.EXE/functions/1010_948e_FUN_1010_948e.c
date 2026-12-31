
/* ==== FUN_1010_948e @ 1010:948e ==== 
 * signature: undefined2 __stdcall16far FUN_1010_948e(undefined4 param_1)
 * body: 1010:948e-1010:94a6
 */

undefined2 __stdcall16far FUN_1010_948e(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)((int)param_1 + 0x5a) < 1) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined2 *)((int)param_1 + 0x5a);
  }
  return uVar1;
}


