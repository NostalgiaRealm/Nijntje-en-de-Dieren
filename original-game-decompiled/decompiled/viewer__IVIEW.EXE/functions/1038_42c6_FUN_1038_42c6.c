
/* ==== FUN_1038_42c6 @ 1038:42c6 ==== 
 * signature: undefined4 __stdcall16far FUN_1038_42c6(undefined4 param_1, int param_2, int param_3)
 * body: 1038:42c6-1038:433a
 */

undefined4 __stdcall16far FUN_1038_42c6(undefined4 param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  char *unaff_CS;
  char *pcVar2;
  undefined4 uVar3;
  uint local_4;
  
  pcVar2 = unaff_CS;
  if (*(int *)((int)param_1 + 4) != *(int *)((int)param_1 + 6)) {
    if (param_3 == 0 && param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined2 *)(param_2 + 4);
    }
    pcVar2 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    local_4 = SELECTOBJECT(unaff_CS,uVar1);
  }
  if (*(int *)((int)param_1 + 6) != 0) {
    if (param_3 == 0 && param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined2 *)(param_2 + 4);
    }
    local_4 = SELECTOBJECT(pcVar2,uVar1);
  }
  uVar3 = FUN_1038_4c9e(local_4);
  return uVar3;
}


