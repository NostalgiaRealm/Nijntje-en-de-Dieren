
/* ==== FUN_1028_0e74 @ 1028:0e74 ==== 
 * signature: undefined __cdecl16far FUN_1028_0e74(void)
 * body: 1028:0e74-1028:0eb6
 */

void __cdecl16far FUN_1028_0e74(void)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined4 local_6;
  
  local_6 = &DAT_1058_4df0;
  while( true ) {
    uVar3 = (undefined2)((ulong)local_6 >> 0x10);
    puVar2 = (undefined2 *)local_6;
    FUN_1028_0c4c((byte *)*local_6,puVar2[1],puVar2[2]);
    iVar1 = FUN_1040_2c8e((byte *)CONCAT22(puVar2[1],(byte *)*local_6),(char *)0x1058523c);
    if (iVar1 == 0) break;
    local_6 = (undefined2 *)CONCAT22(uVar3,puVar2 + 3);
  }
  return;
}


