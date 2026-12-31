
/* ==== FUN_1000_1f64 @ 1000:1f64 ==== 
 * signature: undefined2 __stdcall16near FUN_1000_1f64(void)
 * body: 1000:1f64-1000:1fa5
 */

undefined2 FUN_1000_1f64(void)

{
  int *piVar1;
  int in_AX;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined2 unaff_CS;
  int in_stack_00000000;
  undefined2 uVar5;
  
  FUN_1000_0a56();
  FUN_1000_1ee9();
  piVar2 = FUN_1000_1eb2(in_AX);
  if (piVar2 != (int *)0x0) {
    iVar3 = 9;
    if ((char)*piVar2 == 'M') {
      iVar3 = 0xf;
    }
    piVar2 = (int *)((int)piVar2 + iVar3);
    iVar3 = 0x22;
    piVar4 = piVar2;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      piVar1 = piVar4;
      piVar4 = (int *)((int)piVar4 + 1);
    } while ((char)*piVar1 != '\r');
    *(char *)((int)piVar4 + -1) = '\0';
  }
  uVar5 = 0;
  FATALAPPEXIT(unaff_CS,piVar2,(char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf);
  FATALEXIT((char *)s_M6100__MATH___floating_point_err_1018_1009 + 0x17,0xff,uVar5);
  if ((in_stack_00000000 < 0) || (DAT_1018_099a <= in_stack_00000000)) {
    DAT_1018_098c = 9;
    uVar5 = 0xffff;
  }
  else if (CONCAT11(DAT_1018_0993,DAT_1018_0992) < 0x31e) {
    uVar5 = 0;
  }
  else {
    iVar3 = DAT_1018_0998;
    if (((*(byte *)(in_stack_00000000 + 0x99c) & 1) != 0) && (iVar3 = FUN_1000_2bca(), iVar3 == 0))
    {
      return 0;
    }
    DAT_1018_0998 = iVar3;
    DAT_1018_098c = 9;
    uVar5 = 0xffff;
  }
  return uVar5;
}


