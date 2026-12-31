
/* ==== FUN_1030_0b83 @ 1030:0b83 ==== 
 * signature: undefined __stdcall16far FUN_1030_0b83(void)
 * body: 1030:0b83-1030:0bdf
 */

int __stdcall16far FUN_1030_0b83(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 local_4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  local_4 = FUN_1030_0a4e((int)*(undefined4 *)(iVar1 + 0x1a),
                          (int)((ulong)*(undefined4 *)(iVar1 + 0x1a) >> 0x10));
  if (local_4 == -1) {
    local_4 = FUN_1040_6be1(iVar1,uVar2,0,0,0,0);
    FUN_1030_08c6((int)*(undefined4 *)(iVar1 + 0x1a),
                  (int)((ulong)*(undefined4 *)(iVar1 + 0x1a) >> 0x10),local_4 + 1);
  }
  FUN_1030_099c((int)*(undefined4 *)(iVar1 + 0x1a),
                (int)((ulong)*(undefined4 *)(iVar1 + 0x1a) >> 0x10),1,local_4);
  return local_4;
}


