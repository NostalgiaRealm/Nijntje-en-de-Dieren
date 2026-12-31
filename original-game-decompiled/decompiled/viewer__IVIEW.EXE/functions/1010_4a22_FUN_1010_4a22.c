
/* ==== FUN_1010_4a22 @ 1010:4a22 ==== 
 * signature: undefined __stdcall16far FUN_1010_4a22(undefined4 param_1, uint param_2, uint param_3)
 * body: 1010:4a22-1010:4ae5
 */

void __stdcall16far FUN_1010_4a22(undefined4 param_1,uint param_2,uint param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  undefined4 uVar10;
  undefined2 uVar11;
  
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  iVar8 = (int)param_1;
  if (((*(int *)(iVar8 + 10) <= (int)param_3) &&
      ((*(int *)(iVar8 + 10) < (int)param_3 || (*(uint *)(iVar8 + 8) <= param_2)))) &&
     ((0 < (int)param_3 || ((-1 < (int)param_3 && (param_2 != 0)))))) {
    uVar10 = FUN_1040_518a(param_2,param_3,0x100,0);
    iVar6 = (int)((ulong)uVar10 >> 0x10) + (uint)(0xfffe < (uint)uVar10);
    uVar1 = FUN_1040_52f6();
    if (*(int *)(iVar8 + 10) == 0 && *(int *)(iVar8 + 8) == 0) {
      uVar11 = 2;
      iVar4 = iVar6;
      uVar2 = FUN_1040_52f6();
      pcVar5 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
      uVar3 = GLOBALALLOC((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,uVar2,iVar4);
    }
    else {
      uVar11 = *(undefined2 *)(iVar8 + 0xe);
      iVar4 = GLOBALHANDLE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,uVar11);
      GLOBALUNLOCK((char *)s_Show_Status_Bar_1058_1326 + 2,iVar4);
      uVar2 = *(undefined2 *)(iVar8 + 0xe);
      pcVar5 = (char *)GLOBALHANDLE((char *)s_Show_Status_Bar_1058_1326 + 2,uVar2);
      iVar7 = iVar6;
      uVar3 = FUN_1040_52f6();
      uVar3 = GLOBALREALLOC((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,2,uVar3,iVar7
                           );
    }
    uVar10 = GLOBALLOCK((char *)s_Show_Status_Bar_1058_1326 + 2,uVar3,pcVar5,uVar2,iVar4,uVar11);
    *(undefined2 *)(iVar8 + 0xc) = (int)uVar10;
    *(undefined2 *)(iVar8 + 0xe) = (int)((ulong)uVar10 >> 0x10);
    *(undefined2 *)(iVar8 + 8) = uVar1;
    *(int *)(iVar8 + 10) = iVar6;
  }
  return;
}


