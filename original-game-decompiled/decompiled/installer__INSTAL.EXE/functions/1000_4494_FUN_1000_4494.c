
/* ==== FUN_1000_4494 @ 1000:4494 ==== 
 * signature: int __cdecl16near FUN_1000_4494(char * param_1)
 * body: 1000:4494-1000:44dc;1000:44de-1000:44ed
 */

int __cdecl16near FUN_1000_4494(char *param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  
  piVar3 = DAT_1008_09fe;
  if ((DAT_1008_09fe != (int *)0x0) && (param_1 != (char *)0x0)) {
    uVar1 = FUN_1000_43c6(param_1);
    for (; *piVar3 != 0; piVar3 = piVar3 + 1) {
      uVar2 = FUN_1000_43c6((char *)*piVar3);
      if (((uVar1 < uVar2) && (((char *)*piVar3)[uVar1] == '=')) &&
         (uVar2 = FUN_1000_43e2((char *)*piVar3,param_1,uVar1), uVar2 == 0)) {
        return *piVar3 + uVar1 + 1;
      }
    }
  }
  return 0;
}


