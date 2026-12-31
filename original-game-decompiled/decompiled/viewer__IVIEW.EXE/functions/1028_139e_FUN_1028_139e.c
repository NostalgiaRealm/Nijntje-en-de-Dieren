
/* ==== FUN_1028_139e @ 1028:139e ==== 
 * signature: undefined4 __stdcall16far FUN_1028_139e(undefined4 param_1, undefined4 param_2)
 * body: 1028:139e-1028:149f
 */

undefined4 __stdcall16far FUN_1028_139e(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint *puVar2;
  undefined2 in_DX;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int local_4;
  
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_2;
  iVar4 = (int)param_1;
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  if ((char *)*(int *)(iVar3 + 8) != (char *)s_align_1058_270b + 4) {
    *(undefined2 *)(iVar4 + 8) = *(undefined2 *)(iVar3 + 8);
    in_DX = *(undefined2 *)(iVar3 + 6);
    *(undefined2 *)(iVar4 + 4) = *(undefined2 *)(iVar3 + 4);
    *(undefined2 *)(iVar4 + 6) = in_DX;
  }
  if ((char *)*(int *)(iVar3 + 0x26) != (char *)s_align_1058_270b + 4) {
    *(undefined2 *)(iVar4 + 0x26) = *(undefined2 *)(iVar3 + 0x26);
    in_DX = *(undefined2 *)(iVar3 + 0x24);
    *(undefined2 *)(iVar4 + 0x22) = *(undefined2 *)(iVar3 + 0x22);
    *(undefined2 *)(iVar4 + 0x24) = in_DX;
  }
  local_4 = 0;
  while( true ) {
    iVar5 = local_4 * 4;
    if ((*(int *)(iVar3 + iVar5 + 0xc) == 0 && *(int *)(iVar3 + iVar5 + 10) == 0) || (4 < local_4))
    break;
    uVar1 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(iVar3 + iVar5 + 0xc),
                                           (char *)*(undefined2 *)(iVar3 + iVar5 + 10)));
    puVar2 = FUN_1040_95e8((uint *)*(undefined2 *)(iVar4 + iVar5 + 10),*(int *)(iVar4 + iVar5 + 0xc)
                           ,uVar1 + 1);
    *(undefined2 *)(iVar4 + iVar5 + 10) = puVar2;
    *(undefined2 *)(iVar4 + iVar5 + 0xc) = in_DX;
    FUN_1040_2c52((char *)CONCAT22(*(undefined2 *)(iVar4 + iVar5 + 0xc),
                                   (char *)*(undefined2 *)(iVar4 + iVar5 + 10)),
                  (char *)CONCAT22(*(undefined2 *)(iVar3 + iVar5 + 0xc),
                                   (char *)*(undefined2 *)(iVar3 + iVar5 + 10)));
    local_4 = local_4 + 1;
  }
  if ((char *)*(int *)(iVar3 + 0x1e) != (char *)s_align_1058_270b + 4) {
    *(undefined2 *)(iVar4 + 0x1e) = *(undefined2 *)(iVar3 + 0x1e);
  }
  if ((char *)*(int *)(iVar3 + 0x20) != (char *)s_align_1058_270b + 4) {
    *(undefined2 *)(iVar4 + 0x20) = *(undefined2 *)(iVar3 + 0x20);
  }
  return param_1;
}


