
/* ==== FUN_1038_7bf2 @ 1038:7bf2 ==== 
 * signature: undefined __stdcall16far FUN_1038_7bf2(undefined4 * param_1, int param_2, int * param_3)
 * body: 1038:7bf2-1038:7c8b
 */

void __stdcall16far FUN_1038_7bf2(undefined4 *param_1,int param_2,int *param_3)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar1;
  undefined2 uVar2;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  if (param_2 == 1) {
    local_e = ((int *)param_3)[2] - *param_3;
    local_c = ((int *)param_3)[3] - ((int *)param_3)[1];
    local_6 = *(int *)((int)(undefined4 *)param_1 + 0x26) - local_e;
    local_4 = *(int *)((undefined4 *)param_1 + 10) - local_c;
    local_a = local_e;
    local_8 = local_c;
    FUN_1038_7868((undefined4 *)param_1,param_1._2_2_,&local_12,unaff_SS);
    if (0 < local_4) {
      ((int *)param_3)[2] = ((int *)param_3)[2] + local_12;
    }
    if (0 < local_6) {
      ((int *)param_3)[3] = ((int *)param_3)[3] + local_10;
    }
  }
  else {
    uVar2 = *(undefined2 *)((undefined4 *)param_1 + 5);
    uVar1 = GETWINDOWLONG(unaff_CS,0xfff0);
    ADJUSTWINDOWRECT((char *)s_Show_Status_Bar_1058_1326 + 2,0,uVar1,uVar2);
  }
  return;
}


