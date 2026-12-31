
/* ==== FUN_1020_8640 @ 1020:8640 ==== 
 * signature: undefined __stdcall16far FUN_1020_8640(undefined4 param_1, int param_2)
 * body: 1020:8640-1020:873a
 */

void __stdcall16far FUN_1020_8640(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_CS;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  uVar7 = (undefined2)((ulong)*(undefined4 *)(iVar4 + 0x30) >> 0x10);
  iVar5 = (int)*(undefined4 *)(iVar4 + 0x30);
  iVar3 = *(int *)(iVar5 + param_2 * 4);
  uVar7 = *(undefined2 *)(iVar5 + param_2 * 4 + 2);
  if ((-1 < param_2) && (param_2 < *(int *)(iVar4 + 0x28))) {
    if ((*(int *)(iVar3 + 10) != *(int *)(iVar4 + 0x3a)) ||
       (*(int *)(iVar3 + 0xc) != *(int *)(iVar4 + 0x3c))) {
      SHOWWINDOW(unaff_CS,5);
      SHOWWINDOW((char *)s_Show_Status_Bar_1058_1326 + 2,0);
      uVar1 = *(undefined2 *)(iVar3 + 0xc);
      *(undefined2 *)(iVar4 + 0x3a) = *(undefined2 *)(iVar3 + 10);
      *(undefined2 *)(iVar4 + 0x3c) = uVar1;
      *(int *)(iVar4 + 0x26) = param_2;
      INVALIDATERECT((char *)s_Show_Status_Bar_1058_1326 + 2,1,0,0,*(undefined2 *)(iVar4 + 0x14));
    }
    if (*(int *)(iVar4 + 0x20) == 0) {
      iVar3 = *(int *)(iVar4 + 0x3c);
      puVar9 = (undefined4 *)*(undefined2 *)(iVar4 + 0x3a);
      iVar5 = 1;
      puVar8 = FUN_1028_9d66(iVar4,uVar6);
      FUN_1030_5918(puVar8,iVar5,puVar9,iVar3);
    }
    else {
      iVar3 = FUN_1028_7f10((undefined4 *)*(undefined2 *)(iVar4 + 0x3a),
                            *(undefined2 *)(iVar4 + 0x3c),0x422c,
                            (char *)s_Sound_Files____wav__1058_1053 + 5);
      if (iVar3 != 0) {
        puVar2 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar4 + 0x3a) + 0x90);
        (*(code *)*puVar2)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                           *(undefined2 *)(iVar4 + 0x3a),*(undefined2 *)(iVar4 + 0x3c),0,0,
                           *(undefined2 *)(iVar4 + 0x3a),*(undefined2 *)(iVar4 + 0x3c),1);
      }
    }
  }
  return;
}


