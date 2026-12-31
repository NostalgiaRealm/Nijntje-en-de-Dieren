
/* ==== FUN_1010_0dd0 @ 1010:0dd0 ==== 
 * signature: undefined2 __cdecl16far FUN_1010_0dd0(char * param_1, uint param_2, int param_3)
 * body: 1010:0dd0-1010:0e52
 */

undefined2 __cdecl16far FUN_1010_0dd0(char *param_1,uint param_2,int param_3)

{
  char cVar1;
  int iVar2;
  
  if (param_1 != (char *)0x0) {
    if (*param_1 != '\0') {
      iVar2 = param_1._2_2_ + (-(uint)((char *)0xfffe < (char *)param_1) & 0x78);
      if (((((((char *)param_1)[1] != '\0') && (((char *)param_1)[2] != '\0')) && (-1 < param_3)) &&
          ((0 < param_3 || (2 < param_2)))) &&
         ((*param_1 == '<' &&
          ((cVar1 = ((char *)param_1)[1], (*(byte *)(cVar1 + 0x6975) & 3) != 0 || (cVar1 == '!')))))
         ) {
        return 1;
      }
    }
  }
  return 0;
}


