
/* ==== FUN_1028_0b14 @ 1028:0b14 ==== 
 * signature: int __cdecl16far FUN_1028_0b14(undefined4 param_1, int param_2)
 * body: 1028:0b14-1028:0bb7
 */

int __cdecl16far FUN_1028_0b14(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  int local_4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(char *)(iVar1 + param_2) < '0') || ('9' < *(char *)(iVar1 + param_2))) {
    if ((*(char *)(iVar1 + param_2) < 'a') || ('f' < *(char *)(iVar1 + param_2))) {
      if ((*(char *)(iVar1 + param_2) < 'A') || ('F' < *(char *)(iVar1 + param_2))) {
        local_4 = 0;
        goto LAB_1028_0b69;
      }
      local_4 = *(char *)(iVar1 + param_2) + -0x37;
    }
    else {
      local_4 = *(char *)(iVar1 + param_2) + -0x57;
    }
  }
  else {
    local_4 = *(char *)(iVar1 + param_2) + -0x30;
  }
  local_4 = local_4 << 4;
LAB_1028_0b69:
  if ((*(char *)(iVar1 + param_2 + 1) < '0') || ('9' < *(char *)(iVar1 + param_2 + 1))) {
    if ((*(char *)(iVar1 + param_2 + 1) < 'a') || ('f' < *(char *)(iVar1 + param_2 + 1))) {
      if (*(char *)(iVar1 + param_2 + 1) < 'A') {
        return local_4;
      }
      if ('F' < *(char *)(iVar1 + param_2 + 1)) {
        return local_4;
      }
      iVar1 = *(char *)(iVar1 + param_2 + 1) + -0x37;
    }
    else {
      iVar1 = *(char *)(iVar1 + param_2 + 1) + -0x57;
    }
  }
  else {
    iVar1 = *(char *)(iVar1 + param_2 + 1) + -0x30;
  }
  return local_4 + iVar1;
}


