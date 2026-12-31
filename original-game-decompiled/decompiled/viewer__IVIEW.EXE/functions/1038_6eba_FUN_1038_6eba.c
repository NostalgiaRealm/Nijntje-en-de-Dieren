
/* ==== FUN_1038_6eba @ 1038:6eba ==== 
 * signature: undefined4 __stdcall16far FUN_1038_6eba(undefined4 param_1, int param_2)
 * body: 1038:6eba-1038:6f5e
 */

undefined4 __stdcall16far FUN_1038_6eba(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint extraout_DX;
  int iVar3;
  undefined2 unaff_CS;
  undefined4 uVar4;
  undefined2 uVar5;
  
  if (param_2 == 0) {
    uVar2 = 0x10;
  }
  else {
    uVar2 = 0x20;
  }
  uVar5 = *(undefined2 *)((int)param_1 + 0x14);
  GETWINDOWLONG(unaff_CS,0xfff0);
  uVar2 = extraout_DX & uVar2;
  if ((((uVar2 == 0) &&
       (puVar1 = FUN_1038_6e4a((int)param_1,param_1._2_2_,1),
       uVar2 != 0 || puVar1 != (undefined4 *)0x0)) &&
      (uVar2 = GETDLGCTRLID((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                            *(undefined2 *)((int)param_1 + 0x14),uVar5), 0xe8ff < uVar2)) &&
     (uVar2 < 0xea00)) {
    if (param_2 == 0) {
      iVar3 = (uVar2 & 0xf) + 0xea00;
    }
    else {
      iVar3 = (uVar2 + 0x1700 >> 4) + 0xea10;
    }
    uVar2 = GETDLGITEM((char *)s_Show_Status_Bar_1058_1326 + 2,iVar3);
    uVar4 = FUN_1028_8f48(uVar2);
    return uVar4;
  }
  return 0;
}


