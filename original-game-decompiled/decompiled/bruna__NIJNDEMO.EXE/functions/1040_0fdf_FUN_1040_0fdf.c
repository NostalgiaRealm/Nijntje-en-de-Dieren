
/* ==== FUN_1040_0fdf @ 1040:0fdf ==== 
 * signature: undefined __stdcall16far FUN_1040_0fdf(void)
 * body: 1040:0fdf-1040:1015
 */

void __stdcall16far FUN_1040_0fdf(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(int *)(iVar1 + 0x12) != param_3) || (*(int *)(iVar1 + 0x10) != param_2)) {
    *(int *)(iVar1 + 0x10) = param_2;
    *(int *)(iVar1 + 0x12) = param_3;
    FUN_1068_3993();
  }
  return;
}


