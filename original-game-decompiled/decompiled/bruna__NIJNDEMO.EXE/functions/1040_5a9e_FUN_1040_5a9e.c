
/* ==== FUN_1040_5a9e @ 1040:5a9e ==== 
 * signature: undefined __stdcall16far FUN_1040_5a9e(void)
 * body: 1040:5a9e-1040:5b2c
 */

undefined4 __stdcall16far FUN_1040_5a9e(undefined4 param_1)

{
  undefined1 extraout_AH;
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x12) == 0 && *(int *)(iVar1 + 0x14) == 0) {
    FUN_1040_5c53(iVar1,uVar3);
    uVar5 = FUN_1040_51f1(0x511d,0x1040,CONCAT11(extraout_AH,1),iVar1,uVar3);
    *(undefined2 *)(iVar1 + 0x12) = (int)uVar5;
    *(undefined2 *)(iVar1 + 0x14) = (int)((ulong)uVar5 >> 0x10);
    uVar4 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x12) >> 0x10);
    iVar2 = (int)*(undefined4 *)(iVar1 + 0x12);
    *(undefined2 *)(iVar2 + 0x1b) = 0x3f84;
    *(undefined2 *)(iVar2 + 0x1d) = 0x1040;
    *(int *)(iVar2 + 0x1f) = iVar1;
    *(undefined2 *)(iVar2 + 0x21) = uVar3;
    uVar4 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x12) >> 0x10);
    iVar2 = (int)*(undefined4 *)(iVar1 + 0x12);
    *(undefined2 *)(iVar2 + 0x23) = 0x593d;
    *(undefined2 *)(iVar2 + 0x25) = 0x1040;
    *(int *)(iVar2 + 0x27) = iVar1;
    *(undefined2 *)(iVar2 + 0x29) = uVar3;
  }
  return CONCAT22(*(undefined2 *)(iVar1 + 0x14),*(undefined2 *)(iVar1 + 0x12));
}


