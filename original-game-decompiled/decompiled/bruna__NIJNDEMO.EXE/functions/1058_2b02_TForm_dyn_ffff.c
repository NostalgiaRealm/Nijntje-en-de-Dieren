
/* ==== TForm_dyn_ffff @ 1058:2b02 ==== 
 * signature: undefined __stdcall16far TForm_dyn_ffff(void)
 * body: 1058:2b02-1058:2ba7
 */

void __stdcall16far TForm_dyn_ffff(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  FUN_1058_234b(iVar3,uVar4,param_2,param_3);
  FUN_1050_5cfd(iVar3,uVar4,param_2,param_3);
  cVar1 = FUN_1058_2c0b(iVar3,uVar4);
  if (cVar1 != '\0') {
    FUN_1050_18f4(iVar3,uVar4);
    FUN_1050_18a9(iVar3,uVar4);
    uVar2 = MULDIV(0x1050,param_2,param_3);
    FUN_1058_2e30(iVar3,uVar4,uVar2);
    uVar2 = MULDIV(0x1058,param_2,param_3);
    FUN_1058_2e58(iVar3,uVar4,uVar2);
  }
  FUN_1040_119e((int)*(undefined4 *)(iVar3 + 0x34),
                (int)((ulong)*(undefined4 *)(iVar3 + 0x34) >> 0x10));
  uVar2 = MULDIV(0x1040,param_2,param_3);
  FUN_1040_11c7((int)*(undefined4 *)(iVar3 + 0x34),
                (int)((ulong)*(undefined4 *)(iVar3 + 0x34) >> 0x10),uVar2);
  return;
}


