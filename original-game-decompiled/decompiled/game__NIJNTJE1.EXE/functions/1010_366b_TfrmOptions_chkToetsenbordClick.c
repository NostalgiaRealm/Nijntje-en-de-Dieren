
/* ==== TfrmOptions_chkToetsenbordClick @ 1010:366b ==== 
 * signature: undefined __stdcall16far TfrmOptions_chkToetsenbordClick(undefined4 param_1)
 * body: 1010:366b-1010:371d
 */

void __stdcall16far TfrmOptions_chkToetsenbordClick(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  
  FUN_1070_288e();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  uVar1 = FUN_1048_2ff7(*(undefined4 *)(iVar2 + 0x1dc));
  if ((char)uVar1 == '\0') {
    FUN_1058_1cb8((undefined4 *)*(undefined4 *)(iVar2 + 0x1e0),0);
    FUN_1048_3036((undefined4 *)*(undefined4 *)(iVar2 + 0x1e0),'\x01');
  }
  else {
    FUN_1058_1cb8((undefined4 *)*(undefined4 *)(iVar2 + 0x1e0),1);
  }
  uVar1 = FUN_1048_2ff7(*(undefined4 *)(iVar2 + 0x1dc));
  FUN_1058_1cb8((undefined4 *)*(undefined4 *)(iVar2 + 0x1a0),(byte)uVar1);
  uVar1 = FUN_1048_2ff7(*(undefined4 *)(iVar2 + 0x1dc));
  FUN_1058_1cb8((undefined4 *)*(undefined4 *)(iVar2 + 0x1a4),(byte)uVar1);
  uVar1 = FUN_1048_2ff7(*(undefined4 *)(iVar2 + 0x1dc));
  FUN_1058_1cb8((undefined4 *)*(undefined4 *)(iVar2 + 0x1a8),(byte)uVar1);
  return;
}


