
/* ==== FUN_1040_49f4 @ 1040:49f4 ==== 
 * signature: undefined __cdecl16far FUN_1040_49f4(char * param_1)
 * body: 1040:49f4-1040:4a38
 */

void __cdecl16far FUN_1040_49f4(char *param_1)

{
  uint uVar1;
  uint *puVar2;
  int in_DX;
  
  uVar1 = FUN_1040_548e(param_1);
  if ((uVar1 + 1 != 0) && (puVar2 = FUN_1040_2879(uVar1 + 1), puVar2 != (uint *)0x0 || in_DX != 0))
  {
    FUN_1040_54a8((char *)CONCAT22(in_DX,puVar2),param_1);
  }
  return;
}


