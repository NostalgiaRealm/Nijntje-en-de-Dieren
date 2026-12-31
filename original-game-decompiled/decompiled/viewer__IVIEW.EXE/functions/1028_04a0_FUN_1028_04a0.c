
/* ==== FUN_1028_04a0 @ 1028:04a0 ==== 
 * signature: undefined2 __cdecl16far FUN_1028_04a0(int param_1, int param_2, char * param_3, uint param_4)
 * body: 1028:04a0-1028:0562
 */

undefined2 __cdecl16far FUN_1028_04a0(int param_1,int param_2,char *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint local_4;
  
  if (param_2 != 0 || param_1 != 0) {
    local_4 = 0;
    while( true ) {
      uVar3 = FUN_1040_2cb8(param_3);
      uVar4 = param_4;
      if (uVar3 <= param_4) {
        uVar4 = FUN_1040_2cb8(param_3);
      }
      if (uVar4 <= local_4) {
        return 1;
      }
      if (*(char *)(local_4 + param_1) == '\0') break;
      iVar1 = (int)*(char *)(local_4 + param_1);
      if ((*(byte *)(iVar1 + 0x6975) & 2) == 0) {
        iVar1 = (int)*(char *)(local_4 + param_1);
      }
      else {
        iVar1 = iVar1 + -0x20;
      }
      if ((*(byte *)(((char *)param_3)[local_4] + 0x6975) & 2) == 0) {
        iVar2 = (int)((char *)param_3)[local_4];
      }
      else {
        iVar2 = ((char *)param_3)[local_4] + -0x20;
      }
      if (iVar2 != iVar1) {
        return 0;
      }
      local_4 = local_4 + 1;
    }
  }
  return 0;
}


