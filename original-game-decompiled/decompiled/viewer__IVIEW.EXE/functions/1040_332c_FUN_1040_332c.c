
/* ==== FUN_1040_332c @ 1040:332c ==== 
 * signature: undefined __cdecl16far FUN_1040_332c(char * param_1, undefined2 param_2, byte * param_3, undefined2 param_4)
 * body: 1040:332c-1040:337b
 */

void __cdecl16far FUN_1040_332c(char *param_1,undefined2 param_2,byte *param_3,undefined2 param_4)

{
  undefined2 unaff_SS;
  
  DAT_1058_8336 = 0x49;
  DAT_1058_8332 = param_1;
  DAT_1058_8334 = param_2;
  DAT_1058_832c = param_1;
  DAT_1058_832e = param_2;
  DAT_1058_8330 = FUN_1040_2cb8((char *)CONCAT22(param_2,param_1));
  FUN_1040_118c((int *)&DAT_1058_832c,(char *)s_Sound_Files____wav__1058_1053 + 5,
                (byte *)CONCAT22(param_4,param_3),(undefined2 *)CONCAT22(unaff_SS,&stack0x000c));
  return;
}


