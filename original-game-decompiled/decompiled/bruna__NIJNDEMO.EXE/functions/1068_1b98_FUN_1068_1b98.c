
/* ==== FUN_1068_1b98 @ 1068:1b98 ==== 
 * signature: undefined __stdcall16far FUN_1068_1b98(void)
 * body: 1068:1b98-1068:1c3f
 */

int __stdcall16far
FUN_1068_1b98(undefined2 param_1,int param_2,byte param_3,undefined2 param_4,undefined2 param_5,
             undefined2 param_6,undefined2 param_7,undefined2 param_8,undefined1 *param_9)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_1e [11];
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_4 = 0x1070;
  local_6 = DAT_1070_15b6;
  local_8 = DAT_1070_15b8;
  if (param_2 < 2) {
    param_2 = 2;
  }
  if (0x12 < param_2) {
    param_2 = 0x12;
  }
  uVar3 = 9999;
  if (1 < param_3) {
    uVar3 = param_1;
  }
  FUN_1068_20c2(uVar3,param_2,param_4,param_5,param_6,param_7,param_8,local_1e,unaff_SS);
  puVar7 = (undefined1 *)param_9;
  puVar8 = puVar7;
  if (local_1e[0] + 0x8001U < 2) {
    puVar6 = (undefined1 *)(local_1e[0] + -0x646d + (local_1e[0] + 0x8001U) * 2);
    for (iVar4 = 3; iVar4 != 0; iVar4 = iVar4 + -1) {
      puVar2 = puVar8;
      puVar8 = puVar8 + 1;
      puVar1 = puVar6;
      puVar6 = puVar6 + 1;
      *puVar2 = *puVar1;
    }
  }
  else {
    uVar5 = (uint)param_3;
    if ((param_3 != 1) && ((4 < param_3 || (param_2 < local_1e[0])))) {
      uVar5 = 0;
    }
    (*(code *)*(undefined2 *)(uVar5 * 2 + 0x1c40))(0x1070);
  }
  return (int)puVar8 - (int)puVar7;
}


