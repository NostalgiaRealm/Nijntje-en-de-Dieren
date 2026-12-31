
/* ==== FUN_1040_4a69 @ 1040:4a69 ==== 
 * signature: undefined __stdcall16far FUN_1040_4a69(void)
 * body: 1040:4a69-1040:4aa3
 */

void __stdcall16far FUN_1040_4a69(undefined4 param_1)

{
  undefined1 extraout_AH;
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1040_48bc((int)*(undefined4 *)(iVar1 + 0xe),(int)((ulong)*(undefined4 *)(iVar1 + 0xe) >> 0x10)
               );
  uVar3 = FUN_1068_3879(0x71a,0x1040,CONCAT11(extraout_AH,1));
  *(undefined2 *)(iVar1 + 0xe) = (int)uVar3;
  *(undefined2 *)(iVar1 + 0x10) = (int)((ulong)uVar3 >> 0x10);
  FUN_1040_48ae((int)*(undefined4 *)(iVar1 + 0xe),(int)((ulong)*(undefined4 *)(iVar1 + 0xe) >> 0x10)
               );
  return;
}


