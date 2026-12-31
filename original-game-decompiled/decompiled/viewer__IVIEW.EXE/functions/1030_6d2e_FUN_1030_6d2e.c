
/* ==== FUN_1030_6d2e @ 1030:6d2e ==== 
 * signature: undefined2 __stdcall16far FUN_1030_6d2e(int param_1, undefined2 param_2)
 * body: 1030:6d2e-1030:6de0
 */

undefined2 __stdcall16far FUN_1030_6d2e(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar2 = 0;
  }
  else {
    puVar5 = (undefined4 *)FUN_1030_73a2(CONCAT22(param_2,param_1));
    uVar2 = *(undefined2 *)((undefined4 *)puVar5 + 5);
    uVar7 = CONCAT22(uVar2,0xfff0);
    uVar8 = uVar2;
    uVar6 = GETWINDOWLONG((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,0xfff0);
    uVar6 = SETWINDOWLONG((char *)s_Show_Status_Bar_1058_1326 + 2,(uint)uVar6 & 0x7fff,
                          (int)((ulong)uVar6 >> 0x10),uVar8);
    uVar3 = GETPARENT((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)(param_1 + 0x14),uVar7)
    ;
    uVar7 = FUN_1028_8f48(uVar3);
    uVar8 = *(undefined2 *)((int)uVar7 + 0x14);
    SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0,0,
                *(undefined2 *)(param_1 + 0x14),0x221);
    iVar4 = ISWINDOW((char *)s_Show_Status_Bar_1058_1326 + 2,uVar2,uVar8);
    if (iVar4 != 0) {
      SETWINDOWLONG((char *)s_Show_Status_Bar_1058_1326 + 2,uVar6,0xfff0);
      puVar1 = (undefined2 *)((int)*puVar5 + 0x8c);
      (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,puVar5,1,uVar2);
    }
    uVar2 = 1;
  }
  return uVar2;
}


