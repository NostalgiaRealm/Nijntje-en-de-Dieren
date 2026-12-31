
/* ==== FUN_1028_1148 @ 1028:1148 ==== 
 * signature: undefined2 __cdecl16far FUN_1028_1148(char * param_1, int param_2, char * param_3, undefined2 param_4)
 * body: 1028:1148-1028:1249
 */

undefined2 __cdecl16far FUN_1028_1148(char *param_1,int param_2,char *param_3,undefined2 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint in_DX;
  undefined2 unaff_SS;
  undefined1 local_102 [256];
  
  uVar1 = FUN_1040_2cb8((char *)CONCAT22(param_4,param_3));
  uVar2 = FUN_1040_2cb8((char *)CONCAT22(param_2,param_1));
  if (uVar1 == uVar2) {
    uVar1 = FUN_1040_2cb8((char *)CONCAT22(param_4,param_3));
    iVar3 = FUN_1028_04a0((int)param_1,param_2,(char *)CONCAT22(param_4,param_3),uVar1);
    if (iVar3 != 0) {
      return 0;
    }
  }
  piVar4 = (int *)FUN_1040_0856(param_3,param_4,(byte *)0x523f,
                                (char *)s_Sound_Files____wav__1058_1053 + 5);
  in_DX = in_DX | (uint)piVar4;
  if (in_DX != 0) {
    piVar5 = (int *)FUN_1040_0856(param_1,param_2,(byte *)0x5242,
                                  (char *)s_Sound_Files____wav__1058_1053 + 5);
    if (in_DX != 0 || piVar5 != (int *)0x0) {
      while (uVar1 = FUN_1040_08ba((uint)local_102,unaff_SS,1,0x100), uVar1 != 0) {
        FUN_1040_0a3a((uint)local_102,unaff_SS,1,uVar1);
      }
      FUN_1040_071a(piVar4);
      FUN_1040_071a(piVar5);
      return 1;
    }
    FUN_1040_071a(piVar4);
  }
  return 0;
}


