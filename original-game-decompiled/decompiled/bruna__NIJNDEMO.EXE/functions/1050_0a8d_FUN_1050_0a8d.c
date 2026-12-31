
/* ==== FUN_1050_0a8d @ 1050:0a8d ==== 
 * signature: undefined __stdcall16far FUN_1050_0a8d(void)
 * body: 1050:0a8d-1050:0b4e
 */

undefined4 __stdcall16far
FUN_1050_0a8d(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 *puVar1;
  uint extraout_DX;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  
  *(undefined2 *)((int)*(undefined4 *)&DAT_1070_0782 + 0xa2) = param_5;
  uVar3 = (undefined2)((ulong)*(undefined4 *)&DAT_1070_0782 >> 0x10);
  iVar2 = (int)*(undefined4 *)&DAT_1070_0782;
  SETWINDOWLONG(unaff_CS,*(undefined2 *)(iVar2 + 0x8a),*(undefined2 *)(iVar2 + 0x8c),0xfffc);
  uVar7 = 0xfff0;
  uVar3 = 0x1340;
  uVar8 = param_5;
  GETWINDOWLONG(0x1340,0xfff0);
  if ((extraout_DX & 0x4000) != 0) {
    uVar3 = 0xfff4;
    uVar7 = param_5;
    iVar2 = GETWINDOWWORD(0x1340,0xfff4);
    if (iVar2 == 0) {
      uVar3 = param_5;
      SETWINDOWWORD(0x1340,param_5,0xfff4);
    }
  }
  uVar6 = param_5;
  SETPROP(0x1340,*(undefined2 *)&DAT_1070_0782,*(undefined2 *)&DAT_1070_1564,0);
  uVar5 = param_5;
  SETPROP(0x1340,*(undefined2 *)&DAT_1070_0784,*(undefined2 *)&DAT_1070_1566,0);
  uVar4 = *(undefined4 *)&DAT_1070_0782;
  *(undefined2 *)&DAT_1070_0782 = 0;
  *(undefined2 *)&DAT_1070_0784 = 0;
  puVar1 = (undefined2 *)((int)uVar4 + 0x8a);
  uVar4 = (*(code *)*puVar1)(0x1340,param_1,param_2,param_3,param_4,param_5,uVar5,uVar6,uVar3,uVar7,
                             uVar8);
  return uVar4;
}


