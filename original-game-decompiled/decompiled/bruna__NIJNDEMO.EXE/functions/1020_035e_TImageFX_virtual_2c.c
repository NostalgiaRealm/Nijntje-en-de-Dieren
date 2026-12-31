
/* ==== TImageFX_virtual_2c @ 1020:035e ==== 
 * signature: undefined __stdcall16far TImageFX_virtual_2c(void)
 * body: 1020:035e-1020:04f2
 */

undefined4 __stdcall16far
TImageFX_virtual_2c(undefined4 param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  undefined1 extraout_AH_02;
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined2 uStack_a;
  
  FUN_1068_27e3();
  if (param_2 != '\0') {
    FUN_1068_390b();
  }
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  TPaintBox_virtual_2c(iVar1,uVar3,0,param_3,param_4);
  uVar5 = TBitmap_virtual_0c(0x83f,0x1040,CONCAT11(extraout_AH,1));
  *(undefined2 *)(iVar1 + 0xc4) = (int)uVar5;
  *(undefined2 *)(iVar1 + 0xc6) = (int)((ulong)uVar5 >> 0x10);
  *(undefined1 *)(iVar1 + 0xd6) = 0;
  *(undefined1 *)(iVar1 + 200) = 0;
  *(undefined1 *)(iVar1 + 0xc9) = 5;
  *(undefined2 *)(iVar1 + 0xca) = 5;
  FUN_1020_05c8(iVar1,uVar3,0);
  uVar5 = FUN_1040_1276(0x411,0x1040,CONCAT11(extraout_AH_00,1));
  *(undefined2 *)(iVar1 + 0x97) = (int)uVar5;
  *(undefined2 *)(iVar1 + 0x99) = (int)((ulong)uVar5 >> 0x10);
  uVar5 = FUN_1040_1276(0x411,0x1040,1);
  *(undefined2 *)(iVar1 + 0x97) = (int)uVar5;
  *(undefined2 *)(iVar1 + 0x99) = (int)((ulong)uVar5 >> 0x10);
  uVar4 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x97) >> 0x10);
  iVar2 = (int)*(undefined4 *)(iVar1 + 0x97);
  *(undefined2 *)(iVar2 + 4) = 0x5ae;
  *(undefined2 *)(iVar2 + 6) = 0x1020;
  *(int *)(iVar2 + 8) = iVar1;
  *(undefined2 *)(iVar2 + 10) = uVar3;
  FUN_1040_13ac((int)*(undefined4 *)(iVar1 + 0x97),
                (int)((ulong)*(undefined4 *)(iVar1 + 0x97) >> 0x10),0,0);
  FUN_1040_14c7((int)*(undefined4 *)(iVar1 + 0x97),
                (int)((ulong)*(undefined4 *)(iVar1 + 0x97) >> 0x10),5);
  uVar5 = FUN_1040_1276(0x411,0x1040,CONCAT11(extraout_AH_01,1));
  *(undefined2 *)(iVar1 + 0x9b) = (int)uVar5;
  *(undefined2 *)(iVar1 + 0x9d) = (int)((ulong)uVar5 >> 0x10);
  uVar5 = FUN_1040_1276(0x411,0x1040,1);
  *(undefined2 *)(iVar1 + 0x9b) = (int)uVar5;
  *(undefined2 *)(iVar1 + 0x9d) = (int)((ulong)uVar5 >> 0x10);
  uVar4 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x9b) >> 0x10);
  iVar2 = (int)*(undefined4 *)(iVar1 + 0x9b);
  *(undefined2 *)(iVar2 + 4) = 0x5ae;
  *(undefined2 *)(iVar2 + 6) = 0x1020;
  *(int *)(iVar2 + 8) = iVar1;
  *(undefined2 *)(iVar2 + 10) = uVar3;
  FUN_1040_13ac((int)*(undefined4 *)(iVar1 + 0x9b),
                (int)((ulong)*(undefined4 *)(iVar1 + 0x9b) >> 0x10),0,0xff);
  FUN_1040_14c7((int)*(undefined4 *)(iVar1 + 0x9b),
                (int)((ulong)*(undefined4 *)(iVar1 + 0x9b) >> 0x10),5);
  uVar5 = TBitmap_virtual_0c(0x83f,0x1040,CONCAT11(extraout_AH_02,1));
  *(undefined2 *)(iVar1 + 0x9f) = (int)uVar5;
  *(undefined2 *)(iVar1 + 0xa1) = (int)((ulong)uVar5 >> 0x10);
  if (param_2 != '\0') {
    DAT_1070_0bbe = uStack_a;
  }
  return param_1;
}


