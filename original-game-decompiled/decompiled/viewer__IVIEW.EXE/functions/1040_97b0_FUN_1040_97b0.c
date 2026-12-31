
/* ==== FUN_1040_97b0 @ 1040:97b0 ==== 
 * signature: undefined2 __cdecl16far FUN_1040_97b0(undefined2 param_1, undefined2 param_2)
 * body: 1040:97b0-1040:97d9
 */

/* WARNING: Removing unreachable block (ram,0x104097d4) */

undefined2 __cdecl16far FUN_1040_97b0(undefined2 param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  
  puVar2 = DAT_1058_6cb4;
  uVar3 = 0;
  if (DAT_1058_6cb4 != (undefined2 *)0x83f6) {
    puVar1 = DAT_1058_6cb4 + 1;
    DAT_1058_6cb4 = DAT_1058_6cb4 + 2;
    *puVar1 = param_2;
    *puVar2 = param_1;
    uVar3 = param_1;
  }
  return uVar3;
}


