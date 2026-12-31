
/* ==== TfrmWatIsDit_dyn_fffb @ 1018:044e ==== 
 * signature: undefined __stdcall16far TfrmWatIsDit_dyn_fffb(void)
 * body: 1018:044e-1018:06eb
 */

undefined2 __stdcall16far TfrmWatIsDit_dyn_fffb(undefined4 param_1)

{
  uint uVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined2 *puVar7;
  
  FUN_1068_27e3();
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  if (*(int *)(iVar4 + 0x1a8) == 0) {
    uVar6 = FUN_1058_333c(iVar4,uVar5);
    FUN_1040_20b8(uVar6);
    uVar1 = GETDEVICECAPS(0x1040,0x26);
    if ((uVar1 & 0x100) == 0) {
      uVar5 = 0;
    }
    else {
      puVar7 = (undefined2 *)FUN_1068_2521(0x20);
      uVar3 = (undefined2)((ulong)puVar7 >> 0x10);
      puVar2 = (undefined2 *)puVar7;
      FUN_1068_3821(0,0x20,puVar7);
      *puVar7 = 0x300;
      puVar2[1] = 6;
      uVar6 = FUN_1058_333c(iVar4,uVar5);
      FUN_1040_20b8(uVar6);
      GETSYSTEMPALETTEENTRIES(0x1040,puVar2 + 2,uVar3,6,0);
      *(undefined1 *)(puVar2 + 2) = 0xf;
      *(undefined1 *)((int)puVar2 + 5) = 0x50;
      *(undefined1 *)(puVar2 + 3) = 0x82;
      *(undefined1 *)((int)puVar2 + 7) = 4;
      *(undefined1 *)(puVar2 + 4) = 0x52;
      *(undefined1 *)((int)puVar2 + 9) = 0x7d;
      *(undefined1 *)(puVar2 + 5) = 0x42;
      *(undefined1 *)((int)puVar2 + 0xb) = 4;
      *(undefined1 *)(puVar2 + 6) = 0x83;
      *(undefined1 *)((int)puVar2 + 0xd) = 0x4e;
      *(undefined1 *)(puVar2 + 7) = 0x29;
      *(undefined1 *)((int)puVar2 + 0xf) = 4;
      *(undefined1 *)(puVar2 + 8) = 0x96;
      *(undefined1 *)((int)puVar2 + 0x11) = 0x8c;
      *(undefined1 *)(puVar2 + 9) = 0x78;
      *(undefined1 *)((int)puVar2 + 0x13) = 4;
      *(undefined1 *)(puVar2 + 10) = 0xff;
      *(undefined1 *)((int)puVar2 + 0x15) = 0x3c;
      *(undefined1 *)(puVar2 + 0xb) = 0x1e;
      *(undefined1 *)((int)puVar2 + 0x17) = 4;
      *(undefined1 *)(puVar2 + 0xc) = 0xff;
      *(undefined1 *)((int)puVar2 + 0x19) = 0xb4;
      *(undefined1 *)(puVar2 + 0xd) = 0x19;
      *(undefined1 *)((int)puVar2 + 0x1b) = 4;
      uVar3 = CREATEPALETTE(0x1340,puVar2);
      *(undefined2 *)(iVar4 + 0x1a8) = uVar3;
      FUN_1068_253b(0x20,puVar7);
      uVar5 = *(undefined2 *)(iVar4 + 0x1a8);
    }
  }
  else {
    uVar5 = *(undefined2 *)(iVar4 + 0x1a8);
  }
  return uVar5;
}


