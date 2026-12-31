
/* ==== TSpeedButton_dyn_fff8 @ 1030:1f2b ==== 
 * signature: undefined __stdcall16far TSpeedButton_dyn_fff8(void)
 * body: 1030:1f2b-1030:1ff8
 */

void __stdcall16far
TSpeedButton_dyn_fff8
          (undefined4 *param_1,int param_2,int param_3,undefined1 param_4,undefined1 param_5)

{
  undefined2 *puVar1;
  bool bVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  uVar3 = TControl_dyn_fff8(puVar4,uVar5,param_2,param_3,param_4,param_5);
  if (*(char *)((int)puVar4 + 0x95) != '\0') {
    *(undefined1 *)((int)puVar4 + 0x95) = 0;
    if ((((param_3 < 0) || (uVar3 = FUN_1050_18a9(puVar4,uVar5), (int)uVar3 <= param_3)) ||
        (param_2 < 0)) || (uVar3 = FUN_1050_18f4(puVar4,uVar5), (int)uVar3 < param_2)) {
      uVar3 = uVar3 & 0xff00;
      bVar2 = false;
    }
    else {
      uVar3 = CONCAT11((char)(uVar3 >> 8),1);
      bVar2 = true;
    }
    uVar6 = 0x1050;
    *(undefined1 *)(puVar4 + 0x27) = 0;
    if (*(int *)((int)puVar4 + 0x8e) == 0) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x48);
      (*(code *)*puVar1)(0x1050,puVar4,uVar5);
    }
    else if (bVar2) {
      uVar3 = uVar3 & 0xff00;
      if (*(char *)(puVar4 + 0x25) == '\0') {
        uVar3 = uVar3 + 1;
      }
      uVar6 = 0x1030;
      FUN_1030_2144(puVar4,uVar5,uVar3);
    }
    else {
      if (*(char *)(puVar4 + 0x25) != '\0') {
        *(undefined1 *)(puVar4 + 0x27) = 3;
      }
      puVar1 = (undefined2 *)((int)*param_1 + 0x48);
      (*(code *)*puVar1)(0x1050,puVar4,uVar5);
    }
    if (bVar2) {
      FUN_1068_3993(uVar6,puVar4,uVar5);
    }
  }
  return;
}


