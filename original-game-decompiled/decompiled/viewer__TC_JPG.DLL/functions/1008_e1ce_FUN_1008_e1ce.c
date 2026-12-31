
/* ==== FUN_1008_e1ce @ 1008:e1ce ==== 
 * signature: undefined __cdecl16far FUN_1008_e1ce(undefined4 * param_1)
 * body: 1008:e1ce-1008:e3a1
 */

void __cdecl16far FUN_1008_e1ce(undefined4 *param_1)

{
  undefined2 *puVar1;
  int in_DX;
  int iVar2;
  undefined2 unaff_SS;
  long lVar3;
  uint local_10;
  int local_e;
  char *local_c;
  undefined2 *local_8;
  int local_6;
  undefined2 local_4;
  
  *(undefined2 *)((int)(undefined4 *)param_1 + 6) = 0;
  *(undefined2 *)((undefined4 *)param_1 + 1) = 0;
  local_10 = FUN_1008_e436();
  local_e = in_DX;
  puVar1 = (undefined2 *)FUN_1008_e3e6((undefined4 *)param_1,param_1._2_2_,0x4e);
  local_6 = in_DX;
  if (in_DX == 0 && puVar1 == (undefined2 *)0x0) {
    FUN_1008_e43a();
    *(undefined2 *)((int)*param_1 + 0x14) = 0x33;
    *(undefined2 *)((int)*param_1 + 0x16) = 0;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  *puVar1 = 0xcf8a;
  puVar1[1] = 0x1008;
  puVar1[2] = 0xd146;
  puVar1[3] = 0x1008;
  puVar1[4] = 0xd228;
  puVar1[5] = 0x1008;
  puVar1[6] = 0xd326;
  puVar1[7] = 0x1008;
  puVar1[8] = 0xd434;
  puVar1[9] = 0x1008;
  puVar1[10] = 0xd4e4;
  puVar1[0xb] = 0x1008;
  puVar1[0xc] = 0xd594;
  puVar1[0xd] = 0x1008;
  puVar1[0xe] = 0xdbf6;
  puVar1[0xf] = 0x1008;
  puVar1[0x10] = 0xddbc;
  puVar1[0x11] = 0x1008;
  puVar1[0x12] = 0xdf84;
  puVar1[0x13] = 0x1008;
  puVar1[0x14] = 0xe17c;
  puVar1[0x15] = 0x1008;
  puVar1[0x16] = local_10;
  puVar1[0x17] = local_e;
  local_4 = 1;
  for (iVar2 = 1; -1 < iVar2; iVar2 = iVar2 + -1) {
    puVar1[iVar2 * 2 + 0x19] = 0;
    puVar1[iVar2 * 2 + 0x18] = 0;
    puVar1[iVar2 * 2 + 0x1d] = 0;
    puVar1[iVar2 * 2 + 0x1c] = 0;
  }
  puVar1[0x21] = 0;
  puVar1[0x20] = 0;
  puVar1[0x23] = 0;
  puVar1[0x22] = 0;
  puVar1[0x24] = 0x4e;
  puVar1[0x25] = 0;
  *(undefined2 **)((undefined4 *)param_1 + 1) = puVar1;
  *(int *)((int)(undefined4 *)param_1 + 6) = local_6;
  iVar2 = local_e;
  local_8 = puVar1;
  local_c = (char *)FUN_1000_0566((char *)0xe3a2,0x1008);
  if (iVar2 != 0 || local_c != (char *)0x0) {
    local_4._1_1_ = 'x';
    iVar2 = FUN_1010_1d44(local_c,iVar2,(int *)CONCAT22(unaff_SS,&local_10),
                          (char *)CONCAT22(unaff_SS,(char *)((int)&local_4 + 1)));
    if (0 < iVar2) {
      if ((local_4._1_1_ == 'm') || (local_4._1_1_ == 'M')) {
        FUN_1000_06a8((uint *)CONCAT22(unaff_SS,&local_10),1000,0);
      }
      lVar3 = FUN_1000_0764(local_10,local_e,1000,0);
      puVar1[0x16] = (int)lVar3;
      puVar1[0x17] = (int)((ulong)lVar3 >> 0x10);
    }
  }
  return;
}


