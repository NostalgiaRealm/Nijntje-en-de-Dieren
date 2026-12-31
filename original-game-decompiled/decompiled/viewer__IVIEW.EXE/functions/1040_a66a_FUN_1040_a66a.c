
/* ==== FUN_1040_a66a @ 1040:a66a ==== 
 * signature: undefined2 * __stdcall16far FUN_1040_a66a(undefined2 * param_1)
 * body: 1040:a66a-1040:a6aa
 */

undefined2 * __stdcall16far FUN_1040_a66a(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  puVar1[1] = 0;
  *param_1 = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 1;
  puVar1[8] = 0;
  puVar1[9] = 0xffff;
  puVar1[10] = 0xff;
  return param_1;
}


