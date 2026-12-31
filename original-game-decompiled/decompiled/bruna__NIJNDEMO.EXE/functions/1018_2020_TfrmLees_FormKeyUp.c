
/* ==== TfrmLees_FormKeyUp @ 1018:2020 ==== 
 * signature: undefined __stdcall16far TfrmLees_FormKeyUp(void)
 * body: 1018:2020-1018:210f
 */

void __stdcall16far TfrmLees_FormKeyUp(undefined4 param_1,undefined2 param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  
  FUN_1068_27e3();
  if (DAT_1070_1423 != '\x03') {
    iVar3 = (int)param_1;
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    if (DAT_1070_1423 == '\0') {
      if ((*(int *)(iVar3 + 0x1ae) < DAT_1070_141c) &&
         (cVar2 = FUN_1028_31af((int)*(undefined4 *)(iVar3 + 0x180),
                                (int)((ulong)*(undefined4 *)(iVar3 + 0x180) >> 0x10)),
         cVar2 != '\x02')) {
        FUN_1018_2233(iVar3,uVar4);
      }
      else {
        FUN_1018_214b(iVar3,uVar4);
      }
    }
    else if (DAT_1070_1423 == '\x01') {
      if (*param_3 == 0x20) {
        if (*(int *)(iVar3 + 0x1ae) < DAT_1070_141c) {
          cVar2 = FUN_1028_31af((int)*(undefined4 *)(iVar3 + 0x180),
                                (int)((ulong)*(undefined4 *)(iVar3 + 0x180) >> 0x10));
          if (cVar2 != '\x02') {
            FUN_1018_2233(iVar3,uVar4);
          }
        }
        else {
          FUN_1018_214b(iVar3,uVar4);
        }
      }
    }
    else if ((DAT_1070_1423 == '\x02') && (iVar1 = *param_3, iVar1 != 0x20)) {
      if (iVar1 == 0x27) {
        FUN_1018_2233(iVar3,uVar4);
      }
      else if (iVar1 == 0x25) {
        FUN_1018_21e9(iVar3,uVar4);
      }
      else if (iVar1 == 0x26) {
        FUN_1018_211e(iVar3,uVar4);
      }
      else if (iVar1 == 0x28) {
        FUN_1018_214b(iVar3,uVar4);
      }
    }
  }
  return;
}


