
/* ==== FUN_1028_1650 @ 1028:1650 ==== 
 * signature: undefined4 __stdcall16far FUN_1028_1650(undefined4 param_1, undefined4 param_2)
 * body: 1028:1650-1028:1670
 */

undefined4 __stdcall16far FUN_1028_1650(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  uVar1 = *(undefined2 *)((int)param_2 + 6);
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  *(undefined2 *)((int)param_1 + 4) = *(undefined2 *)((int)param_2 + 4);
  *(undefined2 *)((int)param_1 + 6) = uVar1;
  return param_1;
}


