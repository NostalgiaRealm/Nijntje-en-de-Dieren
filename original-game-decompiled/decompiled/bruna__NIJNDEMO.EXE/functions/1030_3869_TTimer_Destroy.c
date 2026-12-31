
/* ==== TTimer_Destroy @ 1030:3869 ==== 
 * signature: undefined __stdcall16far TTimer_Destroy(void)
 * body: 1030:3869-1030:38a2
 */

void __stdcall16far TTimer_Destroy(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  *(undefined1 *)(iVar1 + 0x1a) = 0;
  FUN_1030_392a(iVar1,uVar2);
  FUN_1058_15d3(*(undefined2 *)(iVar1 + 0x1e));
  TComponent_Destroy(iVar1,uVar2,0);
  if (param_2 != '\0') {
    FUN_1068_3938();
  }
  return;
}


