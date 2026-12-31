
/* ==== FUN_1068_2f82 @ 1068:2f82 ==== 
 * signature: undefined FUN_1068_2f82(void)
 * body: 1068:2f82-1068:2f95
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */
/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1068_2f82(void)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  code *pcVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int iVar8;
  undefined2 *puVar9;
  undefined2 *puVar11;
  int iVar12;
  int *piVar13;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int iVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined2 *puVar10;
  
  uVar15 = 0x1070;
  DAT_1070_0bbe = (undefined2 *)*DAT_1070_0bbe;
  puVar9 = DAT_1070_0bc0 + 1;
  DAT_1070_0bc0 = (undefined2 *)*DAT_1070_0bc0;
  do {
    puVar9[-1] = uVar15;
    puVar11 = (undefined2 *)*(undefined2 *)&DAT_1070_0bbe;
    while( true ) {
      if (puVar11 == (undefined2 *)0x0) {
        uVar15 = puVar9[-1];
        if (*(int *)&DAT_1070_0bc2 != 0 || *(int *)&DAT_1070_0bc4 != 0) {
          puVar9[-1] = 0x2feb;
          FUN_1068_319c();
          uVar2 = ((undefined2 *)&DAT_1070_0bc2)[1];
          pcVar3 = (code *)*(undefined2 *)&DAT_1070_0bc2;
          puVar9[-1] = unaff_CS;
          puVar9[-2] = 0x2fef;
          (*pcVar3)();
        }
        FUN_1068_242e();
        return;
      }
      piVar4 = *(int **)(puVar11 + 2);
      uVar15 = (undefined2)((ulong)piVar4 >> 0x10);
      iVar8 = *piVar4;
      if (iVar8 == 0) break;
      piVar13 = (int *)piVar4 + 1;
      do {
        if (*piVar13 == 0 && piVar13[1] == 0) {
LAB_1068_3008:
          uVar16 = puVar9[-1];
          uVar2 = *puVar9;
          uVar5 = puVar9[1];
          uVar6 = puVar9[2];
          uVar7 = puVar9[3];
          *(undefined2 *)&DAT_1070_0bbe = puVar11;
          puVar11[2] = 0x3047;
          puVar11[3] = unaff_CS;
          puVar11[-1] = uVar7;
          puVar11[-2] = uVar6;
          puVar11[-3] = uVar5;
          puVar11[-4] = uVar2;
          puVar11[-5] = *(undefined2 *)&DAT_1070_0bc0;
          *(undefined2 **)0xbc0 = puVar11 + -5;
          puVar11[-6] = 0x302d;
          FUN_1068_313c();
                    /* WARNING: Could not recover jumptable at 0x1068302d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)(ulong)(uint)piVar13[2])();
          return;
        }
        iVar14 = (int)((ulong)**(undefined4 **)(puVar9 + 2) >> 0x10);
        iVar12 = (int)**(undefined4 **)(puVar9 + 2);
        do {
          if ((iVar12 == *piVar13) && (iVar14 == piVar13[1])) goto LAB_1068_3008;
          puVar1 = (undefined4 *)(iVar12 + -0x14);
          iVar14 = (int)((ulong)*puVar1 >> 0x10);
          iVar12 = (int)*puVar1;
        } while (iVar14 != 0 || iVar12 != 0);
        piVar13 = piVar13 + 4;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      puVar11 = (undefined2 *)*puVar11;
    }
    uVar15 = puVar9[-1];
    *(undefined2 *)&DAT_1070_0bbe = *puVar11;
    puVar9[-1] = 0x3002;
    FUN_1068_3111();
    piVar4 = (int *)piVar4 + 1;
    iVar8 = piVar4[1];
    pcVar3 = (code *)*piVar4;
    puVar9[-1] = unaff_CS;
    puVar10 = puVar9 + -2;
    puVar9 = puVar9 + -2;
    *puVar10 = 0x3006;
    (*pcVar3)();
  } while( true );
}


