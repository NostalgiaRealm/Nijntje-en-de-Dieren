
/* ==== FUN_1040_6cb6 @ 1040:6cb6 ==== 
 * signature: undefined2 __stdcall16far FUN_1040_6cb6(undefined4 param_1)
 * body: 1040:6cb6-1040:6ce8;1040:6cea-1040:6cf1
 */

undefined2 __stdcall16far FUN_1040_6cb6(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(uint *)(iVar1 + 0x22) < *(uint *)(iVar1 + 0x26)) ||
     (*(uint *)(iVar1 + 0x12) < *(uint *)(iVar1 + 0x16))) {
    uVar2 = 0xffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


