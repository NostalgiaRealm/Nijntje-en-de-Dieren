
/* ==== FUN_1058_7913 @ 1058:7913 ==== 
 * signature: undefined __stdcall16far FUN_1058_7913(void)
 * body: 1058:7913-1058:7b17
 */

void __stdcall16far FUN_1058_7913(undefined4 param_1)

{
  long lVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  char *pcVar5;
  undefined1 *puVar6;
  undefined1 local_210 [256];
  char local_110 [257];
  char local_f;
  int local_e;
  int local_c;
  undefined4 local_a;
  undefined2 local_6;
  undefined2 local_4;
  
  GETCURSORPOS();
  local_a = FUN_1050_0e92(1,local_6,local_4);
  local_c = (int)((ulong)local_a >> 0x10);
  if ((local_a != 0) && ((*(byte *)((int)local_a + 0x18) & 0x10) != 0)) {
    local_a = 0;
  }
  local_e = FUN_1050_0d61();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (local_a != CONCAT22(*(undefined2 *)(iVar2 + 0x26),*(undefined2 *)(iVar2 + 0x24))) {
    if (((*(int *)(iVar2 + 0x24) != 0 || *(int *)(iVar2 + 0x26) != 0) &&
        (local_e == 0 && local_c == 0)) ||
       ((lVar1 = local_a, local_e != 0 || local_c != 0 &&
        ((*(int *)(iVar2 + 0x26) == local_c && (*(int *)(iVar2 + 0x24) == local_e)))))) {
      FUN_1050_246e((int)*(undefined4 *)(iVar2 + 0x24),
                    (int)((ulong)*(undefined4 *)(iVar2 + 0x24) >> 0x10),0,0,0,0xf14);
      lVar1 = local_a;
    }
    local_a._2_2_ = (undefined2)((ulong)lVar1 >> 0x10);
    local_a._0_2_ = (int)lVar1;
    *(undefined2 *)(iVar2 + 0x24) = (int)local_a;
    *(undefined2 *)(iVar2 + 0x26) = local_a._2_2_;
    local_a = lVar1;
    if (((*(int *)(iVar2 + 0x24) != 0 || *(int *)(iVar2 + 0x26) != 0) &&
        (local_e == 0 && local_c == 0)) ||
       ((local_e != 0 || local_c != 0 &&
        ((*(int *)(iVar2 + 0x26) == local_c && (*(int *)(iVar2 + 0x24) == local_e)))))) {
      FUN_1050_246e((int)*(undefined4 *)(iVar2 + 0x24),
                    (int)((ulong)*(undefined4 *)(iVar2 + 0x24) >> 0x10),0,0,0,0xf13);
    }
  }
  uVar4 = 0x1050;
  if (*(char *)(iVar2 + 0x47) != '\0') {
    if (*(int *)(iVar2 + 0x24) == 0 && *(int *)(iVar2 + 0x26) == 0) {
      uVar4 = 0x1058;
      FUN_1058_7409(iVar2,uVar3);
    }
    else if ((local_e == 0 && local_c == 0) ||
            ((*(int *)(iVar2 + 0x26) == local_c && (*(int *)(iVar2 + 0x24) == local_e)))) {
      uVar4 = 0x1058;
      FUN_1058_77e2(iVar2,uVar3,local_6,local_4);
    }
    else {
      uVar4 = 0x1058;
      FUN_1058_77be(iVar2,uVar3);
    }
  }
  while (local_a != 0) {
    uVar4 = 0x1050;
    FUN_1050_1fe5(local_a);
    if (local_110[0] != '\0') break;
    local_a = CONCAT22(*(undefined2 *)((int)local_a + 0x1c),*(undefined2 *)((int)local_a + 0x1a));
  }
  if (local_a == 0) {
    FUN_1058_7b7c((int)DAT_1070_1580,(int)((ulong)DAT_1070_1580 >> 0x10),0x7912,uVar4);
  }
  else {
    puVar6 = local_210;
    pcVar5 = local_110;
    uVar4 = unaff_SS;
    FUN_1050_1fe5(local_a);
    FUN_1050_0d08(pcVar5,unaff_SS);
    FUN_1058_7b7c((int)DAT_1070_1580,(int)((ulong)DAT_1070_1580 >> 0x10),puVar6,uVar4);
  }
  local_f = '\x01';
  if (*(int *)(iVar2 + 0x87) != 0) {
    (*(code *)*(undefined2 *)(iVar2 + 0x85))
              (0x1058,*(undefined2 *)(iVar2 + 0x89),*(undefined2 *)(iVar2 + 0x8b),&local_f);
  }
  if (local_f != '\0') {
    WAITMESSAGE(0x1058);
  }
  return;
}


