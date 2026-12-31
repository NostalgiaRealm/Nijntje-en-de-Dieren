
/* ==== TWinControl_virtual_68 @ 1058:3e2a ==== 
 * signature: undefined __stdcall16far TWinControl_virtual_68(undefined4 * param_1)
 * body: 1058:3e2a-1058:3e9f
 */

void __stdcall16far TWinControl_virtual_68(undefined4 *param_1)

{
  undefined2 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  ulong uVar6;
  undefined1 *puVar7;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  uVar6 = FUN_1058_1ce2(param_1);
  uVar5 = (undefined2)(uVar6 >> 0x10);
  if ((int)uVar6 < 1) {
    uVar5 = 0x1070;
    puVar7 = FUN_1070_0c01((char *)0x946,0x1078);
    *(undefined1 **)(puVar3 + 0xc) = (undefined1 *)puVar7;
    *(undefined2 *)((int)puVar3 + 0x32) = (int)((ulong)puVar7 >> 0x10);
  }
  else {
    piVar2 = FUN_1070_0bba((int)uVar6 + 1);
    *(int **)(puVar3 + 0xc) = piVar2;
    *(undefined2 *)((int)puVar3 + 0x32) = uVar5;
    FUN_1070_0be7((int *)CONCAT22(*(undefined2 *)((int)puVar3 + 0x32),*(int **)(puVar3 + 0xc)));
    uVar5 = 0x1058;
    FUN_1058_1d02(param_1);
  }
  FUN_1058_1267();
  puVar1 = (undefined2 *)((int)*param_1 + 100);
  (*(code *)*puVar1)(uVar5,param_1);
  return;
}


