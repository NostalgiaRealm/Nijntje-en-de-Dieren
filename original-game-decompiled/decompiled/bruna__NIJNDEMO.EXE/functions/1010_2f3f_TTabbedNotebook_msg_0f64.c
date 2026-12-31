
/* ==== TTabbedNotebook_msg_0f64 @ 1010:2f3f ==== 
 * signature: undefined __stdcall16far TTabbedNotebook_msg_0f64(void)
 * body: 1010:2f3f-1010:3004
 */

void __stdcall16far TTabbedNotebook_msg_0f64(undefined4 *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  uint local_4;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  puVar2 = (undefined2 *)((int)*(undefined4 *)puVar4[0x3d] + 8);
  (*(code *)*puVar2)();
  uVar3 = FUN_1040_11ec((int)puVar4[0x3d],(int)((ulong)puVar4[0x3d] >> 0x10));
  FUN_1040_1205((int)puVar4[0x3d],(int)((ulong)puVar4[0x3d] >> 0x10),uVar3 | 1);
  iVar1 = *(int *)(puVar4 + 0x37);
  uVar6 = 0x1010;
  FUN_1010_3007(puVar4,uVar5);
  if (iVar1 != *(int *)(puVar4 + 0x37)) {
    uVar6 = 0x1050;
    FUN_1050_36ac(puVar4,uVar5);
  }
  if ((*(int *)((int)puVar4 + 0xe2) != 0 || *(int *)(puVar4 + 0x39) != 0) &&
     (uVar3 = *(int *)((int)*(undefined4 *)((int)puVar4 + 0xe2) + 8) - 1, uVar3 < 0x8000)) {
    local_4 = 0;
    while( true ) {
      uVar7 = FUN_1060_0dd0((int)*(undefined4 *)((int)puVar4 + 0xe2),
                            (int)((ulong)*(undefined4 *)((int)puVar4 + 0xe2) >> 0x10),local_4);
      uVar6 = 0x1050;
      FUN_1050_2279(uVar7);
      if (local_4 == uVar3) break;
      local_4 = local_4 + 1;
    }
  }
  puVar2 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar2)(uVar6,puVar4,uVar5);
  return;
}


