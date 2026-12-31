
/* ==== FUN_1030_d3c2 @ 1030:d3c2 ==== 
 * signature: undefined __stdcall16far FUN_1030_d3c2(undefined4 * param_1, undefined2 param_2)
 * body: 1030:d3c2-1030:d434
 */

void __stdcall16far FUN_1030_d3c2(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined4 uVar3;
  
  uVar1 = GETDLGITEM(unaff_CS,100);
  FUN_1028_8f48(uVar1);
  iVar2 = SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0,0,0,0x409);
  if (iVar2 == -1) {
    uVar3 = 0;
  }
  else {
    uVar3 = SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,0,0,iVar2,0x41a);
  }
  *(int *)(param_1 + 0xb) = (int)uVar3;
  *(undefined2 *)((int)param_1 + 0x2e) = (int)((ulong)uVar3 >> 0x10);
  FUN_1028_b13e(param_1,param_2);
  return;
}


