
/* ==== TIcon_virtual_38 @ 1050:67e0 ==== 
 * signature: undefined __stdcall16far TIcon_virtual_38(undefined4 param_1, undefined4 * param_2)
 * body: 1050:67e0-1050:6886;1050:689b-1050:68ae
 */

void __stdcall16far TIcon_virtual_38(undefined4 param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  long lVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  byte local_a;
  
  puVar2 = (undefined4 *)FUN_1070_3924(0x524,0x1068,'\x01');
  uVar6 = DAT_1078_0c6c;
  DAT_1078_0c6c = &stack0xffec;
  uVar3 = FUN_1068_222c(param_2);
  uVar1 = (undefined2)uVar3;
  uVar5 = (undefined2)((ulong)uVar3 >> 0x10);
  lVar4 = FUN_1068_226d(param_2);
  lVar4 = lVar4 - CONCAT22(uVar5,uVar1);
  FUN_1068_286a(puVar2,(int)lVar4,(int)((ulong)lVar4 >> 0x10));
  uVar3 = FUN_1068_226d(puVar2);
  FUN_1068_22bf(param_2,(int)uVar3,(int)((ulong)uVar3 >> 0x10));
  FUN_1068_22bf(puVar2,6,0);
  if (1 < local_a) {
    FUN_1050_2454();
  }
  FUN_1050_68b9(param_1,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),0);
  DAT_1078_0c6c = (undefined1 *)uVar6;
  FUN_1050_3f84(param_1);
  return;
}


