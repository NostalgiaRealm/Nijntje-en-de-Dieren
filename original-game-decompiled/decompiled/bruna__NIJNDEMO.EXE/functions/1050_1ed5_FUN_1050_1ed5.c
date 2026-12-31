
/* ==== FUN_1050_1ed5 @ 1050:1ed5 ==== 
 * signature: undefined __stdcall16far FUN_1050_1ed5(void)
 * body: 1050:1ed5-1050:1f16
 */

void __stdcall16far FUN_1050_1ed5(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(int *)(iVar1 + 0x3a) != param_3) || (*(int *)(iVar1 + 0x38) != param_2)) {
    *(int *)(iVar1 + 0x38) = param_2;
    *(int *)(iVar1 + 0x3a) = param_3;
    *(undefined1 *)(iVar1 + 0x2c) = 0;
    FUN_1050_246e(iVar1,uVar2,0,0,0,0xf0d);
  }
  return;
}


