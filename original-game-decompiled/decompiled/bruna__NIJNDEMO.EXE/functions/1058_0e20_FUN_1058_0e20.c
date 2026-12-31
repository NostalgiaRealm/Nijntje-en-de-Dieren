
/* ==== FUN_1058_0e20 @ 1058:0e20 ==== 
 * signature: undefined __stdcall16far FUN_1058_0e20(void)
 * body: 1058:0e20-1058:0ea1
 */

undefined2 __stdcall16far FUN_1058_0e20(undefined2 param_1,undefined2 param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined2 *puVar5;
  
  if (param_3 != *(int *)&DAT_1070_08e2) {
    iVar2 = ISWINDOWVISIBLE();
    if (iVar2 != 0) {
      iVar2 = ISWINDOWENABLED(0x1340,param_3);
      if (iVar2 != 0) {
        puVar5 = (undefined2 *)FUN_1068_2521(6);
        uVar4 = (undefined2)((ulong)puVar5 >> 0x10);
        puVar3 = (undefined2 *)puVar5;
        uVar1 = *(undefined2 *)&DAT_1070_08ea;
        *puVar5 = *(undefined2 *)&DAT_1070_08e8;
        puVar3[1] = uVar1;
        puVar3[2] = param_3;
        *(undefined2 *)&DAT_1070_08e8 = puVar3;
        *(undefined2 *)&DAT_1070_08ea = uVar4;
        ENABLEWINDOW(0x1068,0);
      }
    }
  }
  return 1;
}


