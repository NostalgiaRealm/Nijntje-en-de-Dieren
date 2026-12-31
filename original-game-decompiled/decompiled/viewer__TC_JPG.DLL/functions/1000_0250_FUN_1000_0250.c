
/* ==== FUN_1000_0250 @ 1000:0250 ==== 
 * signature: undefined2 * __cdecl16far FUN_1000_0250(undefined2 param_1, undefined2 param_2, byte * param_3, undefined2 param_4, byte param_5)
 * body: 1000:0250-1000:0268;1000:026a-1000:0288
 */

undefined2 * __cdecl16far
FUN_1000_0250(undefined2 param_1,undefined2 param_2,byte *param_3,undefined2 param_4,byte param_5)

{
  undefined2 *puVar1;
  int in_DX;
  
  puVar1 = FUN_1000_1566();
  if (in_DX == 0 && puVar1 == (undefined2 *)0x0) {
    puVar1 = (undefined2 *)0x0;
  }
  else {
    puVar1 = FUN_1000_12ca(param_1,param_2,(byte *)CONCAT22(param_4,param_3),param_5,puVar1);
  }
  return puVar1;
}


