
/* ==== TfrmKleur_DefaultHandler @ 1058:3ea0 ==== 
 * signature: undefined __stdcall16far TfrmKleur_DefaultHandler(void)
 * body: 1058:3ea0-1058:3f36
 */

void __stdcall16far TfrmKleur_DefaultHandler(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  piVar1 = (int *)param_2;
  if (*(int *)(iVar2 + 0x10e) == 0) {
    TSlider_DefaultHandler(iVar2,uVar3,piVar1,uVar4);
  }
  else if (*param_2 == 5) {
    FUN_1050_61ac(iVar2,uVar3);
    uVar5 = DEFWINDOWPROC(0x1050,piVar1[2],piVar1[3],piVar1[1],*param_2);
    piVar1[4] = (int)uVar5;
    piVar1[5] = (int)((ulong)uVar5 >> 0x10);
  }
  else {
    FUN_1050_61ac(iVar2,uVar3);
    uVar5 = DEFFRAMEPROC(0x1050,piVar1[2],piVar1[3],piVar1[1],*param_2,
                         *(undefined2 *)(iVar2 + 0x10e));
    piVar1[4] = (int)uVar5;
    piVar1[5] = (int)((ulong)uVar5 >> 0x10);
  }
  return;
}


