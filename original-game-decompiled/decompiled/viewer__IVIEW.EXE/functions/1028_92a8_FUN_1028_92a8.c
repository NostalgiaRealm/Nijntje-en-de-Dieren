
/* ==== FUN_1028_92a8 @ 1028:92a8 ==== 
 * signature: undefined __stdcall16far FUN_1028_92a8(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, int param_6, int param_7, int * param_8, undefined2 param_9, undefined2 param_10, uint param_11, undefined2 param_12, undefined2 param_13, undefined2 param_14, undefined2 param_15)
 * body: 1028:92a8-1028:931b
 */

void __stdcall16far
FUN_1028_92a8(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,int param_6,int param_7,int *param_8,undefined2 param_9,
             undefined2 param_10,uint param_11,undefined2 param_12,undefined2 param_13,
             undefined2 param_14,undefined2 param_15)

{
  undefined2 uVar1;
  
  if (param_7 == 0 && param_6 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined2 *)(param_6 + 0x14);
  }
  FUN_1028_9186(param_1,param_2,param_3,param_4,param_5,uVar1,param_8[3] - param_8[1],
                param_8[2] - *param_8,param_8[1],*param_8,param_10,param_11 | 0x4000,param_12,
                param_13,param_14,param_15,0,0);
  return;
}


