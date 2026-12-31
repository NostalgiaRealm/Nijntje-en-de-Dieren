
/* ==== FUN_1010_3b01 @ 1010:3b01 ==== 
 * signature: undefined __stdcall16far FUN_1010_3b01(undefined4 param_1, undefined4 param_2)
 * body: 1010:3b01-1010:3bb8
 */

void __stdcall16far FUN_1010_3b01(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 *puVar3;
  undefined2 uVar4;
  int iVar6;
  byte *pbVar5;
  int *piVar7;
  int *piVar8;
  byte local_108 [256];
  undefined2 local_8;
  int local_6;
  
  local_6 = 0x3b0c;
  FUN_1070_288e();
  FUN_1010_3a53(param_1);
  piVar8 = (int *)(ZEXT24(DAT_1078_0c6c) << 0x10);
  DAT_1078_0c6c = (int *)&stack0xfef0;
  local_6 = ENUMCLIPBOARDFORMATS();
  while( true ) {
    if (local_6 == 0) {
      pbVar5 = (byte *)CONCAT22(unaff_SS,local_108);
      FUN_1070_07eb(0xf0a7,pbVar5);
      piVar7 = (int *)piVar8;
      puVar3 = (undefined4 *)FUN_1070_13a3(0x10700022,'\x01',pbVar5);
      FUN_1070_3041(0x1070,puVar3);
      DAT_1078_0c6c = piVar7;
      FUN_1010_3a0a(param_1);
      return;
    }
    cVar1 = FUN_1050_4570(0x6c6,0x1050,local_6);
    if (cVar1 != '\0') break;
    local_6 = ENUMCLIPBOARDFORMATS(0x1050);
  }
  iVar6 = local_6;
  uVar2 = GETCLIPBOARDDATA(0x1050);
  uVar4 = 9;
  local_8 = GETCLIPBOARDDATA(0x13a0);
  FUN_1050_444f(param_2,local_8,uVar2,local_6);
  FUN_1070_3112(uVar4,iVar6,piVar8);
  FUN_1010_3bc4();
  return;
}


