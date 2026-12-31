
/* ==== TfrmMenu_FormActivate @ 1008:2cc0 ==== 
 * signature: undefined __stdcall16far TfrmMenu_FormActivate(undefined4 * param_1)
 * body: 1008:2cc0-1008:2d66
 */

void __stdcall16far TfrmMenu_FormActivate(undefined4 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  
  FUN_1070_288e();
  iVar1 = FUN_1040_1fee(2,9);
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1040_2ec8(((undefined4 *)param_1)[0x68],iVar1);
  if (DAT_1078_14ce == '\0') {
    FUN_1058_1ed5(param_1,DAT_1078_01ae,DAT_1078_01b0);
  }
  else {
    puVar3 = (undefined4 *)FUN_1060_332c(param_1);
    FUN_1050_20b8(puVar3);
    uVar2 = SELECTPALETTE(0x1050,0,(char)*(undefined2 *)((undefined4 *)param_1 + 0x6c));
    FUN_1058_1ed5(param_1,0,0x100);
    puVar3 = (undefined4 *)FUN_1060_332c(param_1);
    FUN_1050_20b8(puVar3);
    SELECTPALETTE(0x1050,0,uVar2);
  }
  FUN_1008_390c(param_1);
  return;
}


