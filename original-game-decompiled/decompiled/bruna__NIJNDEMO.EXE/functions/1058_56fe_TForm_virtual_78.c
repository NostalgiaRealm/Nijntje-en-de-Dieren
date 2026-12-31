
/* ==== TForm_virtual_78 @ 1058:56fe ==== 
 * signature: undefined __stdcall16far TForm_virtual_78(void)
 * body: 1058:56fe-1058:574d
 */

void __stdcall16far TForm_virtual_78(undefined4 param_1)

{
  undefined1 extraout_AH;
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 local_102 [256];
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(char *)(iVar1 + 0xf1) == '\0') {
    if ((*(char *)(iVar1 + 0x29) == '\0') || (*(char *)(iVar1 + 0x2a) == '\0')) {
      puVar4 = local_102;
      FUN_1068_0796(0xf029);
      uVar3 = FUN_1068_12f8(0x52,0x1050,CONCAT11(extraout_AH,1),puVar4,unaff_SS);
      FUN_1068_2f96(0x1068,uVar3);
    }
    FUN_1058_439a(iVar1,uVar2);
  }
  return;
}


