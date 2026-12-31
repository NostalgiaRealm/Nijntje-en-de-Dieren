
/* ==== FUN_1000_323d @ 1000:323d ==== 
 * signature: undefined __stdcall16far FUN_1000_323d(void)
 * body: 1000:323d-1000:32bb
 */

void __stdcall16far FUN_1000_323d(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1068_27e3();
  iVar1 = (int)param_1;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (DAT_1070_1390 == 1) {
    FUN_1000_30cd(iVar1,uVar2);
  }
  else if (DAT_1070_1390 == 2) {
    FUN_1000_3185(iVar1,uVar2);
  }
  else if (DAT_1070_1390 == 3) {
    FUN_1000_3129(iVar1,uVar2);
  }
  else if (DAT_1070_1390 == 4) {
    FUN_1000_31e1(iVar1,uVar2);
  }
  DAT_1070_1390 = DAT_1070_1390 + 1;
  FUN_1000_32db(iVar1,uVar2);
  if (4 < DAT_1070_1390) {
    DAT_1070_1390 = 1;
  }
  FUN_1030_3995((int)*(undefined4 *)(iVar1 + 0x1a4),
                (int)((ulong)*(undefined4 *)(iVar1 + 0x1a4) >> 0x10),1);
  return;
}


