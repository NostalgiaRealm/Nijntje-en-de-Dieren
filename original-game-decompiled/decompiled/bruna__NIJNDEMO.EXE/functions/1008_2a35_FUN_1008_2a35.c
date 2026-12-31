
/* ==== FUN_1008_2a35 @ 1008:2a35 ==== 
 * signature: undefined __stdcall16far FUN_1008_2a35(void)
 * body: 1008:2a35-1008:2c35
 */

void __stdcall16far FUN_1008_2a35(undefined4 param_1)

{
  int iVar1;
  undefined1 extraout_AH;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  
  FUN_1068_27e3();
  DAT_1070_139a = FUN_1000_3ae8(0x3adf,0x1000,CONCAT11(extraout_AH,1),0x29b1,0x1068);
  uVar8 = 0x1000;
  uVar7 = 0x29bd;
  uVar6 = 0x1000;
  uVar5 = 0x29c6;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  uVar2 = FUN_1038_2ff7((int)*(undefined4 *)(iVar3 + 0x188),
                        (int)((ulong)*(undefined4 *)(iVar3 + 0x188) >> 0x10));
  FUN_1000_3e04(DAT_1070_139a,uVar2,uVar5,uVar6,uVar7,uVar8);
  DAT_1070_141e =
       FUN_1038_2ff7((int)*(undefined4 *)(iVar3 + 0x188),
                     (int)((ulong)*(undefined4 *)(iVar3 + 0x188) >> 0x10));
  uVar8 = 0x1038;
  uVar7 = 0x29bd;
  uVar6 = 0x1038;
  uVar5 = 0x29ce;
  uVar2 = FUN_1038_2ff7((int)*(undefined4 *)(iVar3 + 400),
                        (int)((ulong)*(undefined4 *)(iVar3 + 400) >> 0x10));
  FUN_1000_3e04(DAT_1070_139a,uVar2,uVar5,uVar6,uVar7,uVar8);
  iVar1 = *(int *)((int)*(undefined4 *)(iVar3 + 0x1c4) + 0xfb);
  FUN_1000_3d92(DAT_1070_139a,iVar1,iVar1 >> 0xf,0x29d6,0x1000,0x29bd,0x1000);
  uVar8 = 0x1000;
  uVar7 = 0x29bd;
  uVar6 = 0x1000;
  uVar5 = 0x29e6;
  uVar2 = FUN_1038_2ff7((int)*(undefined4 *)(iVar3 + 0x198),
                        (int)((ulong)*(undefined4 *)(iVar3 + 0x198) >> 0x10));
  FUN_1000_3e04(DAT_1070_139a,uVar2,uVar5,uVar6,uVar7,uVar8);
  if (*(char *)((int)*(undefined4 *)(iVar3 + 0x1a0) + 0xdb) == '\0') {
    if (*(char *)((int)*(undefined4 *)(iVar3 + 0x1a4) + 0xdb) == '\0') {
      if (*(char *)((int)*(undefined4 *)(iVar3 + 0x1a8) + 0xdb) == '\0') {
        uVar2 = 4;
      }
      else {
        uVar2 = 3;
      }
    }
    else {
      uVar2 = 2;
    }
  }
  else {
    uVar2 = 1;
  }
  FUN_1000_3d92(DAT_1070_139a,uVar2,0,0x29f9,0x1000,0x29ed,0x1000);
  uVar8 = 0x1000;
  uVar7 = 0x2a03;
  uVar6 = 0x1000;
  uVar5 = 0x2a08;
  uVar2 = FUN_1038_2ff7((int)*(undefined4 *)(iVar3 + 0x1b0),
                        (int)((ulong)*(undefined4 *)(iVar3 + 0x1b0) >> 0x10));
  FUN_1000_3e04(DAT_1070_139a,uVar2,uVar5,uVar6,uVar7,uVar8);
  uVar8 = 0x1000;
  uVar7 = 0x2a03;
  uVar6 = 0x1000;
  uVar5 = 0x2a16;
  uVar2 = FUN_1038_2ff7((int)*(undefined4 *)(iVar3 + 0x1b4),
                        (int)((ulong)*(undefined4 *)(iVar3 + 0x1b4) >> 0x10));
  FUN_1000_3e04(DAT_1070_139a,uVar2,uVar5,uVar6,uVar7,uVar8);
  if (*(char *)((int)*(undefined4 *)(iVar3 + 0x1bc) + 0xdb) == '\0') {
    if (*(char *)((int)*(undefined4 *)(iVar3 + 0x1c0) + 0xdb) == '\0') {
      uVar2 = 3;
    }
    else {
      uVar2 = 2;
    }
  }
  else {
    uVar2 = 1;
  }
  FUN_1000_3d92(DAT_1070_139a,uVar2,0,0x2a22,0x1000,0x2a03,0x1000);
  uVar8 = 0x1000;
  uVar7 = 0x2a03;
  uVar6 = 0x1000;
  uVar5 = 0x2a29;
  uVar2 = FUN_1038_2ff7((int)*(undefined4 *)(iVar3 + 0x1d4),
                        (int)((ulong)*(undefined4 *)(iVar3 + 0x1d4) >> 0x10));
  FUN_1000_3e04(DAT_1070_139a,uVar2,uVar5,uVar6,uVar7,uVar8);
  FUN_1068_38a8(DAT_1070_139a);
  return;
}


