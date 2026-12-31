
/* ==== FUN_1040_3094 @ 1040:3094 ==== 
 * signature: undefined2 __cdecl16far FUN_1040_3094(int * param_1, undefined2 param_2, uint param_3, uint param_4, uint param_5)
 * body: 1040:3094-1040:30b6;1040:30b8-1040:3117
 */

undefined2 __cdecl16far
FUN_1040_3094(int *param_1,undefined2 param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  int in_DX;
  char *unaff_CS;
  bool bVar2;
  long lVar3;
  
  if ((((*(byte *)(param_1 + 5) & 0x83) == 0) || (2 < (int)param_5)) || ((int)param_5 < 0)) {
    DAT_1058_6848 = 0x16;
  }
  else {
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xef;
    if (param_5 == 1) {
      unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
      uVar1 = FUN_1040_3118(param_1);
      bVar2 = CARRY2(param_3,uVar1);
      param_3 = param_3 + uVar1;
      param_4 = param_4 + in_DX + (uint)bVar2;
      param_5 = 0;
    }
    FUN_1040_108c(param_1);
    if ((*(byte *)(param_1 + 5) & 0x80) != 0) {
      *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfc;
    }
    lVar3 = FUN_1040_2156(unaff_CS,(uint)*(byte *)((int)param_1 + 0xb),param_3,param_4,param_5);
    if (lVar3 != -1) {
      return 0;
    }
  }
  return 0xffff;
}


