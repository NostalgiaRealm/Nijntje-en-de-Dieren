
/* ==== FUN_1030_74c4 @ 1030:74c4 ==== 
 * signature: undefined __stdcall16far FUN_1030_74c4(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, int param_7)
 * body: 1030:74c4-1030:75e4
 */

void __stdcall16far
FUN_1030_74c4(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,int param_7)

{
  undefined2 *puVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  long lVar6;
  long lVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined4 uVar12;
  
  *(undefined2 *)(param_1 + 0x17) = 0;
  puVar5 = (undefined4 *)FUN_1030_5906((undefined4 *)CONCAT22(param_2,param_1));
  if ((param_7 == 0) && (puVar5 != (undefined4 *)0x0)) {
    puVar1 = (undefined2 *)((int)*puVar5 + 0x90);
    (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,
                       (undefined4 *)puVar5,(int)((ulong)puVar5 >> 0x10),puVar5,puVar5);
  }
  bVar2 = false;
  if ((*(int *)(param_1 + 0xe) != 0 || *(int *)((int)param_1 + 0x36) != 0) &&
     (puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)param_1 + 0x36) + 0x3c),
     iVar3 = (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,
                                *(undefined2 *)((int)param_1 + 0x36),*(undefined2 *)(param_1 + 0xe))
     , iVar3 != 0)) {
    bVar2 = true;
  }
  if (!bVar2) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x8c);
    (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,param_1,param_2);
  }
  if ((param_7 != 0) && (puVar5 != (undefined4 *)0x0)) {
    lVar6 = FUN_1030_73a2((undefined4 *)CONCAT22(param_2,param_1));
    uVar4 = GETACTIVEWINDOW();
    lVar7 = FUN_1028_8f48(uVar4);
    if (lVar7 == lVar6) {
      puVar1 = (undefined2 *)((int)*puVar5 + 0x90);
      (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,puVar5,puVar5,
                         puVar5,1);
    }
  }
  if (!bVar2) {
    uVar12 = CONCAT22(param_7,param_6);
    uVar11 = 0;
    puVar1 = (undefined2 *)((int)*param_1 + 0xa0);
    puVar9 = param_1;
    uVar10 = param_2;
    (*(code *)*puVar1)();
    uVar8 = FUN_1030_73a2((undefined4 *)CONCAT22(param_2,param_1));
    DRAWMENUBAR((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,
                *(undefined2 *)((int)uVar8 + 0x14),puVar9,uVar10,uVar11,param_5,uVar12);
  }
  return;
}


