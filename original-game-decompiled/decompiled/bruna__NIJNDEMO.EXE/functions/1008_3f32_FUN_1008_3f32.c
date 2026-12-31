
/* ==== FUN_1008_3f32 @ 1008:3f32 ==== 
 * signature: undefined __cdecl16far FUN_1008_3f32(void)
 * body: 1008:3f32-1008:3f83
 */

void __cdecl16far FUN_1008_3f32(void)

{
  FUN_1068_27e3();
  if (DAT_1070_1426 != '\0') {
    FUN_1008_3f84();
    MIDIOUTOPEN(0x1008,0,0,0,0,0,0,0xffff,(undefined2 *)&DAT_1070_142c);
    FUN_1008_3e64(0,0,0xc1,0,0x47,0);
    FUN_1008_3e64(0x7f,0,0x91,0,0x50,0);
  }
  return;
}


