
/* ==== FUN_1028_0bb8 @ 1028:0bb8 ==== 
 * signature: uint __cdecl16far FUN_1028_0bb8(char * param_1)
 * body: 1028:0bb8-1028:0be9
 */

uint __cdecl16far FUN_1028_0bb8(char *param_1)

{
  uint local_4;
  
  local_4 = 0;
  while (*param_1 != '\0') {
    local_4 = (int)*param_1 + local_4 * 0x1f;
    param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + 1);
  }
  return local_4 % 0xa1;
}


