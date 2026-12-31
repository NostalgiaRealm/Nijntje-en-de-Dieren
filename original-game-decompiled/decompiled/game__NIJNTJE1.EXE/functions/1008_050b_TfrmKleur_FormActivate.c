
/* ==== TfrmKleur_FormActivate @ 1008:050b ==== 
 * signature: undefined2 __stdcall16far TfrmKleur_FormActivate(undefined4 * param_1)
 * body: 1008:050b-1008:058e
 */

undefined2 __stdcall16far TfrmKleur_FormActivate(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  FUN_1070_288e();
  if (DAT_1078_14ce == '\0') {
    uVar3 = FUN_1058_1ed5(param_1,DAT_1078_01ba,DAT_1078_01bc);
    uVar1 = (undefined2)uVar3;
  }
  else {
    puVar2 = (undefined4 *)FUN_1060_332c(param_1);
    FUN_1050_20b8(puVar2);
    uVar1 = SELECTPALETTE(0x1050,0,*(undefined2 *)((undefined4 *)param_1 + 0x70));
    FUN_1058_1ed5(param_1,3,0x100);
    puVar2 = (undefined4 *)FUN_1060_332c(param_1);
    FUN_1050_20b8(puVar2);
    uVar1 = SELECTPALETTE(0x1050,0,uVar1);
  }
  return uVar1;
}


