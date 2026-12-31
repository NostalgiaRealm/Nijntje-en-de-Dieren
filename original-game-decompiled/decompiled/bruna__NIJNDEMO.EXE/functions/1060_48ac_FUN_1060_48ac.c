
/* ==== FUN_1060_48ac @ 1060:48ac ==== 
 * signature: undefined __stdcall16far FUN_1060_48ac(void)
 * body: 1060:48ac-1060:4902
 */

void __stdcall16far FUN_1060_48ac(undefined2 param_1,undefined2 param_2,undefined2 *param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 local_6;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  puVar1 = (undefined2 *)param_3;
  if (puVar1[4] != 0 || puVar1[5] != 0) {
    local_6 = (undefined1 *)CONCAT22(puVar1[1],(undefined1 *)*param_3);
    switch(*local_6) {
    case 1:
    case 2:
    case 3:
    case 6:
      FUN_1060_4598(&stack0xfffe);
      break;
    case 4:
      FUN_1060_4663(&stack0xfffe);
      break;
    case 5:
      FUN_1060_46c3(&stack0xfffe);
      break;
    case 7:
      FUN_1060_471b(&stack0xfffe);
      break;
    case 8:
      FUN_1060_4814(&stack0xfffe);
    }
  }
  return;
}


