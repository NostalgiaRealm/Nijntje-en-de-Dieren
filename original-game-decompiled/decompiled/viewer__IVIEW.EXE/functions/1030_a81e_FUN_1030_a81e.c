
/* ==== FUN_1030_a81e @ 1030:a81e ==== 
 * signature: bool __stdcall16far FUN_1030_a81e(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, uint param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9)
 * body: 1030:a81e-1030:a863
 */

bool __stdcall16far
FUN_1030_a81e(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             uint param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9)

{
  int iVar1;
  
  *(undefined2 *)(param_1 + 8) = param_7;
  *(undefined2 *)(param_1 + 10) = param_7;
  *(undefined2 *)((int)param_1 + 0x22) = param_6;
  *(undefined2 *)((int)param_1 + 0x2a) = param_6;
  iVar1 = FUN_1030_a864((undefined4 *)CONCAT22(param_2,param_1),param_3,param_4,param_5,0,0,
                        CONCAT22(param_9,param_8));
  return (bool)('\x01' - (iVar1 == 0));
}


