
/* ==== FUN_1030_ca52 @ 1030:ca52 ==== 
 * signature: undefined2 __stdcall16far FUN_1030_ca52(undefined4 * param_1, char * param_2, undefined2 param_3)
 * body: 1030:ca52-1030:caec
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far FUN_1030_ca52(undefined4 *param_1,char *param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  char *pcVar6;
  undefined2 uVar7;
  
  uVar3 = FUN_1040_5452((char *)CONCAT22(param_3,param_2),"[open(\"",7);
  if (uVar3 == 0) {
    pcVar6 = FUN_1028_8c9a('\"',param_2 + 7,param_3);
    if (pcVar6 != (char *)0x0) {
      *pcVar6 = '\0';
      puVar1 = (undefined2 *)((int)*param_1 + 0x30);
      (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_1,param_2 + 7
                         ,param_3);
      uVar2 = *(undefined4 *)((int)_DAT_1058_6802 + 0x1e);
      iVar4 = ISWINDOWVISIBLE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                              *(undefined2 *)((int)uVar2 + 0x14));
      if (iVar4 == 0) {
        uVar5 = (undefined2)((ulong)_DAT_1058_6802 >> 0x10);
        uVar2 = *(undefined4 *)((int)_DAT_1058_6802 + 0x1e);
        uVar7 = *(undefined2 *)((int)uVar2 + 0x14);
        SHOWWINDOW((char *)s_Show_Status_Bar_1058_1326 + 2,
                   *(undefined2 *)((int)_DAT_1058_6802 + 0x1c));
        uVar2 = *(undefined4 *)((int)_DAT_1058_6802 + 0x1e);
        UPDATEWINDOW((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)((int)uVar2 + 0x14),
                     uVar7);
      }
      return 1;
    }
  }
  return 0;
}


