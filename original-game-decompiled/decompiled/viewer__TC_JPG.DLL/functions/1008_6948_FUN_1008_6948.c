
/* ==== FUN_1008_6948 @ 1008:6948 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_6948(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1008:6948-1008:6a63
 */

undefined2 __cdecl16far FUN_1008_6948(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 unaff_CS;
  int local_4;
  
  iVar2 = *(int *)((int)param_1 + 0x11a);
  *(undefined2 *)((int)*param_1 + 0x14) = 0x73;
  *(int *)((int)*param_1 + 0x16) = iVar2;
  *(undefined2 *)((int)*param_1 + 0x18) = param_3;
  puVar1 = (undefined2 *)((int)*param_1 + 4);
  (*(code *)*puVar1)();
  do {
    if (iVar2 < 0xc0) {
LAB_1008_6992:
      local_4 = 2;
    }
    else if ((((iVar2 < 0xd0) || (0xd7 < iVar2)) ||
             (((byte)((char)param_3 + 1) & 7) - iVar2 == -0xd0)) ||
            (((byte)((char)param_3 + 2) & 7) - iVar2 == -0xd0)) {
      local_4 = 3;
    }
    else {
      if ((((byte)((char)param_3 - 1) & 7) - iVar2 == -0xd0) ||
         (((byte)((char)param_3 - 2) & 7) - iVar2 == -0xd0)) goto LAB_1008_6992;
      local_4 = 1;
    }
    *(undefined2 *)((int)*param_1 + 0x14) = 0x5e;
    *(int *)((int)*param_1 + 0x16) = iVar2;
    *(int *)((int)*param_1 + 0x18) = local_4;
    puVar1 = (undefined2 *)((int)*param_1 + 4);
    (*(code *)*puVar1)(unaff_CS,param_1,param_2);
    if (local_4 == 1) {
      *(undefined2 *)((int)param_1 + 0x11a) = 0;
      return 1;
    }
    if (local_4 == 2) {
      unaff_CS = 0x1008;
      iVar2 = FUN_1008_63a0((undefined4 *)CONCAT22(param_2,param_1));
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = *(int *)((int)param_1 + 0x11a);
    }
    else if (local_4 == 3) {
      return 1;
    }
  } while( true );
}


