
/* ==== FUN_1048_109c @ 1048:109c ==== 
 * signature: undefined __stdcall16far FUN_1048_109c(void)
 * body: 1048:109c-1048:1126
 */

undefined2 __stdcall16far FUN_1048_109c(undefined4 param_1)

{
  char cVar1;
  undefined2 uVar2;
  undefined1 extraout_AH;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 local_106 [260];
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if (*(int *)(iVar3 + 0x21) == 0) {
    cVar1 = FUN_1068_3b7e(0x3c6,0x1048,*(undefined2 *)(iVar3 + 4),*(undefined2 *)(iVar3 + 6));
    if (cVar1 == '\0') {
      uVar2 = CREATEMENU(0x1068);
      *(undefined2 *)(iVar3 + 0x21) = uVar2;
    }
    else {
      uVar2 = CREATEPOPUPMENU(0x1068);
      *(undefined2 *)(iVar3 + 0x21) = uVar2;
    }
    if (*(int *)(iVar3 + 0x21) == 0) {
      puVar6 = local_106;
      FUN_1068_0796(0xf020);
      uVar5 = FUN_1068_12f8(0x22,0x1048,CONCAT11(extraout_AH,1),puVar6,unaff_SS);
      FUN_1068_2f96(0x1068,uVar5);
    }
    FUN_1048_0f18(iVar3,uVar4);
  }
  return *(undefined2 *)(iVar3 + 0x21);
}


