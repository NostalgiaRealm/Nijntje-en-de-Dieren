
/* ==== FUN_1020_0cd2 @ 1020:0cd2 ==== 
 * signature: undefined __stdcall16far FUN_1020_0cd2(void)
 * body: 1020:0cd2-1020:0d4e
 */

void __stdcall16far FUN_1020_0cd2(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  
  FUN_1068_27e3();
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  *(undefined2 *)(iVar1 + 0xa5) = *(undefined2 *)(iVar1 + 0xad);
  *(undefined2 *)(iVar1 + 0xa3) = *(undefined2 *)(iVar1 + 0xab);
  *(undefined2 *)(iVar1 + 0xa7) = *(undefined2 *)(iVar1 + 0xaf);
  *(undefined2 *)(iVar1 + 0xa9) = *(undefined2 *)(iVar1 + 0xb1);
  iVar2 = iVar1 + 0xab;
  uVar8 = uVar4;
  uVar5 = FUN_1040_5a9e((int)*(undefined4 *)(iVar1 + 0xc4),
                        (int)((ulong)*(undefined4 *)(iVar1 + 0xc4) >> 0x10));
  iVar3 = iVar1 + 0xab;
  uVar7 = uVar4;
  uVar6 = FUN_1040_5a9e((int)*(undefined4 *)(iVar1 + 0x9f),
                        (int)((ulong)*(undefined4 *)(iVar1 + 0x9f) >> 0x10));
  FUN_1040_1ae2(uVar6,iVar3,uVar7,uVar5,iVar2,uVar8);
  FUN_1020_07d1(iVar1,uVar4);
  return;
}


