
/* ==== FUN_1058_170f @ 1058:170f ==== 
 * signature: undefined __stdcall16far FUN_1058_170f(void)
 * body: 1058:170f-1058:1767
 */

undefined4 __stdcall16far FUN_1058_170f(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 local_6;
  undefined2 local_4;
  
  while (uVar3 = (undefined2)((ulong)param_1 >> 0x10), iVar2 = (int)param_1,
        *(int *)(iVar2 + 0x1a) != 0 || *(int *)(iVar2 + 0x1c) != 0) {
    param_1 = CONCAT22(*(undefined2 *)(iVar2 + 0x1c),*(undefined2 *)(iVar2 + 0x1a));
  }
  local_6 = 0;
  local_4 = 0;
  cVar1 = FUN_1068_3b7e(0x4c6,0x1058,iVar2,uVar3);
  if (cVar1 != '\0') {
    local_6 = iVar2;
    local_4 = uVar3;
  }
  return CONCAT22(local_4,local_6);
}


