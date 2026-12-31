
/* ==== FUN_1050_1f66 @ 1050:1f66 ==== 
 * signature: undefined __stdcall16far FUN_1050_1f66(void)
 * body: 1050:1f66-1050:1f8f
 */

void __stdcall16far FUN_1050_1f66(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x3c) != param_2) {
    *(int *)(iVar1 + 0x3c) = param_2;
    FUN_1050_246e(iVar1,uVar2,0,0,0,0xf0f);
  }
  return;
}


