
/* ==== FUN_1070_3678 @ 1070:3678 ==== 
 * signature: undefined __cdecl16near FUN_1070_3678(void)
 * body: 1070:3678-1070:36ad
 */

void __cdecl16near FUN_1070_3678(void)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  
  uVar1 = (uint)((ulong)DAT_1078_0c8e * 0x8405);
  cVar2 = (char)(DAT_1078_0c8e << 3);
  iVar3 = (int)((ulong)DAT_1078_0c8e * 0x8405 >> 0x10) +
          CONCAT11((char)((DAT_1078_0c8e << 3) >> 8) + cVar2,cVar2) + DAT_1078_0c90 * 5;
  DAT_1078_0c8e = uVar1 + 1;
  DAT_1078_0c90 =
       CONCAT11((char)((uint)iVar3 >> 8) + (char)DAT_1078_0c90 * '\x04' + (char)(DAT_1078_0c90 << 7)
                ,(char)iVar3) + (uint)(0xfffe < uVar1);
  return;
}


