
/* ==== FUN_1000_a67c @ 1000:a67c ==== 
 * signature: int __stdcall16far FUN_1000_a67c(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000:a67c-1000:a767
 */

int __stdcall16far FUN_1000_a67c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  bool bVar7;
  undefined2 uVar8;
  int local_28;
  uint local_26;
  int local_24;
  int local_22 [16];
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  *(undefined2 *)(iVar2 + 0x268) = 0;
  *(undefined2 *)(iVar2 + 0x26a) = 0;
  *(undefined2 *)(iVar2 + 0x26e) = 0;
  *(undefined2 *)(iVar2 + 0x26c) = 0;
  *(undefined2 *)(iVar2 + 0x270) = 0;
  *(undefined2 *)(iVar2 + 0x276) = 2;
  *(undefined2 *)(iVar2 + 0x274) = 0;
  *(int *)(iVar2 + 0x272) = DAT_1058_542e - *(int *)(iVar2 + 0x60);
  local_28 = 0;
  uVar8 = *(undefined2 *)((int)param_3 + 6);
  GETTEXTMETRICS(unaff_CS,local_22,unaff_SS);
  *(int *)(iVar2 + 0x270) = local_22[0] + DAT_1058_542e;
  local_24 = 0;
  local_26 = 0;
  while( true ) {
    uVar5 = (undefined2)((ulong)param_2 >> 0x10);
    iVar2 = (int)param_2;
    if ((*(int *)(iVar2 + 6) < local_24) ||
       ((*(int *)(iVar2 + 6) <= local_24 && (*(uint *)(iVar2 + 4) <= local_26)))) break;
    iVar4 = local_26 * 4;
    uVar6 = (undefined2)((ulong)*(undefined4 *)(iVar2 + 0xc) >> 0x10);
    iVar3 = (int)*(undefined4 *)(iVar2 + 0xc);
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar3 + iVar4) + 0x20);
    iVar3 = (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,
                               *(undefined2 *)(iVar3 + iVar4),*(undefined2 *)(iVar3 + iVar4 + 2),
                               param_3,param_1,uVar8);
    if (local_28 <= iVar3) {
      uVar6 = (undefined2)((ulong)*(undefined4 *)(iVar2 + 0xc) >> 0x10);
      iVar2 = (int)*(undefined4 *)(iVar2 + 0xc);
      iVar3 = local_26 * 4;
      puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + iVar3) + 0x20);
      local_28 = (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,
                                    *(undefined2 *)(iVar2 + iVar3),
                                    *(undefined2 *)(iVar2 + iVar3 + 2),param_3,param_1);
    }
    bVar7 = 0xfffe < local_26;
    local_26 = local_26 + 1;
    local_24 = local_24 + (uint)bVar7;
  }
  return local_28;
}


