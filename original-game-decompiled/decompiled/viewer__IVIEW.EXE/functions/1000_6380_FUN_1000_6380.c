
/* ==== FUN_1000_6380 @ 1000:6380 ==== 
 * signature: undefined __stdcall16far FUN_1000_6380(undefined4 * param_1, undefined4 param_2)
 * body: 1000:6380-1000:656f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_6380(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  uint *puVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  int in_DX;
  undefined2 uVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  
  if ((*(byte *)((int)param_2 + 6) & 1) != 0) {
    iVar1 = FUN_1000_6572(param_1,param_2);
    if (iVar1 != 0) {
      *(undefined2 *)((undefined4 *)param_1 + 0x23) = 1;
      *(undefined2 *)((int)(undefined4 *)param_1 + 0x8e) = 0;
      puVar2 = FUN_1040_2879(0x200);
      *(undefined2 *)((int)(undefined4 *)param_1 + 0x112) = puVar2;
      *(int *)((undefined4 *)param_1 + 0x45) = in_DX;
      *(undefined2 *)((int)(undefined4 *)param_1 + 0x19a) = 0;
      *(undefined2 *)((undefined4 *)param_1 + 0x66) = 0;
      *(undefined2 *)((int)(undefined4 *)param_1 + 0x19e) = 0;
      *(undefined2 *)((undefined4 *)param_1 + 0x67) = 0;
      *(undefined2 *)((int)(undefined4 *)param_1 + 0x1a2) = 0;
      *(undefined2 *)((undefined4 *)param_1 + 0x68) = 0;
      if (*(int *)((undefined4 *)param_1 + 0x6b) == 0) {
        *(undefined2 *)((int)(undefined4 *)param_1 + 0x1ae) = 0;
      }
      else {
        *(undefined2 *)((int)(undefined4 *)param_1 + 0x1ae) = 1;
      }
      FUN_1010_1bae((undefined4 *)param_1,param_1._2_2_,*(uint *)((undefined4 *)param_1 + 0x1f),
                    *(int *)((int)(undefined4 *)param_1 + 0x7e),
                    *(int *)((undefined4 *)param_1 + 0x20),
                    *(int *)((int)(undefined4 *)param_1 + 0x82));
      if ((*(int *)((int)(undefined4 *)param_1 + 0x1a2) != 0 ||
           *(int *)((undefined4 *)param_1 + 0x68) != 0) &&
         (*(int *)((int)(undefined4 *)param_1 + 0x19a) != 0 ||
          *(int *)((undefined4 *)param_1 + 0x66) != 0)) {
        if (*(int *)((int)(undefined4 *)param_1 + 0x19e) != 0 ||
            *(int *)((undefined4 *)param_1 + 0x67) != 0) {
          *(undefined2 *)((undefined4 *)param_1 + 0x69) = 1;
          _DAT_1058_1dd4 = 0;
          DAT_1058_1dd2 = 0;
          if (*(int *)((undefined4 *)param_1 + 0x6b) == 0) {
            *(undefined2 *)((int)(undefined4 *)param_1 + 0x1ae) = 0;
          }
          else {
            puVar3 = (undefined2 *)FUN_1040_2bb2(0x54);
            if (in_DX == 0 && puVar3 == (undefined2 *)0x0) {
              puVar7 = (undefined2 *)0x0;
            }
            else {
              puVar7 = FUN_1010_62d6((undefined2 *)CONCAT22(in_DX,puVar3));
            }
            uVar5 = (undefined2)((ulong)puVar7 >> 0x10);
            puVar3 = (undefined2 *)puVar7;
            puVar3[4] = 0xffff;
            puVar3[5] = 0xffff;
            puVar3[2] = (undefined4 *)param_1;
            puVar3[3] = param_1._2_2_;
            FUN_1010_4bbe(CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x6a),
                                   *(undefined2 *)((undefined4 *)param_1 + 0x1a)),puVar7);
            uVar4 = (undefined2)((ulong)((undefined4 *)param_1)[0x1a] >> 0x10);
            iVar6 = (int)((undefined4 *)param_1)[0x1a];
            iVar1 = *(int *)(iVar6 + 4);
            iVar6 = *(int *)(iVar6 + 6);
            puVar3[0x12] = iVar1 + -1;
            puVar3[0x13] = iVar6 - (uint)(iVar1 == 0);
            *(undefined2 *)((int)(undefined4 *)param_1 + 0x1ae) = 1;
          }
          FUN_1010_1cd4((undefined4 *)param_1,param_1._2_2_,
                        *(undefined2 *)((undefined4 *)param_1 + 0x1a),
                        *(undefined2 *)((int)(undefined4 *)param_1 + 0x6a),
                        *(uint *)((undefined4 *)param_1 + 0x67),
                        *(int *)((int)(undefined4 *)param_1 + 0x19e),
                        *(int *)((undefined4 *)param_1 + 0x66),
                        *(int *)((int)(undefined4 *)param_1 + 0x19a));
        }
        uVar5 = *(undefined2 *)((int)(undefined4 *)param_1 + 0x19a);
        uVar4 = GLOBALHANDLE((char *)s_Text_Files____txt__1058_1008 + 8,uVar5);
        uVar8 = CONCAT22(uVar5,uVar4);
        GLOBALUNLOCK();
        GLOBALHANDLE((char *)s_Show_Status_Bar_1058_1326 + 2,
                     *(undefined2 *)((int)(undefined4 *)param_1 + 0x19a),uVar8);
        GLOBALFREE();
        *(undefined2 *)((int)(undefined4 *)param_1 + 0x19e) = 0;
        *(undefined2 *)((undefined4 *)param_1 + 0x67) = 0;
        *(undefined2 *)((int)(undefined4 *)param_1 + 0x1a2) = 0;
        *(undefined2 *)((undefined4 *)param_1 + 0x68) = 0;
      }
      FUN_1040_2858(CONCAT22(*(undefined2 *)((undefined4 *)param_1 + 0x45),
                             *(undefined2 *)((int)(undefined4 *)param_1 + 0x112)));
      *(undefined2 *)((undefined4 *)param_1 + 0x45) = 0;
      *(undefined2 *)((int)(undefined4 *)param_1 + 0x112) = 0;
    }
  }
  return;
}


