
/* ==== FUN_1008_279d @ 1008:279d ==== 
 * signature: undefined __stdcall16far FUN_1008_279d(void)
 * body: 1008:279d-1008:29b0
 */

void __stdcall16far FUN_1008_279d(undefined4 param_1)

{
  undefined1 extraout_AH;
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  FUN_1068_27e3();
  DAT_1070_139a = FUN_1000_3ae8(0x3adf,0x1000,CONCAT11(extraout_AH,1),0x2719,0x1068);
  uVar1 = FUN_1000_3dca(DAT_1070_139a,1,0x272e,0x1000,0x2725,0x1000);
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  FUN_1038_3036((int)*(undefined4 *)(iVar3 + 0x188),
                (int)((ulong)*(undefined4 *)(iVar3 + 0x188) >> 0x10),uVar1);
  uVar1 = FUN_1000_3dca(DAT_1070_139a,0,0x2736,0x1038,0x2725,0x1038);
  FUN_1038_3036((int)*(undefined4 *)(iVar3 + 400),(int)((ulong)*(undefined4 *)(iVar3 + 400) >> 0x10)
                ,uVar1);
  uVar1 = FUN_1000_3cd9(DAT_1070_139a,0,0,0x273e,0x1038,0x2725,0x1038);
  FUN_1008_32a2((int)*(undefined4 *)(iVar3 + 0x1c4),
                (int)((ulong)*(undefined4 *)(iVar3 + 0x1c4) >> 0x10),uVar1);
  uVar1 = FUN_1000_3dca(DAT_1070_139a,0,0x274e,0x1008,0x2725,0x1008);
  FUN_1038_3036((int)*(undefined4 *)(iVar3 + 0x198),
                (int)((ulong)*(undefined4 *)(iVar3 + 0x198) >> 0x10),uVar1);
  iVar2 = FUN_1000_3cd9(DAT_1070_139a,1,0,0x2761,0x1038,0x2755,0x1038);
  if (iVar2 == 4) {
    FUN_1038_3371((int)*(undefined4 *)(iVar3 + 0x1d8),
                  (int)((ulong)*(undefined4 *)(iVar3 + 0x1d8) >> 0x10),1);
  }
  else if (iVar2 == 3) {
    FUN_1038_3371((int)*(undefined4 *)(iVar3 + 0x1a8),
                  (int)((ulong)*(undefined4 *)(iVar3 + 0x1a8) >> 0x10),1);
  }
  else if (iVar2 == 2) {
    FUN_1038_3371((int)*(undefined4 *)(iVar3 + 0x1a4),
                  (int)((ulong)*(undefined4 *)(iVar3 + 0x1a4) >> 0x10),1);
  }
  else {
    FUN_1038_3371((int)*(undefined4 *)(iVar3 + 0x1a0),
                  (int)((ulong)*(undefined4 *)(iVar3 + 0x1a0) >> 0x10),1);
  }
  uVar1 = FUN_1000_3dca(DAT_1070_139a,0,0x2770,0x1038,0x276b,0x1038);
  FUN_1038_3036((int)*(undefined4 *)(iVar3 + 0x1b0),
                (int)((ulong)*(undefined4 *)(iVar3 + 0x1b0) >> 0x10),uVar1);
  uVar1 = FUN_1000_3dca(DAT_1070_139a,0,0x277e,0x1038,0x276b,0x1038);
  FUN_1038_3036((int)*(undefined4 *)(iVar3 + 0x1b4),
                (int)((ulong)*(undefined4 *)(iVar3 + 0x1b4) >> 0x10),uVar1);
  iVar2 = FUN_1000_3cd9(DAT_1070_139a,1,0,0x278a,0x1038,0x276b,0x1038);
  if (iVar2 == 3) {
    FUN_1038_3371((int)*(undefined4 *)(iVar3 + 0x1cc),
                  (int)((ulong)*(undefined4 *)(iVar3 + 0x1cc) >> 0x10),1);
  }
  else if (iVar2 == 2) {
    FUN_1038_3371((int)*(undefined4 *)(iVar3 + 0x1c0),
                  (int)((ulong)*(undefined4 *)(iVar3 + 0x1c0) >> 0x10),1);
  }
  else {
    FUN_1038_3371((int)*(undefined4 *)(iVar3 + 0x1bc),
                  (int)((ulong)*(undefined4 *)(iVar3 + 0x1bc) >> 0x10),1);
  }
  uVar1 = FUN_1000_3dca(DAT_1070_139a,1,0x2791,0x1038,0x276b,0x1038);
  FUN_1038_3036((int)*(undefined4 *)(iVar3 + 0x1d4),
                (int)((ulong)*(undefined4 *)(iVar3 + 0x1d4) >> 0x10),uVar1);
  FUN_1068_38a8(DAT_1070_139a);
  return;
}


