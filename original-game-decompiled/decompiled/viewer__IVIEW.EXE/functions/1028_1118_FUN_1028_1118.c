
/* ==== FUN_1028_1118 @ 1028:1118 ==== 
 * signature: undefined __cdecl16far FUN_1028_1118(undefined4 param_1)
 * body: 1028:1118-1028:1147
 */

void __cdecl16far FUN_1028_1118(long param_1)

{
  undefined2 local_4;
  
  if (param_1 != 0) {
    local_4 = 0;
    while( true ) {
      if (*(char *)((int)param_1 + local_4) == '\0') break;
      if (*(char *)((int)param_1 + local_4) == '/') {
        *(undefined1 *)((int)param_1 + local_4) = 0x5c;
      }
      local_4 = local_4 + 1;
    }
  }
  return;
}


