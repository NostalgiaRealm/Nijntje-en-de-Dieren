
/* ==== FUN_1058_3f37 @ 1058:3f37 ==== 
 * signature: undefined __stdcall16far FUN_1058_3f37(void)
 * body: 1058:3f37-1058:3fe7
 */

void __stdcall16far FUN_1058_3f37(long param_1,long param_2)

{
  char cVar1;
  undefined1 extraout_AH;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 local_102 [256];
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (param_2 == CONCAT22(*(undefined2 *)(iVar2 + 0xe6),*(undefined2 *)(iVar2 + 0xe4))) {
    return;
  }
  if (param_2 != 0) {
    if ((param_1 != param_2) && (lVar4 = FUN_1058_170f(param_2), lVar4 == param_1)) {
      unaff_CS = 0x1050;
      cVar1 = FUN_1050_60b7(param_2);
      if (cVar1 != '\0') goto LAB_1058_3fb5;
    }
    puVar6 = local_102;
    FUN_1068_0796(0xf029);
    uVar5 = FUN_1068_12f8(0x52,0x1050,CONCAT11(extraout_AH,1),puVar6,unaff_SS);
    unaff_CS = 0x1068;
    FUN_1068_2f96(0x1068,uVar5);
  }
LAB_1058_3fb5:
  *(undefined2 *)(iVar2 + 0xe4) = (undefined2)param_2;
  *(undefined2 *)(iVar2 + 0xe6) = param_2._2_2_;
  if (*(char *)(iVar2 + 0xf1) != '\0') {
    unaff_CS = 0x1058;
    FUN_1058_439a(param_1);
  }
  FUN_1068_3993(unaff_CS,param_1);
  return;
}


