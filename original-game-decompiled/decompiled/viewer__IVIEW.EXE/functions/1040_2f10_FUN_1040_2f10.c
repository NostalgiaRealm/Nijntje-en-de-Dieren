
/* ==== FUN_1040_2f10 @ 1040:2f10 ==== 
 * signature: int __cdecl16far FUN_1040_2f10(char * param_1, int param_2)
 * body: 1040:2f10-1040:2f98;1040:2f9a-1040:2faa
 */

int __cdecl16far FUN_1040_2f10(char *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined4 local_8;
  
  local_8 = (int *)CONCAT22(DAT_1058_6890,DAT_1058_688e);
  if ((DAT_1058_6890 != 0 || DAT_1058_688e != (int *)0x0) &&
     (param_2 != 0 || param_1 != (char *)0x0)) {
    uVar1 = FUN_1040_2cb8((char *)CONCAT22(param_2,param_1));
    while( true ) {
      uVar4 = (undefined2)((ulong)local_8 >> 0x10);
      piVar3 = (int *)local_8;
      if (piVar3[1] == 0 && *local_8 == 0) break;
      uVar2 = FUN_1040_2cb8((char *)CONCAT22(piVar3[1],(char *)*local_8));
      if (((uVar1 < uVar2) && (*(char *)((int)*(undefined4 *)local_8 + uVar1) == '=')) &&
         (uVar2 = FUN_1040_2cfc((char *)CONCAT22(piVar3[1],(char *)*local_8),
                                (char *)CONCAT22(param_2,param_1),uVar1), uVar2 == 0)) {
        return *local_8 + uVar1 + 1;
      }
      local_8 = (int *)CONCAT22(uVar4,piVar3 + 2);
    }
  }
  return 0;
}


