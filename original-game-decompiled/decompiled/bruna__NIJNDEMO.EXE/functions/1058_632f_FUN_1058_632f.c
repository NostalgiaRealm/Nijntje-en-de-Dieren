
/* ==== FUN_1058_632f @ 1058:632f ==== 
 * signature: undefined __stdcall16far FUN_1058_632f(void)
 * body: 1058:632f-1058:63c1
 */

undefined2 __stdcall16far FUN_1058_632f(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_6;
  
  local_6 = 1;
  iVar2 = GETWINDOW(unaff_CS,4);
  if (iVar2 == *(int *)((int)*(undefined4 *)&DAT_1070_1580 + 0x1a)) {
    uVar3 = GETWINDOWLONG(0x1340,0xffec);
    if (((uVar3 & 8) == 0) ||
       ((uVar4 = (undefined2)((ulong)*(undefined4 *)&DAT_1070_1580 >> 0x10),
        iVar2 = (int)*(undefined4 *)&DAT_1070_1580,
        *(int *)(iVar2 + 0x20) != 0 || *(int *)(iVar2 + 0x22) != 0 &&
        (uVar1 = *(undefined4 *)((int)*(undefined4 *)&DAT_1070_1580 + 0x20),
        iVar2 = FUN_1050_61ac((int)uVar1,(int)((ulong)uVar1 >> 0x10)), iVar2 == param_2)))) {
      *param_1 = param_2;
      local_6 = 0;
    }
    else {
      uVar1 = *(undefined4 *)((int)*(undefined4 *)&DAT_1070_1580 + 0x4f);
      FUN_1060_0c2b((int)uVar1,(int)((ulong)uVar1 >> 0x10),param_2,0);
    }
    return local_6;
  }
  return 1;
}


