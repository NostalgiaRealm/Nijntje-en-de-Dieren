
/* ==== FUN_1020_1433 @ 1020:1433 ==== 
 * signature: undefined __stdcall16far FUN_1020_1433(void)
 * body: 1020:1433-1020:152b
 */

void __stdcall16far FUN_1020_1433(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  
  FUN_1068_27e3();
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  cVar1 = *(char *)(iVar2 + 200);
  if (cVar1 == '\a') {
    FUN_1020_152c(iVar2,uVar5);
    iVar3 = iVar2 + 0xa3;
    uVar8 = uVar5;
    uVar6 = FUN_1040_5a9e((int)*(undefined4 *)(iVar2 + 0xc4),
                          (int)((ulong)*(undefined4 *)(iVar2 + 0xc4) >> 0x10));
    iVar4 = iVar2 + 0xa3;
    uVar7 = FUN_1040_5a9e((int)*(undefined4 *)(iVar2 + 0x9f),
                          (int)((ulong)*(undefined4 *)(iVar2 + 0x9f) >> 0x10));
    FUN_1040_1ae2(uVar7,iVar4,uVar5,uVar6,iVar3,uVar8);
  }
  else if (cVar1 == '\b') {
    FUN_1020_152c(iVar2,uVar5);
    iVar3 = iVar2 + 0xa3;
    uVar8 = uVar5;
    uVar6 = FUN_1040_5a9e((int)*(undefined4 *)(iVar2 + 0xc4),
                          (int)((ulong)*(undefined4 *)(iVar2 + 0xc4) >> 0x10));
    iVar4 = iVar2 + 0xab;
    uVar7 = FUN_1040_5a9e((int)*(undefined4 *)(iVar2 + 0x9f),
                          (int)((ulong)*(undefined4 *)(iVar2 + 0x9f) >> 0x10));
    FUN_1040_1ae2(uVar7,iVar4,uVar5,uVar6,iVar3,uVar8);
  }
  else if (cVar1 == '\t') {
    FUN_1020_1301(iVar2,uVar5);
    iVar3 = iVar2 + 0xab;
    uVar8 = uVar5;
    uVar6 = FUN_1040_5a9e((int)*(undefined4 *)(iVar2 + 0xc4),
                          (int)((ulong)*(undefined4 *)(iVar2 + 0xc4) >> 0x10));
    iVar4 = iVar2 + 0xa3;
    uVar7 = FUN_1040_5a9e((int)*(undefined4 *)(iVar2 + 0x9f),
                          (int)((ulong)*(undefined4 *)(iVar2 + 0x9f) >> 0x10));
    FUN_1040_1ae2(uVar7,iVar4,uVar5,uVar6,iVar3,uVar8);
  }
  return;
}


