
/* ==== FUN_1000_1852 @ 1000:1852 ==== 
 * signature: undefined __cdecl16near FUN_1000_1852(void)
 * body: 1000:1852-1000:199e
 */

void __cdecl16near FUN_1000_1852(void)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int *piVar4;
  int *local_132;
  undefined2 local_130;
  char *local_12a;
  char local_126 [146];
  char local_94 [146];
  
  LSTRCPY(unaff_CS,0xed4,0x1008,local_94);
  FUN_1000_0d96((char *)CONCAT22(unaff_SS,local_94));
  LSTRCAT(0x10d0,0x922,0x1008,local_94);
  DAT_1008_0d88 = 0;
  piVar4 = FUN_1000_2ef8(0);
  if (piVar4 == (int *)0x0) {
    return;
  }
  piVar1 = (int *)FUN_1000_3882(local_94,(byte *)0x92c);
  if (piVar1 == (int *)0x0) {
    LSTRCPY();
    FUN_1000_0d96((char *)CONCAT22(unaff_SS,local_94));
    LSTRCAT(0x10d0,0x92e,0x1008,local_94);
    piVar1 = (int *)FUN_1000_3882(local_94,(byte *)0x93a);
    if (piVar1 == (int *)0x0) {
      return;
    }
  }
  while (pcVar3 = FUN_1000_4524(local_126,0x91,piVar1), pcVar3 != (char *)0x0) {
    _local_12a = (char *)CONCAT22(unaff_SS,local_126);
    while (*_local_12a != '\0') {
      if ((*_local_12a == '\n') || (*_local_12a == '\r')) {
        *_local_12a = '\0';
      }
      _local_12a = (char *)ANSINEXT();
    }
    iVar2 = LSTRCMP();
    if (iVar2 == 0) {
      LSTRCPY(0x10d0,0x93d,0x1008,local_126);
    }
    FUN_1000_2c94((char *)CONCAT22(unaff_SS,local_126),piVar4);
  }
  FUN_1000_3778(piVar1);
  local_130 = (undefined2)((ulong)piVar4 >> 0x10);
  local_132 = (int *)piVar4;
  FUN_1000_19a0(local_132,local_130);
  return;
}


