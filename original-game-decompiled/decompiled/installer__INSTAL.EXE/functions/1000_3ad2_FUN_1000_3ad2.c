
/* ==== FUN_1000_3ad2 @ 1000:3ad2 ==== 
 * signature: int __cdecl16near FUN_1000_3ad2(int * param_1)
 * body: 1000:3ad2-1000:3b1f
 */

int __cdecl16near FUN_1000_3ad2(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = FUN_1000_3ba4(0);
  }
  else {
    iVar1 = FUN_1000_3b20(param_1);
    if (iVar1 == 0) {
      iVar1 = 0;
      if ((*(byte *)(param_1 + 0x50) & 0x40) != 0) {
        iVar1 = FUN_1000_4596((uint)*(byte *)((int)param_1 + 7));
        iVar1 = -(uint)(iVar1 != 0);
      }
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}


