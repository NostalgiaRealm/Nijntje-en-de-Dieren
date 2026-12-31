
/* ==== TStringList_virtual_0c @ 1060:1eef ==== 
 * signature: undefined __stdcall16far TStringList_virtual_0c(void)
 * body: 1060:1eef-1060:1f1d
 */

void __stdcall16far TStringList_virtual_0c(undefined4 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)param_1 + 6);
  uVar1 = FUN_1060_0dd0((int)uVar1,(int)((ulong)uVar1 >> 0x10),param_2);
  FUN_1068_3373(0xff,(int)param_3,(int)((ulong)param_3 >> 0x10),(int)uVar1 + 4,
                (int)((ulong)uVar1 >> 0x10));
  return;
}


