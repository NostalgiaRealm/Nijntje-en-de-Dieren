
/* ==== FUN_1030_a700 @ 1030:a700 ==== 
 * signature: undefined __stdcall16far FUN_1030_a700(int param_1, undefined4 param_2, int * param_3)
 * body: 1030:a700-1030:a777
 */

void __stdcall16far FUN_1030_a700(int param_1,undefined4 param_2,int *param_3)

{
  undefined2 unaff_SS;
  undefined1 local_2a [32];
  int local_a [4];
  
  if ((*param_3 != 0) && (param_1 < *(int *)((int)param_2 + 4))) {
    _WSPRINTF();
    FUN_1028_86b0(local_a,unaff_SS);
    FUN_1030_d9c2(local_2a,unaff_SS,0xf114,local_a,unaff_SS);
    FUN_1030_ce32();
    FUN_1028_8744(local_a,unaff_SS);
    FUN_1030_a210(param_3);
    FUN_1028_876c((int *)CONCAT22(unaff_SS,local_a));
  }
  return;
}


