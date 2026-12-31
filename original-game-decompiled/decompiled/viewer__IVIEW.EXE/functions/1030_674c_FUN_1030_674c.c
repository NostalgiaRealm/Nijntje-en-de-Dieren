
/* ==== FUN_1030_674c @ 1030:674c ==== 
 * signature: undefined2 __stdcall16far FUN_1030_674c(undefined4 * param_1, undefined2 param_2, undefined2 * param_3, int param_4, int param_5, undefined2 param_6, uint param_7, int param_8)
 * body: 1030:674c-1030:67b3
 */

undefined2 __stdcall16far
FUN_1030_674c(undefined4 *param_1,undefined2 param_2,undefined2 *param_3,int param_4,int param_5,
             undefined2 param_6,uint param_7,int param_8)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)FUN_1030_6c1c(param_1,param_2,(undefined2 *)0x0);
  if ((puVar4 != (undefined4 *)0x0) &&
     (puVar1 = (undefined2 *)((int)*puVar4 + 0x14),
     iVar2 = (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,puVar4,
                                param_3,param_4,param_5,param_6,param_7), iVar2 != 0)) {
    return 1;
  }
  uVar3 = FUN_1030_5438(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return uVar3;
}


