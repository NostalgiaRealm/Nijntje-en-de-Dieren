
/* ==== FUN_1020_2e57 @ 1020:2e57 ==== 
 * signature: undefined __stdcall16far FUN_1020_2e57(void)
 * body: 1020:2e57-1020:2f0e
 */

void __stdcall16far FUN_1020_2e57(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined2 uVar5;
  undefined1 *puVar6;
  undefined2 uVar7;
  undefined1 local_12c [256];
  undefined2 local_2c;
  undefined1 *local_2a;
  undefined1 local_22 [28];
  undefined2 uStack_6;
  
  uStack_6 = 0x2e62;
  FUN_1068_27e3();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1020_2e29(iVar1,uVar2,0);
  FUN_1020_2cd6(iVar1,uVar2,2);
  uVar3 = FUN_1020_320c(iVar1,uVar2);
  FUN_1040_1e43(uVar3);
  *(undefined1 *)(iVar1 + 0x18) = 1;
  *(undefined1 *)(iVar1 + 0x19) = 0;
  *(undefined2 *)(iVar1 + 0xc) = 1;
  puVar6 = local_22;
  puVar4 = local_12c;
  uVar5 = unaff_SS;
  uVar7 = unaff_SS;
  FUN_1020_34d8(iVar1,uVar2);
  FUN_1068_09ea(0x1f,puVar4,uVar5,puVar6,uVar7);
  local_2c = 10;
  local_2a = local_22;
  uVar5 = *(undefined2 *)(iVar1 + 0x1b);
  SETABORTPROC(0x1068,0x2893,0x1020);
  uVar7 = *(undefined2 *)(iVar1 + 0x1b);
  STARTDOC(0x1340,&local_2c,unaff_SS);
  STARTPAGE(0x1340,*(undefined2 *)(iVar1 + 0x1b),uVar7,uVar5);
  return;
}


