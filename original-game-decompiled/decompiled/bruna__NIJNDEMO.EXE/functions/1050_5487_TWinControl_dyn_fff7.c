
/* ==== TWinControl_dyn_fff7 @ 1050:5487 ==== 
 * signature: undefined __stdcall16far TWinControl_dyn_fff7(void)
 * body: 1050:5487-1050:54ff
 */

undefined2 __stdcall16far TWinControl_dyn_fff7(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  byte bVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  int local_6;
  char local_3;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  uVar4 = (undefined2)param_1;
  local_3 = TControl_dyn_fff7(uVar4,uVar5,param_2);
  iVar1 = FUN_1050_39b0(uVar4,uVar5);
  iVar1 = iVar1 + -1;
  local_6 = iVar1;
  if (-1 < iVar1) {
    while ((param_2 == '\0' || (local_3 == '\0'))) {
      uVar2 = CONCAT11((char)((uint)iVar1 >> 8),param_2);
      uVar6 = FUN_1050_3942(uVar4,uVar5,local_6);
      uVar2 = FUN_1068_3993(0x1050,uVar6,uVar2);
      bVar3 = (byte)((uint)uVar2 >> 8);
      if (((char)uVar2 == '\0') && (local_3 == '\0')) {
        iVar1 = (uint)bVar3 << 8;
      }
      else {
        iVar1 = CONCAT11(bVar3,1);
      }
      local_3 = (char)iVar1;
      if (local_6 == 0) break;
      local_6 = local_6 + -1;
    }
  }
  return CONCAT11((char)((uint)iVar1 >> 8),local_3);
}


