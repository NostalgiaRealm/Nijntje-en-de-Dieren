
/* ==== FUN_1010_0e54 @ 1010:0e54 ==== 
 * signature: undefined2 __cdecl16far FUN_1010_0e54(char * param_1, uint param_2, int param_3)
 * body: 1010:0e54-1010:0ed1
 */

undefined2 __cdecl16far FUN_1010_0e54(char *param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    iVar1 = param_1._2_2_ + (-(uint)((char *)0xfffe < (char *)param_1) & 0x78);
    if (((char *)param_1)[1] != '\0') {
      iVar2 = param_1._2_2_ + (-(uint)((char *)0xfffd < (char *)param_1) & 0x78);
      if ((((((char *)param_1)[2] != '\0') && (-1 < param_3)) && ((0 < param_3 || (2 < param_2))))
         && (((*param_1 == '<' && (((char *)param_1)[1] == '/')) && (((char *)param_1)[2] != '\0')))
         ) {
        return 1;
      }
    }
  }
  return 0;
}


