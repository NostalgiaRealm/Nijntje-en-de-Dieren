
/* ==== FUN_1050_119e @ 1050:119e ==== 
 * signature: int __stdcall16far FUN_1050_119e(undefined4 param_1)
 * body: 1050:119e-1050:11c6
 */

int __stdcall16far FUN_1050_119e(undefined4 param_1)

{
  int iVar1;
  
  FUN_1050_10eb(param_1);
  iVar1 = MULDIV(0x1050,*(undefined2 *)((int)param_1 + 0x14),0x48);
  return -iVar1;
}


