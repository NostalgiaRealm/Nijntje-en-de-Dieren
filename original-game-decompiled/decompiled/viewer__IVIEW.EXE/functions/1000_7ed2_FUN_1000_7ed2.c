
/* ==== FUN_1000_7ed2 @ 1000:7ed2 ==== 
 * signature: undefined __stdcall16far FUN_1000_7ed2(undefined4 * param_1)
 * body: 1000:7ed2-1000:7fc3
 */

void __stdcall16far FUN_1000_7ed2(undefined4 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  GETCLIENTRECT(unaff_CS,(int)puVar4 + 0x24a,uVar7);
  *(int *)(puVar4 + 8) =
       (*(int *)(puVar4 + 0x18) * 2 - *(int *)(puVar4 + 0x93)) + *(int *)(puVar4 + 0x94);
  *(int *)((int)puVar4 + 0x22) = (*(int *)((int)puVar4 + 0x24e) - *(int *)((int)puVar4 + 0x24a)) / 2
  ;
  if ((DAT_1058_18e8 != 1) && ((DAT_1058_18e8 != -1 || (*(int *)(puVar4 + 0xce) != 1)))) {
    if (10 < *(int *)((int)puVar4 + 0x24e) - *(int *)((int)puVar4 + 0x24a)) {
      FUN_1000_9fee(param_1);
    }
  }
  if (DAT_1058_18e8 == -1) {
    if (10 < *(int *)((int)puVar4 + 0x24e) - *(int *)((int)puVar4 + 0x24a)) {
      *(undefined2 *)(puVar4 + 0xce) = 1;
    }
  }
  uVar3 = *(undefined4 *)(*(int *)(puVar4 + 0xca) + 0x11a);
  uVar8 = (undefined2)((ulong)uVar3 >> 0x10);
  iVar5 = (int)uVar3;
  iVar6 = *(int *)(*(int *)(puVar4 + 0xca) + 0x124) * 4;
  iVar1 = *(int *)(iVar5 + iVar6);
  uVar8 = *(undefined2 *)(iVar5 + iVar6 + 2);
  uVar2 = *(undefined2 *)((int)puVar4 + 0x26);
  *(undefined2 *)(iVar1 + 0xc) = *(undefined2 *)(puVar4 + 9);
  *(undefined2 *)(iVar1 + 0xe) = uVar2;
  *(undefined2 *)((int)puVar4 + 0x326) = 0;
  *(undefined2 *)(puVar4 + 0xc9) = 0;
  FUN_1028_8f02(puVar4,uVar7);
  return;
}


