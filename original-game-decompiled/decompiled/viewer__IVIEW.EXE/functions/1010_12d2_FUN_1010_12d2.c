
/* ==== FUN_1010_12d2 @ 1010:12d2 ==== 
 * signature: uint * __cdecl16far FUN_1010_12d2(char * param_1, char * param_2)
 * body: 1010:12d2-1010:139c
 */

uint * __cdecl16far FUN_1010_12d2(char *param_1,char *param_2)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int in_DX;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
      uVar1 = FUN_1040_2cb8(param_2);
      puVar2 = FUN_1040_2879(uVar1 + 1);
      FUN_1040_2c52((char *)CONCAT22(in_DX,puVar2),param_2);
      return puVar2;
    }
    return (uint *)0x0;
  }
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    puVar2 = FUN_1010_139e(param_1,param_2);
    if (in_DX == 0 && puVar2 == (uint *)0x0) {
      return (uint *)0x0;
    }
    puVar3 = FUN_1010_1788((char *)CONCAT22(in_DX,puVar2));
    FUN_1040_2858((uint *)CONCAT22(in_DX,puVar2));
    return puVar3;
  }
  puVar2 = FUN_1010_1788(param_1);
  return puVar2;
}


