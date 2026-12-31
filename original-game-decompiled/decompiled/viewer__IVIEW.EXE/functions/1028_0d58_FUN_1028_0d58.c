
/* ==== FUN_1028_0d58 @ 1028:0d58 ==== 
 * signature: int __cdecl16far FUN_1028_0d58(byte * param_1, int * param_2)
 * body: 1028:0d58-1028:0e72
 */

int __cdecl16far FUN_1028_0d58(byte *param_1,int *param_2)

{
  ulong uVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int in_DX;
  undefined2 unaff_SS;
  undefined2 *local_22;
  int iStack_20;
  byte local_1e [16];
  undefined1 local_e;
  byte *local_c;
  uint local_4;
  
  local_e = 0;
  local_4 = 2;
  _local_c = (byte *)CONCAT22(unaff_SS,local_1e);
  do {
    pbVar3 = _local_c;
    pbVar2 = param_1;
    iVar4 = in_DX;
    if (0xf < (int)local_4) {
LAB_1028_0db7:
      local_4 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_1e));
      while( true ) {
        if ((int)local_4 < 2) {
          return 0;
        }
        iVar5 = thunk_FUN_1040_2d9e((byte *)CONCAT22(unaff_SS,local_1e));
        if ((0 < iVar5) && (iVar5 < 0x100)) {
          *param_2 = local_4 + 1;
          return iVar5;
        }
        local_22 = FUN_1028_0bea(local_1e,unaff_SS);
        if (iVar4 != 0 || local_22 != (undefined2 *)0x0) break;
        local_1e[local_4] = 0;
        local_4 = local_4 - 1;
        iVar4 = 0;
      }
      *param_2 = local_4 + 1;
      iStack_20 = iVar4;
LAB_1028_0dad:
      return local_22[4];
    }
    param_1 = (byte *)CONCAT22(param_1._2_2_,(byte *)param_1 + 1);
    iVar4 = (int)(char)*pbVar2;
    if ((iVar4 == 0x3b) || ((*(byte *)(iVar4 + 0x6975) & 8) != 0)) {
      *_local_c = 0;
      if ((*(byte *)(iVar4 + 0x6975) & 8) != 0) {
        local_4 = local_4 + -1;
      }
      *param_2 = local_4 + -1;
      iVar4 = thunk_FUN_1040_2d9e((byte *)CONCAT22(unaff_SS,local_1e));
      if ((0 < iVar4) && (iVar4 < 0x100)) {
        return iVar4;
      }
      local_22 = FUN_1028_0bea(local_1e,unaff_SS);
      iVar4 = 0;
      iStack_20 = in_DX;
      if (in_DX != 0 || local_22 != (undefined2 *)0x0) goto LAB_1028_0dad;
      goto LAB_1028_0db7;
    }
    uVar1 = (ulong)_local_c >> 0x10;
    _local_c = (byte *)CONCAT22((int)uVar1,local_c + 1);
    *pbVar3 = *pbVar2;
    local_4 = local_4 + 1;
  } while( true );
}


