
/* ==== FUN_1050_2379 @ 1050:2379 ==== 
 * signature: undefined __stdcall16far FUN_1050_2379(void)
 * body: 1050:2379-1050:2411
 */

void __stdcall16far FUN_1050_2379(undefined4 param_1,undefined1 param_2)

{
  char cVar1;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 local_106 [256];
  undefined4 local_6;
  
  cVar1 = FUN_1068_3b7e(0x4c6,0x1058,(int)param_1,param_1._2_2_);
  if (cVar1 != '\0') {
    puVar4 = local_106;
    FUN_1068_0796(0xf046);
    uVar3 = FUN_1068_12f8(0x52,0x1050,CONCAT11(extraout_AH,1),puVar4,unaff_SS);
    FUN_1068_2f96(0x1068,uVar3);
  }
  if (DAT_1070_1568 == 0 && DAT_1070_156a == 0) {
    uVar2 = 0;
    if ((*(byte *)((int)param_1 + 0x28) & 1) != 0) {
      GETCURSORPOS(0x1068,&local_6);
      local_6 = FUN_1050_1a06((int)param_1,param_1._2_2_,(undefined2)local_6,local_6._2_2_);
      FUN_1050_246e((int)param_1,param_1._2_2_,local_6,0,0x202);
      uVar2 = extraout_AH_00;
    }
    FUN_1050_0ff7(CONCAT11(uVar2,param_2),(int)param_1,param_1._2_2_);
  }
  return;
}


