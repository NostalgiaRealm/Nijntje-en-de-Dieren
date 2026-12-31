
/* ==== FUN_1028_16ac @ 1028:16ac ==== 
 * signature: undefined2 * __stdcall16far FUN_1028_16ac(undefined2 * param_1)
 * body: 1028:16ac-1028:1725
 */

undefined2 * __stdcall16far FUN_1028_16ac(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined2 *)param_1;
  *param_1 = 0x9cce;
  puVar3[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  *param_1 = 0xd1cc;
  puVar3[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  puVar3[2] = 0;
  puVar3[3] = 0x100;
  puVar3[4] = 0;
  puVar3[5] = 0x100;
  puVar3[6] = 0;
  puVar3[8] = 0;
  puVar3[7] = 0;
  puVar3[10] = 0;
  puVar3[9] = 0;
  puVar3[0xc] = 0;
  puVar3[0xb] = 0;
  puVar3[0xd] = 0;
  puVar3[0xe] = 3;
  uVar2 = DAT_1058_6ff6;
  uVar1 = DAT_1058_6ff4;
  puVar3[0xf] = DAT_1058_6ff4;
  puVar3[0x10] = uVar2;
  puVar3[0x11] = uVar1;
  puVar3[0x12] = uVar2;
  return param_1;
}


