
/* ==== TfrmKleur_FormKeyUp @ 1000:1358 ==== 
 * signature: undefined __stdcall16far TfrmKleur_FormKeyUp(void)
 * body: 1000:1358-1000:13f7
 */

void __stdcall16far TfrmKleur_FormKeyUp(undefined4 param_1,undefined2 param_2,int *param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  FUN_1068_27e3();
  if (DAT_1070_1423 != '\x03') {
    uVar2 = (undefined2)param_1;
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    if (DAT_1070_1423 == '\0') {
      FUN_1000_1408(uVar2,uVar3);
    }
    else if (DAT_1070_1423 == '\x01') {
      if (*param_3 == 0x20) {
        FUN_1000_1408(uVar2,uVar3);
      }
    }
    else if (DAT_1070_1423 == '\x02') {
      iVar1 = *param_3;
      if (iVar1 == 0x20) {
        FUN_1000_1408(uVar2,uVar3);
      }
      else if (iVar1 == 0x25) {
        FUN_1000_16fa(uVar2,uVar3);
      }
      else if (iVar1 == 0x27) {
        FUN_1000_173a(uVar2,uVar3);
      }
      else if (iVar1 == 0x26) {
        FUN_1000_16cd(uVar2,uVar3);
      }
      else if (iVar1 == 0x28) {
        FUN_1000_1619(uVar2,uVar3);
      }
    }
  }
  return;
}


