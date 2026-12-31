
/* ==== FUN_1008_386e @ 1008:386e ==== 
 * signature: undefined __stdcall16far FUN_1008_386e(undefined4 param_1)
 * body: 1008:386e-1008:38ec
 */

void __stdcall16far FUN_1008_386e(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1070_288e();
  iVar1 = (int)param_1;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (DAT_1078_1494 == 1) {
    FUN_1008_3642(iVar1,uVar2);
  }
  else if (DAT_1078_1494 == 2) {
    FUN_1008_3758(iVar1,uVar2);
  }
  else if (DAT_1078_1494 == 3) {
    FUN_1008_36cd(iVar1,uVar2);
  }
  else if (DAT_1078_1494 == 4) {
    FUN_1008_37e3(iVar1,uVar2);
  }
  DAT_1078_1494 = DAT_1078_1494 + 1;
  FUN_1008_390c(param_1);
  if (4 < DAT_1078_1494) {
    DAT_1078_1494 = 1;
  }
  FUN_1040_157c(*(undefined4 *)(iVar1 + 0x1a4),'\x01');
  return;
}


