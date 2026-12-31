
/* ==== FUN_1000_03ec @ 1000:03ec ==== 
 * signature: undefined __stdcall16far FUN_1000_03ec(undefined4 * param_1, undefined2 param_2)
 * body: 1000:03ec-1000:0470
 */

void __stdcall16far FUN_1000_03ec(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  
  uVar2 = DAT_1058_6804;
  iVar1 = DAT_1058_6802;
  FUN_1028_a4a4(param_1,param_2,1);
  iVar3 = FUN_1000_148e((undefined2 *)CONCAT22(param_2,param_1 + 10),
                        (undefined2 *)CONCAT22(param_2,param_1 + 0xe));
  *(int *)(iVar1 + 0xd8) = iVar3;
  if (iVar3 == 0) {
    FUN_1030_ce32();
  }
  else {
    FUN_1000_15dc(iVar1,uVar2,(undefined2 *)CONCAT22(param_2,param_1 + 0xe),
                  (undefined2 *)CONCAT22(param_2,param_1 + 0xc),
                  (undefined2 *)CONCAT22(param_2,param_1 + 10));
    FUN_1028_b13e(param_1,param_2);
  }
  return;
}


