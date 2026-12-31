
/* ==== FUN_1028_bec0 @ 1028:bec0 ==== 
 * signature: undefined2 __stdcall16far FUN_1028_bec0(undefined4 * param_1, undefined2 param_2, uint * param_3)
 * body: 1028:bec0-1028:bf53
 */

undefined2 __stdcall16far FUN_1028_bec0(undefined4 *param_1,undefined2 param_2,uint *param_3)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  char *unaff_CS;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x6c);
  puVar5 = (undefined4 *)(*(code *)*puVar1)();
  for (uVar3 = *param_3; uVar3 != 0;
      uVar3 = GETPARENT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,uVar3)) {
    puVar6 = (undefined4 *)FUN_1028_8f5a(uVar3);
    if (puVar6 != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*puVar6 + 0x54);
      iVar2 = (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,puVar6,
                                 param_3);
      if (iVar2 != 0) goto LAB_1028_bf25;
      if (puVar6 == puVar5) goto LAB_1028_bf4c;
    }
    unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
  }
  if ((puVar5 == (undefined4 *)0x0) ||
     (puVar1 = (undefined2 *)((int)*puVar5 + 0x54),
     iVar2 = (*(code *)*puVar1)(unaff_CS,puVar5,param_3,param_1,param_2), iVar2 == 0)) {
LAB_1028_bf4c:
    uVar4 = 0;
  }
  else {
LAB_1028_bf25:
    uVar4 = 1;
  }
  return uVar4;
}


