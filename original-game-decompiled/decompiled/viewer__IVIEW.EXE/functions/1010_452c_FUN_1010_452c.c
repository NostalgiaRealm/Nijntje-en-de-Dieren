
/* ==== FUN_1010_452c @ 1010:452c ==== 
 * signature: undefined2 __cdecl16far FUN_1010_452c(char * param_1, int param_2, int param_3)
 * body: 1010:452c-1010:4590
 */

undefined2 __cdecl16far FUN_1010_452c(char *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  undefined2 local_6;
  
  local_6 = 0;
  uVar4 = 4;
  pcVar3 = (char *)0x10582ec4;
  uVar1 = FUN_1040_2cb8((char *)CONCAT22(param_2,param_1));
  iVar2 = FUN_1028_04a0((int)(param_1 + (uVar1 - 4)),param_2,pcVar3,uVar4);
  if (iVar2 != 0) {
    if ((param_3 == -1) || (param_3 == 1)) {
      local_6 = SNDPLAYSOUND();
    }
    else {
      FUN_1010_4592();
    }
  }
  return local_6;
}


