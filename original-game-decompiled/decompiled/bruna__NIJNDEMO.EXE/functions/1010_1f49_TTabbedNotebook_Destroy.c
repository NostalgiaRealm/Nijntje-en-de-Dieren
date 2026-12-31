
/* ==== TTabbedNotebook_Destroy @ 1010:1f49 ==== 
 * signature: undefined __stdcall16far TTabbedNotebook_Destroy(void)
 * body: 1010:1f49-1010:1fb2
 */

void __stdcall16far TTabbedNotebook_Destroy(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1068_38a8((int)*(undefined4 *)(iVar1 + 0xea),
                (int)((ulong)*(undefined4 *)(iVar1 + 0xea) >> 0x10));
  FUN_1068_38a8((int)*(undefined4 *)(iVar1 + 0xde),
                (int)((ulong)*(undefined4 *)(iVar1 + 0xde) >> 0x10));
  FUN_1068_38a8((int)*(undefined4 *)(iVar1 + 0xe2),
                (int)((ulong)*(undefined4 *)(iVar1 + 0xe2) >> 0x10));
  FUN_1068_38a8((int)*(undefined4 *)(iVar1 + 0xf0),
                (int)((ulong)*(undefined4 *)(iVar1 + 0xf0) >> 0x10));
  FUN_1068_38a8((int)*(undefined4 *)(iVar1 + 0xf4),
                (int)((ulong)*(undefined4 *)(iVar1 + 0xf4) >> 0x10));
  TCustomPanel_Destroy(iVar1,uVar2,0);
  if (param_2 != '\0') {
    FUN_1068_3938();
  }
  return;
}


