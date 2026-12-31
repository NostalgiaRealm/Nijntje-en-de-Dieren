
/* ==== FUN_1008_0220 @ 1008:0220 ==== 
 * signature: undefined __cdecl16far FUN_1008_0220(undefined4 * param_1)
 * body: 1008:0220-1008:03e8
 */

void __cdecl16far FUN_1008_0220(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  int *piVar5;
  undefined2 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined2 uVar9;
  
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  puVar7 = (undefined4 *)param_1;
  iVar1 = *(int *)(puVar7 + 6);
  if (iVar1 == 1) {
    uVar6 = 1;
  }
  else {
    if (iVar1 == 3) {
      if (*(int *)(puVar7 + 0x33) == 0) {
        if (*(int *)(puVar7 + 0x35) == 0) {
          piVar5 = (int *)*(undefined4 *)((int)puVar7 + 0x92);
          uVar6 = (undefined2)((ulong)piVar5 >> 0x10);
          iVar1 = *piVar5;
          iVar2 = ((int *)piVar5)[0x17];
          iVar3 = ((int *)piVar5)[0x2e];
          if (((iVar1 != 1) || (iVar2 != 2)) || (iVar3 != 3)) {
            if (((iVar1 != 0x52) || (iVar2 != 0x47)) || (iVar3 != 0x42)) {
              uVar6 = (undefined2)((ulong)*param_1 >> 0x10);
              iVar8 = (int)*param_1;
              *(int *)(iVar8 + 0x16) = iVar1;
              *(int *)(iVar8 + 0x18) = iVar2;
              *(int *)(iVar8 + 0x1a) = iVar3;
              *(undefined2 *)((int)*param_1 + 0x14) = 0x69;
              goto LAB_1008_0305;
            }
            goto LAB_1008_028e;
          }
          goto LAB_1008_0314;
        }
        if (*(char *)((int)puVar7 + 0xd6) != '\0') {
          if (*(char *)((int)puVar7 + 0xd6) != '\x01') {
            *(undefined2 *)((int)*param_1 + 0x14) = 0x6c;
            *(uint *)((int)*param_1 + 0x16) = (uint)*(byte *)((int)puVar7 + 0xd6);
LAB_1008_0305:
            puVar4 = (undefined2 *)((int)*param_1 + 4);
            (*(code *)*puVar4)();
          }
          goto LAB_1008_0314;
        }
LAB_1008_028e:
        *(undefined2 *)((int)puVar7 + 0x1a) = 2;
      }
      else {
LAB_1008_0314:
        *(undefined2 *)((int)puVar7 + 0x1a) = 3;
      }
      *(undefined2 *)(puVar7 + 7) = 2;
      goto LAB_1008_0387;
    }
    if (iVar1 == 4) {
      if ((*(int *)(puVar7 + 0x35) == 0) || (*(char *)((int)puVar7 + 0xd6) == '\0')) {
        *(undefined2 *)((int)puVar7 + 0x1a) = 4;
      }
      else {
        if (*(char *)((int)puVar7 + 0xd6) != '\x02') {
          *(undefined2 *)((int)*param_1 + 0x14) = 0x6c;
          *(uint *)((int)*param_1 + 0x16) = (uint)*(byte *)((int)puVar7 + 0xd6);
          puVar4 = (undefined2 *)((int)*param_1 + 4);
          (*(code *)*puVar4)();
        }
        *(undefined2 *)((int)puVar7 + 0x1a) = 5;
      }
      *(undefined2 *)(puVar7 + 7) = 4;
      goto LAB_1008_0387;
    }
    uVar6 = 0;
  }
  *(undefined2 *)((int)puVar7 + 0x1a) = uVar6;
  *(undefined2 *)(puVar7 + 7) = uVar6;
LAB_1008_0387:
  *(undefined2 *)((int)puVar7 + 0x1e) = 1;
  *(undefined2 *)(puVar7 + 8) = 1;
  *(undefined2 *)((int)puVar7 + 0x22) = DAT_1018_0cf8;
  *(undefined2 *)(puVar7 + 9) = DAT_1018_0cfa;
  *(undefined2 *)((int)puVar7 + 0x26) = DAT_1018_0cfc;
  *(undefined2 *)(puVar7 + 10) = DAT_1018_0cfe;
  *(undefined2 *)((int)puVar7 + 0x2a) = 0;
  *(undefined2 *)(puVar7 + 0xb) = 0;
  *(undefined2 *)((int)puVar7 + 0x2e) = 0;
  *(undefined2 *)(puVar7 + 0xc) = 1;
  *(undefined2 *)((int)puVar7 + 0x32) = 1;
  *(undefined2 *)(puVar7 + 0xd) = 0;
  *(undefined2 *)((int)puVar7 + 0x36) = 2;
  *(undefined2 *)(puVar7 + 0xe) = 1;
  *(undefined2 *)((int)puVar7 + 0x3a) = 0x100;
  *(undefined2 *)(puVar7 + 0x14) = 0;
  *(undefined2 *)((int)puVar7 + 0x4e) = 0;
  *(undefined2 *)(puVar7 + 0xf) = 0;
  *(undefined2 *)((int)puVar7 + 0x3e) = 0;
  *(undefined2 *)(puVar7 + 0x10) = 0;
  return;
}


