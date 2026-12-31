
/* ==== FUN_1068_1679 @ 1068:1679 ==== 
 * signature: undefined __cdecl16far FUN_1068_1679(void)
 * body: 1068:1679-1068:171a
 */

undefined2 __cdecl16far
FUN_1068_1679(undefined2 param_1,uint param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  char cVar1;
  undefined2 in_AX;
  int iVar2;
  undefined2 uVar3;
  undefined2 in_CX;
  undefined2 in_DX;
  
  if ((param_2 & 0x8000) == 0) {
    iVar2 = GETCURRENTTASK();
    if ((iVar2 != 0) && (iVar2 == *(int *)&DAT_1070_0b5c)) {
      if (0xe < param_2) {
        return in_CX;
      }
      if (*(char *)0xab0 == '\0') {
        if (param_2 == 1) {
          return in_CX;
        }
        if (param_2 == 3) {
          return in_CX;
        }
      }
      if (CONCAT11((char)(param_2 >> 8),*(undefined1 *)(ulong)((param_2 & 0xff) + 0x1669)) != 0) {
        if (*(int *)0xaac == 0 && *(int *)0xaae == 0) {
          if (*(int *)0xb62 == 0) {
            *(int *)0xb62 = *(int *)0xb62 + 1;
            LOCK();
            UNLOCK();
            *(int *)0xb62 = *(int *)0xb62 + -1;
            uVar3 = FUN_1068_14be();
            return uVar3;
          }
        }
        else {
          cVar1 = (*(code *)*(undefined2 *)0xaac)(0x1068,param_4,param_5,param_2);
          if (cVar1 != '\0') {
            if (cVar1 == '\x01') {
              return in_DX;
            }
            return in_CX;
          }
        }
        TERMINATEAPP(0x1068,1);
        return in_DX;
      }
    }
    *(int *)0xb62 = *(int *)0xb62 + -1;
  }
  return in_CX;
}


