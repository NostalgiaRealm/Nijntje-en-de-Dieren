
/* ==== FUN_1060_381d @ 1060:381d ==== 
 * signature: undefined __stdcall16far FUN_1060_381d(void)
 * body: 1060:381d-1060:3a11
 */

void __stdcall16far
FUN_1060_381d(undefined4 *param_1,undefined2 *param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  char cVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  unkbyte10 in_ST0;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined2 uVar8;
  undefined1 local_10e [256];
  long local_e;
  undefined2 local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  puVar3 = (undefined2 *)param_2;
  if (puVar3[4] == 0 && puVar3[5] == 0) {
    puVar7 = local_10e;
    uVar8 = unaff_SS;
    FUN_1068_0796(0xf017);
    FUN_1060_2a75(puVar7,uVar8);
  }
  local_6 = (undefined1 *)CONCAT22(puVar3[1],(undefined1 *)*param_2);
  puVar4 = (undefined4 *)param_1;
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  switch(*local_6) {
  case 1:
    cVar2 = FUN_1060_2e43(puVar4,uVar8);
    if (cVar2 == '\a') {
      FUN_1060_3347();
      FUN_1060_3772();
    }
    else {
      FUN_1060_33be();
      FUN_1018_39be();
    }
    break;
  case 2:
    FUN_1060_2f67();
    FUN_1018_39be();
    break;
  case 3:
    FUN_1060_3347(puVar4,uVar8);
    FUN_1060_2ac6();
    FUN_1018_39be();
    break;
  case 4:
    FUN_1060_330f();
    FUN_1018_3b7f(in_ST0,puVar3,uVar5,param_3,param_4);
    break;
  case 5:
    FUN_1060_3d29();
    FUN_1018_3a98();
    break;
  case 6:
    FUN_1060_3c06();
    FUN_1018_39be();
    break;
  case 7:
    FUN_1060_3347();
    uVar6 = FUN_1060_29fa();
    FUN_1060_0c2b((int)*(undefined4 *)((int)puVar4 + 0x1e),
                  (int)((ulong)*(undefined4 *)((int)puVar4 + 0x1e) >> 0x10),uVar6);
    break;
  case 8:
    FUN_1060_3347();
    puVar1 = (undefined2 *)((int)*param_1 + 0xc);
    local_e = (*(code *)*puVar1)();
    local_a = *(undefined2 *)((int)puVar4 + 0x12);
    local_8 = *(undefined2 *)(puVar4 + 5);
    if (local_e != 0) {
      FUN_1018_3c77(&local_e,unaff_SS,puVar3,uVar5);
    }
  }
  return;
}


