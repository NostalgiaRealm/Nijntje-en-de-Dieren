
/* ==== FUN_1028_257f @ 1028:257f ==== 
 * signature: undefined __stdcall16far FUN_1028_257f(void)
 * body: 1028:257f-1028:2705;1028:2709-1028:27ec
 */

void __stdcall16far FUN_1028_257f(undefined4 param_1)

{
  undefined2 uVar1;
  char cVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  char cVar8;
  uint uVar5;
  uint uVar6;
  undefined2 uVar7;
  char extraout_DL;
  char cVar9;
  int iVar11;
  undefined2 uVar12;
  undefined2 unaff_SS;
  undefined4 uVar13;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  char cVar10;
  
  local_6 = 0x258a;
  FUN_1068_27e3();
  uVar12 = (undefined2)((ulong)param_1 >> 0x10);
  iVar11 = (int)param_1;
  FUN_1028_1847(iVar11,uVar12);
  *(undefined2 *)(iVar11 + 0x1a5) = 0;
  *(undefined2 *)(iVar11 + 0x1a7) = 0;
  if (*(char *)(iVar11 + 0x1ab) == '\0') {
    *(undefined2 *)(iVar11 + 0x1a5) = 2;
    *(undefined2 *)(iVar11 + 0x1a7) = 0;
  }
  else {
    if (*(char *)(iVar11 + 0x1a9) != '\0') {
      *(undefined2 *)(iVar11 + 0x1a5) = 2;
      *(undefined2 *)(iVar11 + 0x1a7) = 0;
    }
    *(undefined1 *)(iVar11 + 0x1ab) = 0;
  }
  if (*(char *)(iVar11 + 0x1ac) != '\0') {
    if (*(char *)(iVar11 + 0x1aa) != '\0') {
      uVar1 = *(undefined2 *)(iVar11 + 0x1a7);
      *(uint *)(iVar11 + 0x1a5) = *(uint *)(iVar11 + 0x1a5) | 1;
      *(undefined2 *)(iVar11 + 0x1a7) = uVar1;
    }
    *(undefined1 *)(iVar11 + 0x1ac) = 0;
  }
  uVar5 = *(uint *)(iVar11 + 0x1a5);
  uVar1 = *(undefined2 *)(iVar11 + 0x1a7);
  cVar2 = FUN_1028_327f(iVar11,uVar12);
  if (cVar2 == '\n') {
    uVar4 = FUN_1028_3217(iVar11,uVar12);
    uVar3 = FUN_1028_3217(iVar11,uVar12);
    uVar13 = FUN_1028_2b87(iVar11,uVar12,uVar3);
    uVar7 = (undefined2)uVar13;
    cVar2 = FUN_1028_31af(iVar11,uVar12);
    cVar8 = (char)((uint)uVar4 >> 8);
    cVar9 = (char)((ulong)uVar13 >> 8);
    cVar10 = (char)((ulong)uVar13 >> 0x10);
    if (cVar2 == '\x02') {
      if ((((char)uVar4 == '\x01') || (cVar8 != cVar9)) || (extraout_DL != cVar10)) {
        FUN_1028_2c18(iVar11,uVar12,uVar13);
      }
      else {
        uVar5 = FUN_1028_3217(iVar11,uVar12);
        uVar13 = FUN_1028_2b87(iVar11,uVar12,(uVar5 & 0xff) - 1);
        FUN_1028_2c18(iVar11,uVar12,uVar13);
      }
      FUN_1028_1d3c(iVar11,uVar12);
      *(undefined1 *)(iVar11 + 0x176) = 0;
      return;
    }
    if ((((char)uVar4 != '\x01') && (cVar8 == cVar9)) && (extraout_DL == cVar10)) {
      uVar6 = FUN_1028_3217(iVar11,uVar12);
      uVar7 = FUN_1028_2b87(iVar11,uVar12,(uVar6 & 0xff) - 1);
    }
    local_6 = uVar7;
    *(uint *)(iVar11 + 0x1a5) = uVar5 | 8;
    *(undefined2 *)(iVar11 + 0x1a7) = uVar1;
  }
  else {
    *(uint *)(iVar11 + 0x1a5) = uVar5 | 0x100;
    *(undefined2 *)(iVar11 + 0x1a7) = uVar1;
  }
  local_a = FUN_1050_61ac(iVar11,uVar12);
  local_8 = 0;
  uVar13 = MCISENDCOMMAND(0x1050,&local_a,unaff_SS,*(undefined2 *)(iVar11 + 0x1a5),
                          *(undefined2 *)(iVar11 + 0x1a7),0x807);
  *(undefined2 *)(iVar11 + 0x1be) = (int)uVar13;
  *(undefined2 *)(iVar11 + 0x1c0) = (int)((ulong)uVar13 >> 0x10);
  return;
}


