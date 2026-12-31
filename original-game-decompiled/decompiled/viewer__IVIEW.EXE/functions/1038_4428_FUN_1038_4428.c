
/* ==== FUN_1038_4428 @ 1038:4428 ==== 
 * signature: undefined4 __stdcall16far FUN_1038_4428(undefined4 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1038:4428-1038:4479
 */

undefined4 __stdcall16far FUN_1038_4428(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  char *unaff_CS;
  char *pcVar1;
  undefined4 uVar2;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar2 = CONCAT22(local_4,local_6);
  pcVar1 = unaff_CS;
  if (*(int *)((int)param_1 + 4) != *(int *)((int)param_1 + 6)) {
    pcVar1 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    uVar2 = SETBKCOLOR(unaff_CS,param_2,param_3);
  }
  if (*(int *)((int)param_1 + 6) != 0) {
    uVar2 = SETBKCOLOR(pcVar1,param_2,param_3);
  }
  return uVar2;
}


