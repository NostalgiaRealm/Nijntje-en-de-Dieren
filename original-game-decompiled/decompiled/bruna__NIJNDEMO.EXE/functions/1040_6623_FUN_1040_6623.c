
/* ==== FUN_1040_6623 @ 1040:6623 ==== 
 * signature: undefined __stdcall16far FUN_1040_6623(void)
 * body: 1040:6623-1040:6645
 */

undefined2 __stdcall16far FUN_1040_6623(undefined4 param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1040_6670((int)param_1,uVar2);
  uVar1 = *(undefined4 *)((int)param_1 + 0xe);
  return *(undefined2 *)((int)uVar1 + 10);
}


