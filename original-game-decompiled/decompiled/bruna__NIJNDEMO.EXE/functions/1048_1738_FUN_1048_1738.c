
/* ==== FUN_1048_1738 @ 1048:1738 ==== 
 * signature: undefined __stdcall16far FUN_1048_1738(void)
 * body: 1048:1738-1048:17a1
 */

void __stdcall16far FUN_1048_1738(undefined4 param_1,char param_2)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  
  iVar2 = (int)param_1;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 != '\0') {
    if (*(int *)(iVar2 + 0x21) != 0) {
      FUN_1048_0f97(iVar2,uVar3);
    }
  }
  if (*(int *)(iVar2 + 0x45) == 0 && *(int *)(iVar2 + 0x47) == 0) {
    cVar1 = FUN_1068_3b7e(0x2ef,0x1048,*(undefined2 *)(iVar2 + 4),*(undefined2 *)(iVar2 + 6));
    if (cVar1 != '\0') {
      FUN_1048_1eab((int)*(undefined4 *)(iVar2 + 4),(int)((ulong)*(undefined4 *)(iVar2 + 4) >> 0x10)
                   );
    }
  }
  else {
    FUN_1048_1738((int)*(undefined4 *)(iVar2 + 0x45),
                  (int)((ulong)*(undefined4 *)(iVar2 + 0x45) >> 0x10),0,iVar2,uVar3);
  }
  return;
}


