
/* ==== FUN_1008_2b36 @ 1008:2b36 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_2b36(undefined2 * param_1, undefined2 param_2, uint param_3, undefined2 param_4, int param_5, int param_6)
 * body: 1008:2b36-1008:2ce3
 */

undefined2 __cdecl16far
FUN_1008_2b36(undefined2 *param_1,undefined2 param_2,uint param_3,undefined2 param_4,int param_5,
             int param_6)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  byte *local_a;
  undefined2 local_8;
  int local_6;
  
  local_a = (byte *)*param_1;
  local_8 = param_1[1];
  local_6 = param_1[2];
  for (; param_5 < 0x19; param_5 = param_5 + 8) {
    if (param_1[3] == 0) {
      if (local_6 == 0) {
        puVar1 = (undefined2 *)((int)*(undefined4 *)((int)*(undefined4 *)(param_1 + 7) + 0x10) + 10)
        ;
        iVar2 = (*(code *)*puVar1)(unaff_CS,param_1[7],param_1[8]);
        if (iVar2 == 0) {
          return 0;
        }
        puVar1 = (undefined2 *)*(undefined4 *)((int)*(undefined4 *)(param_1 + 7) + 0x10);
        uVar6 = (undefined2)((ulong)puVar1 >> 0x10);
        local_a = (byte *)*puVar1;
        local_8 = ((undefined2 *)puVar1)[1];
        local_6 = ((undefined2 *)puVar1)[2];
      }
      local_6 = local_6 + -1;
      uVar5 = (uint)*local_a;
      pbVar4 = local_a + 1;
      local_a = local_a + 1;
      if (uVar5 == 0xff) {
        do {
          if (local_6 == 0) {
            puVar1 = (undefined2 *)
                     ((int)*(undefined4 *)((int)*(undefined4 *)(param_1 + 7) + 0x10) + 10);
            iVar2 = (*(code *)*puVar1)(unaff_CS,param_1[7],param_1[8]);
            if (iVar2 == 0) {
              return 0;
            }
            puVar1 = (undefined2 *)*(undefined4 *)((int)*(undefined4 *)(param_1 + 7) + 0x10);
            uVar6 = (undefined2)((ulong)puVar1 >> 0x10);
            pbVar4 = (byte *)*puVar1;
            local_8 = ((undefined2 *)puVar1)[1];
            local_6 = ((undefined2 *)puVar1)[2];
          }
          local_6 = local_6 + -1;
          local_a = pbVar4 + 1;
          uVar5 = (uint)*pbVar4;
          pbVar4 = local_a;
        } while (uVar5 == 0xff);
        if (uVar5 != 0) {
          param_1[3] = uVar5;
          goto LAB_1008_2c35;
        }
        uVar5 = 0xff;
      }
    }
    else {
LAB_1008_2c35:
      if (param_6 <= param_5) break;
      if (**(int **)(param_1 + 9) == 0) {
        *(undefined2 *)((int)**(undefined4 **)(param_1 + 7) + 0x14) = 0x6f;
        puVar1 = (undefined2 *)((int)**(undefined4 **)(param_1 + 7) + 4);
        (*(code *)*puVar1)(unaff_CS,param_1[7],param_1[8],0xffff);
        **(undefined2 **)(param_1 + 9) = 1;
      }
      uVar5 = 0;
    }
    unaff_CS = 0x1000;
    uVar3 = FUN_1000_0836();
    param_3 = uVar3 | uVar5;
  }
  *param_1 = local_a;
  param_1[1] = local_8;
  param_1[2] = local_6;
  param_1[4] = param_3;
  param_1[5] = param_4;
  param_1[6] = param_5;
  return 1;
}


