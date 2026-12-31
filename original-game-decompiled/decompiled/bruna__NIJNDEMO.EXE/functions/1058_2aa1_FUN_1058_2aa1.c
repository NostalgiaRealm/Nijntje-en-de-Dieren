
/* ==== FUN_1058_2aa1 @ 1058:2aa1 ==== 
 * signature: undefined __stdcall16far FUN_1058_2aa1(void)
 * body: 1058:2aa1-1058:2ab9
 */

void __stdcall16far FUN_1058_2aa1(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  
  uVar1 = FUN_1060_33be((int)param_2,(int)((ulong)param_2 >> 0x10));
  *(undefined2 *)((int)param_1 + 0x122) = uVar1;
  return;
}


