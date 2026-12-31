
/* ==== FUN_1000_0c6e @ 1000:0c6e ==== 
 * signature: undefined2 __cdecl16far FUN_1000_0c6e(undefined2 param_1, undefined2 param_2, char * param_3)
 * body: 1000:0c6e-1000:0ccc
 */

undefined2 __cdecl16far FUN_1000_0c6e(undefined2 param_1,undefined2 param_2,char *param_3)

{
  char cVar1;
  byte bVar2;
  undefined2 uVar3;
  int unaff_BP;
  int iVar4;
  char *pcVar5;
  
  iVar4 = unaff_BP + 1;
  pcVar5 = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf;
  FUN_1000_1f20();
  cVar1 = *param_3;
  if (cVar1 == '\0') {
    uVar3 = FUN_1000_1159();
    return uVar3;
  }
  if ((byte)(cVar1 - 0x20U) < 0x59) {
    bVar2 = *(byte *)(ulong)((byte)(cVar1 - 0x20U) + 0x9c6) & 0xf;
  }
  else {
    bVar2 = 0;
  }
                    /* WARNING: Could not emulate address calculation at 0x10000cbb */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*(code *)*(undefined2 *)
                     ((char)(*(byte *)(ulong)((byte)(bVar2 * '\b') + 0x9c6) >> 4) * 2 + 0xc5e))
                    (cVar1,pcVar5,iVar4);
  return uVar3;
}


