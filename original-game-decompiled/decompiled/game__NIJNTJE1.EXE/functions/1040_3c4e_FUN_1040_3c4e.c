
/* ==== FUN_1040_3c4e @ 1040:3c4e ==== 
 * signature: undefined __stdcall16far FUN_1040_3c4e(undefined4 * param_1, int param_2, int param_3)
 * body: 1040:3c4e-1040:3c77
 */

void __stdcall16far FUN_1040_3c4e(undefined4 *param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1068_0fa7(param_1,param_2,param_3);
  if (*(int *)((undefined4 *)param_1 + 2) == 0) {
    FUN_1060_15d3(*(undefined2 *)((undefined4 *)param_1 + 3));
  }
  return;
}


