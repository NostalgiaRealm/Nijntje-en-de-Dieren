
/* ==== FUN_1060_2cdb @ 1060:2cdb ==== 
 * signature: int __stdcall16far FUN_1060_2cdb(undefined4 * param_1, char param_2)
 * body: 1060:2cdb-1060:2dab
 */

int __stdcall16far FUN_1060_2cdb(undefined4 *param_1,char param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  byte local_5;
  int local_4;
  
  local_4 = 0;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  local_5 = *(byte *)((int)puVar2 + 0xed);
  if ((*(byte *)(puVar2 + 6) & 0x10) != 0) {
    local_5 = 2;
  }
  if (local_5 != 0) {
    local_4 = GETSYSTEMMETRICS();
    local_4 = local_4 * 2;
    if (local_5 == 3) {
      local_4 = local_4 + 2;
    }
    if (param_2 != '\0') {
      iVar1 = GETSYSTEMMETRICS(0x13a0,4);
      local_4 = local_4 + iVar1 + -1;
      if (*(int *)(puVar2 + 0x40) != 0 || *(int *)((int)puVar2 + 0x102) != 0) {
        iVar1 = GETSYSTEMMETRICS(0x13a0,0xf);
        local_4 = local_4 + iVar1 + 1;
      }
    }
  }
  FUN_1058_626c(param_1);
  uVar4 = GETWINDOWLONG(0x1058,0xfff0);
  if ((*(uint *)(param_2 * 4 + 0xa86) & (uint)uVar4) != 0 ||
      (*(uint *)(param_2 * 4 + 0xa88) & (uint)((ulong)uVar4 >> 0x10)) != 0) {
    iVar1 = GETSYSTEMMETRICS(0x13a0,param_2 + 2);
    local_4 = local_4 + iVar1;
    if ((local_5 != 0) && (local_5 < 3)) {
      local_4 = local_4 + -1;
    }
  }
  return local_4;
}


