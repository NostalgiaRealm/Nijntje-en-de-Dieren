
/* ==== FUN_1040_1389 @ 1040:1389 ==== 
 * signature: undefined __stdcall16far FUN_1040_1389(void)
 * body: 1040:1389-1040:13ab
 */

undefined4 __stdcall16far FUN_1040_1389(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0xc);
  uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar2 = (int)uVar1;
  return CONCAT22(*(undefined2 *)(iVar2 + 0xe),*(undefined2 *)(iVar2 + 0xc));
}


