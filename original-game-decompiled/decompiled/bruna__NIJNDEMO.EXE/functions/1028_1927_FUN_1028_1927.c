
/* ==== FUN_1028_1927 @ 1028:1927 ==== 
 * signature: undefined __stdcall16far FUN_1028_1927(void)
 * body: 1028:1927-1028:1c39
 */

void __stdcall16far FUN_1028_1927(undefined4 param_1)

{
  char cVar1;
  undefined1 extraout_AH;
  undefined2 extraout_DX;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined2 uVar8;
  undefined1 local_1b6 [248];
  undefined1 local_be [8];
  int local_b6;
  int local_b4;
  int local_b2;
  int local_b0;
  undefined2 local_ae;
  undefined2 local_ac;
  undefined2 local_aa;
  undefined2 local_a8;
  undefined2 local_a6;
  undefined2 local_a4;
  undefined1 *local_a2;
  undefined1 local_9a [148];
  undefined2 uStack_6;
  
  uStack_6 = 0x1932;
  FUN_1068_27e3();
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if (*(char *)(iVar3 + 0x19e) != '\0') {
    FUN_1028_1c3a(iVar3,uVar5);
  }
  local_ae = 0;
  local_ac = 0;
  local_a8 = 0;
  if (*(char *)(iVar3 + 0x1b1) != '\0') {
    iVar4 = *(char *)(iVar3 + 0x1b1) * 4;
    local_a6 = *(undefined2 *)(iVar4 + 0x106);
    local_a4 = *(undefined2 *)(iVar4 + 0x108);
  }
  if (*(char *)(iVar3 + 0x1cb) != '\0') {
    FUN_1068_09cc(iVar3 + 0x1cb,uVar5,local_9a,unaff_SS);
    local_a2 = local_9a;
  }
  *(undefined2 *)(iVar3 + 0x1a5) = 0;
  *(undefined2 *)(iVar3 + 0x1a7) = 0;
  if (*(char *)(iVar3 + 0x1ab) == '\0') {
    *(undefined2 *)(iVar3 + 0x1a5) = 2;
    *(undefined2 *)(iVar3 + 0x1a7) = 0;
  }
  else {
    if (*(char *)(iVar3 + 0x1a9) != '\0') {
      *(undefined2 *)(iVar3 + 0x1a5) = 2;
      *(undefined2 *)(iVar3 + 0x1a7) = 0;
    }
    *(undefined1 *)(iVar3 + 0x1ab) = 0;
  }
  if (*(char *)(iVar3 + 0x1ac) != '\0') {
    if (*(char *)(iVar3 + 0x1aa) != '\0') {
      uVar8 = *(undefined2 *)(iVar3 + 0x1a7);
      *(uint *)(iVar3 + 0x1a5) = *(uint *)(iVar3 + 0x1a5) | 1;
      *(undefined2 *)(iVar3 + 0x1a7) = uVar8;
    }
    *(undefined1 *)(iVar3 + 0x1ac) = 0;
  }
  if (*(char *)(iVar3 + 0x1cb) != '\0') {
    uVar8 = *(undefined2 *)(iVar3 + 0x1a7);
    *(uint *)(iVar3 + 0x1a5) = *(uint *)(iVar3 + 0x1a5) | 0x200;
    *(undefined2 *)(iVar3 + 0x1a7) = uVar8;
  }
  if (*(char *)(iVar3 + 0x1b1) != '\0') {
    uVar8 = *(undefined2 *)(iVar3 + 0x1a7);
    *(uint *)(iVar3 + 0x1a5) = *(uint *)(iVar3 + 0x1a5) | 0x2000;
    *(undefined2 *)(iVar3 + 0x1a7) = uVar8;
  }
  if (*(char *)(iVar3 + 0x2ce) != '\0') {
    uVar8 = *(undefined2 *)(iVar3 + 0x1a7);
    *(uint *)(iVar3 + 0x1a5) = *(uint *)(iVar3 + 0x1a5) | 0x100;
    *(undefined2 *)(iVar3 + 0x1a7) = uVar8;
  }
  local_ae = FUN_1050_61ac(iVar3,uVar5);
  local_ac = 0;
  uVar8 = 0;
  uVar6 = MCISENDCOMMAND(0x1050,&local_ae,unaff_SS,*(undefined2 *)(iVar3 + 0x1a5),
                         *(undefined2 *)(iVar3 + 0x1a7),0x803);
  *(undefined2 *)(iVar3 + 0x1be) = (int)uVar6;
  *(undefined2 *)(iVar3 + 0x1c0) = (int)((ulong)uVar6 >> 0x10);
  if (*(int *)(iVar3 + 0x1be) == 0 && *(int *)(iVar3 + 0x1c0) == 0) {
    *(undefined1 *)(iVar3 + 0x19e) = 1;
    *(undefined2 *)(iVar3 + 0x1af) = local_aa;
    FUN_1028_30cb(iVar3,uVar5);
    uVar2 = extraout_DX;
    uVar8 = FUN_1068_326d(uVar8);
    *(undefined2 *)(iVar3 + 0x1ba) = uVar8;
    *(undefined2 *)(iVar3 + 0x1bc) = uVar2;
    FUN_1028_2ebc(iVar3,uVar5);
    if (*(char *)(iVar3 + 0x1a4) != '\0') {
      FUN_1028_2cd3(iVar3,uVar5,*(undefined2 *)(iVar3 + 0x1c3),*(undefined2 *)(iVar3 + 0x1c5));
      puVar7 = local_be;
      uVar8 = unaff_SS;
      FUN_1028_2e4f(iVar3,uVar5);
      FUN_1068_3218(8,&local_b6,unaff_SS,puVar7,uVar8);
      *(int *)(iVar3 + 0x1c7) = local_b2 - local_b6;
      *(int *)(iVar3 + 0x1c9) = local_b0 - local_b4;
    }
    if ((*(char *)(iVar3 + 0x1b1) == '\x02') || (*(char *)(iVar3 + 0x1b1) == '\v')) {
      FUN_1028_2c7c(iVar3,uVar5,10);
    }
    *(undefined2 *)(iVar3 + 0x172) = 0x18;
    if (*(char *)(iVar3 + 0x1a1) != '\0') {
      *(uint *)(iVar3 + 0x172) = *(uint *)(iVar3 + 0x172) | 0x60;
    }
    if (*(char *)(iVar3 + 0x1a0) != '\0') {
      *(byte *)(iVar3 + 0x172) = *(byte *)(iVar3 + 0x172) | 1;
    }
    if (*(char *)(iVar3 + 0x1a3) != '\0') {
      *(byte *)(iVar3 + 0x172) = *(byte *)(iVar3 + 0x172) | 0x80;
    }
    if (*(char *)(iVar3 + 0x1a2) != '\0') {
      *(byte *)(iVar3 + 0x173) = *(byte *)(iVar3 + 0x173) | 1;
    }
    cVar1 = FUN_1028_31af(iVar3,uVar5);
    if (cVar1 == '\x02') {
      FUN_1068_3993(0x1028,iVar3,uVar5,0);
    }
    FUN_1028_09f3(iVar3,uVar5);
  }
  else {
    puVar7 = local_1b6;
    FUN_1028_32e8(iVar3,uVar5);
    uVar6 = FUN_1068_12f8(0x1aa,0x1028,CONCAT11(extraout_AH,1),puVar7,unaff_SS);
    FUN_1068_2f96(0x1068,uVar6);
  }
  return;
}


