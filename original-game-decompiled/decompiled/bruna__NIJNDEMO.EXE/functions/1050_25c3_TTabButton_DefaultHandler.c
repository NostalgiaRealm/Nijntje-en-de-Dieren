
/* ==== TTabButton_DefaultHandler @ 1050:25c3 ==== 
 * signature: undefined __stdcall16far TTabButton_DefaultHandler(void)
 * body: 1050:25c3-1050:26b1
 */

void __stdcall16far TTabButton_DefaultHandler(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  piVar1 = (int *)param_2;
  iVar2 = *param_2;
  iVar3 = (int)param_1;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  if (iVar2 == 0xd) {
    if (*(int *)(iVar3 + 0x30) == 0 && *(int *)(iVar3 + 0x32) == 0) {
      local_6 = 0x896;
      local_4 = 0x1070;
    }
    else {
      local_6 = *(undefined2 *)(iVar3 + 0x30);
      local_4 = *(undefined2 *)(iVar3 + 0x32);
    }
    uVar6 = FUN_1068_09a4(piVar1[1] + -1,local_6,local_4,piVar1[2],piVar1[3]);
    iVar2 = FUN_1068_090c(uVar6);
    piVar1[4] = iVar2;
    piVar1[5] = 0;
  }
  else if (iVar2 == 0xe) {
    if (*(int *)(iVar3 + 0x30) == 0 && *(int *)(iVar3 + 0x32) == 0) {
      piVar1[4] = 0;
      piVar1[5] = 0;
    }
    else {
      iVar2 = FUN_1068_090c(*(undefined2 *)(iVar3 + 0x30),*(undefined2 *)(iVar3 + 0x32));
      piVar1[4] = iVar2;
      piVar1[5] = 0;
    }
  }
  else if (iVar2 == 0xc) {
    uVar6 = FUN_1068_0b56(piVar1[2],piVar1[3]);
    FUN_1068_0ba3(*(undefined2 *)(iVar3 + 0x30),*(undefined2 *)(iVar3 + 0x32));
    *(undefined2 *)(iVar3 + 0x30) = (int)uVar6;
    *(undefined2 *)(iVar3 + 0x32) = (int)((ulong)uVar6 >> 0x10);
  }
  return;
}


