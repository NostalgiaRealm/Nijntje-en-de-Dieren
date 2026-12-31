
/* ==== TfrmWatIsDit_Timer1Timer @ 1018:0c10 ==== 
 * signature: undefined __stdcall16far TfrmWatIsDit_Timer1Timer(void)
 * body: 1018:0c10-1018:0c72;1018:0c75-1018:0d42
 */

void __stdcall16far TfrmWatIsDit_Timer1Timer(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined1 *puVar5;
  undefined2 uVar6;
  undefined1 *puVar7;
  undefined2 uVar8;
  undefined1 local_306 [256];
  undefined1 local_206 [256];
  undefined1 local_106 [256];
  int local_6;
  
  local_6 = 0xc1b;
  FUN_1068_27e3();
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  FUN_1030_3995((int)*(undefined4 *)(iVar3 + 400),(int)((ulong)*(undefined4 *)(iVar3 + 400) >> 0x10)
                ,0);
  bVar1 = true;
  local_6 = 1;
  while( true ) {
    if (*(char *)((int)(undefined2 *)&DAT_1070_13aa + local_6 + 1) == '\0') {
      bVar1 = false;
    }
    if (local_6 == 3) break;
    local_6 = local_6 + 1;
  }
  if (bVar1) {
    if ((DAT_1070_13b6 == '\0') || (DAT_1070_13aa != 1)) {
      FUN_1018_10d2(iVar3,uVar4);
    }
    else {
      FUN_1018_0ecb(iVar3,uVar4);
    }
  }
  else {
    if (DAT_1070_13b2 != '\0') {
      DAT_1070_13b2 = '\0';
      iVar2 = FUN_1068_3570(3);
      while (DAT_1070_13b0 = iVar2 + 1, ((undefined1 *)&DAT_1070_13ac)[iVar2] == '\x01') {
        iVar2 = FUN_1068_3570(3);
      }
    }
    if (DAT_1070_1422 != '\0') {
      puVar7 = local_106;
      uVar8 = unaff_SS;
      FUN_1068_3359(0x13cc,0x1070);
      FUN_1068_33d8(0xbff,0x1068);
      puVar5 = local_206;
      uVar6 = unaff_SS;
      FUN_1068_06df(DAT_1070_13aa,DAT_1070_13aa >> 0xf);
      FUN_1068_33d8(puVar5,uVar6);
      puVar5 = local_306;
      FUN_1068_06df(DAT_1070_13b0,DAT_1070_13b0 >> 0xf);
      FUN_1068_33d8(puVar5,unaff_SS);
      FUN_1068_33d8(0xc0b,0x1068);
      FUN_1068_3373(0xff,(int)*(undefined4 *)(iVar3 + 0x18c) + 0x1cb,
                    (int)((ulong)*(undefined4 *)(iVar3 + 0x18c) >> 0x10),puVar7,uVar8);
      FUN_1028_1927((int)*(undefined4 *)(iVar3 + 0x18c),
                    (int)((ulong)*(undefined4 *)(iVar3 + 0x18c) >> 0x10));
      FUN_1028_1d3c((int)*(undefined4 *)(iVar3 + 0x18c),
                    (int)((ulong)*(undefined4 *)(iVar3 + 0x18c) >> 0x10));
    }
  }
  return;
}


