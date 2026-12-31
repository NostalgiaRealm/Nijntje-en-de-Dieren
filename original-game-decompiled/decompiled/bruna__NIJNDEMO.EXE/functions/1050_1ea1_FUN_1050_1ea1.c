
/* ==== FUN_1050_1ea1 @ 1050:1ea1 ==== 
 * signature: undefined __stdcall16far FUN_1050_1ea1(void)
 * body: 1050:1ea1-1050:1ed4
 */

void __stdcall16far FUN_1050_1ea1(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(char *)(iVar1 + 0x49) != param_2) &&
     (*(char *)(iVar1 + 0x49) = param_2, *(int *)(iVar1 + 0x1a) != 0 || *(int *)(iVar1 + 0x1c) != 0)
     ) {
    FUN_1050_246e(iVar1,uVar2,0,0,0,0xf23);
  }
  return;
}


