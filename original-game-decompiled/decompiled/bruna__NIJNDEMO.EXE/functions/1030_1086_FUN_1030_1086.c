
/* ==== FUN_1030_1086 @ 1030:1086 ==== 
 * signature: undefined __stdcall16far FUN_1030_1086(void)
 * body: 1030:1086-1030:10af
 */

void __stdcall16far FUN_1030_1086(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((param_2 != *(char *)(iVar1 + 0x18)) && ('\0' < param_2)) {
    FUN_1030_0f03(iVar1,uVar2);
    *(char *)(iVar1 + 0x18) = param_2;
  }
  return;
}


