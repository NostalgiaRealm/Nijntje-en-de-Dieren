
/* ==== TfrmWatIsDit_Timer1Timer @ 1010:15f9 ==== 
 * signature: undefined __stdcall16far TfrmWatIsDit_Timer1Timer(undefined4 * param_1)
 * body: 1010:15f9-1010:1676;1010:1679-1010:1746
 */

void __stdcall16far TfrmWatIsDit_Timer1Timer(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  byte *pbVar5;
  undefined2 uVar6;
  undefined1 *puVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  byte local_306 [256];
  byte local_206 [256];
  undefined1 local_106 [256];
  int local_6;
  
  local_6 = 0x1604;
  FUN_1070_288e();
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  FUN_1040_157c(puVar3[0x6a],'\0');
  while (bVar1 = FUN_1010_25e2(param_1), bVar1) {
    FUN_1060_6e05(DAT_1078_1792);
  }
  bVar1 = true;
  local_6 = 1;
  while( true ) {
    if (*(char *)((int)(undefined2 *)&DAT_1078_149e + local_6 + 1) == '\0') {
      bVar1 = false;
    }
    if (local_6 == 9) break;
    local_6 = local_6 + 1;
  }
  if (bVar1) {
    if ((DAT_1078_14b0 == '\0') || (DAT_1078_149e != 3)) {
      FUN_1010_1ea8(param_1);
    }
    else {
      FUN_1010_1a62(param_1);
    }
  }
  else {
    if (DAT_1078_14ac != '\0') {
      DAT_1078_14ac = '\0';
      iVar2 = FUN_1070_361b(9);
      while (DAT_1078_14aa = iVar2 + 1, ((undefined1 *)&DAT_1078_14a0)[iVar2] == '\x01') {
        iVar2 = FUN_1070_361b(9);
      }
    }
    if (DAT_1078_1634 != '\0') {
      puVar7 = local_106;
      uVar8 = (undefined1)unaff_SS;
      uVar9 = (undefined1)((uint)unaff_SS >> 8);
      FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
      FUN_1070_3483((byte *)0x107015e8,(byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
      pbVar5 = local_206;
      uVar6 = unaff_SS;
      FUN_1070_0734(DAT_1078_149e,DAT_1078_149e >> 0xf,(byte *)CONCAT22(unaff_SS,pbVar5));
      FUN_1070_3483((byte *)CONCAT22(uVar6,pbVar5),(byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
      pbVar5 = local_306;
      FUN_1070_0734(DAT_1078_14aa,DAT_1078_14aa >> 0xf,(byte *)CONCAT22(unaff_SS,pbVar5));
      FUN_1070_3483((byte *)CONCAT22(unaff_SS,pbVar5),(byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7))
                   );
      FUN_1070_3483((byte *)0x107015f4,(byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
      FUN_1070_341e(0xff,(byte *)CONCAT22((int)((ulong)puVar3[0x69] >> 0x10),
                                          (byte *)((int)puVar3[0x69] + 0x1cb)),
                    (byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
      FUN_1028_1927((undefined4 *)puVar3[0x69]);
      FUN_1028_1d3c((undefined4 *)puVar3[0x69]);
    }
  }
  return;
}


