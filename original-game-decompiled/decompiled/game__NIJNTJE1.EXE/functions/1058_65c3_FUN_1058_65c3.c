
/* ==== FUN_1058_65c3 @ 1058:65c3 ==== 
 * signature: undefined __stdcall16far FUN_1058_65c3(undefined4 param_1, undefined4 * param_2)
 * body: 1058:65c3-1058:6635
 */

void __stdcall16far FUN_1058_65c3(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined2 local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if ((*(int *)(iVar2 + 0x9a) != 0 || *(int *)(iVar2 + 0x9c) != 0) &&
     (uVar1 = *(int *)((int)*(undefined4 *)(iVar2 + 0x9a) + 8) - 1, uVar1 < 0x8000)) {
    local_4 = 0;
    while( true ) {
      uVar4 = FUN_1068_0dd0((undefined4 *)*(undefined4 *)(iVar2 + 0x9a),local_4);
      FUN_1068_0c2b(param_2,(int)uVar4,(int)((ulong)uVar4 >> 0x10));
      FUN_1058_65c3(uVar4,param_2);
      if (local_4 == uVar1) break;
      local_4 = local_4 + 1;
    }
  }
  return;
}


