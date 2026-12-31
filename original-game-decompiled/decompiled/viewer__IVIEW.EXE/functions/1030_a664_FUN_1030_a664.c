
/* ==== FUN_1030_a664 @ 1030:a664 ==== 
 * signature: undefined __stdcall16near FUN_1030_a664(undefined2 param_1)
 * body: 1030:a664-1030:a6ff
 */

void FUN_1030_a664(undefined2 param_1)

{
  undefined2 unaff_SS;
  int *in_stack_00000010;
  undefined1 local_4a [32];
  undefined1 local_2a [32];
  int local_a [4];
  
  if (*in_stack_00000010 != 0) {
    _WSPRINTF();
    _WSPRINTF((char *)s_Show_Status_Bar_1058_1326 + 2,local_4a);
    FUN_1028_86b0(local_a,unaff_SS);
    FUN_1030_d9de(local_4a,unaff_SS,local_2a,unaff_SS,param_1,local_a,unaff_SS);
    FUN_1030_ce32();
    FUN_1028_8744(local_a,unaff_SS);
    FUN_1030_a210(in_stack_00000010);
    FUN_1028_876c((int *)CONCAT22(unaff_SS,local_a));
  }
  return;
}


