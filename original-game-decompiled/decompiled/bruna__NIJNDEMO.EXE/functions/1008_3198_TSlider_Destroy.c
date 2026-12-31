
/* ==== TSlider_Destroy @ 1008:3198 ==== 
 * signature: undefined __stdcall16far TSlider_Destroy(void)
 * body: 1008:3198-1008:31e7
 */

void __stdcall16far TSlider_Destroy(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  uVar3 = 0x1068;
  FUN_1068_27e3();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0xea) != 0) {
    uVar3 = 0x1340;
    DELETEOBJECT(0x1068,*(undefined2 *)(iVar1 + 0xea));
  }
  if (*(int *)(iVar1 + 0xe8) != 0) {
    DELETEDC(uVar3,*(undefined2 *)(iVar1 + 0xe8));
  }
  TCustomPanel_Destroy(iVar1,uVar2,0);
  if (param_2 != '\0') {
    FUN_1068_3938();
  }
  return;
}


