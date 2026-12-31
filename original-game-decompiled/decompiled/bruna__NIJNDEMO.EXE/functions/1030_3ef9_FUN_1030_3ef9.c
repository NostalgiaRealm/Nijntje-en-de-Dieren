
/* ==== FUN_1030_3ef9 @ 1030:3ef9 ==== 
 * signature: undefined __stdcall16far FUN_1030_3ef9(void)
 * body: 1030:3ef9-1030:3f1b
 */

void __stdcall16far FUN_1030_3ef9(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(char *)(iVar1 + 0xe2) != param_2) {
    *(char *)(iVar1 + 0xe2) = param_2;
    FUN_1050_400d(iVar1,uVar2);
  }
  return;
}


