
/* ==== FUN_1030_4cc2 @ 1030:4cc2 ==== 
 * signature: undefined2 __stdcall16far FUN_1030_4cc2(undefined4 * param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1030:4cc2-1030:4d87
 */

undefined2 __stdcall16far
FUN_1030_4cc2(undefined4 *param_1,undefined2 param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  long lVar4;
  long lVar5;
  undefined4 *puVar6;
  char *pcVar7;
  char *pcVar8;
  undefined2 uVar9;
  
  uVar3 = *(undefined2 *)(param_1 + 5);
  uVar1 = GETPARENT();
  pcVar8 = (char *)s_Show_Status_Bar_1058_1326 + 2;
  pcVar7 = (char *)0x4cdd;
  lVar4 = FUN_1028_8f48(uVar1);
  if (((lVar4 == 0) && (param_4 == -2)) &&
     ((param_3 == 0x201 || ((param_3 == 0x207 || (param_3 == 0x204)))))) {
    uVar9 = *(undefined2 *)(param_1 + 5);
    pcVar8 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    pcVar7 = (char *)0xd914;
    iVar2 = GETPROP();
    if (iVar2 == 0) {
      pcVar8 = *(char **)(param_1 + 5);
      pcVar7 = (char *)GETLASTACTIVEPOPUP((char *)s_Show_Status_Bar_1058_1326 + 2,pcVar8,uVar9,uVar3
                                         );
      lVar4 = FUN_1028_8f48((uint)pcVar7);
      if (lVar4 != 0) {
        pcVar7 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
        uVar1 = GETACTIVEWINDOW((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7);
        lVar5 = FUN_1028_8f48(uVar1);
        if (lVar4 != lVar5) {
          uVar1 = SETACTIVEWINDOW((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7);
          FUN_1028_8f48(uVar1);
          return 1;
        }
      }
    }
  }
  puVar6 = FUN_1028_9e20((undefined4 *)CONCAT22(param_2,param_1));
  if (*(int *)((undefined4 *)puVar6 + 10) != 0) {
    SETCURSOR((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,DAT_1058_82e0,pcVar7,pcVar8);
    return 1;
  }
  uVar3 = FUN_1028_8f02(param_1,param_2);
  return uVar3;
}


