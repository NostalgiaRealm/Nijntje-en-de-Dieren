
/* ==== FUN_1068_194e @ 1068:194e ==== 
 * signature: undefined __cdecl16near FUN_1068_194e(void)
 * body: 1068:194e-1068:197b;1068:198e-1068:19cc
 * decompiler message: left out: the decompiler runs out of memory on it
 */
/* Decompilation failed. Instructions follow.
1068:194e  AND AL,0xdf
1068:1950  MOV CL,AL
1068:1952  MOV AX,0x1
1068:1955  MOV BX,word ptr [BP + -0x4]
1068:1958  CMP BX,word ptr [BP + 0x6]
1068:195b  JA 0x1068:1990
1068:195d  INC word ptr [BP + -0x4]
1068:1960  SHL BX,0x1
1068:1962  SHL BX,0x1
1068:1964  SHL BX,0x1
1068:1966  LDS SI,[BP + 0x8]
1068:1969  ADD SI,BX
1068:196b  MOV AX,word ptr [SI]
1068:196d  MOV DX,word ptr [SI + 0x2]
1068:1970  MOV BL,byte ptr [SI + 0x4]
1068:1973  XOR BH,BH
1068:1975  SHL BX,0x1
1068:1977  JMP word ptr CS:[BX + 0x197c]
1068:198e  XOR AX,AX
1068:1990  MOV DS,word ptr [BP + -0x2]
1068:1993  PUSH AX
1068:1994  PUSH word ptr [BP + 0x10]
1068:1997  PUSH word ptr [BP + -0xc]
1068:199a  MOV AX,word ptr [BP + 0xe]
1068:199d  SUB AX,word ptr [BP + -0xc]
1068:19a0  PUSH AX
1068:19a1  CALL 0x1068:0bc7
1068:19a4  CMP CL,0x44
1068:19a7  JZ 0x1068:19b8
1068:19a9  CMP CL,0x55
1068:19ac  JZ 0x1068:19cd
1068:19ae  CMP CL,0x58
1068:19b1  JNZ 0x1068:198e
1068:19b3  MOV CX,0x10
1068:19b6  JMP 0x1068:19d0
1068:19b8  OR DX,DX
1068:19ba  JNS 0x1068:19cd
1068:19bc  NEG DX
1068:19be  NEG AX
1068:19c0  SBB DX,0x0
1068:19c3  CALL 0x1068:19cd
1068:19c6  MOV AL,0x2d
1068:19c8  INC CX
1068:19c9  DEC SI
1068:19ca  MOV byte ptr [SI],AL
1068:19cc  RET
*/

