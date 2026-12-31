
/* ==== FUN_1058_775d @ 1058:775d ==== 
 * signature: undefined __stdcall16far FUN_1058_775d(void)
 * body: 1058:775d-1058:77bd
 */

void __stdcall16far FUN_1058_775d(undefined4 param_1)

{
  undefined2 uVar1;
  undefined1 extraout_AH;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined2 uVar6;
  undefined1 local_102 [256];
  
  uVar6 = 0;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  uVar1 = SETTIMER(unaff_CS,0x5f46,0x1058,*(undefined2 *)(iVar2 + 0x41),1);
  *(undefined2 *)(iVar2 + 0x49) = uVar1;
  *(bool *)(iVar2 + 0x48) = *(int *)(iVar2 + 0x49) != 0;
  if (*(char *)(iVar2 + 0x48) == '\0') {
    puVar5 = local_102;
    FUN_1068_0796(0xf032);
    uVar4 = FUN_1068_12f8(0x22,0x1050,CONCAT11(extraout_AH,1),puVar5,unaff_SS);
    FUN_1068_2f96(0x1068,uVar4,uVar6);
  }
  return;
}


