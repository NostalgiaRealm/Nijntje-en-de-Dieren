
/* ==== FUN_1020_7ec0 @ 1020:7ec0 ==== 
 * signature: undefined __stdcall16far FUN_1020_7ec0(undefined4 * param_1, int param_2, int param_3)
 * body: 1020:7ec0-1020:7f84
 */

void __stdcall16far FUN_1020_7ec0(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int local_4;
  
  FUN_1028_8f02((undefined4 *)param_1,param_1._2_2_);
  *(int *)((int)(undefined4 *)param_1 + 0x22) = param_3;
  *(int *)((undefined4 *)param_1 + 9) = param_2;
  local_4 = 0;
  pcVar3 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
  while( true ) {
    if (*(int *)((undefined4 *)param_1 + 10) <= local_4) break;
    iVar1 = *(int *)((int)(undefined4 *)param_1 + 0x42);
    if (((iVar1 < 1) || (SBORROW2(iVar1,1))) || (3 < iVar1 + -1)) {
      iVar2 = (-3 - *(int *)((undefined4 *)param_1 + 0x10)) * 2;
      iVar1 = iVar2 - *(int *)((int)(undefined4 *)param_1 + 0x2a);
    }
    else {
      iVar1 = (-3 - *(int *)((undefined4 *)param_1 + 0x10)) * 2;
      iVar2 = iVar1 - *(int *)((int)(undefined4 *)param_1 + 0x2a);
    }
    SETWINDOWPOS(pcVar3,6,iVar1 + param_2,iVar2 + param_3,0,0,0);
    local_4 = local_4 + 1;
    pcVar3 = (char *)s_Show_Status_Bar_1058_1326 + 2;
  }
  return;
}


