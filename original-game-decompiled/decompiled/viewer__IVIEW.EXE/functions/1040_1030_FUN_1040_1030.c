
/* ==== FUN_1040_1030 @ 1040:1030 ==== 
 * signature: int __cdecl16far FUN_1040_1030(int * param_1)
 * body: 1040:1030-1040:105a;1040:105c-1040:108b
 */

int __cdecl16far FUN_1040_1030(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = FUN_1040_1120(0);
  }
  else {
    iVar1 = FUN_1040_108c((int *)param_1);
    if (iVar1 == 0) {
      iVar1 = 0;
      if ((*(byte *)((int *)param_1 + 0x78) & 0x40) != 0) {
        iVar1 = FUN_1040_33e8((uint)*(byte *)((int)(int *)param_1 + 0xb));
        iVar1 = -(uint)(iVar1 != 0);
      }
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}


