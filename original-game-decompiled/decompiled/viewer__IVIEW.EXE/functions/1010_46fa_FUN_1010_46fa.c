
/* ==== FUN_1010_46fa @ 1010:46fa ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_46fa(undefined2 * param_1, undefined2 param_2, undefined2 param_3, char * param_4, undefined2 param_5, char * param_6, undefined2 param_7)
 * body: 1010:46fa-1010:4797
 */

undefined2 * __stdcall16far
FUN_1010_46fa(undefined2 *param_1,undefined2 param_2,undefined2 param_3,char *param_4,
             undefined2 param_5,char *param_6,undefined2 param_7)

{
  uint uVar1;
  uint *puVar2;
  undefined2 in_DX;
  undefined2 *puVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined2 *)param_1;
  *param_1 = 0x9cce;
  puVar3[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  *param_1 = 0xb09a;
  puVar3[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  uVar1 = FUN_1040_2cb8((char *)CONCAT22(param_7,param_6));
  puVar2 = FUN_1040_2879(uVar1 + 1);
  puVar3[2] = puVar2;
  puVar3[3] = in_DX;
  FUN_1040_2c52((char *)CONCAT22(in_DX,(char *)puVar3[2]),(char *)CONCAT22(param_7,param_6));
  uVar1 = FUN_1040_2cb8((char *)CONCAT22(param_5,param_4));
  puVar2 = FUN_1040_2879(uVar1 + 1);
  puVar3[4] = puVar2;
  puVar3[5] = in_DX;
  FUN_1040_2c52((char *)CONCAT22(in_DX,(char *)puVar3[4]),(char *)CONCAT22(param_5,param_4));
  puVar3[6] = param_2;
  puVar3[7] = param_3;
  return param_1;
}


