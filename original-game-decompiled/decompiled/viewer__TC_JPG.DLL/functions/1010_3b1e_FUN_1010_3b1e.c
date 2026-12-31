
/* ==== FUN_1010_3b1e @ 1010:3b1e ==== 
 * signature: undefined2 __cdecl16far FUN_1010_3b1e(undefined4 * param_1, undefined2 param_2)
 * body: 1010:3b1e-1010:3b9b
 */

undefined2 __cdecl16far FUN_1010_3b1e(undefined4 *param_1,undefined2 param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 extraout_AH;
  uint uVar3;
  bool bVar4;
  int local_6;
  int local_4;
  
  bVar1 = FUN_1010_3ab8(param_1,param_2);
  uVar2 = FUN_1010_3ab8(param_1,param_2);
  uVar3 = 2 - CONCAT11(extraout_AH,uVar2);
  local_6 = (uint)bVar1 * 0x100 - uVar3;
  local_4 = (uint)(2 < CONCAT11(extraout_AH,uVar2)) - (uint)((uint)bVar1 * 0x100 < uVar3);
  while( true ) {
    bVar4 = local_6 == 0;
    local_6 = local_6 + -1;
    local_4 = local_4 - (uint)bVar4;
    if (local_4 < 0) break;
    FUN_1010_3ab8(param_1,param_2);
  }
  return 1;
}


