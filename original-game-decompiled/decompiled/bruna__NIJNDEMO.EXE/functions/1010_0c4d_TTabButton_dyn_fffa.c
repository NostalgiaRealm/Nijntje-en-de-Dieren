
/* ==== TTabButton_dyn_fffa @ 1010:0c4d ==== 
 * signature: undefined __stdcall16far TTabButton_dyn_fffa(void)
 * body: 1010:0c4d-1010:0c85
 */

void __stdcall16far
TTabButton_dyn_fffa(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined1 param_4,
                   char param_5)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  TControl_dyn_fffa(iVar1,uVar2,param_2,param_3,param_4,param_5);
  if (param_5 == '\0') {
    if (*(char *)(iVar1 + 0x2a) != '\0') {
      FUN_1068_3993(0x1050,iVar1,uVar2);
    }
  }
  return;
}


