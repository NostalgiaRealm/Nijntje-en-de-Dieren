
/* ==== FUN_1038_24c4 @ 1038:24c4 ==== 
 * signature: undefined __stdcall16far FUN_1038_24c4(undefined4 param_1)
 * body: 1038:24c4-1038:253c
 */

void __stdcall16far FUN_1038_24c4(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  long lVar5;
  undefined4 uVar6;
  int in_stack_00000010;
  undefined2 uVar7;
  char *pcVar8;
  
  if (in_stack_00000010 != 0) {
    uVar1 = GETFOCUS();
    pcVar3 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    pcVar4 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
    pcVar8 = (char *)s_baseline_1058_24d7 + 4;
    lVar5 = FUN_1028_8f48(uVar1);
    uVar7 = (undefined2)((ulong)param_1 >> 0x10);
    if (lVar5 != 0) {
      if (lVar5 == 0) {
        pcVar3 = (char *)0x0;
      }
      else {
        pcVar3 = (char *)*(undefined2 *)((int)lVar5 + 0x14);
      }
      uVar6 = *(undefined4 *)((int)param_1 + 0x50);
      pcVar8 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
      pcVar4 = (char *)s_Show_Status_Bar_1058_1326 + 2;
      iVar2 = ISCHILD((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,pcVar3,
                      *(undefined2 *)((int)uVar6 + 0x14));
      if (iVar2 != 0) {
        return;
      }
    }
    uVar6 = *(undefined4 *)((int)param_1 + 0x50);
    uVar7 = *(undefined2 *)((int)uVar6 + 0x14);
    uVar1 = GETDLGITEM(pcVar4,0xe304);
    uVar6 = FUN_1028_8f48(uVar1);
    uVar1 = SETFOCUS((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                     *(undefined2 *)((int)uVar6 + 0x14),uVar7,pcVar8,pcVar3);
    FUN_1028_8f48(uVar1);
  }
  return;
}


