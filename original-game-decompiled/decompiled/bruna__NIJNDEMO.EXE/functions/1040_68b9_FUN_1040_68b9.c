
/* ==== FUN_1040_68b9 @ 1040:68b9 ==== 
 * signature: undefined __stdcall16far FUN_1040_68b9(void)
 * body: 1040:68b9-1040:6904;1040:6919-1040:6945
 */

void __stdcall16far
FUN_1040_68b9(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  uVar4 = FUN_1068_3879();
  uVar2 = (undefined2)((ulong)uVar4 >> 0x10);
  iVar1 = (int)uVar4;
  *(undefined2 *)(iVar1 + 10) = param_4;
  *(undefined2 *)(iVar1 + 6) = param_2;
  *(undefined2 *)(iVar1 + 8) = param_3;
  FUN_1040_53a8();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1040_53b6();
  *(int *)((int)param_1 + 0xe) = iVar1;
  *(undefined2 *)((int)param_1 + 0x10) = uVar2;
  return;
}


