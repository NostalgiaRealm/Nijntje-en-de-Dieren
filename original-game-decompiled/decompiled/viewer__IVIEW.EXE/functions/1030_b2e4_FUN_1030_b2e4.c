
/* ==== FUN_1030_b2e4 @ 1030:b2e4 ==== 
 * signature: undefined __stdcall16far FUN_1030_b2e4(int param_1, undefined2 param_2, int param_3, undefined2 param_4)
 * body: 1030:b2e4-1030:b334
 */

void __stdcall16far FUN_1030_b2e4(int param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  undefined2 unaff_CS;
  
  GETCLIENTRECT(unaff_CS,param_3,param_4);
  if (*(int *)(param_1 + 0x2e) != 0) {
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + (1 - DAT_1058_82aa);
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    *(int *)(param_3 + 6) = *(int *)(param_3 + 6) + (1 - DAT_1058_82ac);
  }
  return;
}


