
/* ==== FUN_1040_708e @ 1040:708e ==== 
 * signature: undefined2 * __stdcall16far FUN_1040_708e(undefined2 * param_1, int param_2, int param_3)
 * body: 1040:708e-1040:70b4;1040:70b6-1040:70f1
 */

undefined2 * __stdcall16far FUN_1040_708e(undefined2 *param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined2 *)param_1;
  *param_1 = 0xe952;
  puVar2[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  puVar2[2] = param_2;
  puVar2[3] = param_3;
  if (param_3 == 0 && param_2 == 0) {
    uVar1 = 4;
  }
  else {
    uVar1 = 0;
  }
  puVar2[4] = uVar1;
  puVar2[0xb] = 0;
  puVar2[10] = 0;
  puVar2[0xd] = 0;
  puVar2[0xc] = 0;
  puVar2[0xe] = 6;
  *(undefined1 *)(puVar2 + 0x10) = 0x20;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[0xf] = 0;
  puVar2[9] = 0;
  return param_1;
}


