
/* ==== FUN_1050_0fdf @ 1050:0fdf ==== 
 * signature: undefined __stdcall16far FUN_1050_0fdf(undefined4 param_1, int param_2, int param_3)
 * body: 1050:0fdf-1050:1015
 */

void __stdcall16far FUN_1050_0fdf(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(int *)(iVar1 + 0x12) != param_3) || (*(int *)(iVar1 + 0x10) != param_2)) {
    *(int *)(iVar1 + 0x10) = param_2;
    *(int *)(iVar1 + 0x12) = param_3;
    FUN_1070_3a3e();
  }
  return;
}


