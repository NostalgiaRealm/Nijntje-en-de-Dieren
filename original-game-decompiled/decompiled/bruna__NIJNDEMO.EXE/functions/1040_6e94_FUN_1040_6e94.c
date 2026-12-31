
/* ==== FUN_1040_6e94 @ 1040:6e94 ==== 
 * signature: undefined __stdcall16far FUN_1040_6e94(void)
 * body: 1040:6e94-1040:7026
 */

void __stdcall16far
FUN_1040_6e94(undefined4 param_1,undefined2 param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined2 uVar1;
  undefined2 uVar2;
  char extraout_DL;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined2 uVar11;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a [3];
  undefined2 local_4;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  local_a[0] = FUN_1060_0dd0((int)*(undefined4 *)(iVar3 + 0x16),
                             (int)((ulong)*(undefined4 *)(iVar3 + 0x16) >> 0x10),param_2);
  local_12 = param_4;
  local_10 = param_3;
  local_e = param_4 + *(int *)(iVar3 + 4);
  local_c = param_3 + *(int *)(iVar3 + 6);
  local_a[1] = 0;
  local_a[2] = local_a[0] + *(int *)(iVar3 + 4);
  local_4 = *(undefined2 *)(iVar3 + 6);
  uVar6 = (undefined2)((ulong)param_5 >> 0x10);
  iVar4 = (int)param_5;
  if (extraout_DL == '\0') {
    uVar1 = *(undefined2 *)(iVar4 + 0x17);
    uVar2 = *(undefined2 *)(iVar4 + 0x19);
    piVar10 = &local_12;
    uVar11 = unaff_SS;
    uVar7 = FUN_1040_5a9e((int)*(undefined4 *)(iVar3 + 0xe),
                          (int)((ulong)*(undefined4 *)(iVar3 + 0xe) >> 0x10));
    FUN_1040_1ae2(iVar4,uVar6,local_a,unaff_SS,uVar7,piVar10,uVar11);
    *(undefined2 *)(iVar4 + 0x17) = uVar1;
    *(undefined2 *)(iVar4 + 0x19) = uVar2;
  }
  else {
    uVar1 = *(undefined2 *)(iVar4 + 0x17);
    uVar2 = *(undefined2 *)(iVar4 + 0x19);
    *(undefined2 *)(iVar4 + 0x17) = 0xc6;
    *(undefined2 *)(iVar4 + 0x19) = 0x88;
    FUN_1040_20b8(iVar4,uVar6);
    uVar7 = SETTEXTCOLOR(0x1040,0,0);
    FUN_1040_20b8(iVar4,uVar6);
    uVar8 = SETBKCOLOR(0x1040,0xffff,0xff);
    piVar10 = &local_12;
    uVar11 = unaff_SS;
    uVar9 = FUN_1040_5a9e((int)*(undefined4 *)(iVar3 + 0x12),
                          (int)((ulong)*(undefined4 *)(iVar3 + 0x12) >> 0x10));
    FUN_1040_1ae2(iVar4,uVar6,local_a,unaff_SS,uVar9,piVar10,uVar11);
    *(undefined2 *)(iVar4 + 0x17) = 0x46;
    *(undefined2 *)(iVar4 + 0x19) = 0x66;
    piVar10 = &local_12;
    uVar11 = unaff_SS;
    uVar9 = FUN_1040_5a9e((int)*(undefined4 *)(iVar3 + 0xe),
                          (int)((ulong)*(undefined4 *)(iVar3 + 0xe) >> 0x10));
    FUN_1040_1ae2(iVar4,uVar6,local_a,unaff_SS,uVar9,piVar10,uVar11);
    *(undefined2 *)(iVar4 + 0x17) = uVar1;
    *(undefined2 *)(iVar4 + 0x19) = uVar2;
    FUN_1040_20b8(iVar4,uVar6);
    SETTEXTCOLOR(0x1040,uVar7);
    FUN_1040_20b8(iVar4,uVar6);
    SETBKCOLOR(0x1040,uVar8);
  }
  return;
}


