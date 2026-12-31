
/* ==== FUN_1028_c4b8 @ 1028:c4b8 ==== 
 * signature: undefined __stdcall16far FUN_1028_c4b8(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6)
 * body: 1028:c4b8-1028:c55a
 */

void __stdcall16far
FUN_1028_c4b8(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             char *param_5,undefined2 param_6)

{
  undefined2 uVar1;
  char *unaff_CS;
  char *pcVar2;
  char *pcVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  char *pcVar7;
  undefined2 uVar8;
  undefined1 local_1c [2];
  int local_1a;
  int local_18;
  
  if (DAT_1058_6812 != 0) {
    unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
    DELETEOBJECT();
    DAT_1058_6812 = 0;
  }
  pcVar2 = (char *)s_Show_Status_Bar_1058_1326 + 2;
  DAT_1058_6812 = CREATESOLIDBRUSH(unaff_CS,param_5);
  DAT_1058_6814 = param_3;
  DAT_1058_6816 = param_4;
  if (DAT_1058_6812 == 0) {
    param_5 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    pcVar2 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17;
    FUN_1038_3ea6();
  }
  uVar4 = CONCAT22(DAT_1058_67ea,DAT_1058_67e8);
  if (DAT_1058_82ea != 0) {
    pcVar3 = pcVar2;
    if (DAT_1058_67f8 == 0 && DAT_1058_67f6 == 0) {
      param_5 = (char *)0x0;
      pcVar3 = (char *)s_Show_Status_Bar_1058_1326 + 2;
      GETCLASSINFO(pcVar2,local_1c,unaff_SS,0x8002,0);
      DAT_1058_67f6 = local_1a;
      DAT_1058_67f8 = local_18;
    }
    uVar4 = CONCAT22(DAT_1058_67ea,DAT_1058_67e8);
    if (DAT_1058_67ea == 0 && DAT_1058_67e8 == 0) {
      uVar8 = 5;
      pcVar7 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
      uVar6 = 0xc43a;
      uVar5 = 0;
      uVar1 = GETMODULEHANDLE(pcVar3,DAT_1058_6806);
      pcVar2 = (char *)s_Show_Status_Bar_1058_1326 + 2;
      uVar6 = GETCURRENTTASK((char *)s_Show_Status_Bar_1058_1326 + 2,uVar1,uVar5,uVar6,pcVar7,uVar8,
                             param_5,param_6);
      uVar4 = SETWINDOWSHOOKEX((char *)s_Show_Status_Bar_1058_1326 + 2,uVar6,pcVar2,uVar1,uVar5);
    }
  }
  DAT_1058_67ea = (int)((ulong)uVar4 >> 0x10);
  DAT_1058_67e8 = (int)uVar4;
  return;
}


