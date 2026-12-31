
/* ==== FUN_1068_093a @ 1068:093a ==== 
 * signature: undefined __stdcall16far FUN_1068_093a(void)
 * body: 1068:093a-1068:095e
 */

undefined1 * __stdcall16far FUN_1068_093a(int param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  byte bVar5;
  
  bVar5 = 0;
  puVar3 = (undefined1 *)param_2;
  puVar4 = (undefined1 *)param_3;
  if (puVar3 < puVar4) {
    bVar5 = 1;
    puVar3 = puVar3 + param_1 + -1;
    puVar4 = puVar4 + param_1 + -1;
  }
  for (; param_1 != 0; param_1 = param_1 + -1) {
    puVar2 = puVar4;
    puVar4 = puVar4 + (uint)bVar5 * -2 + 1;
    puVar1 = puVar3;
    puVar3 = puVar3 + (uint)bVar5 * -2 + 1;
    *puVar2 = *puVar1;
  }
  return param_3;
}


