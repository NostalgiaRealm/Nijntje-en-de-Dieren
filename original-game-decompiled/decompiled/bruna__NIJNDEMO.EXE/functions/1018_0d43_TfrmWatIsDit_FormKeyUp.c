
/* ==== TfrmWatIsDit_FormKeyUp @ 1018:0d43 ==== 
 * signature: undefined __stdcall16far TfrmWatIsDit_FormKeyUp(void)
 * body: 1018:0d43-1018:0dec
 */

void __stdcall16far TfrmWatIsDit_FormKeyUp(undefined4 param_1,undefined2 param_2,int *param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  FUN_1068_27e3();
  if (DAT_1070_1423 != '\x03') {
    uVar2 = (undefined2)param_1;
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    if (DAT_1070_1423 == '\0') {
      DAT_1070_13b6 = 1;
      FUN_1018_0ded(uVar2,uVar3);
    }
    else if (DAT_1070_1423 == '\x01') {
      if (*param_3 == 0x20) {
        DAT_1070_13b6 = 1;
        FUN_1018_0ded(uVar2,uVar3);
      }
    }
    else if (DAT_1070_1423 == '\x02') {
      iVar1 = *param_3;
      if (iVar1 == 0x20) {
        FUN_1018_0ded(uVar2,uVar3);
      }
      else if (iVar1 == 0x25) {
        FUN_1018_1066(uVar2,uVar3);
      }
      else if (iVar1 == 0x27) {
        FUN_1018_10d2(uVar2,uVar3);
      }
      else if (iVar1 == 0x26) {
        FUN_1018_100d(uVar2,uVar3);
      }
      else if (iVar1 == 0x28) {
        FUN_1018_0ecb(uVar2,uVar3);
      }
    }
  }
  return;
}


