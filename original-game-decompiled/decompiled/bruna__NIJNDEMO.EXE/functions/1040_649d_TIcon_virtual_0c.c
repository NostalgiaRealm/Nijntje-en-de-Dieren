
/* ==== TIcon_virtual_0c @ 1040:649d ==== 
 * signature: undefined __stdcall16far TIcon_virtual_0c(void)
 * body: 1040:649d-1040:64f7
 */

undefined4 __stdcall16far TIcon_virtual_0c(undefined4 param_1,char param_2)

{
  undefined1 extraout_AH;
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1068_390b();
  }
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  TGraphic_virtual_0c(iVar1,uVar2,0);
  uVar3 = FUN_1068_3879(0x8cd,0x1040,CONCAT11(extraout_AH,1));
  *(undefined2 *)(iVar1 + 0xe) = (int)uVar3;
  *(undefined2 *)(iVar1 + 0x10) = (int)((ulong)uVar3 >> 0x10);
  FUN_1040_53a8((int)*(undefined4 *)(iVar1 + 0xe),(int)((ulong)*(undefined4 *)(iVar1 + 0xe) >> 0x10)
               );
  if (param_2 != '\0') {
    DAT_1070_0bbe = uStack_a;
  }
  return param_1;
}


