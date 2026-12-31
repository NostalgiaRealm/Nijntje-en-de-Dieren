
/* ==== FUN_1000_385a @ 1000:385a ==== 
 * signature: undefined2 * __cdecl16near FUN_1000_385a(undefined2 param_1, byte * param_2, char param_3)
 * body: 1000:385a-1000:386a;1000:386c-1000:3880
 */

undefined2 * __cdecl16near FUN_1000_385a(undefined2 param_1,byte *param_2,char param_3)

{
  undefined2 *puVar1;
  
  puVar1 = FUN_1000_3c0a();
  if (puVar1 == (undefined2 *)0x0) {
    puVar1 = (undefined2 *)0x0;
  }
  else {
    puVar1 = FUN_1000_39a8(param_1,param_2,param_3,puVar1);
  }
  return puVar1;
}


