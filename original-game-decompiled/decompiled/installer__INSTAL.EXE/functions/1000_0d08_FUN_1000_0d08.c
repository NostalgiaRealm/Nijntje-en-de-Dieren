
/* ==== FUN_1000_0d08 @ 1000:0d08 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_0d08(undefined2 param_1, undefined2 param_2, int param_3)
 * body: 1000:0d08-1000:0d95
 */

undefined2 __cdecl16near FUN_1000_0d08(undefined2 param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined2 local_e;
  undefined2 local_a [2];
  uint *local_6;
  
  local_6 = FUN_1000_0f94(0xfa0a,0,0);
  if (local_6 != (uint *)0x0) {
    iVar1 = FUN_1000_112c(param_3,param_3 >> 0xf,3000,0,DAT_1008_0f76,local_6);
    if (iVar1 != 0) {
      uVar2 = FUN_1000_10ec((undefined2 *)CONCAT22(unaff_SS,local_a),local_6);
      _LLSEEK(unaff_CS,2,0,0);
      local_e = (undefined2)uVar2;
      _LWRITE(0x10d0,local_a[0],local_e,(int)((ulong)uVar2 >> 0x10));
      FUN_1000_1270(local_6);
      return 1;
    }
    FUN_1000_1270(local_6);
  }
  return 0;
}


