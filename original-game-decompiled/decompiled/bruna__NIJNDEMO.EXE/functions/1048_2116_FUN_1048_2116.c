
/* ==== FUN_1048_2116 @ 1048:2116 ==== 
 * signature: undefined __stdcall16far FUN_1048_2116(void)
 * body: 1048:2116-1048:214c
 */

void __stdcall16far FUN_1048_2116(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 8) == 0) {
    uVar1 = FUN_1058_1554(0x1f37,0x1048,iVar2,uVar3);
    *(undefined2 *)(iVar2 + 0xc) = uVar1;
  }
  FUN_1060_0c2b(iVar2,uVar3,param_2,param_3);
  return;
}


