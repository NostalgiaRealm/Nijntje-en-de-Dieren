
/* ==== FUN_1058_1768 @ 1058:1768 ==== 
 * signature: undefined __stdcall16far FUN_1058_1768(void)
 * body: 1058:1768-1058:17e1
 */

long __stdcall16far FUN_1058_1768(undefined4 param_1)

{
  undefined1 extraout_AH;
  undefined2 unaff_SS;
  undefined4 uVar1;
  undefined2 uVar2;
  undefined1 *puVar3;
  undefined2 uVar4;
  undefined1 local_20e [256];
  undefined1 *local_10e;
  undefined1 local_106 [256];
  long local_6;
  
  local_6 = FUN_1058_170f((undefined2)param_1,param_1._2_2_);
  if (local_6 == 0) {
    puVar3 = local_20e;
    uVar2 = 0xf02a;
    uVar4 = unaff_SS;
    FUN_1060_4edf((undefined2)param_1,param_1._2_2_);
    local_10e = local_106;
    FUN_1068_07bb(0,&local_10e,unaff_SS,uVar2);
    uVar1 = FUN_1068_12f8(0x52,0x1050,CONCAT11(extraout_AH,1),puVar3,uVar4);
    FUN_1068_2f96(0x1068,uVar1);
  }
  return local_6;
}


