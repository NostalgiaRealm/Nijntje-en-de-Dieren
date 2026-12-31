
/* ==== TStringList_virtual_14 @ 1060:1f37 ==== 
 * signature: undefined __stdcall16far TStringList_virtual_14(void)
 * body: 1060:1f37-1060:1f66
 */

undefined4 __stdcall16far TStringList_virtual_14(undefined4 param_1,undefined2 param_2)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  
  uVar1 = *(undefined4 *)((int)param_1 + 6);
  puVar2 = (undefined2 *)FUN_1060_0dd0((int)uVar1,(int)((ulong)uVar1 >> 0x10),param_2);
  return CONCAT22(((undefined2 *)puVar2)[1],*puVar2);
}


