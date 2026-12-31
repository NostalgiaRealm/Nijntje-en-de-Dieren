
/* ==== TComponent_Destroy @ 1060:49e0 ==== 
 * signature: undefined __stdcall16far TComponent_Destroy(void)
 * body: 1060:49e0-1060:4a33
 */

void __stdcall16far TComponent_Destroy(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1060_4c5a(iVar1,uVar2);
  FUN_1060_4c13(iVar1,uVar2);
  if (*(int *)(iVar1 + 4) != 0 || *(int *)(iVar1 + 6) != 0) {
    FUN_1060_4bb0((int)*(undefined4 *)(iVar1 + 4),(int)((ulong)*(undefined4 *)(iVar1 + 4) >> 0x10),
                  iVar1,uVar2);
  }
  FUN_1068_0548(*(undefined2 *)(iVar1 + 8),*(undefined2 *)(iVar1 + 10));
  if (param_2 != '\0') {
    FUN_1068_3938();
  }
  return;
}


