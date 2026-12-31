
/* ==== FUN_1028_348c @ 1028:348c ==== 
 * signature: undefined __cdecl16far FUN_1028_348c(float * param_1, byte * param_2, undefined2 param_3)
 * body: 1028:348c-1028:35ac
 */

void __cdecl16far FUN_1028_348c(float *param_1,byte *param_2,undefined2 param_3)

{
  double *pdVar1;
  char *pcVar2;
  uint in_DX;
  float *pfVar3;
  undefined2 uVar4;
  
  pdVar1 = (double *)FUN_1040_2d40((byte *)CONCAT22(param_3,param_2));
  *param_1 = (float)*pdVar1;
  pcVar2 = FUN_1040_4988((char *)CONCAT22(param_3,param_2),(char *)0x105856f3);
  in_DX = in_DX | (uint)pcVar2;
  pfVar3 = (float *)param_1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (in_DX != 0) {
    *(undefined2 *)(pfVar3 + 1) = 3;
    return;
  }
  pcVar2 = FUN_1040_4988((char *)CONCAT22(param_3,param_2),(char *)0x105856f5);
  in_DX = in_DX | (uint)pcVar2;
  if (in_DX != 0) {
    *(undefined2 *)(pfVar3 + 1) = 2;
    return;
  }
  pcVar2 = FUN_1040_4988((char *)CONCAT22(param_3,param_2),(char *)0x105856f8);
  in_DX = in_DX | (uint)pcVar2;
  if (in_DX != 0) {
    *(undefined2 *)(pfVar3 + 1) = 5;
    return;
  }
  pcVar2 = FUN_1040_4988((char *)CONCAT22(param_3,param_2),(char *)0x105856fb);
  in_DX = in_DX | (uint)pcVar2;
  if (in_DX == 0) {
    pcVar2 = FUN_1040_4988((char *)CONCAT22(param_3,param_2),(char *)0x105856fe);
    in_DX = in_DX | (uint)pcVar2;
    if (in_DX != 0) {
      *(undefined2 *)(pfVar3 + 1) = 6;
      return;
    }
    pcVar2 = FUN_1040_4988((char *)CONCAT22(param_3,param_2),(char *)0x10585701);
    in_DX = in_DX | (uint)pcVar2;
    if (in_DX == 0) {
      pcVar2 = FUN_1040_4988((char *)CONCAT22(param_3,param_2),(char *)0x10585704);
      in_DX = in_DX | (uint)pcVar2;
      if ((in_DX == 0) &&
         (pcVar2 = FUN_1040_4988((char *)CONCAT22(param_3,param_2),(char *)0x10585706),
         in_DX == 0 && pcVar2 == (char *)0x0)) {
        *(undefined2 *)(pfVar3 + 1) = 0;
        return;
      }
      *(undefined2 *)(pfVar3 + 1) = 1;
    }
    else {
      *(undefined2 *)(pfVar3 + 1) = 7;
    }
    return;
  }
  *(undefined2 *)(pfVar3 + 1) = 4;
  return;
}


