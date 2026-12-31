
/* ==== FUN_1010_299e @ 1010:299e ==== 
 * signature: undefined __stdcall16far FUN_1010_299e(void)
 * body: 1010:299e-1010:2e7c
 */

void __stdcall16far FUN_1010_299e(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  undefined4 uVar12;
  undefined4 *puVar13;
  int local_1c;
  int local_18;
  int local_16;
  int local_10;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  puVar7 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + 0x34);
  puVar13 = puVar7;
  uVar11 = uVar10;
  (*(code *)*puVar1)();
  FUN_1068_3218(8,&local_a,unaff_SS,puVar13,uVar11);
  if (1 < *(int *)((int)puVar7 + 0xfa)) {
    local_16 = local_6 + (*(int *)((int)puVar7 + 0xfa) + -1) * -8 + -2;
    iVar9 = *(int *)((int)*(undefined4 *)((int)puVar7 + 0xe2) + 8) % *(int *)(puVar7 + 0x3e);
    local_1c = *(int *)((int)puVar7 + 0xfa) + -1;
    if (0 < local_1c) {
      while( true ) {
        iVar2 = local_6 + (local_1c + -1) * -8;
        iVar3 = iVar2 + -2;
        if (*(int *)((int)puVar7 + 0xee) / *(int *)(puVar7 + 0x3e) == local_1c) {
          local_18 = iVar9 * *(int *)(puVar7 + 0x3f) + 4 +
                     (*(int *)((int)puVar7 + 0xfa) - local_1c) * 8;
        }
        else {
          local_18 = local_16;
        }
        iVar4 = local_1c * *(int *)(puVar7 + 0x37) + local_8;
        iVar5 = iVar4 + 4;
        iVar6 = local_4 + (*(int *)((int)puVar7 + 0xfa) - local_1c) * -8;
        uVar11 = (undefined2)((ulong)puVar7[0x36] >> 0x10);
        iVar8 = (int)puVar7[0x36];
        FUN_1040_13ac((int)*(undefined4 *)(iVar8 + 0xb),
                      (int)((ulong)*(undefined4 *)(iVar8 + 0xb) >> 0x10),0,0);
        FUN_1040_1d96(iVar8,uVar11,iVar5,local_18);
        FUN_1040_1d59(iVar8,uVar11,iVar5,iVar3);
        FUN_1040_1d59(iVar8,uVar11,iVar6 + -6,iVar3);
        FUN_1040_1d59(iVar8,uVar11,iVar6 + -6,local_16);
        if ((iVar9 < 1) ||
           ((*(int *)((int)puVar7 + 0xee) / *(int *)(puVar7 + 0x3e) != local_1c &&
            (*(int *)((int)puVar7 + 0xee) / *(int *)(puVar7 + 0x3e) + 1 != local_1c)))) {
          FUN_1040_13ac((int)*(undefined4 *)(iVar8 + 0xb),
                        (int)((ulong)*(undefined4 *)(iVar8 + 0xb) >> 0x10),0xfff0,0xffff);
          FUN_1040_1d96(iVar8,uVar11,iVar5,iVar2 + -9);
          FUN_1040_1d59(iVar8,uVar11,iVar5,iVar2 + -4);
          FUN_1040_1d59(iVar8,uVar11,iVar4 + 5,iVar2 + -4);
          FUN_1040_1d59(iVar8,uVar11,iVar4 + 5,iVar2 + -10);
        }
        else {
          FUN_1040_13ac((int)*(undefined4 *)(iVar8 + 0xb),
                        (int)((ulong)*(undefined4 *)(iVar8 + 0xb) >> 0x10),0xffeb,0xffff);
          FUN_1040_1d96(iVar8,uVar11,iVar5,local_18 + -1);
          FUN_1040_1d59(iVar8,uVar11,iVar4 + 5,local_18);
          FUN_1040_1d59(iVar8,uVar11,iVar4 + 5,iVar2 + -3);
        }
        FUN_1040_13ac((int)*(undefined4 *)(iVar8 + 0xb),
                      (int)((ulong)*(undefined4 *)(iVar8 + 0xb) >> 0x10),0xffef,0xffff);
        FUN_1040_1d96(iVar8,uVar11,iVar5,iVar2 + -3);
        FUN_1040_1d59(iVar8,uVar11,iVar6 + -7,iVar2 + -3);
        FUN_1040_1d59(iVar8,uVar11,iVar6 + -7,local_16);
        if (local_1c == 1) break;
        local_1c = local_1c + -1;
        local_16 = iVar3;
      }
    }
  }
  local_a = local_a + 2;
  local_4 = local_4 + -2;
  local_6 = local_6 + (*(int *)((int)puVar7 + 0xfa) + -1) * -8 + -2;
  local_8 = *(int *)((int)puVar7 + 0xfa) * *(int *)(puVar7 + 0x37) + 4;
  local_10 = 0;
  if (-1 < *(int *)((int)puVar7 + 0xee)) {
    uVar12 = FUN_1060_0dd0((int)*(undefined4 *)((int)puVar7 + 0xe2),
                           (int)((ulong)*(undefined4 *)((int)puVar7 + 0xe2) >> 0x10),
                           *(undefined2 *)((int)puVar7 + 0xee));
    local_10 = *(int *)((int)uVar12 + 0x22);
    uVar12 = FUN_1060_0dd0((int)*(undefined4 *)((int)puVar7 + 0xe2),
                           (int)((ulong)*(undefined4 *)((int)puVar7 + 0xe2) >> 0x10),
                           *(undefined2 *)((int)puVar7 + 0xee));
    local_10 = *(int *)((int)uVar12 + 0x1e) + local_10;
  }
  uVar11 = (undefined2)((ulong)puVar7[0x36] >> 0x10);
  iVar9 = (int)puVar7[0x36];
  FUN_1040_13ac((int)*(undefined4 *)(iVar9 + 0xb),(int)((ulong)*(undefined4 *)(iVar9 + 0xb) >> 0x10)
                ,0,0);
  FUN_1040_1d96(iVar9,uVar11,local_8,local_a);
  FUN_1040_1d59(iVar9,uVar11,local_4 + -1,local_a);
  FUN_1040_1d59(iVar9,uVar11,local_4 + -1,local_6 + -1);
  FUN_1040_1d59(iVar9,uVar11,local_8,local_6 + -1);
  FUN_1040_1d59(iVar9,uVar11,local_8,local_10);
  INFLATERECT(0x1040,0xffff,0xffff,&local_a);
  FUN_1040_13ac((int)*(undefined4 *)(iVar9 + 0xb),(int)((ulong)*(undefined4 *)(iVar9 + 0xb) >> 0x10)
                ,0xffef,0xffff);
  FUN_1040_1d96(iVar9,uVar11,local_4 + -1,local_a);
  FUN_1040_1d59(iVar9,uVar11,local_4 + -1,local_6 + -1);
  FUN_1040_1d59(iVar9,uVar11,local_8,local_6 + -1);
  FUN_1040_13ac((int)*(undefined4 *)(iVar9 + 0xb),(int)((ulong)*(undefined4 *)(iVar9 + 0xb) >> 0x10)
                ,0xffeb,0xffff);
  FUN_1040_1d96(iVar9,uVar11,local_8,local_10);
  FUN_1040_1d59(iVar9,uVar11,local_8,local_6 + -1);
  FUN_1040_1d96(iVar9,uVar11,local_8,local_a);
  FUN_1040_1d59(iVar9,uVar11,local_4 + -1,local_a);
  INFLATERECT(0x1040,0xffff,0xffff,&local_a);
  FUN_1040_13ac((int)*(undefined4 *)(iVar9 + 0xb),(int)((ulong)*(undefined4 *)(iVar9 + 0xb) >> 0x10)
                ,0xffef,0xffff);
  FUN_1040_1d96(iVar9,uVar11,local_4 + -1,local_a);
  FUN_1040_1d59(iVar9,uVar11,local_4 + -1,local_6 + -1);
  FUN_1040_1d59(iVar9,uVar11,local_8,local_6 + -1);
  FUN_1040_13ac((int)*(undefined4 *)(iVar9 + 0xb),(int)((ulong)*(undefined4 *)(iVar9 + 0xb) >> 0x10)
                ,0xffeb,0xffff);
  FUN_1040_1d96(iVar9,uVar11,local_8,local_10);
  FUN_1040_1d59(iVar9,uVar11,local_8,local_6 + -1);
  FUN_1040_1d96(iVar9,uVar11,local_8,local_a);
  FUN_1040_1d59(iVar9,uVar11,local_4 + -1,local_a);
  return;
}


