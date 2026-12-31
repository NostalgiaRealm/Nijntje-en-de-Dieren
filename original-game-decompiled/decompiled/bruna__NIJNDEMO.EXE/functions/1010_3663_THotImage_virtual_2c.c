
/* ==== THotImage_virtual_2c @ 1010:3663 ==== 
 * signature: undefined __stdcall16far THotImage_virtual_2c(void)
 * body: 1010:3663-1010:3801
 */

undefined4 __stdcall16far
THotImage_virtual_2c(undefined4 param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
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
  FUN_1050_17e1(iVar1,uVar3,0x69);
  FUN_1050_17bf(iVar1,uVar3,0x69);
  FUN_1010_39e9(iVar1,uVar3,0);
  *(undefined1 *)(iVar1 + 0x96) = 1;
  uVar5 = FUN_1040_1276(0x411,0x1040,CONCAT11(extraout_AH,1));
  *(undefined2 *)(iVar1 + 0x98) = (int)uVar5;
  *(undefined2 *)(iVar1 + 0x9a) = (int)((ulong)uVar5 >> 0x10);
  uVar5 = FUN_1040_1276(0x411,0x1040,1);
  *(undefined2 *)(iVar1 + 0x98) = (int)uVar5;
  *(undefined2 *)(iVar1 + 0x9a) = (int)((ulong)uVar5 >> 0x10);
  uVar4 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x98) >> 0x10);
  iVar2 = (int)*(undefined4 *)(iVar1 + 0x98);
  *(undefined2 *)(iVar2 + 4) = 0x393a;
  *(undefined2 *)(iVar2 + 6) = 0x1010;
  *(int *)(iVar2 + 8) = iVar1;
  *(undefined2 *)(iVar2 + 10) = uVar3;
  FUN_1040_13ac((int)*(undefined4 *)(iVar1 + 0x98),
                (int)((ulong)*(undefined4 *)(iVar1 + 0x98) >> 0x10),0,0);
  FUN_1040_14c7((int)*(undefined4 *)(iVar1 + 0x98),
                (int)((ulong)*(undefined4 *)(iVar1 + 0x98) >> 0x10),5);
  uVar5 = FUN_1040_1276(0x411,0x1040,CONCAT11(extraout_AH_00,1));
  *(undefined2 *)(iVar1 + 0x9c) = (int)uVar5;
  *(undefined2 *)(iVar1 + 0x9e) = (int)((ulong)uVar5 >> 0x10);
  uVar5 = FUN_1040_1276(0x411,0x1040,1);
  *(undefined2 *)(iVar1 + 0x9c) = (int)uVar5;
  *(undefined2 *)(iVar1 + 0x9e) = (int)((ulong)uVar5 >> 0x10);
  uVar4 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x9c) >> 0x10);
  iVar2 = (int)*(undefined4 *)(iVar1 + 0x9c);
  *(undefined2 *)(iVar2 + 4) = 0x393a;
  *(undefined2 *)(iVar2 + 6) = 0x1010;
  *(int *)(iVar2 + 8) = iVar1;
  *(undefined2 *)(iVar2 + 10) = uVar3;
  FUN_1040_13ac((int)*(undefined4 *)(iVar1 + 0x9c),
                (int)((ulong)*(undefined4 *)(iVar1 + 0x9c) >> 0x10),0,0);
  FUN_1040_14c7((int)*(undefined4 *)(iVar1 + 0x9c),
                (int)((ulong)*(undefined4 *)(iVar1 + 0x9c) >> 0x10),5);
  uVar5 = FUN_1068_3879(0x6c6,0x1040,CONCAT11(extraout_AH_01,1));
  *(undefined2 *)(iVar1 + 0xa0) = (int)uVar5;
  *(undefined2 *)(iVar1 + 0xa2) = (int)((ulong)uVar5 >> 0x10);
  uVar4 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0xa0) >> 0x10);
  iVar2 = (int)*(undefined4 *)(iVar1 + 0xa0);
  *(undefined2 *)(iVar2 + 8) = 0x3855;
  *(undefined2 *)(iVar2 + 10) = 0x1010;
  *(int *)(iVar2 + 0xc) = iVar1;
  *(undefined2 *)(iVar2 + 0xe) = uVar3;
  if (param_2 != '\0') {
    DAT_1070_0bbe = uStack_a;
  }
  return param_1;
}


