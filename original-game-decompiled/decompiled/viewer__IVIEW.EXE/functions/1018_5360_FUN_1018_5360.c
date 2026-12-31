
/* ==== FUN_1018_5360 @ 1018:5360 ==== 
 * signature: undefined4 * __stdcall16far FUN_1018_5360(undefined4 * param_1)
 * body: 1018:5360-1018:545d
 */

undefined4 * __stdcall16far FUN_1018_5360(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined4 *puVar10;
  
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  if ((*(int *)((int)puVar4 + 0x56) == 0 && *(int *)(puVar4 + 0x15) == 0) ||
     (uVar9 = (undefined2)((ulong)puVar4[0x15] >> 0x10), iVar5 = (int)puVar4[0x15],
     *(int *)(iVar5 + 6) == 0 && *(int *)(iVar5 + 4) == 0)) {
    puVar4 = FUN_1010_564e(param_1);
  }
  else {
    iVar5 = *(int *)((int)puVar4[0x15] + 4);
    iVar6 = iVar5 * 4;
    uVar2 = *(undefined4 *)((int)puVar4[0x15] + 0xc);
    uVar9 = (undefined2)((ulong)uVar2 >> 0x10);
    iVar7 = (int)uVar2;
    iVar7 = FUN_1028_7f10((undefined4 *)*(undefined2 *)(iVar7 + iVar6 + -4),
                          *(undefined2 *)(iVar7 + iVar6 + -2),0x37e2,
                          (char *)s_Sound_Files____wav__1058_1053 + 5);
    if (iVar7 == 0) {
      iVar6 = iVar5 * 4;
      uVar2 = *(undefined4 *)((int)puVar4[0x15] + 0xc);
      uVar9 = (undefined2)((ulong)uVar2 >> 0x10);
      iVar7 = (int)uVar2;
      iVar7 = FUN_1028_7f10((undefined4 *)*(undefined2 *)(iVar7 + iVar6 + -4),
                            *(undefined2 *)(iVar7 + iVar6 + -2),0x3c84,
                            (char *)s_Sound_Files____wav__1058_1053 + 5);
      if (iVar7 == 0) {
        uVar2 = *(undefined4 *)((int)puVar4[0x15] + 0xc);
        return (undefined4 *)*(undefined2 *)(iVar5 * 4 + (int)uVar2 + -4);
      }
      uVar2 = *(undefined4 *)((int)puVar4[0x15] + 0xc);
      uVar8 = (undefined2)((ulong)uVar2 >> 0x10);
      iVar5 = (int)uVar2;
      puVar4 = (undefined4 *)*(int *)(iVar5 + iVar6 + -4);
      uVar8 = *(undefined2 *)(iVar5 + iVar6 + -2);
      *(int *)(puVar4 + 0x1e) = *(int *)((int)puVar4 + 0x62) * *(int *)(puVar4 + 0x19) + -1;
      puVar10 = (undefined4 *)CONCAT22(uVar8,puVar4);
    }
    else {
      uVar2 = *(undefined4 *)((int)puVar4[0x15] + 0xc);
      uVar8 = (undefined2)((ulong)uVar2 >> 0x10);
      iVar5 = (int)uVar2;
      puVar10 = (undefined4 *)
                CONCAT22(*(undefined2 *)(iVar5 + iVar6 + -2),
                         (undefined4 *)*(undefined2 *)(iVar5 + iVar6 + -4));
      puVar3 = (undefined4 *)*(undefined4 *)(iVar5 + iVar6 + -4);
      uVar8 = (undefined2)((ulong)puVar3 >> 0x10);
      puVar4 = (undefined4 *)puVar3;
    }
    puVar1 = (undefined2 *)((int)*puVar4 + 0x44);
    puVar4 = (undefined4 *)
             (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,puVar10);
  }
  return puVar4;
}


