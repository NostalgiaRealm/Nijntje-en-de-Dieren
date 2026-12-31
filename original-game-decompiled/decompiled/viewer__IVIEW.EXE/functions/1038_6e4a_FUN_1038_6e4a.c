
/* ==== FUN_1038_6e4a @ 1038:6e4a ==== 
 * signature: undefined4 * __cdecl16far FUN_1038_6e4a(int param_1, undefined2 param_2, int param_3)
 * body: 1038:6e4a-1038:6eb9
 */

undefined4 * __cdecl16far FUN_1038_6e4a(int param_1,undefined2 param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  long lVar6;
  char *pcVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  char *pcVar10;
  
  lVar6 = CONCAT22(param_2,param_1);
  pcVar10 = (char *)s_Sound_Files____wav__1058_1053 + 5;
  uVar9 = 0x675e;
  uVar8 = *(undefined2 *)(param_1 + 0x14);
  uVar1 = GETPARENT();
  puVar5 = (undefined4 *)FUN_1028_8f48(uVar1);
  puVar2 = (undefined4 *)puVar5;
  pcVar4 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
  iVar3 = FUN_1028_7f10(puVar2,(int)((ulong)puVar5 >> 0x10),uVar8,uVar9);
  if (iVar3 != 0) {
    if (param_3 != 0) {
      return puVar2;
    }
    do {
      param_2 = (undefined2)((ulong)lVar6 >> 0x10);
      uVar1 = GETPARENT(pcVar4,*(undefined2 *)((int)lVar6 + 0x14),pcVar10);
      pcVar7 = (char *)s_Show_Status_Bar_1058_1326 + 2;
      lVar6 = FUN_1028_8f48(uVar1);
      if (lVar6 == 0) {
        return puVar2;
      }
      pcVar10 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
      pcVar4 = (char *)s_Show_Status_Bar_1058_1326 + 2;
      iVar3 = ISICONIC(pcVar7,*(undefined2 *)((int)lVar6 + 0x14));
    } while (iVar3 == 0);
  }
  return (undefined4 *)0x0;
}


