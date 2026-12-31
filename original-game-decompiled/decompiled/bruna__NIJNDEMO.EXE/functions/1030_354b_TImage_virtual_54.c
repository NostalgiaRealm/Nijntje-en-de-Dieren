
/* ==== TImage_virtual_54 @ 1030:354b ==== 
 * signature: undefined __stdcall16far TImage_virtual_54(void)
 * body: 1030:354b-1030:36ae
 */

void __stdcall16far TImage_virtual_54(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined1 *puVar12;
  undefined1 local_12 [4];
  undefined4 local_e;
  undefined1 local_a [8];
  
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  puVar6 = (undefined4 *)param_1;
  if ((*(byte *)(puVar6 + 6) & 0x10) != 0) {
    local_e = *(undefined4 *)((int)puVar6 + 0x8a);
    uVar2 = *(undefined4 *)((int)local_e + 0xb);
    FUN_1040_1482((int)uVar2,(int)((ulong)uVar2 >> 0x10),1);
    uVar2 = *(undefined4 *)((int)local_e + 0xf);
    FUN_1040_174e((int)uVar2,(int)((ulong)uVar2 >> 0x10),1);
    unaff_CS = 0x1040;
    FUN_1040_1e00((int)local_e,(int)((ulong)local_e >> 0x10),*(undefined2 *)(puVar6 + 9),
                  *(undefined2 *)((int)puVar6 + 0x22),0,0);
  }
  if (*(char *)((int)puVar6 + 0x93) == '\0') {
    if (*(char *)(puVar6 + 0x25) == '\0') {
      puVar12 = local_12;
      uVar11 = 0;
      uVar10 = 0;
      uVar9 = unaff_SS;
      uVar4 = FUN_1040_4854((int)*(undefined4 *)((int)puVar6 + 0x8e),
                            (int)((ulong)*(undefined4 *)((int)puVar6 + 0x8e) >> 0x10));
      uVar5 = FUN_1040_4881((int)*(undefined4 *)((int)puVar6 + 0x8e),
                            (int)((ulong)*(undefined4 *)((int)puVar6 + 0x8e) >> 0x10));
      FUN_1060_0688(uVar5,uVar4,uVar10,uVar11);
      FUN_1068_3218(8,local_a,unaff_SS,puVar12,uVar9);
    }
    else {
      puVar12 = local_12;
      uVar9 = unaff_SS;
      iVar7 = FUN_1040_4854((int)*(undefined4 *)((int)puVar6 + 0x8e),
                            (int)((ulong)*(undefined4 *)((int)puVar6 + 0x8e) >> 0x10));
      iVar7 = (*(int *)((int)puVar6 + 0x22) - iVar7) / 2;
      iVar3 = FUN_1040_4881((int)*(undefined4 *)((int)puVar6 + 0x8e),
                            (int)((ulong)*(undefined4 *)((int)puVar6 + 0x8e) >> 0x10));
      iVar3 = (*(int *)(puVar6 + 9) - iVar3) / 2;
      uVar4 = FUN_1040_4854((int)*(undefined4 *)((int)puVar6 + 0x8e),
                            (int)((ulong)*(undefined4 *)((int)puVar6 + 0x8e) >> 0x10));
      uVar5 = FUN_1040_4881((int)*(undefined4 *)((int)puVar6 + 0x8e),
                            (int)((ulong)*(undefined4 *)((int)puVar6 + 0x8e) >> 0x10));
      FUN_1060_06ae(uVar5,uVar4,iVar3,iVar7);
      FUN_1068_3218(8,local_a,unaff_SS,puVar12,uVar9);
    }
  }
  else {
    puVar12 = local_12;
    puVar1 = (undefined2 *)((int)*param_1 + 0x34);
    uVar9 = unaff_SS;
    (*(code *)*puVar1)(unaff_CS,puVar6,uVar8,puVar12);
    FUN_1068_3218(8,local_a,unaff_SS,puVar12,uVar9);
  }
  local_e = *(undefined4 *)((int)puVar6 + 0x8a);
  uVar9 = (undefined2)((ulong)*(undefined4 *)((int)puVar6 + 0x8e) >> 0x10);
  iVar7 = (int)*(undefined4 *)((int)puVar6 + 0x8e);
  FUN_1040_1e54((int)local_e,(int)((ulong)local_e >> 0x10),*(undefined2 *)(iVar7 + 4),
                *(undefined2 *)(iVar7 + 6),local_a,unaff_SS);
  return;
}


