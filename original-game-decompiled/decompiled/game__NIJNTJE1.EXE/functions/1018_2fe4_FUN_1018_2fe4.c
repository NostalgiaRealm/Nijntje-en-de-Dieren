
/* ==== FUN_1018_2fe4 @ 1018:2fe4 ==== 
 * signature: undefined __stdcall16far FUN_1018_2fe4(undefined4 * param_1, int param_2)
 * body: 1018:2fe4-1018:3217
 */

/* WARNING: Removing unreachable block (ram,0x1018305d) */

void __stdcall16far FUN_1018_2fe4(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined1 uVar10;
  
  uVar7 = (uint)((ulong)param_1 >> 0x10);
  puVar6 = (undefined4 *)param_1;
  if ((*(byte *)(puVar6 + 6) & 1) == 0) {
    if (((param_2 != *(int *)((int)puVar6 + 0xee)) && (-1 < param_2)) &&
       (param_2 < *(int *)((int)*(undefined4 *)((int)puVar6 + 0xde) + 8))) {
      if (*(int *)(puVar6 + 0x42) != 0) {
        (*(code *)*(undefined2 *)((int)puVar6 + 0x106))();
      }
      puVar8 = (undefined4 *)FUN_1060_170f(param_1);
      iVar4 = (int)((ulong)puVar8 >> 0x10);
      puVar2 = (undefined4 *)puVar8;
      if ((puVar2 != (undefined4 *)0x0 || iVar4 != 0) &&
         (uVar3 = FUN_1058_36c1((uint)puVar6,uVar7,
                                CONCAT13((char)((uint)*(undefined2 *)((int)puVar2 + 0xe6) >> 8),
                                         CONCAT12((char)*(undefined2 *)((int)puVar2 + 0xe6),
                                                  *(undefined2 *)(puVar2 + 0x39)))),
         (char)uVar3 != '\0')) {
        FUN_1060_3f27(puVar8,param_1);
      }
      puVar8 = (undefined4 *)
               FUN_1068_0dd0((undefined4 *)*(undefined4 *)((int)puVar6 + 0xde),param_2);
      FUN_1058_201c();
      FUN_1058_1c77(puVar8,'\x01');
      FUN_1058_1cb8(puVar8,1);
      if ((-1 < *(int *)((int)puVar6 + 0xee)) &&
         (*(int *)((int)puVar6 + 0xee) < *(int *)((int)*(undefined4 *)((int)puVar6 + 0xde) + 8))) {
        puVar8 = (undefined4 *)
                 FUN_1068_0dd0((undefined4 *)*(undefined4 *)((int)puVar6 + 0xde),
                               *(int *)((int)puVar6 + 0xee));
        FUN_1058_1c77(puVar8,'\0');
        FUN_1058_1cb8(puVar8,0);
      }
      uVar3 = FUN_1058_64ad(param_1);
      if ((char)uVar3 != '\0') {
        iVar4 = GETFOCUS(0x58);
        iVar5 = FUN_1058_626c(param_1);
        if (iVar5 == iVar4) {
          if (-1 < *(int *)((int)puVar6 + 0xee)) {
            uVar9 = FUN_1068_0dd0((undefined4 *)*(undefined4 *)((int)puVar6 + 0xe2),
                                  *(int *)((int)puVar6 + 0xee));
            *(undefined1 *)((int)uVar9 + 0x90) = 0;
          }
          uVar9 = FUN_1068_0dd0((undefined4 *)*(undefined4 *)((int)puVar6 + 0xe2),param_2);
          *(undefined1 *)((int)uVar9 + 0x90) = 1;
        }
      }
      if (*(int *)((int)puVar6 + 0xee) / *(int *)(puVar6 + 0x3e) ==
          param_2 / *(int *)(puVar6 + 0x3e)) {
        *(int *)((int)puVar6 + 0xee) = param_2;
        uVar10 = 1;
        puVar8 = (undefined4 *)
                 FUN_1068_0dd0((undefined4 *)*(undefined4 *)((int)puVar6 + 0xe2),param_2);
        puVar1 = (undefined2 *)((int)*puVar8 + 0x58);
        (*(code *)*puVar1)(0x1068,puVar8,uVar10);
      }
      else {
        *(int *)((int)puVar6 + 0xee) = param_2;
        uVar10 = 1;
        puVar8 = (undefined4 *)
                 FUN_1068_0dd0((undefined4 *)*(undefined4 *)((int)puVar6 + 0xe2),param_2);
        puVar1 = (undefined2 *)((int)*puVar8 + 0x58);
        (*(code *)*puVar1)(0x1068,puVar8,uVar10);
        FUN_1058_36ac(param_1);
        FUN_1018_3513(param_1);
      }
    }
  }
  else {
    *(int *)((int)puVar6 + 0xee) = param_2;
  }
  return;
}


