
/* ==== FUN_1018_23c6 @ 1018:23c6 ==== 
 * signature: undefined __stdcall16far FUN_1018_23c6(void)
 * body: 1018:23c6-1018:2494
 */

void __stdcall16far
FUN_1018_23c6(undefined2 param_1,undefined2 param_2,undefined2 param_3,byte *param_4)

{
  int iVar1;
  byte *pbVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined1 *puVar6;
  undefined1 local_104 [254];
  undefined2 uStack_6;
  
  uStack_6 = 0x23d1;
  FUN_1068_27e3();
  uVar3 = (undefined2)((ulong)param_4 >> 0x10);
  pbVar2 = (byte *)param_4;
  uVar4 = 0x1340;
  iVar1 = ISCHARALPHANUMERIC(0x1068,pbVar2[*param_4]);
  if (iVar1 == 0) {
    puVar6 = local_104;
    uVar5 = unaff_SS;
    FUN_1068_3397(*param_4 - 1,1,pbVar2,uVar3);
    uVar4 = 0x1068;
    FUN_1068_3373(param_3,pbVar2,uVar3,puVar6,uVar5);
  }
  uVar5 = 0x1340;
  iVar1 = ISCHARALPHANUMERIC(uVar4,pbVar2[1]);
  if (iVar1 == 0) {
    puVar6 = local_104;
    uVar4 = unaff_SS;
    FUN_1068_3397(*param_4 - 1,2,pbVar2,uVar3);
    uVar5 = 0x1068;
    FUN_1068_3373(param_3,pbVar2,uVar3,puVar6,uVar4);
  }
  iVar1 = FUN_1068_3404(pbVar2,uVar3,0x23c4,uVar5);
  if (0 < iVar1) {
    FUN_1068_3501(1,iVar1,pbVar2,uVar3);
  }
  puVar6 = local_104;
  FUN_1068_3397(8,1,pbVar2,uVar3);
  FUN_1068_3373(param_3,pbVar2,uVar3,puVar6,unaff_SS);
  return;
}


