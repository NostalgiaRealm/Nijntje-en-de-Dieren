
/* ==== FUN_1050_7027 @ 1050:7027 ==== 
 * signature: undefined __cdecl16far FUN_1050_7027(void)
 * body: 1050:7027-1050:71d9
 */

void __cdecl16far FUN_1050_7027(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined2 uVar9;
  undefined1 local_104 [256];
  undefined2 local_4;
  
  uVar9 = 0;
  uVar1 = CREATECOMPATIBLEDC();
  local_4 = uVar1;
  DAT_1078_167e = GETDEVICECAPS(0x13a0,0x5a);
  DELETEDC(0x13a0,local_4,uVar1,uVar9);
  uVar1 = 10;
  iVar2 = MULDIV(0x13a0,0x48,DAT_1078_167e);
  DAT_1078_068c = -iVar2;
  DAT_1078_1680 = GETSTOCKOBJECT(0x13a0,7,uVar1);
  DAT_1078_1682 = GETSTOCKOBJECT(0x13a0,5);
  DAT_1078_1684 = GETSTOCKOBJECT(0x13a0,0xd);
  DAT_1078_1686 = LOADICON(0x13a0,0,0);
  uVar3 = FUN_1050_09f4(&UNK_1050_09b1,'\x01',0x26);
  DAT_1078_168a = (undefined2)((ulong)uVar3 >> 0x10);
  DAT_1078_1688 = (undefined2)uVar3;
  DAT_1078_168c = FUN_1050_09f4(&UNK_1050_09b1,'\x01',9);
  DAT_1078_1690 = FUN_1050_09f4(&UNK_1050_09b1,'\x01',0xb);
  DAT_1078_16d8 = FUN_1070_3924(0x2a3,0x1068,'\x01');
  uVar3 = FUN_1070_3924(0x3e2b,0x1050,'\x01');
  DAT_1078_169a = (undefined2)((ulong)uVar3 >> 0x10);
  DAT_1078_1698 = (undefined2)uVar3;
  uVar3 = FUN_1070_3924(0x3e2b,0x1050,'\x01');
  DAT_1078_169e = (undefined2)((ulong)uVar3 >> 0x10);
  DAT_1078_169c = (undefined2)uVar3;
  uVar3 = FUN_1070_3924(0x3e2b,0x1050,'\x01');
  DAT_1078_16a2 = (undefined2)((ulong)uVar3 >> 0x10);
  DAT_1078_16a0 = (undefined2)uVar3;
  DAT_1078_16a4 = (undefined4 *)FUN_1070_3924(0x3e2b,0x1050,'\x01');
  FUN_1050_3e94(DAT_1078_16a4,DAT_1078_1686);
  DAT_1078_1694 = FUN_1070_3924(0x2a3,0x1068,'\x01');
  puVar4 = local_104;
  uVar5 = (undefined1)unaff_SS;
  uVar7 = (undefined1)((uint)unaff_SS >> 8);
  uVar6 = uVar5;
  uVar8 = uVar7;
  FUN_1070_07eb(0xf052,(undefined1 *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1070_341e(0xf,(byte *)0x107816a8,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  puVar4 = local_104;
  uVar6 = uVar5;
  uVar8 = uVar7;
  FUN_1070_07eb(0xf053,(undefined1 *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1070_341e(0xf,(byte *)0x107816b8,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  puVar4 = local_104;
  FUN_1070_07eb(0xf054,(undefined1 *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1070_341e(0xf,(byte *)0x107816c8,(byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1068_0a36(0xda5,0x1050,0xe08,0x1050,2,0x1050);
  return;
}


