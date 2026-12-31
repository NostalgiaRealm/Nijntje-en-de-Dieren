
/* ==== FUN_1028_1ed0 @ 1028:1ed0 ==== 
 * signature: undefined __stdcall16far FUN_1028_1ed0(void)
 * body: 1028:1ed0-1028:2021
 */

void __stdcall16far FUN_1028_1ed0(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  
  local_6 = 0x1edb;
  FUN_1068_27e3();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  FUN_1028_1847(iVar2,uVar3);
  *(undefined2 *)(iVar2 + 0x1a5) = 0;
  *(undefined2 *)(iVar2 + 0x1a7) = 0;
  if (*(char *)(iVar2 + 0x1ac) == '\0') {
    *(undefined2 *)(iVar2 + 0x1a5) = 1;
    *(undefined2 *)(iVar2 + 0x1a7) = 0;
  }
  else {
    if (*(char *)(iVar2 + 0x1aa) != '\0') {
      *(undefined2 *)(iVar2 + 0x1a5) = 1;
      *(undefined2 *)(iVar2 + 0x1a7) = 0;
    }
    *(undefined1 *)(iVar2 + 0x1ac) = 0;
  }
  if (*(char *)(iVar2 + 0x1ab) != '\0') {
    if (*(char *)(iVar2 + 0x1a9) != '\0') {
      uVar1 = *(undefined2 *)(iVar2 + 0x1a7);
      *(uint *)(iVar2 + 0x1a5) = *(uint *)(iVar2 + 0x1a5) | 2;
      *(undefined2 *)(iVar2 + 0x1a7) = uVar1;
    }
    *(undefined1 *)(iVar2 + 0x1ab) = 0;
  }
  if (*(char *)(iVar2 + 0x1ad) != '\0') {
    uVar1 = *(undefined2 *)(iVar2 + 0x1a7);
    *(uint *)(iVar2 + 0x1a5) = *(uint *)(iVar2 + 0x1a5) | 4;
    *(undefined2 *)(iVar2 + 0x1a7) = uVar1;
    local_a = *(undefined2 *)(iVar2 + 0x1b6);
    local_8 = *(undefined2 *)(iVar2 + 0x1b8);
    *(undefined1 *)(iVar2 + 0x1ad) = 0;
  }
  if (*(char *)(iVar2 + 0x1ae) != '\0') {
    uVar1 = *(undefined2 *)(iVar2 + 0x1a7);
    *(uint *)(iVar2 + 0x1a5) = *(uint *)(iVar2 + 0x1a5) | 8;
    *(undefined2 *)(iVar2 + 0x1a7) = uVar1;
    local_6 = *(undefined2 *)(iVar2 + 0x1b2);
    *(undefined1 *)(iVar2 + 0x1ae) = 0;
  }
  local_e = FUN_1050_61ac(iVar2,uVar3);
  local_c = 0;
  uVar4 = MCISENDCOMMAND(0x1050,&local_e,unaff_SS,*(undefined2 *)(iVar2 + 0x1a5),
                         *(undefined2 *)(iVar2 + 0x1a7),0x80f);
  *(undefined2 *)(iVar2 + 0x1be) = (int)uVar4;
  *(undefined2 *)(iVar2 + 0x1c0) = (int)((ulong)uVar4 >> 0x10);
  return;
}


