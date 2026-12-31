
/* ==== TControl_dyn_fff6 @ 1050:2032 ==== 
 * signature: undefined __stdcall16far TControl_dyn_fff6(void)
 * body: 1050:2032-1050:2101
 */

void __stdcall16far TControl_dyn_fff6(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined1 extraout_AH;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int local_6;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if ((*(int *)(iVar2 + 0x1a) != 0 || *(int *)(iVar2 + 0x1c) != 0) &&
     (uVar4 = *(undefined4 *)((int)*(undefined4 *)(iVar2 + 0x1a) + 0x92),
     iVar1 = FUN_1060_0e58((int)uVar4,(int)((ulong)uVar4 >> 0x10),iVar2,uVar3), -1 < iVar1)) {
    if (param_2 == '\0') {
      local_6 = 0;
    }
    else {
      uVar4 = *(undefined4 *)((int)*(undefined4 *)(iVar2 + 0x1a) + 0x92);
      local_6 = *(int *)((int)uVar4 + 8) + -1;
    }
    if (local_6 != iVar1) {
      uVar4 = *(undefined4 *)((int)*(undefined4 *)(iVar2 + 0x1a) + 0x92);
      FUN_1060_0c94((int)uVar4,(int)((ulong)uVar4 >> 0x10),iVar1);
      uVar4 = *(undefined4 *)((int)*(undefined4 *)(iVar2 + 0x1a) + 0x92);
      FUN_1060_0ea7((int)uVar4,(int)((ulong)uVar4 >> 0x10),iVar2,uVar3,local_6);
      FUN_1050_21b3(iVar2,uVar3,1,CONCAT11(extraout_AH,*(undefined1 *)(iVar2 + 0x29)));
      uVar4 = FUN_1058_1768(iVar2,uVar3);
      if ((*(byte *)((int)uVar4 + 0x28) & 4) != 0) {
        FUN_1068_3993(0x1058,uVar4,1);
      }
    }
  }
  return;
}


