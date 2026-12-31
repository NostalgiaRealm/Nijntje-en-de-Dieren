
/* ==== FUN_1038_3afe @ 1038:3afe ==== 
 * signature: int __stdcall16far FUN_1038_3afe(undefined4 param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1038:3afe-1038:3c1a
 */

int __stdcall16far FUN_1038_3afe(undefined4 param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  
  pcVar3 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17;
  FUN_1038_393a((int)param_1,param_1._2_2_,0);
  *(undefined2 *)((int)param_2[10] + 6) = *(undefined2 *)((int)param_1 + 0x4a);
  *(undefined2 *)((int)param_2[10] + 8) = *(undefined2 *)((int)param_1 + 0x4c);
  puVar1 = (undefined2 *)((int)*param_2 + 0x6c);
  iVar2 = (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,param_2,
                             param_3);
  while( true ) {
    if ((iVar2 == 1) || (iVar2 == 2)) {
      *(undefined2 *)((int)param_1 + 0x4a) = *(undefined2 *)((int)param_2[10] + 6);
      *(undefined2 *)((int)param_1 + 0x4c) = *(undefined2 *)((int)param_2[10] + 8);
      return iVar2;
    }
    pcVar5 = (char *)s__acronym>_1058_3b51 + 9;
    pcVar4 = (char *)COMMDLGEXTENDEDERROR(pcVar3);
    if ((int)((ulong)pcVar4 >> 0x10) != 0) {
      return iVar2;
    }
    if (((char *)pcVar4 != (char *)s_Text_Files____txt__1058_1008 + 1) &&
       ((char *)pcVar4 != (char *)s_Text_Files____txt__1058_1008 + 3)) break;
    if (*(int *)((int)param_2[10] + 8) != 0) {
      pcVar5 = (char *)*(undefined2 *)((int)param_2[10] + 8);
      GLOBALFREE((char *)s_Show_Status_Bar_1058_1326 + 2,pcVar5);
      *(undefined2 *)((int)param_2[10] + 8) = 0;
      *(undefined2 *)((int)param_1 + 0x4c) = 0;
    }
    if (*(int *)((int)param_2[10] + 6) != 0) {
      GLOBALFREE((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)((int)param_2[10] + 6),
                 pcVar5);
      *(undefined2 *)((int)param_2[10] + 6) = 0;
      *(undefined2 *)((int)param_1 + 0x4a) = 0;
    }
    pcVar3 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    puVar1 = (undefined2 *)((int)*param_2 + 0x6c);
    iVar2 = (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,param_2,param_3);
  }
  return iVar2;
}


