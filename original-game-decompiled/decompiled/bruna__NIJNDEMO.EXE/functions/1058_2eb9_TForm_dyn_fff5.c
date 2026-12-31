
/* ==== TForm_dyn_fff5 @ 1058:2eb9 ==== 
 * signature: undefined __stdcall16far TForm_dyn_fff5(void)
 * body: 1058:2eb9-1058:2ef7
 */

void __stdcall16far TForm_dyn_fff5(undefined4 param_1)

{
  undefined1 extraout_AH;
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 local_102 [256];
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(char *)((int)param_1 + 0xf2) == '\x01') && (*(char *)((int)param_1 + 0x29) != '\0')) {
    puVar3 = local_102;
    FUN_1068_0796(0xf02b);
    uVar2 = FUN_1068_12f8(0x52,0x1050,CONCAT11(extraout_AH,1),puVar3,unaff_SS);
    FUN_1068_2f96(0x1068,uVar2);
  }
  return;
}


