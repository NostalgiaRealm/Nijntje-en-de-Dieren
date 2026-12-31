
/* ==== FUN_1000_4ec4 @ 1000:4ec4 ==== 
 * signature: undefined __stdcall16far FUN_1000_4ec4(undefined4 param_1, uint param_2, uint param_3, uint param_4, uint param_5)
 * body: 1000:4ec4-1000:4f9d
 */

void __stdcall16far
FUN_1000_4ec4(undefined4 param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint *puVar2;
  undefined2 in_DX;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  puVar2 = FUN_1040_2879(0x10);
  puVar2[5] = 0;
  puVar2[4] = 0;
  puVar2[7] = 0;
  puVar2[6] = 0;
  *puVar2 = param_2;
  puVar2[1] = param_3;
  puVar2[2] = param_4;
  puVar2[3] = param_5;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if (*(int *)(iVar3 + 0x72) == 0 && *(int *)(iVar3 + 0x70) == 0) {
    *(undefined2 *)(iVar3 + 0x70) = puVar2;
    *(undefined2 *)(iVar3 + 0x72) = in_DX;
  }
  else {
    uVar7 = *(undefined2 *)(iVar3 + 0x70);
    uVar6 = *(undefined2 *)(iVar3 + 0x72);
    while( true ) {
      *(undefined2 *)(iVar3 + 0x74) = uVar7;
      *(undefined2 *)(iVar3 + 0x76) = uVar6;
      uVar6 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0x74) >> 0x10);
      iVar4 = (int)*(undefined4 *)(iVar3 + 0x74);
      if (*(int *)(iVar4 + 0xe) == 0 && *(int *)(iVar4 + 0xc) == 0) break;
      uVar7 = *(undefined2 *)(iVar4 + 0xc);
      uVar6 = *(undefined2 *)(iVar4 + 0xe);
    }
    uVar7 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0x74) >> 0x10);
    iVar4 = (int)*(undefined4 *)(iVar3 + 0x74);
    *(undefined2 *)(iVar4 + 0xc) = puVar2;
    *(undefined2 *)(iVar4 + 0xe) = in_DX;
    uVar1 = *(uint *)(iVar3 + 0x76);
    puVar2[4] = *(uint *)(iVar3 + 0x74);
    puVar2[5] = uVar1;
    uVar7 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0x74) >> 0x10);
    iVar4 = (int)*(undefined4 *)(iVar3 + 0x74);
    puVar2 = (uint *)*(undefined2 *)(iVar4 + 0xc);
    in_DX = *(undefined2 *)(iVar4 + 0xe);
  }
  *(undefined2 *)(iVar3 + 0x74) = puVar2;
  *(undefined2 *)(iVar3 + 0x76) = in_DX;
  return;
}


