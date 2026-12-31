
/* ==== FUN_1030_3995 @ 1030:3995 ==== 
 * signature: undefined __stdcall16far FUN_1030_3995(void)
 * body: 1030:3995-1030:39b5
 */

void __stdcall16far FUN_1030_3995(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (param_2 != *(char *)(iVar1 + 0x1a)) {
    *(char *)(iVar1 + 0x1a) = param_2;
    FUN_1030_392a(iVar1,uVar2);
  }
  return;
}


