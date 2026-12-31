
/* ==== FUN_1060_06da @ 1060:06da ==== 
 * signature: undefined __stdcall16near FUN_1060_06da(void)
 * body: 1060:06da-1060:06f5
 */

undefined4 FUN_1060_06da(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar2 = 0;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = *(int *)((int)param_1 + -0x1e);
  uVar3 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined2 *)(iVar1 + 2);
    uVar3 = uVar4;
  }
  return CONCAT22(uVar3,uVar2);
}


