
/* ==== FUN_1020_2cd6 @ 1020:2cd6 ==== 
 * signature: undefined __stdcall16far FUN_1020_2cd6(void)
 * body: 1020:2cd6-1020:2e28
 */

void __stdcall16far FUN_1020_2cd6(undefined4 param_1,char param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  code *local_6;
  int iVar7;
  
  uVar4 = 0x1068;
  FUN_1068_27e3();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (param_2 != *(char *)(iVar2 + 0x1a)) {
    local_6 = (code *)0x0;
    iVar7 = 0;
    if (param_2 == '\0') {
      uVar4 = 0x1020;
      FUN_1020_2e29(iVar2,uVar3,0);
      if (*(int *)(iVar2 + 6) != 0) {
        uVar4 = 0x1040;
        FUN_1040_2143((int)*(undefined4 *)(iVar2 + 4),
                      (int)((ulong)*(undefined4 *)(iVar2 + 4) >> 0x10),0);
      }
      DELETEDC(uVar4,*(undefined2 *)(iVar2 + 0x1b));
      *(undefined2 *)(iVar2 + 0x1b) = 0;
    }
    else if (param_2 == '\x01') {
      if (*(char *)(iVar2 + 0x1a) == '\x02') {
        return;
      }
      local_6 = (code *)0x2b0;
      iVar7 = 0x1340;
    }
    else if (param_2 == '\x02') {
      if (*(int *)(iVar2 + 4) != 0 || *(int *)(iVar2 + 6) != 0) {
        uVar4 = 0x1040;
        FUN_1040_2143((int)*(undefined4 *)(iVar2 + 4),
                      (int)((ulong)*(undefined4 *)(iVar2 + 4) >> 0x10),0);
      }
      if (*(int *)(iVar2 + 0x1b) != 0) {
        DELETEDC(uVar4,*(undefined2 *)(iVar2 + 0x1b));
      }
      local_6 = (code *)((char *)s_commdlg_FindReplace_1070_025b + 9);
      iVar7 = 0x1340;
    }
    if (iVar7 != 0) {
      uVar4 = FUN_1020_3295(iVar2,uVar3);
      puVar5 = (undefined4 *)FUN_1020_32de(iVar2,uVar3,uVar4);
      puVar1 = (undefined2 *)((int)*puVar5 + 0x14);
      uVar6 = (*(code *)*puVar1)(0x1020,puVar5);
      uVar4 = (undefined2)((ulong)uVar6 >> 0x10);
      iVar7 = (int)uVar6;
      uVar4 = (*local_6)(0x1020,0,*(undefined2 *)(iVar2 + 0x1d),*(undefined2 *)(iVar7 + 0xc),
                         *(undefined2 *)(iVar7 + 0xe),*(undefined2 *)(iVar7 + 8),
                         *(undefined2 *)(iVar7 + 10),*(undefined2 *)(iVar7 + 4),
                         *(undefined2 *)(iVar7 + 6));
      *(undefined2 *)(iVar2 + 0x1b) = uVar4;
      if (*(int *)(iVar2 + 0x1b) == 0) {
        FUN_1020_285b(0xf036);
      }
      if (*(int *)(iVar2 + 4) != 0 || *(int *)(iVar2 + 6) != 0) {
        FUN_1040_2143((int)*(undefined4 *)(iVar2 + 4),
                      (int)((ulong)*(undefined4 *)(iVar2 + 4) >> 0x10),*(undefined2 *)(iVar2 + 0x1b)
                     );
      }
    }
    *(char *)(iVar2 + 0x1a) = param_2;
  }
  return;
}


