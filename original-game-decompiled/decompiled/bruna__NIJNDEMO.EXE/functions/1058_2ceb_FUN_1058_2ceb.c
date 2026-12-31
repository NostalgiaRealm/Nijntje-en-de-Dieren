
/* ==== FUN_1058_2ceb @ 1058:2ceb ==== 
 * signature: undefined __stdcall16far FUN_1058_2ceb(void)
 * body: 1058:2ceb-1058:2dbb
 */

int __stdcall16far FUN_1058_2ceb(undefined4 param_1,char param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined1 local_5;
  undefined2 local_4;
  
  local_4 = 0;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  local_5 = *(byte *)(iVar2 + 0xed);
  if ((*(byte *)(iVar2 + 0x18) & 0x10) != 0) {
    local_5 = 2;
  }
  if (local_5 != 0) {
    local_4 = GETSYSTEMMETRICS();
    local_4 = local_4 * 2;
    if (local_5 == 3) {
      local_4 = local_4 + 2;
    }
    if (param_2 != '\0') {
      iVar1 = GETSYSTEMMETRICS(0x1340,4);
      local_4 = local_4 + iVar1 + -1;
      if (*(int *)(iVar2 + 0x100) != 0 || *(int *)(iVar2 + 0x102) != 0) {
        iVar1 = GETSYSTEMMETRICS(0x1340,0xf);
        local_4 = local_4 + iVar1 + 1;
      }
    }
  }
  uVar3 = FUN_1050_61ac(iVar2,uVar3);
  uVar4 = GETWINDOWLONG(0x1050,0xfff0);
  if ((*(uint *)(param_2 * 4 + 0x9d8) & (uint)uVar4) != 0 ||
      (*(uint *)(param_2 * 4 + 0x9da) & (uint)((ulong)uVar4 >> 0x10)) != 0) {
    iVar2 = GETSYSTEMMETRICS(0x1340,param_2 + 2,uVar3);
    local_4 = local_4 + iVar2;
    if ((local_5 != 0) && (local_5 < 3)) {
      local_4 = local_4 + -1;
    }
  }
  return local_4;
}


