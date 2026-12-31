
/* ==== FUN_1008_3a3f @ 1008:3a3f ==== 
 * signature: undefined __stdcall16far FUN_1008_3a3f(void)
 * body: 1008:3a3f-1008:3af6
 */

void __stdcall16far FUN_1008_3a3f(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 extraout_AH;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uStack_110;
  undefined1 *puStack_10e;
  undefined2 uStack_10c;
  undefined2 uStack_10a;
  undefined1 local_108 [256];
  undefined2 local_8;
  int local_6;
  
  local_6 = 0x3a4a;
  FUN_1068_27e3();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puStack_10e = (undefined1 *)0x1068;
  uStack_110 = 0x3a58;
  uStack_10c = (int)param_1;
  uStack_10a = uVar2;
  FUN_1008_3991();
  uStack_10a = 0x1008;
  uStack_10c = 0x3a39;
  uStack_110 = DAT_1070_0bbe;
  uVar7 = 0;
  DAT_1070_0bbe = &uStack_110;
  puStack_10e = &stack0xfffe;
  local_6 = ENUMCLIPBOARDFORMATS(0x1008,0);
  while( true ) {
    if (local_6 == 0) {
      puVar5 = local_108;
      FUN_1068_0796(0xf0a7);
      uVar3 = FUN_1068_12f8(0x22,0x1068,CONCAT11(extraout_AH,1),puVar5,unaff_SS);
      uVar7 = (int)uVar3;
      FUN_1068_2f96(0x1068,uVar3);
      DAT_1070_0bbe = (undefined2 *)uVar7;
      uStack_110 = 0x1068;
      FUN_1008_3948((int)param_1,uVar2);
      return;
    }
    cVar1 = FUN_1040_4570(0x6c6,0x1040,local_6);
    if (cVar1 != '\0') break;
    local_6 = ENUMCLIPBOARDFORMATS(0x1040,local_6);
  }
  iVar6 = local_6;
  uVar2 = GETCLIPBOARDDATA(0x1040,local_6);
  uVar4 = 9;
  local_8 = GETCLIPBOARDDATA(0x1340,9);
  FUN_1040_444f((int)param_2,(int)((ulong)param_2 >> 0x10),local_8,uVar2,local_6);
  FUN_1068_3067(uVar4,iVar6,uVar7);
  FUN_1008_3b02();
  return;
}


