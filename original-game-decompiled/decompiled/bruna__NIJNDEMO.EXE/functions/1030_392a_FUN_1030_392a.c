
/* ==== FUN_1030_392a @ 1030:392a ==== 
 * signature: undefined __stdcall16far FUN_1030_392a(void)
 * body: 1030:392a-1030:3994
 */

void __stdcall16far FUN_1030_392a(undefined4 param_1)

{
  undefined1 extraout_AH;
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined1 local_102 [256];
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  uVar6 = *(undefined2 *)(iVar1 + 0x1e);
  KILLTIMER(unaff_CS,1);
  if (((*(int *)(iVar1 + 0x1c) != 0) && (*(char *)(iVar1 + 0x1a) != '\0')) &&
     (*(int *)(iVar1 + 0x22) != 0)) {
    uVar5 = *(undefined2 *)(iVar1 + 0x1e);
    iVar1 = SETTIMER(0x1340,0,0,*(undefined2 *)(iVar1 + 0x1c),1);
    if (iVar1 == 0) {
      puVar4 = local_102;
      FUN_1068_0796(0xf032);
      uVar3 = FUN_1068_12f8(0x22,0x1050,CONCAT11(extraout_AH,1),puVar4,unaff_SS);
      FUN_1068_2f96(0x1068,uVar3,uVar5,uVar6);
    }
  }
  return;
}


