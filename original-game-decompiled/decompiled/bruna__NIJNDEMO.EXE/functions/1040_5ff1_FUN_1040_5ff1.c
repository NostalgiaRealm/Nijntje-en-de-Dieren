
/* ==== FUN_1040_5ff1 @ 1040:5ff1 ==== 
 * signature: undefined __stdcall16far FUN_1040_5ff1(void)
 * body: 1040:5ff1-1040:6170;1040:6185-1040:6188
 */

void __stdcall16far FUN_1040_5ff1(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  undefined1 extraout_AH;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puStack_56;
  undefined1 local_4d;
  undefined2 local_4c;
  undefined2 local_4a;
  undefined1 local_44 [4];
  undefined2 local_40;
  undefined2 local_3c;
  int local_38;
  int local_36;
  undefined1 local_1c [4];
  undefined2 local_18;
  undefined2 local_16;
  int local_14;
  int local_12;
  int local_10 [7];
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puStack_56 = (undefined4 *)0x5fff;
  FUN_1040_5c34();
  if (param_3 == 0 && param_4 == 0) {
    puStack_56 = (undefined4 *)0x0;
    FUN_1040_5eef((int)param_1,uVar2,0,0,0);
  }
  else {
    puStack_56 = (undefined4 *)0x1040;
    puVar3 = (undefined4 *)FUN_1068_3879();
    puVar4 = (undefined4 *)puVar3;
    puStack_56 = (undefined4 *)DAT_1070_0bbe;
    DAT_1070_0bbe = &puStack_56;
    FUN_1060_286a(puVar3,param_3,param_4);
    FUN_1060_22bf((int)param_2,(int)((ulong)param_2 >> 0x10),param_3,param_4,(int)puVar4[1],
                  (int)((ulong)puVar4[1] >> 0x10));
    (*(code *)*(undefined2 *)(undefined2 *)*puVar3)(0x1060,puVar3,0xe,0,local_10);
    if (local_10[0] != 0x4d42) {
      FUN_1040_2449();
    }
    (*(code *)*(undefined2 *)(undefined2 *)*puVar3)(0x1060,puVar3,4,0,&param_3);
    puVar1 = (undefined2 *)((int)*puVar3 + 8);
    (*(code *)*puVar1)(0x1060,puVar3,1,0xfffc,0xffff);
    if ((param_4 == 0) && (param_3 == 0xc)) {
      (*(code *)*(undefined2 *)(undefined2 *)*puVar3)(0x1060,puVar3,0xc,0,local_1c);
      local_4c = local_16;
      local_4a = local_18;
      if ((local_14 == 1) && (local_12 == 1)) {
        local_4d = 1;
      }
      else {
        local_4d = 0;
      }
    }
    else if ((param_4 == 0) && (param_3 == 0x28)) {
      (*(code *)*(undefined2 *)(undefined2 *)*puVar3)(0x1060,puVar3,0x28,0,local_44);
      local_4c = local_3c;
      local_4a = local_40;
      if ((local_38 == 1) && (local_36 == 1)) {
        local_4d = 1;
      }
      else {
        local_4d = 0;
      }
    }
    else {
      FUN_1040_2449();
    }
    FUN_1060_2252(puVar3,0,0);
    FUN_1040_5eef((int)param_1,uVar2,puVar3,CONCAT11(extraout_AH,local_4d),local_4c,local_4a,0,0);
    DAT_1070_0bbe = (undefined4 **)puVar4;
  }
  return;
}


