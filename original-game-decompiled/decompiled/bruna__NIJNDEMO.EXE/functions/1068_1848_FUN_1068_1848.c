
/* ==== FUN_1068_1848 @ 1068:1848 ==== 
 * signature: undefined __stdcall16far FUN_1068_1848(void)
 * body: 1068:1848-1068:18fc
 */

int __stdcall16far FUN_1068_1848(void)

{
  char *pcVar1;
  char *pcVar2;
  undefined2 uVar3;
  char cVar4;
  char cVar5;
  char *pcVar6;
  char *pcVar7;
  char *extraout_DX;
  char *extraout_DX_00;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  bool bVar15;
  char *in_stack_0000000a;
  char *in_stack_0000000c;
  char *in_stack_00000010;
  char *in_stack_00000012;
  
  uVar13 = (undefined2)((ulong)in_stack_00000012 >> 0x10);
  pcVar11 = (char *)in_stack_0000000c;
  pcVar12 = (char *)in_stack_00000012;
  uVar3 = (int)((ulong)in_stack_0000000c >> 0x10);
  while (uVar14 = uVar3, in_stack_00000010 != (char *)0x0) {
    while( true ) {
      if (in_stack_0000000a == (char *)0x0) goto LAB_1068_1873;
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      cVar4 = *pcVar1;
      in_stack_0000000a = in_stack_0000000a + -1;
      pcVar8 = in_stack_0000000a;
      pcVar6 = pcVar11;
      if (cVar4 == '%') break;
LAB_1068_186f:
      pcVar1 = pcVar12;
      pcVar12 = pcVar12 + 1;
      *pcVar1 = cVar4;
      in_stack_00000010 = in_stack_00000010 + -1;
      if (in_stack_00000010 == (char *)0x0) goto LAB_1068_1873;
    }
    do {
      if (pcVar8 == (char *)0x0) goto LAB_1068_1873;
      pcVar11 = pcVar6 + 1;
      cVar4 = *pcVar6;
      in_stack_0000000a = pcVar8 + -1;
      if (cVar4 == '%') goto LAB_1068_186f;
      pcVar9 = pcVar6 + -1;
      if (cVar4 == '-') {
        if (in_stack_0000000a == (char *)0x0) goto LAB_1068_1873;
        pcVar11 = pcVar6 + 2;
        in_stack_0000000a = pcVar8 + -2;
      }
      cVar5 = FUN_1068_18fd();
      pcVar8 = in_stack_0000000a;
      in_stack_00000010 = extraout_DX;
      pcVar6 = pcVar11;
    } while (cVar5 == ':');
    pcVar8 = extraout_DX;
    if (cVar5 == '.') {
      if (in_stack_0000000a == (char *)0x0) break;
      pcVar11 = pcVar11 + 1;
      in_stack_0000000a = in_stack_0000000a + -1;
      FUN_1068_18fd();
      pcVar8 = extraout_DX_00;
    }
    in_stack_0000000c = (char *)CONCAT22(in_stack_0000000c._2_2_,pcVar11);
    pcVar6 = in_stack_0000000a;
    FUN_1068_194e();
    pcVar10 = pcVar9 + -(int)pcVar6;
    if (pcVar9 < pcVar6) {
      pcVar10 = (char *)0x0;
    }
    pcVar7 = pcVar6;
    pcVar9 = pcVar11;
    if (cVar4 == '-') {
      bVar15 = pcVar8 < pcVar6;
      pcVar8 = pcVar8 + -(int)pcVar6;
      if (bVar15) {
        pcVar6 = pcVar6 + (int)pcVar8;
        pcVar8 = (char *)0x0;
      }
      for (; pcVar7 = (char *)0x0, pcVar6 != (char *)0x0; pcVar6 = pcVar6 + -1) {
        pcVar2 = pcVar12;
        pcVar12 = pcVar12 + 1;
        pcVar1 = pcVar9;
        pcVar9 = pcVar9 + 1;
        *pcVar2 = *pcVar1;
      }
    }
    pcVar6 = pcVar8 + -(int)pcVar10;
    if (pcVar8 < pcVar10) {
      pcVar10 = pcVar10 + (int)pcVar6;
      pcVar6 = (char *)0x0;
    }
    for (; pcVar10 != (char *)0x0; pcVar10 = pcVar10 + -1) {
      pcVar1 = pcVar12;
      pcVar12 = pcVar12 + 1;
      *pcVar1 = ' ';
    }
    in_stack_00000010 = pcVar6 + -(int)pcVar7;
    if (pcVar6 < pcVar7) {
      pcVar7 = pcVar7 + (int)in_stack_00000010;
      in_stack_00000010 = (char *)0x0;
    }
    for (; uVar3 = in_stack_0000000c._2_2_, pcVar7 != (char *)0x0; pcVar7 = pcVar7 + -1) {
      pcVar2 = pcVar12;
      pcVar12 = pcVar12 + 1;
      pcVar1 = pcVar9;
      pcVar9 = pcVar9 + 1;
      *pcVar2 = *pcVar1;
    }
  }
LAB_1068_1873:
  return (int)pcVar12 - (int)(char *)in_stack_00000012;
}


