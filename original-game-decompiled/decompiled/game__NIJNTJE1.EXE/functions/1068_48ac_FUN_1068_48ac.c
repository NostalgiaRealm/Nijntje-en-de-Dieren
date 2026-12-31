
/* ==== FUN_1068_48ac @ 1068:48ac ==== 
 * signature: undefined __stdcall16far FUN_1068_48ac(undefined2 param_1, undefined2 param_2, undefined2 * param_3)
 * body: 1068:48ac-1068:4902
 */

void __stdcall16far FUN_1068_48ac(undefined2 param_1,undefined2 param_2,undefined2 *param_3)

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
      FUN_1068_4598((int)&stack0xfffe);
      break;
    case 4:
      FUN_1068_4663((int)&stack0xfffe);
      break;
    case 5:
      FUN_1068_46c3((int)&stack0xfffe);
      break;
    case 7:
      FUN_1068_471b((int)&stack0xfffe);
      break;
    case 8:
      FUN_1068_4814((int)&stack0xfffe);
    }
  }
  return;
}


