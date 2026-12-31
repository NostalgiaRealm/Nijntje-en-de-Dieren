
/* ==== FUN_1040_41a4 @ 1040:41a4 ==== 
 * signature: undefined __stdcall16far FUN_1040_41a4(void)
 * body: 1040:41a4-1040:41d4
 */

undefined4 __stdcall16far FUN_1040_41a4(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1040_4125(iVar1,uVar2,0x83f,0x1040);
  return CONCAT22(*(undefined2 *)(iVar1 + 6),*(undefined2 *)(iVar1 + 4));
}


