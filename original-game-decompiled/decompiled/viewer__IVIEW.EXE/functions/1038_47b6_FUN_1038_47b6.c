
/* ==== FUN_1038_47b6 @ 1038:47b6 ==== 
 * signature: undefined2 * __stdcall16far FUN_1038_47b6(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined2 * param_4)
 * body: 1038:47b6-1038:4815
 */

undefined2 * __stdcall16far
FUN_1038_47b6(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 *param_4)

{
  char *unaff_CS;
  char *pcVar1;
  undefined4 uVar2;
  undefined2 local_a;
  undefined2 local_8;
  
  uVar2 = CONCAT22(local_8,local_a);
  pcVar1 = unaff_CS;
  if (*(int *)((int)param_1 + 4) != *(int *)((int)param_1 + 6)) {
    pcVar1 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    uVar2 = SETWINDOWORG(unaff_CS,param_2,param_3);
  }
  if (*(int *)((int)param_1 + 6) != 0) {
    uVar2 = SETWINDOWORG(pcVar1,param_2,param_3);
  }
  local_8 = (undefined2)((ulong)uVar2 >> 0x10);
  local_a = (undefined2)uVar2;
  *param_4 = local_a;
  ((undefined2 *)param_4)[1] = local_8;
  return param_4;
}


