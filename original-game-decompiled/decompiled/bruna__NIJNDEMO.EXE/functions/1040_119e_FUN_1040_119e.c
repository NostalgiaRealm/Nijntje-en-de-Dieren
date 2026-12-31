
/* ==== FUN_1040_119e @ 1040:119e ==== 
 * signature: undefined __stdcall16far FUN_1040_119e(void)
 * body: 1040:119e-1040:11c6
 */

int __stdcall16far FUN_1040_119e(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1040_10eb((int)param_1,uVar2);
  iVar1 = MULDIV(0x1040,*(undefined2 *)((int)param_1 + 0x14),0x48);
  return -iVar1;
}


