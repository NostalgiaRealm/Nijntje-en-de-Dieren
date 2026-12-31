
/* ==== FUN_1058_6359 @ 1058:6359 ==== 
 * signature: int __stdcall16far FUN_1058_6359(undefined4 param_1)
 * body: 1058:6359-1058:6390
 */

int __stdcall16far FUN_1058_6359(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 local_4;
  
  iVar2 = (int)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x1a) == 0 && *(int *)(iVar1 + 0x1c) == 0) {
    local_4 = -1;
  }
  else {
    local_4 = FUN_1068_0e58(*(undefined4 *)((int)*(undefined4 *)(iVar1 + 0x1a) + 0x9a),iVar1,iVar2);
  }
  return local_4;
}


