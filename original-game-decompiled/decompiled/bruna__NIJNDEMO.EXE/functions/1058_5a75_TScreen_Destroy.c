
/* ==== TScreen_Destroy @ 1058:5a75 ==== 
 * signature: undefined __stdcall16far TScreen_Destroy(void)
 * body: 1058:5a75-1058:5ab9
 */

void __stdcall16far TScreen_Destroy(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1068_38a8((int)*(undefined4 *)(iVar1 + 0x22),
                (int)((ulong)*(undefined4 *)(iVar1 + 0x22) >> 0x10));
  FUN_1068_38a8((int)*(undefined4 *)(iVar1 + 0x1a),
                (int)((ulong)*(undefined4 *)(iVar1 + 0x1a) >> 0x10));
  FUN_1058_5c74(iVar1,uVar2);
  TComponent_Destroy(iVar1,uVar2,0);
  if (param_2 != '\0') {
    FUN_1068_3938();
  }
  return;
}


