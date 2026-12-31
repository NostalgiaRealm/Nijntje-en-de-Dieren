
/* ==== TApplication_virtual_2c @ 1058:5f6e ==== 
 * signature: undefined __stdcall16far TApplication_virtual_2c(void)
 * body: 1058:5f6e-1058:6207
 */

undefined4 __stdcall16far
TApplication_virtual_2c(undefined4 param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined1 extraout_AH;
  int iVar1;
  undefined2 uVar2;
  undefined1 extraout_AH_00;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined1 *puVar11;
  undefined2 uVar12;
  undefined1 local_220 [256];
  undefined1 local_120;
  undefined1 local_11f [255];
  undefined1 local_20 [26];
  undefined1 *local_6;
  
  if (param_2 != '\0') {
    unaff_CS = 0x1068;
    FUN_1068_390b();
  }
  GETMODULEFILENAME(unaff_CS,0x100,&local_120,unaff_SS);
  Ordinal_6(0x1340,&local_120);
  local_6 = (undefined1 *)FUN_1068_0ac7(0x5c,&local_120,unaff_SS);
  if (local_6 != (undefined1 *)0x0) {
    FUN_1068_095f((int)local_6 + 1,(int)((ulong)local_6 >> 0x10),&local_120,unaff_SS);
  }
  local_6 = (undefined1 *)FUN_1068_0a9f(0x2e,&local_120,unaff_SS);
  if (local_6 != (undefined1 *)0x0) {
    *local_6 = 0;
  }
  ANSILOWER(0x1068,local_11f);
  iVar3 = (int)param_1;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  if (DAT_1070_0bdc != 0) {
    uVar6 = FUN_1058_13f0(26000,0x1058,iVar3,uVar5);
    *(undefined2 *)(iVar3 + 0x1c) = (int)uVar6;
    *(undefined2 *)(iVar3 + 0x1e) = (int)((ulong)uVar6 >> 0x10);
    uVar2 = 0x1340;
    uVar7 = DAT_1070_0bf2;
    iVar4 = GETCLASSINFO(0x1058,local_20,unaff_SS,DAT_1070_0a52,DAT_1070_0a54);
    if (iVar4 == 0) {
      DAT_1070_0a46 = DAT_1070_0bf2;
      uVar12 = 0x1070;
      uVar2 = 0x1340;
      iVar4 = REGISTERCLASS(0x1340,0xa3c);
      if (iVar4 == 0) {
        puVar11 = local_220;
        FUN_1068_0796(0xf027);
        uVar6 = FUN_1068_12f8(0x22,0x1050,CONCAT11(extraout_AH,1),puVar11,unaff_SS);
        uVar2 = 0x1068;
        FUN_1068_2f96(0x1068,uVar6,uVar12,uVar7);
      }
    }
    puVar11 = &local_120;
    uVar10 = 0x940a;
    uVar9 = 0;
    uVar8 = 0;
    iVar4 = GETSYSTEMMETRICS(uVar2,0,0,0x940a,puVar11);
    iVar4 = iVar4 / 2;
    uVar12 = 1;
    uVar7 = 0x1340;
    iVar1 = GETSYSTEMMETRICS(0x1340,1,iVar4);
    uVar7 = CREATEWINDOW(0x1340,0,0,DAT_1070_0bf2,0,0,0,0,iVar1 / 2,uVar7,uVar12,iVar4,uVar2,uVar8,
                         uVar9,uVar10,puVar11);
    *(undefined2 *)(iVar3 + 0x1a) = uVar7;
    SETWINDOWLONG(0x1340,*(undefined2 *)(iVar3 + 0x1c),*(undefined2 *)(iVar3 + 0x1e),0xfffc);
    DAT_1070_002e = *(undefined2 *)(iVar3 + 0x1a);
  }
  uVar7 = DAT_1070_0ab6;
  *(undefined2 *)(iVar3 + 0x2c) = DAT_1070_0ab4;
  *(undefined2 *)(iVar3 + 0x2e) = uVar7;
  uVar7 = DAT_1070_0ab6;
  *(undefined2 *)(iVar3 + 0x28) = DAT_1070_0ab4;
  *(undefined2 *)(iVar3 + 0x2a) = uVar7;
  uVar2 = DAT_1070_0ab6;
  uVar7 = DAT_1070_0ab4;
  *(undefined2 *)(iVar3 + 0x4b) = DAT_1070_0ab4;
  *(undefined2 *)(iVar3 + 0x4d) = uVar2;
  uVar6 = TIcon_virtual_0c(0x8fc,0x1040,CONCAT11((char)((uint)uVar7 >> 8),1));
  *(undefined2 *)(iVar3 + 0x55) = (int)uVar6;
  *(undefined2 *)(iVar3 + 0x57) = (int)((ulong)uVar6 >> 0x10);
  uVar6 = FUN_1068_3879(0x2a3,0x1060,1);
  *(undefined2 *)(iVar3 + 0x4f) = (int)uVar6;
  *(undefined2 *)(iVar3 + 0x51) = (int)((ulong)uVar6 >> 0x10);
  uVar7 = DAT_1070_0bf2;
  uVar2 = LOADICON(0x1068,0xa64,0x1070);
  FUN_1040_6946((int)*(undefined4 *)(iVar3 + 0x55),
                (int)((ulong)*(undefined4 *)(iVar3 + 0x55) >> 0x10),uVar2);
  uVar2 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0x55) >> 0x10);
  iVar4 = (int)*(undefined4 *)(iVar3 + 0x55);
  *(undefined2 *)(iVar4 + 4) = 0x7b68;
  *(undefined2 *)(iVar4 + 6) = 0x1058;
  *(int *)(iVar4 + 8) = iVar3;
  *(undefined2 *)(iVar4 + 10) = uVar5;
  TComponent_virtual_2c(iVar3,uVar5,0,param_3,param_4);
  FUN_1058_1235();
  uVar6 = FUN_1068_3879(0x2a3,0x1060,CONCAT11(extraout_AH_00,1));
  *(undefined2 *)(iVar3 + 0x5b) = (int)uVar6;
  *(undefined2 *)(iVar3 + 0x5d) = (int)((ulong)uVar6 >> 0x10);
  *(undefined1 *)(iVar3 + 0x47) = 0;
  *(undefined2 *)(iVar3 + 0x35) = 0;
  *(undefined2 *)(iVar3 + 0x37) = 0;
  *(undefined2 *)(iVar3 + 0x43) = 0;
  *(undefined2 *)(iVar3 + 0x45) = 0;
  *(undefined2 *)(iVar3 + 0x31) = 0xffff;
  *(undefined2 *)(iVar3 + 0x33) = 0x80;
  *(undefined2 *)(iVar3 + 0x41) = 800;
  *(undefined1 *)(iVar3 + 0x5a) = 1;
  if (param_2 != '\0') {
    DAT_1070_0bbe = uVar7;
  }
  return param_1;
}


