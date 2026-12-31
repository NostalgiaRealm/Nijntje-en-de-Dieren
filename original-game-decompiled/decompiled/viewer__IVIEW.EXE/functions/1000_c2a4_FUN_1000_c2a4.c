
/* ==== FUN_1000_c2a4 @ 1000:c2a4 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_c2a4(undefined4 param_1, char * param_2)
 * body: 1000:c2a4-1000:c35c
 */

undefined4 __stdcall16far FUN_1000_c2a4(undefined4 param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  bool bVar9;
  uint local_a;
  int local_8;
  
  if ((param_2 != (char *)0x0) && (*param_2 == '#')) {
    uVar7 = (undefined2)((ulong)param_1 >> 0x10);
    iVar1 = *(int *)((int)param_1 + 0x1c);
    uVar7 = *(undefined2 *)((int)param_1 + 0x1e);
    local_8 = 0;
    local_a = 0;
    while( true ) {
      uVar2 = *(undefined4 *)(iVar1 + 0x6c);
      uVar5 = (undefined2)((ulong)uVar2 >> 0x10);
      iVar3 = (int)uVar2;
      if ((*(int *)(iVar3 + 6) < local_8) ||
         ((*(int *)(iVar3 + 6) <= local_8 && (*(uint *)(iVar3 + 4) <= local_a)))) break;
      uVar8 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0xc) >> 0x10);
      iVar6 = (int)*(undefined4 *)(iVar3 + 0xc);
      iVar3 = *(int *)(iVar6 + local_a * 4);
      uVar5 = *(undefined2 *)(iVar6 + local_a * 4 + 2);
      if (*(int *)(iVar3 + 0x62) != 0 || *(int *)(iVar3 + 0x60) != 0) {
        uVar4 = FUN_1040_2cb8(param_2);
        iVar6 = FUN_1028_04a0(*(int *)(iVar3 + 0x60),*(int *)(iVar3 + 0x62),
                              (char *)CONCAT22(param_2._2_2_,(char *)param_2 + 1),uVar4 - 1);
        if (iVar6 != 0) goto LAB_1000_c358;
      }
      bVar9 = 0xfffe < local_a;
      local_a = local_a + 1;
      local_8 = local_8 + (uint)bVar9;
    }
  }
  iVar3 = 0;
  uVar5 = 0;
LAB_1000_c358:
  return CONCAT22(uVar5,iVar3);
}


