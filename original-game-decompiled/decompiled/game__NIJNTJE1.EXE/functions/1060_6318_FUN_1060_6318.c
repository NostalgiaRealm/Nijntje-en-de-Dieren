
/* ==== FUN_1060_6318 @ 1060:6318 ==== 
 * signature: undefined2 __stdcall16far FUN_1060_6318(int * param_1, int param_2)
 * body: 1060:6318-1060:63aa
 */

undefined2 __stdcall16far FUN_1060_6318(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined2 local_6;
  
  local_6 = 1;
  iVar1 = GETWINDOW();
  if (iVar1 == *(int *)((int)*(undefined4 *)&DAT_1078_1792 + 0x1a)) {
    uVar2 = GETWINDOWLONG(0x13a0,0xffec);
    if (((uVar2 & 8) == 0) ||
       ((uVar3 = (undefined2)((ulong)*(undefined4 *)&DAT_1078_1792 >> 0x10),
        iVar1 = (int)*(undefined4 *)&DAT_1078_1792,
        *(int *)(iVar1 + 0x20) != 0 || *(int *)(iVar1 + 0x22) != 0 &&
        (iVar1 = FUN_1058_626c((undefined4 *)
                               *(undefined4 *)((int)*(undefined4 *)&DAT_1078_1792 + 0x20)),
        iVar1 == param_2)))) {
      *param_1 = param_2;
      local_6 = 0;
    }
    else {
      FUN_1068_0c2b((undefined4 *)*(undefined4 *)((int)*(undefined4 *)&DAT_1078_1792 + 0x4f),param_2
                    ,0);
    }
    return local_6;
  }
  return 1;
}


