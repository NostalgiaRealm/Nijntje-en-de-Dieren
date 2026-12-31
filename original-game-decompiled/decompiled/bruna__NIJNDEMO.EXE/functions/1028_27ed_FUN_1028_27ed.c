
/* ==== FUN_1028_27ed @ 1028:27ed ==== 
 * signature: undefined __stdcall16far FUN_1028_27ed(void)
 * body: 1028:27ed-1028:292e
 */

void __stdcall16far FUN_1028_27ed(undefined4 param_1)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  long lVar5;
  long lVar6;
  undefined4 uVar7;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  
  local_6 = 0x27f8;
  FUN_1068_27e3();
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  FUN_1028_1847(iVar3,uVar4);
  if (*(char *)(iVar3 + 0x1a4) != '\0') {
    if (*(char *)(iVar3 + 0x2cd) != '\0') {
      lVar5 = FUN_1028_30cb(iVar3,uVar4);
      lVar6 = FUN_1028_3217(iVar3,uVar4);
      if (lVar5 == lVar6) {
        FUN_1028_2b46(iVar3,uVar4);
      }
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
        uVar1 = *(undefined2 *)(iVar3 + 0x1a7);
        *(uint *)(iVar3 + 0x1a5) = *(uint *)(iVar3 + 0x1a5) | 1;
        *(undefined2 *)(iVar3 + 0x1a7) = uVar1;
      }
      *(undefined1 *)(iVar3 + 0x1ac) = 0;
    }
    uVar2 = *(uint *)(iVar3 + 0x1a7);
    *(undefined2 *)(iVar3 + 0x1a5) = *(undefined2 *)(iVar3 + 0x1a5);
    *(uint *)(iVar3 + 0x1a7) = uVar2 | 2;
    local_6 = *(undefined2 *)(iVar3 + 0x1ba);
    local_a = FUN_1050_61ac(iVar3,uVar4);
    local_8 = 0;
    uVar7 = MCISENDCOMMAND(0x1050,&local_a,unaff_SS,*(undefined2 *)(iVar3 + 0x1a5),
                           *(undefined2 *)(iVar3 + 0x1a7),0x80e);
    *(undefined2 *)(iVar3 + 0x1be) = (int)uVar7;
    *(undefined2 *)(iVar3 + 0x1c0) = (int)((ulong)uVar7 >> 0x10);
  }
  return;
}


