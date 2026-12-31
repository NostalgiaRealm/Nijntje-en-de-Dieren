
/* ==== FUN_1028_9cc6 @ 1028:9cc6 ==== 
 * signature: undefined2 __stdcall16far FUN_1028_9cc6(undefined4 * param_1, uint param_2, uint param_3, int param_4)
 * body: 1028:9cc6-1028:9d3a
 */

undefined2 __stdcall16far FUN_1028_9cc6(undefined4 *param_1,uint param_2,uint param_3,int param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  char *unaff_CS;
  undefined4 *puVar4;
  uint local_8;
  
  local_8 = param_3;
  if (param_4 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    local_8 = param_2;
  }
  else {
    if (*(int *)((undefined4 *)param_1 + 5) == DAT_1058_642c) {
      return 1;
    }
    unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
    puVar4 = (undefined4 *)FUN_1028_8f5a(param_2);
    if (puVar4 != (undefined4 *)0x0) {
      unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
      iVar2 = FUN_1028_a3a6((undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10));
      if (iVar2 != 0) {
        return 1;
      }
    }
  }
  puVar1 = (undefined2 *)((int)*param_1 + 0x14);
  uVar3 = (*(code *)*puVar1)(unaff_CS,param_1,0,0,0,0,local_8,param_4);
  return uVar3;
}


