
/* ==== FUN_1020_0d4f @ 1020:0d4f ==== 
 * signature: undefined __stdcall16far FUN_1020_0d4f(void)
 * body: 1020:0d4f-1020:0e33
 */

void __stdcall16far FUN_1020_0d4f(undefined4 param_1)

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
  FUN_1020_0e34(iVar2,uVar5);
  cVar1 = *(char *)(iVar2 + 200);
  if (cVar1 == '\x04') {
    iVar3 = iVar2 + 0xa3;
    uVar8 = uVar5;
    uVar6 = FUN_1040_5a9e((int)*(undefined4 *)(iVar2 + 0xc4),
                          (int)((ulong)*(undefined4 *)(iVar2 + 0xc4) >> 0x10));
    iVar4 = iVar2 + 0xa3;
    uVar7 = FUN_1040_5a9e((int)*(undefined4 *)(iVar2 + 0x9f),
                          (int)((ulong)*(undefined4 *)(iVar2 + 0x9f) >> 0x10));
    FUN_1040_1ae2(uVar7,iVar4,uVar5,uVar6,iVar3,uVar8);
  }
  else if (cVar1 == '\x05') {
    iVar3 = iVar2 + 0xa3;
    uVar8 = uVar5;
    uVar6 = FUN_1040_5a9e((int)*(undefined4 *)(iVar2 + 0xc4),
                          (int)((ulong)*(undefined4 *)(iVar2 + 0xc4) >> 0x10));
    iVar4 = iVar2 + 0xab;
    uVar7 = FUN_1040_5a9e((int)*(undefined4 *)(iVar2 + 0x9f),
                          (int)((ulong)*(undefined4 *)(iVar2 + 0x9f) >> 0x10));
    FUN_1040_1ae2(uVar7,iVar4,uVar5,uVar6,iVar3,uVar8);
  }
  else if (cVar1 == '\x06') {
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


