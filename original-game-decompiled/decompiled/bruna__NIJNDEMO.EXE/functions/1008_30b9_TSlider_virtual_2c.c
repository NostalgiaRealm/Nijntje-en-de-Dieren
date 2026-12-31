
/* ==== TSlider_virtual_2c @ 1008:30b9 ==== 
 * signature: undefined __stdcall16far TSlider_virtual_2c(void)
 * body: 1008:30b9-1008:3197
 */

undefined4 __stdcall16far
TSlider_virtual_2c(undefined4 param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  
  FUN_1068_27e3();
  if (param_2 != '\0') {
    FUN_1068_390b();
  }
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  TCustomControl_virtual_2c(iVar2,uVar3,0,param_3,param_4);
  FUN_1050_17bf(iVar2,uVar3,0x32);
  FUN_1050_17e1(iVar2,uVar3,200);
  *(undefined2 *)(iVar2 + 0xf3) = 4;
  *(undefined2 *)(iVar2 + 0xf7) = 0;
  *(undefined2 *)(iVar2 + 0xf9) = 10;
  *(undefined2 *)(iVar2 + 0xfb) = 0;
  *(undefined2 *)(iVar2 + 0xf5) = 0xb;
  *(undefined2 *)(iVar2 + 0xfd) = 0;
  *(undefined2 *)(iVar2 + 0xff) = 0;
  *(undefined2 *)(iVar2 + 0x101) = 0;
  *(undefined2 *)(iVar2 + 0x103) = 0;
  *(undefined1 *)(iVar2 + 0xec) = 0;
  *(undefined2 *)(iVar2 + 0xe0) = 0xffff;
  uVar4 = TBitmap_virtual_0c(0x83f,0x1040,1);
  *(undefined2 *)(iVar2 + 0xdc) = (int)uVar4;
  *(undefined2 *)(iVar2 + 0xde) = (int)((ulong)uVar4 >> 0x10);
  uVar5 = DAT_1070_0bf2;
  uVar1 = LOADBITMAP(0x1040,0x58,0x1070);
  FUN_1040_6193((int)*(undefined4 *)(iVar2 + 0xdc),
                (int)((ulong)*(undefined4 *)(iVar2 + 0xdc) >> 0x10),uVar1);
  if (param_2 != '\0') {
    DAT_1070_0bbe = uVar5;
  }
  return param_1;
}


