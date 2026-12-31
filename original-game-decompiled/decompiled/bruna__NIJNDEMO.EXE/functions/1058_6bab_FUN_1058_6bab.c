
/* ==== FUN_1058_6bab @ 1058:6bab ==== 
 * signature: undefined __stdcall16far FUN_1058_6bab(void)
 * body: 1058:6bab-1058:6bec
 */

void __stdcall16far FUN_1058_6bab(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined1 local_102 [256];
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = (undefined2)((ulong)param_2 >> 0x10);
  if (DAT_1070_0bdc == 0) {
    FUN_1068_0575((int)param_2,uVar1,(int)param_1 + 0x4b,uVar3);
  }
  else {
    uVar3 = *(undefined2 *)((int)param_1 + 0x1a);
    uVar2 = FUN_1068_09cc((int)param_2,uVar1,local_102,unaff_SS);
    SETWINDOWTEXT(0x1068,uVar2,uVar3);
  }
  return;
}


