
/* ==== FUN_1028_05f0 @ 1028:05f0 ==== 
 * signature: undefined __cdecl16far FUN_1028_05f0(char * param_1)
 * body: 1028:05f0-1028:0630
 */

void __cdecl16far FUN_1028_05f0(char *param_1)

{
  uint uVar1;
  uint local_4;
  
  local_4 = 0;
  while( true ) {
    uVar1 = FUN_1040_2cb8(param_1);
    if (uVar1 <= local_4) break;
    if (((((char *)param_1)[local_4] == '\n') || (((char *)param_1)[local_4] == '\r')) ||
       (((char *)param_1)[local_4] == '\t')) {
      ((char *)param_1)[local_4] = ' ';
    }
    local_4 = local_4 + 1;
  }
  return;
}


