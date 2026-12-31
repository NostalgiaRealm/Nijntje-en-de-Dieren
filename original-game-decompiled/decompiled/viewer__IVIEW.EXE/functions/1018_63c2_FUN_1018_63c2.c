
/* ==== FUN_1018_63c2 @ 1018:63c2 ==== 
 * signature: undefined __stdcall16far FUN_1018_63c2(undefined4 param_1, undefined4 * param_2, int param_3, undefined2 param_4)
 * body: 1018:63c2-1018:6439;1018:6446-1018:6449
 */

void __stdcall16far
FUN_1018_63c2(undefined4 param_1,undefined4 *param_2,int param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  switch(*(undefined1 *)(iVar3 + 0x5e)) {
  case 0x31:
    iVar2 = param_3 + 0x3c;
    break;
  case 0x32:
    iVar2 = param_3 + 0x42;
    break;
  case 0x33:
    iVar2 = param_3 + 0x48;
    break;
  case 0x34:
    iVar2 = param_3 + 0x4e;
    break;
  case 0x35:
    iVar2 = param_3 + 0x54;
    break;
  case 0x36:
    iVar2 = param_3 + 0x5a;
    break;
  default:
    goto switchD_1018_6435_default;
  }
  puVar1 = (undefined2 *)((int)*param_2 + 0x30);
  uVar5 = (*(code *)*puVar1)((char *)s_Text_Files____txt__1058_1008 + 0x10,param_2,iVar2,param_4);
  *(undefined2 *)(iVar3 + 0x5a) = (int)uVar5;
  *(undefined2 *)(iVar3 + 0x5c) = (int)((ulong)uVar5 >> 0x10);
switchD_1018_6435_default:
  return;
}


