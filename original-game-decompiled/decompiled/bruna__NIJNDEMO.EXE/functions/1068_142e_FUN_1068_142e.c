
/* ==== FUN_1068_142e @ 1068:142e ==== 
 * signature: undefined __cdecl16near FUN_1068_142e(void)
 * body: 1068:142e-1068:14bd
 */

undefined4 __cdecl16near FUN_1068_142e(void)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  int local_10;
  int local_e;
  undefined1 local_c;
  int local_8;
  int local_6;
  undefined2 uStack_4;
  
  iVar1 = 0;
  local_8 = 0;
  while ((local_8 < 8 && (iVar1 = *(int *)(local_8 * 4 + 0xb3c), iVar1 != DAT_1070_0bde))) {
    local_8 = local_8 + 1;
  }
  if (local_8 < 8) {
    uVar2 = FUN_1068_1335(0xa0,0x1068,CONCAT11((char)((uint)iVar1 >> 8),1),
                          *(undefined2 *)(local_8 * 4 + 0xb3e));
  }
  else {
    local_e = DAT_1070_0bde >> 0xf;
    local_10 = DAT_1070_0bde;
    local_c = 0;
    uVar2 = FUN_1068_137c(0xa0,0x1068,CONCAT11((char)((uint)DAT_1070_0bde >> 8),1),0,&local_10,
                          unaff_SS,0xff88);
  }
  uStack_4 = (undefined2)((ulong)uVar2 >> 0x10);
  local_6 = (int)uVar2;
  *(int *)(local_6 + 0xc) = DAT_1070_0bde;
  DAT_1070_0bde = 0;
  return uVar2;
}


