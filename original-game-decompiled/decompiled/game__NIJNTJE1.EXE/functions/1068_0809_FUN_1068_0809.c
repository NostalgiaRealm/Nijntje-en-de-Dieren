
/* ==== FUN_1068_0809 @ 1068:0809 ==== 
 * signature: ulong __stdcall16near FUN_1068_0809(byte * param_1, undefined2 * param_2)
 * body: 1068:0809-1068:089d
 */

ulong FUN_1068_0809(byte *param_1,undefined2 *param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  byte *pbVar5;
  byte local_10e [256];
  uint local_e;
  int *local_c;
  uint local_8;
  undefined4 local_6;
  
  uVar4 = FUN_1070_3ab1(param_2);
  local_c = (int *)FUN_1068_06da(uVar4);
  if (((int *)local_c == (int *)0x0 && (int)((ulong)local_c >> 0x10) == 0) ||
     (local_e = *local_c - 1, 0x7fff < local_e)) {
LAB_1068_0884:
    local_6 = FUN_1068_07db(param_1);
  }
  else {
    local_8 = 0;
    while( true ) {
      uVar3 = (undefined2)((ulong)local_c >> 0x10);
      iVar2 = ((int *)local_c)[local_8 * 2 + 1];
      iVar1 = ((int *)local_c)[local_8 * 2 + 2];
      local_6 = CONCAT22(iVar1,iVar2);
      pbVar5 = (byte *)CONCAT22(unaff_SS,local_10e);
      FUN_1070_3ac1(CONCAT22(iVar1,iVar2),pbVar5);
      iVar2 = FUN_1070_0627(param_1,pbVar5);
      if (iVar2 == 0) break;
      if (local_8 == local_e) goto LAB_1068_0884;
      local_8 = local_8 + 1;
    }
  }
  return local_6;
}


