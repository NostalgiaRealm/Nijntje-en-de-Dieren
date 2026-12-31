
/* ==== FUN_1018_52ac @ 1018:52ac ==== 
 * signature: undefined4 * __stdcall16far FUN_1018_52ac(undefined4 * param_1)
 * body: 1018:52ac-1018:535f
 */

undefined4 * __stdcall16far FUN_1018_52ac(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  if ((*(int *)((int)puVar4 + 0x56) == 0 && *(int *)(puVar4 + 0x15) == 0) ||
     (uVar7 = (undefined2)((ulong)puVar4[0x15] >> 0x10), iVar5 = (int)puVar4[0x15],
     *(int *)(iVar5 + 6) == 0 && *(int *)(iVar5 + 4) == 0)) {
    puVar4 = FUN_1010_546e(param_1);
  }
  else {
    puVar1 = (undefined2 *)*(undefined4 *)((int)puVar4[0x15] + 0xc);
    iVar5 = FUN_1028_7f10((undefined4 *)*puVar1,((undefined2 *)puVar1)[1],0x37e2,
                          (char *)s_Sound_Files____wav__1058_1053 + 5);
    if (iVar5 == 0) {
      puVar1 = (undefined2 *)*(undefined4 *)((int)puVar4[0x15] + 0xc);
      iVar5 = FUN_1028_7f10((undefined4 *)*puVar1,((undefined2 *)puVar1)[1],0x3c84,
                            (char *)s_Sound_Files____wav__1058_1053 + 5);
      if (iVar5 == 0) {
        return *(undefined4 **)*(undefined4 *)((int)puVar4[0x15] + 0xc);
      }
      uVar3 = *(undefined4 *)*(undefined4 *)((int)puVar4[0x15] + 0xc);
      *(undefined2 *)((int)uVar3 + 0x78) = 0;
    }
    puVar2 = (undefined4 *)*(undefined4 *)((int)puVar4[0x15] + 0xc);
    puVar1 = (undefined2 *)((int)*(undefined4 *)*puVar2 + 0x40);
    puVar4 = (undefined4 *)
             (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                                *(undefined2 *)puVar2,*(undefined2 *)((int)(undefined4 *)puVar2 + 2)
                               );
  }
  return puVar4;
}


