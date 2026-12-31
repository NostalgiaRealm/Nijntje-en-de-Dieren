
/* ==== FUN_1008_292c @ 1008:292c ==== 
 * signature: undefined __cdecl16far FUN_1008_292c(int param_1, undefined2 param_2, undefined4 param_3, int * param_4, undefined2 param_5)
 * body: 1008:292c-1008:2b35
 */

void __cdecl16far
FUN_1008_292c(int param_1,undefined2 param_2,undefined4 param_3,int *param_4,undefined2 param_5)

{
  undefined2 *puVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  int aiStack_316 [258];
  char local_112 [258];
  int local_10;
  undefined2 local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  if (param_4[1] == 0 && *param_4 == 0) {
    puVar1 = (undefined2 *)(undefined2 *)*(undefined4 *)(param_1 + 4);
    uVar7 = (*(code *)*puVar1)();
    *param_4 = (int)uVar7;
    param_4[1] = (int)((ulong)uVar7 >> 0x10);
  }
  local_e = (undefined2)((ulong)*(undefined4 *)param_4 >> 0x10);
  local_10 = (int)*(undefined4 *)param_4;
  *(int *)(local_10 + 0xae) = (int)param_3;
  *(undefined2 *)(local_10 + 0xb0) = param_3._2_2_;
  iVar4 = 0;
  local_8 = 1;
  for (iVar6 = 1; iVar6 < 0x11; iVar6 = iVar6 + 1) {
    local_8 = iVar6;
    for (iVar5 = 1; iVar5 <= (int)(uint)*(byte *)(iVar6 + (int)param_3); iVar5 = iVar5 + 1) {
      local_112[iVar4] = (char)iVar6;
      iVar4 = iVar4 + 1;
    }
  }
  iVar6 = 0;
  local_112[iVar4] = '\0';
  iVar4 = (int)local_112[0];
  iVar5 = 0;
  while (local_112[iVar5] != '\0') {
    local_4 = iVar4;
    while (local_112[iVar5] == iVar4) {
      aiStack_316[iVar5 + 1] = iVar6;
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 1;
    }
    local_c = iVar5;
    iVar6 = iVar6 * 2;
    iVar4 = local_4 + 1;
    local_4 = iVar4;
  }
  iVar6 = 0;
  for (iVar4 = 1; iVar4 < 0x11; iVar4 = iVar4 + 1) {
    if (*(char *)((int)param_3 + iVar4) == '\0') {
      iVar5 = iVar4 * 4 + local_10;
      *(undefined2 *)(iVar5 + 0x44) = 0xffff;
      *(undefined2 *)(iVar5 + 0x46) = 0xffff;
    }
    else {
      *(int *)(local_10 + iVar4 * 2 + 0x8c) = iVar6;
      piVar3 = (int *)(local_10 + iVar4 * 4);
      *piVar3 = aiStack_316[iVar6 + 1];
      piVar3[1] = 0;
      iVar6 = iVar6 + (uint)*(byte *)((int)param_3 + iVar4);
      piVar3[0x22] = aiStack_316[iVar6];
      piVar3[0x23] = 0;
    }
  }
  *(undefined2 *)(local_10 + 0x88) = 0xffff;
  *(undefined2 *)(local_10 + 0x8a) = 0xf;
  FUN_1000_0660((undefined2 *)CONCAT22(local_e,(undefined2 *)(local_10 + 0xb2)),0,0x200);
  local_c = 0;
  local_8 = 1;
  for (local_8 = 1; local_8 < 9; local_8 = local_8 + 1) {
    for (local_a = 1; local_a <= (int)(uint)*(byte *)(local_8 + (int)param_3); local_a = local_a + 1
        ) {
      bVar2 = 8 - (char)local_8;
      local_4 = aiStack_316[local_c + 1] << (bVar2 & 0x1f);
      local_6 = 1 << (bVar2 & 0x1f);
      for (; 0 < local_6; local_6 = local_6 + -1) {
        *(int *)(local_10 + local_4 * 2 + 0xb2) = local_8;
        *(undefined1 *)(local_10 + local_4 + 0x2b2) = *(undefined1 *)((int)param_3 + 0x11 + local_c)
        ;
        local_4 = local_4 + 1;
      }
      local_c = local_c + 1;
    }
  }
  return;
}


