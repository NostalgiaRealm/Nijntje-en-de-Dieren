
/* ==== FUN_1030_2250 @ 1030:2250 ==== 
 * signature: undefined __stdcall16far FUN_1030_2250(void)
 * body: 1030:2250-1030:2272
 */

void __stdcall16far FUN_1030_2250(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(char *)(iVar1 + 0x96) != param_2) {
    *(char *)(iVar1 + 0x96) = param_2;
    FUN_1030_20f3(iVar1,uVar2);
  }
  return;
}


