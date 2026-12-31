
/* ==== TfrmMenu_FormDestroy @ 1000:278f ==== 
 * signature: undefined __stdcall16far TfrmMenu_FormDestroy(void)
 * body: 1000:278f-1000:27f5
 */

void __stdcall16far TfrmMenu_FormDestroy(undefined4 param_1)

{
  undefined2 uVar1;
  
  FUN_1068_27e3();
  uVar1 = FUN_1058_5dfa((int)DAT_1070_1584,(int)((ulong)DAT_1070_1584 >> 0x10),1);
  DESTROYCURSOR(0x1058,uVar1);
  uVar1 = FUN_1058_5dfa((int)DAT_1070_1584,(int)((ulong)DAT_1070_1584 >> 0x10),2);
  DESTROYCURSOR(0x1058,uVar1);
  uVar1 = FUN_1058_5dfa((int)DAT_1070_1584,(int)((ulong)DAT_1070_1584 >> 0x10),3);
  DESTROYCURSOR(0x1058,uVar1);
  uVar1 = FUN_1058_5dfa((int)DAT_1070_1584,(int)((ulong)DAT_1070_1584 >> 0x10),4);
  DESTROYCURSOR(0x1058,uVar1);
  DELETEOBJECT(0x1340,*(undefined2 *)((int)param_1 + 0x1b0));
  return;
}


