
/* ==== FUN_1050_66c1 @ 1050:66c1 ==== 
 * signature: undefined __stdcall16far FUN_1050_66c1(void)
 * body: 1050:66c1-1050:6703
 */

void __stdcall16far
FUN_1050_66c1(undefined4 param_1,char param_2,undefined1 param_3,undefined4 *param_4)

{
  undefined2 *puVar1;
  undefined2 in_AX;
  byte bVar4;
  int iVar2;
  undefined4 *puVar3;
  int in_DX;
  
  bVar4 = (byte)((uint)in_AX >> 8);
  iVar2 = (uint)bVar4 * 0x100;
  if (param_2 == '\0') {
    iVar2 = iVar2 + 1;
  }
  puVar3 = (undefined4 *)
           FUN_1050_657c((int)param_1,(int)((ulong)param_1 >> 0x10),iVar2,CONCAT11(bVar4,param_2),
                         CONCAT11(bVar4,param_3),(undefined4 *)param_4,param_4._2_2_);
  param_4 = (undefined4 *)CONCAT22(in_DX,puVar3);
  if (puVar3 != (undefined4 *)0x0 || in_DX != 0) {
    puVar1 = (undefined2 *)((int)*param_4 + 0x78);
    (*(code *)*puVar1)(0x1050,puVar3,in_DX);
  }
  return;
}


