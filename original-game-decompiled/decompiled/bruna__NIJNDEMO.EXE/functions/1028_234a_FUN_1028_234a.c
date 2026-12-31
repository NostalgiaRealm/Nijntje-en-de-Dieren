
/* ==== FUN_1028_234a @ 1028:234a ==== 
 * signature: undefined __stdcall16far FUN_1028_234a(void)
 * body: 1028:234a-1028:249c;1028:24a0-1028:257e
 */

void __stdcall16far FUN_1028_234a(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  
  local_6 = 0x2355;
  FUN_1068_27e3();
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  FUN_1028_1847(iVar6,uVar7);
  *(undefined2 *)(iVar6 + 0x1a5) = 0;
  *(undefined2 *)(iVar6 + 0x1a7) = 0;
  if (*(char *)(iVar6 + 0x1ab) == '\0') {
    *(undefined2 *)(iVar6 + 0x1a5) = 2;
    *(undefined2 *)(iVar6 + 0x1a7) = 0;
  }
  else {
    if (*(char *)(iVar6 + 0x1a9) != '\0') {
      *(undefined2 *)(iVar6 + 0x1a5) = 2;
      *(undefined2 *)(iVar6 + 0x1a7) = 0;
    }
    *(undefined1 *)(iVar6 + 0x1ab) = 0;
  }
  if (*(char *)(iVar6 + 0x1ac) != '\0') {
    if (*(char *)(iVar6 + 0x1aa) != '\0') {
      uVar3 = *(undefined2 *)(iVar6 + 0x1a7);
      *(uint *)(iVar6 + 0x1a5) = *(uint *)(iVar6 + 0x1a5) | 1;
      *(undefined2 *)(iVar6 + 0x1a7) = uVar3;
    }
    *(undefined1 *)(iVar6 + 0x1ac) = 0;
  }
  uVar2 = *(uint *)(iVar6 + 0x1a5);
  uVar3 = *(undefined2 *)(iVar6 + 0x1a7);
  cVar1 = FUN_1028_327f(iVar6,uVar7);
  if (cVar1 == '\n') {
    cVar1 = FUN_1028_31af(iVar6,uVar7);
    if (cVar1 == '\x02') {
      uVar8 = FUN_1028_313d(iVar6,uVar7);
      uVar2 = FUN_1028_3217(iVar6,uVar7);
      if (((int)((ulong)uVar8 >> 0x10) == 0) && ((uVar2 & 0xff) == (uint)uVar8)) {
        uVar3 = FUN_1028_313d(iVar6,uVar7);
        uVar8 = FUN_1028_2b87(iVar6,uVar7,uVar3);
        FUN_1028_2c18(iVar6,uVar7,uVar8);
      }
      else {
        uVar2 = FUN_1028_3217(iVar6,uVar7);
        uVar8 = FUN_1028_2b87(iVar6,uVar7,(uVar2 & 0xff) + 1);
        FUN_1028_2c18(iVar6,uVar7,uVar8);
      }
      FUN_1028_1d3c(iVar6,uVar7);
      *(undefined1 *)(iVar6 + 0x176) = 0;
      return;
    }
    uVar8 = FUN_1028_313d(iVar6,uVar7);
    uVar4 = FUN_1028_3217(iVar6,uVar7);
    if (((int)((ulong)uVar8 >> 0x10) == 0) && ((uVar4 & 0xff) == (uint)uVar8)) {
      uVar5 = FUN_1028_313d(iVar6,uVar7);
      local_6 = FUN_1028_2b87(iVar6,uVar7,uVar5);
    }
    else {
      uVar4 = FUN_1028_3217(iVar6,uVar7);
      local_6 = FUN_1028_2b87(iVar6,uVar7,(uVar4 & 0xff) + 1);
    }
    *(uint *)(iVar6 + 0x1a5) = uVar2 | 8;
    *(undefined2 *)(iVar6 + 0x1a7) = uVar3;
  }
  else {
    *(uint *)(iVar6 + 0x1a5) = uVar2 | 0x200;
    *(undefined2 *)(iVar6 + 0x1a7) = uVar3;
  }
  local_a = FUN_1050_61ac(iVar6,uVar7);
  local_8 = 0;
  uVar8 = MCISENDCOMMAND(0x1050,&local_a,unaff_SS,*(undefined2 *)(iVar6 + 0x1a5),
                         *(undefined2 *)(iVar6 + 0x1a7),0x807);
  *(undefined2 *)(iVar6 + 0x1be) = (int)uVar8;
  *(undefined2 *)(iVar6 + 0x1c0) = (int)((ulong)uVar8 >> 0x10);
  return;
}


