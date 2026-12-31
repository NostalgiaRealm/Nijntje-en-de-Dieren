
/* ==== FUN_1000_4a4c @ 1000:4a4c ==== 
 * signature: undefined4 __stdcall16far FUN_1000_4a4c(undefined2 param_1, undefined2 param_2)
 * body: 1000:4a4c-1000:4a88
 */

undefined4 __stdcall16far FUN_1000_4a4c(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  long lVar2;
  undefined2 local_a;
  undefined2 local_8;
  
  local_8 = 0;
  local_a = 0;
  lVar2 = FUN_1000_4a12(param_1,param_2);
  uVar1 = (undefined2)((ulong)lVar2 >> 0x10);
  if (lVar2 != 0) {
    local_a = *(undefined2 *)((int)lVar2 + 0x328);
    local_8 = *(undefined2 *)((int)lVar2 + 0x32a);
  }
  return CONCAT22(local_8,local_a);
}


