
/* ==== FUN_1030_3c4e @ 1030:3c4e ==== 
 * signature: undefined __stdcall16far FUN_1030_3c4e(int param_1, undefined2 param_2, int param_3)
 * body: 1030:3c4e-1030:3cb5
 */

void __stdcall16far FUN_1030_3c4e(int param_1,undefined2 param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 in_DX;
  
  FUN_1040_2ba0(*(undefined2 *)(param_1 + 4),*(undefined2 *)(param_1 + 6));
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  uVar1 = FUN_1040_2bb2(param_3 << 2);
  *(undefined2 *)(param_1 + 4) = uVar1;
  *(undefined2 *)(param_1 + 6) = in_DX;
  FUN_1040_4b62((undefined2 *)CONCAT22(in_DX,(undefined2 *)*(undefined2 *)(param_1 + 4)),0,
                param_3 << 2);
  *(int *)(param_1 + 8) = param_3;
  return;
}


