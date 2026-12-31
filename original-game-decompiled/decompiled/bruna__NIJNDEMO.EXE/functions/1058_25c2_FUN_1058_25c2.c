
/* ==== FUN_1058_25c2 @ 1058:25c2 ==== 
 * signature: undefined __stdcall16far FUN_1058_25c2(void)
 * body: 1058:25c2-1058:2709
 */

undefined4 __stdcall16far
FUN_1058_25c2(undefined4 param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined1 extraout_AH;
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1068_390b();
  }
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  TScrollingWinControl_virtual_2c(iVar1,uVar3,0,param_3,param_4);
  *(undefined2 *)(iVar1 + 0x26) = 0xab;
  FUN_1050_177b(iVar1,uVar3,0);
  FUN_1050_179d(iVar1,uVar3,0);
  FUN_1050_17bf(iVar1,uVar3,0x140);
  FUN_1050_17e1(iVar1,uVar3,0xf0);
  FUN_1058_2e80(iVar1,uVar3,0);
  FUN_1050_1f32(iVar1,uVar3,0);
  FUN_1050_1e3e(iVar1,uVar3,0);
  FUN_1050_6215(iVar1,uVar3,1);
  *(undefined1 *)(iVar1 + 0xec) = 7;
  *(undefined1 *)(iVar1 + 0xed) = 2;
  *(undefined1 *)(iVar1 + 0xee) = 0;
  uVar5 = TIcon_virtual_0c(0x8fc,0x1040,CONCAT11(extraout_AH,1));
  *(undefined2 *)(iVar1 + 0xfc) = (int)uVar5;
  *(undefined2 *)(iVar1 + 0xfe) = (int)((ulong)uVar5 >> 0x10);
  uVar4 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0xfc) >> 0x10);
  iVar2 = (int)*(undefined4 *)(iVar1 + 0xfc);
  *(undefined2 *)(iVar2 + 4) = 0x2ba8;
  *(undefined2 *)(iVar2 + 6) = 0x1058;
  *(int *)(iVar2 + 8) = iVar1;
  *(undefined2 *)(iVar2 + 10) = uVar3;
  uVar5 = FUN_1040_178a(0x96,0x1050,0x2b01);
  *(undefined2 *)(iVar1 + 0xf8) = (int)uVar5;
  *(undefined2 *)(iVar1 + 0xfa) = (int)((ulong)uVar5 >> 0x10);
  FUN_1050_1364((int)*(undefined4 *)(iVar1 + 0xf8),
                (int)((ulong)*(undefined4 *)(iVar1 + 0xf8) >> 0x10),iVar1,uVar3);
  *(undefined2 *)(iVar1 + 0x114) = *(undefined2 *)((int)DAT_1070_1584 + 0x1e);
  *(undefined1 *)(iVar1 + 0xf7) = 1;
  FUN_1058_5bb1((int)DAT_1070_1584,(int)((ulong)DAT_1070_1584 >> 0x10),iVar1,uVar3);
  if (param_2 != '\0') {
    DAT_1070_0bbe = uStack_a;
  }
  return param_1;
}


