
/* ==== FUN_1068_4068 @ 1068:4068 ==== 
 * signature: undefined __stdcall16far FUN_1068_4068(undefined4 param_1)
 * body: 1068:4068-1068:4096
 */

void __stdcall16far FUN_1068_4068(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1068_2314((undefined4 *)*(undefined4 *)(iVar1 + 4),*(int *)(iVar1 + 0xe),0);
  *(undefined2 *)(iVar1 + 0xe) = 0;
  return;
}


