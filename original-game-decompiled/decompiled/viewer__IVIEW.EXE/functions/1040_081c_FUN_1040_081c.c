
/* ==== FUN_1040_081c @ 1040:081c ==== 
 * signature: undefined2 * __cdecl16far FUN_1040_081c(undefined2 param_1, undefined2 param_2, byte * param_3, undefined2 param_4, byte param_5)
 * body: 1040:081c-1040:0834;1040:0836-1040:0854
 */

undefined2 * __cdecl16far
FUN_1040_081c(undefined2 param_1,undefined2 param_2,byte *param_3,undefined2 param_4,byte param_5)

{
  undefined2 *puVar1;
  int in_DX;
  
  puVar1 = FUN_1040_200a();
  if (in_DX == 0 && puVar1 == (undefined2 *)0x0) {
    puVar1 = (undefined2 *)0x0;
  }
  else {
    puVar1 = FUN_1040_0e1c(param_1,param_2,(byte *)CONCAT22(param_4,param_3),param_5,puVar1);
  }
  return puVar1;
}


