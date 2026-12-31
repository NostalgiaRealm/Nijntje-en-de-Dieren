
/* ==== FUN_1068_2b27 @ 1068:2b27 ==== 
 * signature: undefined __cdecl16near FUN_1068_2b27(void)
 * body: 1068:2b27-1068:2b4c
 */

void __cdecl16near FUN_1068_2b27(void)

{
  int iVar1;
  byte *pbVar2;
  int in_CX;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  
  iVar5 = (int)((ulong)DAT_1070_0bf6 >> 0x10);
  pbVar3 = (byte *)DAT_1070_0bf6;
  iVar1 = iVar5;
  do {
    if (iVar1 == 0) {
      return;
    }
    do {
      pbVar4 = pbVar3;
      pbVar2 = pbVar4;
      if (*pbVar4 == 0) break;
      pbVar3 = pbVar4 + 1;
    } while (*pbVar4 < 0x21);
    do {
      pbVar3 = pbVar2;
      pbVar2 = pbVar3 + 1;
    } while (0x20 < *pbVar3);
    if (pbVar3 == pbVar4) {
      return;
    }
    in_CX = in_CX + -1;
    iVar1 = in_CX;
  } while( true );
}


