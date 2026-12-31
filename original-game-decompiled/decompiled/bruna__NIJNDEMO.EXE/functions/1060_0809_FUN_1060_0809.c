
/* ==== FUN_1060_0809 @ 1060:0809 ==== 
 * signature: undefined __stdcall16near FUN_1060_0809(void)
 * body: 1060:0809-1060:089d
 */

undefined4 FUN_1060_0809(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 local_10e [256];
  uint local_e;
  int *local_c;
  uint local_8;
  undefined4 local_6;
  
  uVar5 = FUN_1068_3a06((int)param_2,(int)((ulong)param_2 >> 0x10));
  local_c = (int *)FUN_1060_06da(uVar5);
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if ((local_c == (int *)0x0) || (local_e = *local_c - 1, 0x7fff < local_e)) {
LAB_1060_0884:
    local_6 = FUN_1060_07db((int)param_1,uVar3);
  }
  else {
    local_8 = 0;
    while( true ) {
      uVar4 = (undefined2)((ulong)local_c >> 0x10);
      iVar2 = ((int *)local_c)[local_8 * 2 + 1];
      iVar1 = ((int *)local_c)[local_8 * 2 + 2];
      local_6 = CONCAT22(iVar1,iVar2);
      puVar6 = local_10e;
      uVar4 = unaff_SS;
      FUN_1068_3a16(iVar2,iVar1);
      iVar2 = FUN_1068_05d2((int)param_1,uVar3,puVar6,uVar4);
      if (iVar2 == 0) break;
      if (local_8 == local_e) goto LAB_1060_0884;
      local_8 = local_8 + 1;
    }
  }
  return local_6;
}


