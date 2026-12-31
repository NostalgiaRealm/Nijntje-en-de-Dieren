
/* ==== FUN_1060_3a22 @ 1060:3a22 ==== 
 * signature: undefined __cdecl16far FUN_1060_3a22(void)
 * body: 1060:3a22-1060:3bb0
 */

void __cdecl16far FUN_1060_3a22(undefined4 param_1,undefined4 *param_2,int param_3)

{
  byte *pbVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  undefined2 uStack_110;
  undefined1 local_108 [254];
  uint local_a;
  uint local_8;
  undefined4 local_6;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  uStack_110 = 0x3a30;
  FUN_1060_3cb2();
  uStack_110 = DAT_1070_0bbe;
  local_6 = (undefined4 *)0x0;
  if (param_2 == (undefined4 *)0x0 && param_3 == 0) {
    puVar10 = local_108;
    DAT_1070_0bbe = (undefined4 *)&uStack_110;
    FUN_1060_3cf0(iVar5,uVar7);
    iVar4 = FUN_1060_07db(puVar10);
    local_6 = (undefined4 *)(*(code *)*(undefined2 *)(iVar4 + 0x2c))(0x1060,iVar4);
    puVar10 = local_108;
    FUN_1060_3cf0(iVar5,uVar7);
    puVar3 = (undefined2 *)((int)*local_6 + 0x1c);
    (*(code *)*puVar3)(0x1060,(undefined4 *)local_6,(int)((ulong)local_6 >> 0x10),puVar10);
  }
  else {
    local_6 = (undefined4 *)CONCAT22(param_3,param_2);
    DAT_1070_0bbe = (undefined4 *)&uStack_110;
    FUN_1060_3cf0();
    FUN_1060_3cf0();
  }
  *(undefined2 *)(iVar5 + 0x12) = (undefined4 *)local_6;
  *(undefined2 *)(iVar5 + 0x14) = local_6._2_2_;
  uVar8 = FUN_1068_3879();
  *(undefined2 *)(iVar5 + 0x22) = (int)uVar8;
  *(undefined2 *)(iVar5 + 0x24) = (int)((ulong)uVar8 >> 0x10);
  DAT_1070_0bbe = (undefined4 *)&stack0xfee8;
  FUN_1060_0c2b((int)*(undefined4 *)(iVar5 + 0x22),
                (int)((ulong)*(undefined4 *)(iVar5 + 0x22) >> 0x10),*(undefined2 *)(iVar5 + 0x12),
                *(undefined2 *)(iVar5 + 0x14));
  uVar2 = *(undefined2 *)(iVar5 + 0x14);
  *(undefined2 *)(iVar5 + 0x16) = *(undefined2 *)(iVar5 + 0x12);
  *(undefined2 *)(iVar5 + 0x18) = uVar2;
  pbVar1 = (byte *)((int)*(undefined4 *)(iVar5 + 0x12) + 0x18);
  *pbVar1 = *pbVar1 | 1;
  pbVar1 = (byte *)((int)*(undefined4 *)(iVar5 + 0x12) + 0x18);
  *pbVar1 = *pbVar1 | 2;
  puVar9 = (undefined4 *)*(undefined4 *)(iVar5 + 0x12);
  puVar6 = (undefined4 *)puVar9;
  puVar3 = (undefined2 *)((int)*puVar9 + 0x18);
  (*(code *)*puVar3)(0x1060,puVar6,(int)((ulong)puVar9 >> 0x10),iVar5,uVar7);
  pbVar1 = (byte *)((int)*(undefined4 *)(iVar5 + 0x12) + 0x18);
  *pbVar1 = *pbVar1 & 0xfd;
  local_a = *(int *)((int)*(undefined4 *)(iVar5 + 0x22) + 8) - 1;
  if (local_a < 0x8000) {
    local_8 = 0;
    while( true ) {
      puVar9 = (undefined4 *)
               FUN_1060_0dd0((int)*(undefined4 *)(iVar5 + 0x22),
                             (int)((ulong)*(undefined4 *)(iVar5 + 0x22) >> 0x10),local_8);
      puVar3 = (undefined2 *)((int)*puVar9 + 0x10);
      (*(code *)*puVar3)(0x1060,puVar9);
      if (local_8 == local_a) break;
      local_8 = local_8 + 1;
    }
  }
  DAT_1070_0bbe = puVar6;
  FUN_1068_38a8((int)*(undefined4 *)(iVar5 + 0x22),
                (int)((ulong)*(undefined4 *)(iVar5 + 0x22) >> 0x10));
  *(undefined2 *)(iVar5 + 0x22) = 0;
  *(undefined2 *)(iVar5 + 0x24) = 0;
  return;
}


