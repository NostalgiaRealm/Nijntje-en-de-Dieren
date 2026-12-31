
/* ==== FUN_1000_248a @ 1000:248a ==== 
 * signature: int __stdcall16far FUN_1000_248a(char * param_1)
 * body: 1000:248a-1000:24fb
 */

int __stdcall16far FUN_1000_248a(char *param_1)

{
  int iVar1;
  int iVar2;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_8e [136];
  int local_6;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1008;
  if (((param_1 != (char *)0x0) && (*param_1 != '\0')) &&
     (local_6 = OPENFILE(unaff_CS,0x20,local_8e,unaff_SS,(char *)param_1), local_6 != -1)) {
    iVar1 = FUN_1000_24fc();
    if (iVar1 != 0) {
      iVar2 = FUN_1000_2576(iVar1,local_6);
      _LCLOSE(0x10d0,local_6,param_1._2_2_,iVar2,iVar1);
      return iVar2;
    }
    _LCLOSE(0x10d0,local_6,param_1._2_2_);
  }
  return 0;
}


