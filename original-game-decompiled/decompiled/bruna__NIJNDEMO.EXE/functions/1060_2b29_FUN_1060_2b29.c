
/* ==== FUN_1060_2b29 @ 1060:2b29 ==== 
 * signature: undefined __stdcall16far FUN_1060_2b29(void)
 * body: 1060:2b29-1060:2b4f
 */

void __stdcall16far FUN_1060_2b29(undefined4 param_1,char param_2)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  cVar1 = FUN_1060_3d6e(iVar2,uVar3);
  if (cVar1 != param_2) {
    *(int *)(iVar2 + 0xe) = *(int *)(iVar2 + 0xe) + -1;
    FUN_1060_3e98(iVar2,uVar3);
    FUN_1060_2a98();
  }
  return;
}


