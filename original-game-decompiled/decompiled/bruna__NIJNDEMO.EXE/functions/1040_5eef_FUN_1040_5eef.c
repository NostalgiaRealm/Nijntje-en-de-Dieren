
/* ==== FUN_1040_5eef @ 1040:5eef ==== 
 * signature: undefined __stdcall16far FUN_1040_5eef(void)
 * body: 1040:5eef-1040:5f62;1040:5f77-1040:5fa4
 */

void __stdcall16far
FUN_1040_5eef(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined1 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  uVar4 = FUN_1068_3879();
  uVar2 = (undefined2)((ulong)uVar4 >> 0x10);
  iVar1 = (int)uVar4;
  *(undefined2 *)(iVar1 + 10) = param_8;
  *(undefined2 *)(iVar1 + 0xc) = param_7;
  *(undefined2 *)(iVar1 + 0xe) = param_6;
  *(undefined2 *)(iVar1 + 0x10) = param_5;
  *(undefined1 *)(iVar1 + 0x12) = param_4;
  *(undefined2 *)(iVar1 + 6) = param_2;
  *(undefined2 *)(iVar1 + 8) = param_3;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1040_53b6();
  *(int *)((int)param_1 + 0xe) = iVar1;
  *(undefined2 *)((int)param_1 + 0x10) = uVar2;
  FUN_1040_53a8();
  return;
}


