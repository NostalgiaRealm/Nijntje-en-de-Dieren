
/* ==== FUN_1048_146b @ 1048:146b ==== 
 * signature: undefined __stdcall16far FUN_1048_146b(void)
 * body: 1048:146b-1048:15aa
 */

void __stdcall16far FUN_1048_146b(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 extraout_AH;
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined1 local_102 [256];
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  iVar1 = (int)param_2;
  if (*(int *)(iVar1 + 0x45) != 0 || *(int *)(iVar1 + 0x47) != 0) {
    puVar7 = local_102;
    FUN_1068_0796(0xf030);
    uVar6 = FUN_1068_12f8(0x22,0x1048,CONCAT11(extraout_AH,1),puVar7,unaff_SS);
    FUN_1068_2f96(0x1068,uVar6);
  }
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 0x2b) == 0 && *(int *)(iVar2 + 0x2d) == 0) {
    uVar6 = FUN_1068_3879(0x2a3,0x1060,1);
    *(undefined2 *)(iVar2 + 0x2b) = (int)uVar6;
    *(undefined2 *)(iVar2 + 0x2d) = (int)((ulong)uVar6 >> 0x10);
  }
  if ((-1 < param_3 + -1) && (param_3 + -1 < *(int *)((int)*(undefined4 *)(iVar2 + 0x2b) + 8))) {
    uVar6 = FUN_1060_0dd0((int)*(undefined4 *)(iVar2 + 0x2b),
                          (int)((ulong)*(undefined4 *)(iVar2 + 0x2b) >> 0x10),param_3 + -1);
    if (*(byte *)(iVar1 + 0x32) < *(byte *)((int)uVar6 + 0x32)) {
      uVar6 = FUN_1060_0dd0((int)*(undefined4 *)(iVar2 + 0x2b),
                            (int)((ulong)*(undefined4 *)(iVar2 + 0x2b) >> 0x10),param_3 + -1);
      FUN_1048_131a(iVar1,uVar3,*(undefined1 *)((int)uVar6 + 0x32));
    }
  }
  FUN_1048_0fe2(iVar2,uVar4,*(undefined1 *)(iVar1 + 0x32),param_3);
  uVar5 = 0x1060;
  FUN_1060_0ea7((int)*(undefined4 *)(iVar2 + 0x2b),
                (int)((ulong)*(undefined4 *)(iVar2 + 0x2b) >> 0x10),iVar1,uVar3,param_3);
  *(int *)(iVar1 + 0x45) = iVar2;
  *(undefined2 *)(iVar1 + 0x47) = uVar4;
  *(undefined2 *)(iVar1 + 0x33) = 0x1738;
  *(undefined2 *)(iVar1 + 0x35) = 0x1048;
  *(int *)(iVar1 + 0x37) = iVar2;
  *(undefined2 *)(iVar1 + 0x39) = uVar4;
  if (*(int *)(iVar2 + 0x21) != 0) {
    uVar5 = 0x1048;
    FUN_1048_0f97(iVar2,uVar4);
  }
  FUN_1068_3993(uVar5,iVar2,uVar4,1);
  return;
}


