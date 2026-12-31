
/* ==== FUN_1050_21b3 @ 1050:21b3 ==== 
 * signature: undefined __stdcall16far FUN_1050_21b3(void)
 * body: 1050:21b3-1050:2236
 */

void __stdcall16far FUN_1050_21b3(undefined4 param_1,char param_2,char param_3)

{
  char cVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined1 *puVar6;
  undefined1 local_12 [8];
  undefined1 local_a [8];
  
  iVar4 = (int)param_1;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  if ((param_3 != '\0') || ((*(byte *)(iVar4 + 0x18) & 0x10) != 0)) {
    if (*(int *)(iVar4 + 0x1a) != 0 || *(int *)(iVar4 + 0x1c) != 0) {
      cVar1 = FUN_1050_63ed((int)*(undefined4 *)(iVar4 + 0x1a),
                            (int)((ulong)*(undefined4 *)(iVar4 + 0x1a) >> 0x10));
      if (cVar1 != '\0') {
        puVar6 = local_12;
        uVar3 = unaff_SS;
        FUN_1050_1803(iVar4,uVar5);
        FUN_1068_3218(8,local_a,unaff_SS,puVar6,uVar3);
        uVar3 = FUN_1050_61ac((int)*(undefined4 *)(iVar4 + 0x1a),
                              (int)((ulong)*(undefined4 *)(iVar4 + 0x1a) >> 0x10));
        if ((param_2 == '\0') &&
           ((*(byte *)((int)*(undefined4 *)(iVar4 + 0x1a) + 0x26) & 0x40) == 0)) {
          uVar2 = 1;
        }
        else {
          uVar2 = 0;
        }
        INVALIDATERECT(0x1050,uVar2,local_a,unaff_SS,uVar3);
      }
    }
  }
  return;
}


