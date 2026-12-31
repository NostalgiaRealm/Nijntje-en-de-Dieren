
/* ==== FUN_1010_25e2 @ 1010:25e2 ==== 
 * signature: bool __stdcall16far FUN_1010_25e2(undefined4 param_1)
 * body: 1010:25e2-1010:26c9
 */

bool __stdcall16far FUN_1010_25e2(undefined4 param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  int iVar10;
  undefined2 uVar11;
  
  FUN_1070_288e();
  uVar11 = (undefined2)((ulong)param_1 >> 0x10);
  iVar10 = (int)param_1;
  cVar1 = FUN_1020_3f96(*(undefined4 *)(iVar10 + 0x180));
  cVar2 = FUN_1020_3f96(*(undefined4 *)(iVar10 + 0x184));
  cVar3 = FUN_1020_3f96(*(undefined4 *)(iVar10 + 0x188));
  cVar4 = FUN_1020_3f96(*(undefined4 *)(iVar10 + 0x18c));
  cVar5 = FUN_1020_3f96(*(undefined4 *)(iVar10 + 400));
  cVar6 = FUN_1020_3f96(*(undefined4 *)(iVar10 + 0x194));
  cVar7 = FUN_1020_3f96(*(undefined4 *)(iVar10 + 0x198));
  cVar8 = FUN_1020_3f96(*(undefined4 *)(iVar10 + 0x19c));
  cVar9 = FUN_1020_3f96(*(undefined4 *)(iVar10 + 0x1a0));
  return cVar9 != '\0' ||
         (cVar8 != '\0' ||
         (cVar7 != '\0' ||
         (cVar6 != '\0' ||
         (cVar5 != '\0' || (cVar4 != '\0' || (cVar3 != '\0' || (cVar2 != '\0' || cVar1 != '\0'))))))
         );
}


