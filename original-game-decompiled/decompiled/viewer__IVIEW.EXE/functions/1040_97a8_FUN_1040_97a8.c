
/* ==== FUN_1040_97a8 @ 1040:97a8 ==== 
 * signature: undefined2 __cdecl16far FUN_1040_97a8(undefined2 param_1, undefined2 param_2)
 * body: 1040:97a8-1040:97af
 */

undefined2 __cdecl16far FUN_1040_97a8(undefined2 param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  
  puVar2 = DAT_1058_6cb4;
  uVar3 = 0xffff;
  if (DAT_1058_6cb4 != (undefined2 *)0x83f6) {
    puVar1 = DAT_1058_6cb4 + 1;
    DAT_1058_6cb4 = DAT_1058_6cb4 + 2;
    *puVar1 = param_2;
    *puVar2 = param_1;
    uVar3 = 0;
  }
  return uVar3;
}


