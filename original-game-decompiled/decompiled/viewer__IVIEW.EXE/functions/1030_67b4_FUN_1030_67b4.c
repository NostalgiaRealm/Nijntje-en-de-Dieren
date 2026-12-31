
/* ==== FUN_1030_67b4 @ 1030:67b4 ==== 
 * signature: undefined2 __stdcall16far FUN_1030_67b4(int param_1, undefined2 param_2, int param_3, int param_4, undefined2 param_5)
 * body: 1030:67b4-1030:6858
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far
FUN_1030_67b4(int param_1,undefined2 param_2,int param_3,int param_4,undefined2 param_5)

{
  undefined2 *puVar1;
  bool bVar2;
  int iVar3;
  undefined1 extraout_AH;
  undefined4 *puVar4;
  long lVar5;
  
  if ((param_4 == 0 && param_3 == 0) &&
     (iVar3 = FUN_1028_a712(CONCAT22(param_2,param_1)), iVar3 != 0)) {
    param_3 = *(int *)(param_1 + 0x3c);
    param_4 = 1;
  }
  puVar4 = (undefined4 *)FUN_1030_6c1c(param_1,param_2,(undefined2 *)0x0);
  if ((puVar4 == (undefined4 *)0x0) ||
     (lVar5 = FUN_1028_8de4(param_3,param_4,param_5,0x365,*(undefined2 *)((undefined4 *)puVar4 + 5),
                            puVar4), lVar5 == 0)) {
    iVar3 = 0;
    bVar2 = FUN_1030_4dd0(param_1,param_2,param_3,param_4);
    if (iVar3 == 0 && CONCAT11(extraout_AH,bVar2) == 0) {
      if (param_4 == 0 && param_3 == 0) {
        return 0;
      }
      puVar1 = (undefined2 *)((int)*_DAT_1058_6802 + 0x68);
      (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,
                         (undefined4 *)_DAT_1058_6802,(int)((ulong)_DAT_1058_6802 >> 0x10),1,param_3
                         ,param_4);
    }
  }
  return 1;
}


