
/* ==== FUN_1000_1176 @ 1000:1176 ==== 
 * signature: undefined __stdcall16far FUN_1000_1176(undefined2 param_1, undefined2 param_2, byte param_3, byte * param_4)
 * body: 1000:1176-1000:124f
 */

void __stdcall16far FUN_1000_1176(undefined2 param_1,undefined2 param_2,byte param_3,byte *param_4)

{
  int iVar1;
  byte *pbVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  byte local_104 [254];
  undefined2 uStack_6;
  
  uStack_6 = 0x1181;
  FUN_1070_288e();
  while( true ) {
    uVar3 = (undefined2)((ulong)param_4 >> 0x10);
    iVar1 = ISCHARALPHANUMERIC(0x1070,((byte *)param_4)[*param_4]);
    if ((iVar1 != 0) || (*param_4 == 0)) break;
    pbVar2 = local_104;
    uVar3 = unaff_SS;
    FUN_1070_3442(*param_4 - 1,1,param_4,(byte *)CONCAT22(unaff_SS,pbVar2));
    FUN_1070_341e(param_3,param_4,(byte *)CONCAT22(uVar3,pbVar2));
  }
  uVar4 = 0x13a0;
  iVar1 = ISCHARALPHANUMERIC(0x13a0,((byte *)param_4)[1]);
  if (iVar1 == 0) {
    pbVar2 = local_104;
    uVar3 = unaff_SS;
    FUN_1070_3442(*param_4 - 1,2,param_4,(byte *)CONCAT22(unaff_SS,pbVar2));
    uVar4 = 0x1070;
    FUN_1070_341e(param_3,param_4,(byte *)CONCAT22(uVar3,pbVar2));
  }
  pbVar2 = FUN_1070_34af(param_4,(byte *)CONCAT22(uVar4,(byte *)&DAT_1078_1174));
  if (0 < (int)pbVar2) {
    FUN_1070_35ac(1,(int)pbVar2,param_4);
  }
  pbVar2 = local_104;
  FUN_1070_3442(8,1,param_4,(byte *)CONCAT22(unaff_SS,pbVar2));
  FUN_1070_341e(param_3,param_4,(byte *)CONCAT22(unaff_SS,pbVar2));
  return;
}


