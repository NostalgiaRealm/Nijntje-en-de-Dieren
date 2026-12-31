
/* ==== FUN_1040_2954 @ 1040:2954 ==== 
 * signature: undefined __cdecl16near FUN_1040_2954(void)
 * body: 1040:2954-1040:2989
 */

void __cdecl16near FUN_1040_2954(void)

{
  int in_BX;
  int iVar1;
  int *unaff_DI;
  undefined2 unaff_ES;
  undefined2 uVar2;
  
  if (unaff_DI[1] == 0) {
    unaff_DI[1] = (int)((char *)s_Sound_Files____wav__1058_1053 + 5);
    *unaff_DI = in_BX;
  }
  else {
    uVar2 = (undefined2)((ulong)*(undefined4 *)(unaff_DI + 4) >> 0x10);
    iVar1 = (int)*(undefined4 *)(unaff_DI + 4);
    *(undefined2 *)(iVar1 + 0x10) = (char *)s_Sound_Files____wav__1058_1053 + 5;
    *(int *)(iVar1 + 0xe) = in_BX;
    *(undefined2 *)(in_BX + 0x14) = uVar2;
    *(int *)(in_BX + 0x12) = iVar1;
  }
  unaff_DI[5] = (int)((char *)s_Sound_Files____wav__1058_1053 + 5);
  unaff_DI[4] = in_BX;
  unaff_DI[3] = (int)((char *)s_Sound_Files____wav__1058_1053 + 5);
  unaff_DI[2] = in_BX;
  return;
}


