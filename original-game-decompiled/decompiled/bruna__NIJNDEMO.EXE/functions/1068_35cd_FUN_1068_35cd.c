
/* ==== FUN_1068_35cd @ 1068:35cd ==== 
 * signature: undefined __cdecl16near FUN_1068_35cd(void)
 * body: 1068:35cd-1068:3602
 */

void __cdecl16near FUN_1068_35cd(void)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  
  uVar1 = (uint)((ulong)DAT_1070_0be0 * 0x8405);
  cVar2 = (char)(DAT_1070_0be0 << 3);
  iVar3 = (int)((ulong)DAT_1070_0be0 * 0x8405 >> 0x10) +
          CONCAT11((char)((DAT_1070_0be0 << 3) >> 8) + cVar2,cVar2) + DAT_1070_0be2 * 5;
  DAT_1070_0be0 = uVar1 + 1;
  DAT_1070_0be2 =
       CONCAT11((char)((uint)iVar3 >> 8) + (char)DAT_1070_0be2 * '\x04' + (char)(DAT_1070_0be2 << 7)
                ,(char)iVar3) + (uint)(0xfffe < uVar1);
  return;
}


