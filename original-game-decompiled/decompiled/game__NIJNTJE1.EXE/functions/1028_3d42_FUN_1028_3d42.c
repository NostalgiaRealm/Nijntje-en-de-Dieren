
/* ==== FUN_1028_3d42 @ 1028:3d42 ==== 
 * signature: undefined __cdecl16far FUN_1028_3d42(void)
 * body: 1028:3d42-1028:3d93
 */

void __cdecl16far FUN_1028_3d42(void)

{
  FUN_1070_288e();
  if (DAT_1078_1639 != '\0') {
    FUN_1028_3d94();
    MIDIOUTOPEN(0x1028,0,0,0,0,0,0,0xffff,(undefined2 *)&DAT_1078_163e);
    FUN_1028_3c74(0,0,0xc1,0,0x47,0);
    FUN_1028_3c74(0x7f,0,0x91,0,0x50,0);
  }
  return;
}


