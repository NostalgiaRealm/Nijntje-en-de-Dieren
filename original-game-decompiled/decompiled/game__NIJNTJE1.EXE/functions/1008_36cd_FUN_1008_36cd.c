
/* ==== FUN_1008_36cd @ 1008:36cd ==== 
 * signature: undefined __stdcall16far FUN_1008_36cd(undefined2 param_1, undefined2 param_2)
 * body: 1008:36cd-1008:3757
 */

void __stdcall16far FUN_1008_36cd(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  
  FUN_1070_288e();
  FUN_1060_5e4e(DAT_1078_1796,-0xb);
  puVar2 = (undefined4 *)TForm_virtual_2c((undefined4 *)&UNK_1000_1446,'\x01',param_1,param_2);
  if (DAT_1078_1625 != '\0') {
    uVar1 = FUN_1058_626c(puVar2);
    SETSYSMODALWINDOW(0x1058,uVar1);
  }
  FUN_1060_5e4e(DAT_1078_1796,0);
  FUN_1060_5743(puVar2);
  FUN_1070_3953(puVar2);
  if (DAT_1078_1625 != '\0') {
    uVar1 = FUN_1058_626c(DAT_1078_1490);
    SETSYSMODALWINDOW(0x1058,uVar1);
  }
  return;
}


