
/* ==== FUN_1040_2289 @ 1040:2289 ==== 
 * signature: undefined __stdcall16far FUN_1040_2289(void)
 * body: 1040:2289-1040:22c6
 */

void __stdcall16far FUN_1040_2289(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar4 = *(undefined4 *)((int)param_1 + 7);
  uVar1 = FUN_1040_1016((int)uVar4,(int)((ulong)uVar4 >> 0x10));
  SELECTOBJECT(0x1040,uVar1);
  uVar4 = *(undefined4 *)((int)param_1 + 7);
  uVar1 = (undefined2)((ulong)uVar4 >> 0x10);
  iVar2 = (int)uVar4;
  uVar4 = FUN_1040_0ca5(*(undefined2 *)(iVar2 + 0x10),*(undefined2 *)(iVar2 + 0x12));
  SETTEXTCOLOR(0x1040,uVar4);
  return;
}


