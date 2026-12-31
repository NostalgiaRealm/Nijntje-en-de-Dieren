
/* ==== FUN_1040_1b14 @ 1040:1b14 ==== 
 * signature: undefined2 __cdecl16far FUN_1040_1b14(undefined2 param_1, undefined2 param_2, char * param_3)
 * body: 1040:1b14-1040:1b72;1040:1fff-1040:2009
 */

undefined2 __cdecl16far FUN_1040_1b14(undefined2 param_1,undefined2 param_2,char *param_3)

{
  char cVar1;
  byte bVar2;
  undefined2 uVar3;
  int unaff_BP;
  int iVar4;
  char *pcVar5;
  
  iVar4 = unaff_BP + 1;
  pcVar5 = (char *)s_Sound_Files____wav__1058_1053 + 5;
  FUN_1040_030c();
  cVar1 = *param_3;
  if (cVar1 == '\0') {
    return 0;
  }
  if ((byte)(cVar1 - 0x20U) < 0x59) {
    bVar2 = *(byte *)(ulong)((byte)(cVar1 - 0x20U) + 0x68d6) & 0xf;
  }
  else {
    bVar2 = 0;
  }
                    /* WARNING: Could not emulate address calculation at 0x10401b61 */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (**(code **)((char *)s_write_exe_1058_1b04 +
                      (char)(*(byte *)(ulong)((byte)(bVar2 * '\b') + 0x68d6) >> 4) * 2))
                    (cVar1,pcVar5,iVar4);
  return uVar3;
}


