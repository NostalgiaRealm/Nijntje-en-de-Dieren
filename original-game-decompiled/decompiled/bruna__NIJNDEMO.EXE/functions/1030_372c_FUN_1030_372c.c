
/* ==== FUN_1030_372c @ 1030:372c ==== 
 * signature: undefined __stdcall16far FUN_1030_372c(void)
 * body: 1030:372c-1030:3809
 */

void __stdcall16far FUN_1030_372c(undefined4 *param_1)

{
  undefined2 *puVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar6 = (undefined4 *)param_1;
  if (*(char *)((int)puVar6 + 0x92) != '\0') {
    iVar3 = FUN_1040_4854((int)*(undefined4 *)((int)puVar6 + 0x8e),
                          (int)((ulong)*(undefined4 *)((int)puVar6 + 0x8e) >> 0x10));
    if (0 < iVar3) {
      iVar3 = FUN_1040_4881((int)*(undefined4 *)((int)puVar6 + 0x8e),
                            (int)((ulong)*(undefined4 *)((int)puVar6 + 0x8e) >> 0x10));
      if (0 < iVar3) {
        uVar8 = *(undefined2 *)((int)puVar6 + 0x1e);
        uVar9 = *(undefined2 *)(puVar6 + 8);
        uVar4 = FUN_1040_4854((int)*(undefined4 *)((int)puVar6 + 0x8e),
                              (int)((ulong)*(undefined4 *)((int)puVar6 + 0x8e) >> 0x10));
        uVar5 = FUN_1040_4881((int)*(undefined4 *)((int)puVar6 + 0x8e),
                              (int)((ulong)*(undefined4 *)((int)puVar6 + 0x8e) >> 0x10));
        puVar1 = (undefined2 *)((int)*param_1 + 0x4c);
        (*(code *)*puVar1)(0x1040,puVar6,uVar7,uVar5,uVar4,uVar9,uVar8);
      }
    }
  }
  uVar8 = (undefined2)((ulong)*(undefined4 *)((int)puVar6 + 0x8e) >> 0x10);
  iVar3 = (int)*(undefined4 *)((int)puVar6 + 0x8e);
  uVar9 = 0x1068;
  cVar2 = FUN_1068_3b7e(0x83f,0x1040,*(undefined2 *)(iVar3 + 4),*(undefined2 *)(iVar3 + 6));
  if (cVar2 != '\0') {
    uVar9 = 0x1040;
    iVar3 = FUN_1040_4854((int)*(undefined4 *)((int)puVar6 + 0x8e),
                          (int)((ulong)*(undefined4 *)((int)puVar6 + 0x8e) >> 0x10));
    if (iVar3 == *(int *)((int)puVar6 + 0x22)) {
      uVar9 = 0x1040;
      iVar3 = FUN_1040_4881((int)*(undefined4 *)((int)puVar6 + 0x8e),
                            (int)((ulong)*(undefined4 *)((int)puVar6 + 0x8e) >> 0x10));
      if (iVar3 == *(int *)(puVar6 + 9)) {
        *(uint *)((int)puVar6 + 0x26) = *(uint *)((int)puVar6 + 0x26) | 0x40;
        goto LAB_1030_37fa;
      }
    }
  }
  *(uint *)((int)puVar6 + 0x26) = *(uint *)((int)puVar6 + 0x26) & 0xffbf;
LAB_1030_37fa:
  puVar1 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar1)(uVar9,puVar6,uVar7);
  return;
}


