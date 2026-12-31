
/* ==== FUN_1038_7cc8 @ 1038:7cc8 ==== 
 * signature: int __stdcall16far FUN_1038_7cc8(undefined4 * param_1, int param_2, int param_3, undefined2 param_4)
 * body: 1038:7cc8-1038:7cf4;1038:7d05-1038:7d66;1038:7d77-1038:7df3
 */

int __stdcall16far FUN_1038_7cc8(undefined4 *param_1,int param_2,int param_3,uint param_4)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int local_6;
  int local_4;
  
  iVar2 = FUN_1028_9ff6((undefined4 *)param_1,param_1._2_2_,0);
  local_4 = iVar2;
  switch(param_4 & 0xff) {
  case 0:
    local_4 = iVar2 - *(int *)((int)(undefined4 *)param_1 + 0x2e);
    break;
  case 1:
    local_4 = iVar2 + *(int *)((int)(undefined4 *)param_1 + 0x2e);
    break;
  case 2:
    local_4 = iVar2 - *(int *)((int)(undefined4 *)param_1 + 0x2a);
    break;
  case 3:
    local_4 = iVar2 + *(int *)((int)(undefined4 *)param_1 + 0x2a);
    break;
  case 5:
    local_4 = param_3;
    break;
  case 6:
    local_4 = 0;
    break;
  case 7:
    local_4 = 0x7fff;
  }
  iVar3 = FUN_1028_9ff6((undefined4 *)param_1,param_1._2_2_,1);
  pcVar4 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17;
  pcVar5 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17;
  local_6 = iVar3;
  switch(param_4 >> 8) {
  case 0:
    local_6 = iVar3 - *(int *)((undefined4 *)param_1 + 0xc);
    pcVar5 = pcVar4;
    break;
  case 1:
    local_6 = iVar3 + *(int *)((undefined4 *)param_1 + 0xc);
    pcVar5 = pcVar4;
    break;
  case 2:
    local_6 = iVar3 - *(int *)((undefined4 *)param_1 + 0xb);
    pcVar5 = pcVar4;
    break;
  case 3:
    local_6 = iVar3 + *(int *)((undefined4 *)param_1 + 0xb);
    pcVar5 = pcVar4;
    break;
  case 5:
    local_6 = param_3;
    pcVar5 = pcVar4;
    break;
  case 6:
    local_6 = 0;
    pcVar5 = pcVar4;
    break;
  case 7:
    local_6 = 0x7fff;
  }
  puVar1 = (undefined2 *)((int)*param_1 + 0x74);
  iVar2 = (*(code *)*puVar1)(pcVar5,param_1,param_2,local_4 - iVar2,local_6 - iVar3);
  if ((iVar2 != 0) && (param_2 != 0)) {
    UPDATEWINDOW(pcVar5,*(undefined2 *)((undefined4 *)param_1 + 5));
  }
  return iVar2;
}


