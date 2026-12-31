
/* ==== TScreen_virtual_2c @ 1058:5995 ==== 
 * signature: undefined __stdcall16far TScreen_virtual_2c(void)
 * body: 1058:5995-1058:5a74
 */

undefined4 __stdcall16far
TScreen_virtual_2c(undefined4 param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined1 extraout_AH;
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  if (param_2 != '\0') {
    FUN_1068_390b();
  }
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  TComponent_virtual_2c(iVar3,uVar4,0,param_3,param_4);
  FUN_1058_5c12(iVar3,uVar4);
  uVar5 = FUN_1060_1be2(0x3c9,0x1060,CONCAT11(extraout_AH,1));
  *(undefined2 *)(iVar3 + 0x1a) = (int)uVar5;
  *(undefined2 *)(iVar3 + 0x1c) = (int)((ulong)uVar5 >> 0x10);
  uVar5 = FUN_1068_3879(0x2a3,0x1060,1);
  *(undefined2 *)(iVar3 + 0x22) = (int)uVar5;
  *(undefined2 *)(iVar3 + 0x24) = (int)((ulong)uVar5 >> 0x10);
  uVar1 = GETDC(0x1068,0);
  uVar5 = MAKEPROCINSTANCE(0x1340,DAT_1070_0bf2,0x5952);
  ENUMFONTS(0x1340,*(undefined2 *)(iVar3 + 0x1a),*(undefined2 *)(iVar3 + 0x1c),uVar5,0,0);
  FREEPROCINSTANCE(0x1340,(int)uVar5);
  uVar2 = GETDEVICECAPS(0x1340,0x5a);
  *(undefined2 *)(iVar3 + 0x1e) = uVar2;
  uVar2 = 0;
  RELEASEDC(0x1340,uVar1);
  if (param_2 != '\0') {
    DAT_1070_0bbe = uVar2;
  }
  return param_1;
}


