
/* ==== TForm_virtual_70 @ 1058:46a3 ==== 
 * signature: undefined TForm_virtual_70(void)
 * body: 1058:46a3-1058:46fd
 */

void TForm_virtual_70(undefined2 param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  puVar3 = (undefined4 *)param_2;
  FUN_1040_2143();
  DAT_1070_0bbe = (undefined4 *)&stack0xfff6;
  if (*(int *)((int)puVar3 + 0x106) == 0 && *(int *)(puVar3 + 0x42) == 0) {
    puVar4 = puVar3;
    FUN_1068_3993(0x1040,puVar3,uVar5);
    DAT_1070_0bbe = puVar4;
  }
  else {
    puVar2 = (undefined4 *)*(undefined4 *)((int)puVar3 + 0x106);
    puVar4 = (undefined4 *)puVar2;
    puVar1 = (undefined2 *)((int)*puVar2 + 0xc);
    DAT_1070_0bbe = (undefined4 *)&stack0xfff6;
    (*(code *)*puVar1)(0x1040,puVar4,(int)((ulong)puVar2 >> 0x10));
    DAT_1070_0bbe = puVar4;
  }
  FUN_1040_2143((int)puVar3[0x3e],(int)((ulong)puVar3[0x3e] >> 0x10),0);
  return;
}


