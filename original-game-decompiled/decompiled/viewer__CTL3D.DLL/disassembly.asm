; Ghidra listing for CTL3D.DLL (x86:LE:16:Protected Mode). Labels and types are tool-generated unless they came from the binary.

; ==== FUNCTION WEP entry=1000:0000 sig=undefined2 __stdcall16far WEP(void)
1000:0000  8cd8                 MOV AX,DS
1000:0002  90                   NOP
1000:0003  45                   INC BP
1000:0004  55                   PUSH BP
1000:0005  8bec                 MOV BP,SP
1000:0007  1e                   PUSH DS
1000:0008  8ed8                 MOV AX,DS
1000:000a  81ec0600             SUB SP,0x6
1000:000e  56                   PUSH SI
1000:000f  57                   PUSH DI
1000:0010  b80100               MOV AX,0x1
1000:0013  e90000               JMP 0x1000:0016
1000:0016  5f                   POP DI
1000:0017  5e                   POP SI
1000:0018  8d66fe               LEA SP,[BP + -0x2]
1000:001b  1f                   POP DS
1000:001c  5d                   POP BP
1000:001d  4d                   DEC BP
1000:001e  ca0200               RETF 0x2
; undefined 16 bytes at 1008:0000
1008:0010  ds "Button"
; undefined 20 bytes at 1008:0018
1008:002c  ds "ListBox"
; undefined 48 bytes at 1008:0034
1008:0064  ds "ComboBox"
; undefined 16 bytes at 1008:0070
1008:0080  ds "Static"
; undefined 20 bytes at 1008:0088
1008:009c  ds "ComboLBox"
; undefined 32 bytes at 1008:00a8

; ==== FUNCTION FUN_1008_00c8 entry=1008:00c8 sig=undefined4 __cdecl16near FUN_1008_00c8(int param_1)
1008:00c8  55                   PUSH BP
1008:00c9  8bec                 MOV BP,SP
1008:00cb  81ec0600             SUB SP,0x6
1008:00cf  56                   PUSH SI
1008:00d0  57                   PUSH DI
1008:00d1  837e0400             CMP word ptr [BP + 0x4],0x0
1008:00d5  7403                 JZ 0x1008:00da
1008:00d7  e90900               JMP 0x1008:00e3
1008:00da  b80000               MOV AX,0x0
1008:00dd  ba0000               MOV DX,0x0
1008:00e0  e93f00               JMP 0x1008:0122
1008:00e3  ff7604               PUSH word ptr [BP + 0x4]
1008:00e6  a17c01               MOV AX,[0x17c]
1008:00e9  ba0000               MOV DX,0x0
1008:00ec  52                   PUSH DX
1008:00ed  50                   PUSH AX
1008:00ee  9ac4003010           CALLF 0x1030:00c4
1008:00f3  ba0000               MOV DX,0x0
1008:00f6  b91000               MOV CX,0x10
1008:00f9  e8c43f               CALL 0x1008:40c0
1008:00fc  8946fa               MOV word ptr [BP + -0x6],AX
1008:00ff  8956fc               MOV word ptr [BP + -0x4],DX
1008:0102  ff7604               PUSH word ptr [BP + 0x4]
1008:0105  a17e01               MOV AX,[0x17e]
1008:0108  ba0000               MOV DX,0x0
1008:010b  52                   PUSH DX
1008:010c  50                   PUSH AX
1008:010d  9ac4003010           CALLF 0x1030:00c4
1008:0112  ba0000               MOV DX,0x0
1008:0115  8b4efa               MOV CX,word ptr [BP + -0x6]
1008:0118  8b5efc               MOV BX,word ptr [BP + -0x4]
1008:011b  0bc1                 OR AX,CX
1008:011d  0bd3                 OR DX,BX
1008:011f  e90000               JMP 0x1008:0122
1008:0122  5f                   POP DI
1008:0123  5e                   POP SI
1008:0124  8be5                 MOV SP,BP
1008:0126  5d                   POP BP
1008:0127  c3                   RET

; ==== FUNCTION FUN_1008_0128 entry=1008:0128 sig=ulong __cdecl16near FUN_1008_0128(int param_1, int param_2)
1008:0128  55                   PUSH BP
1008:0129  8bec                 MOV BP,SP
1008:012b  81ec0600             SUB SP,0x6
1008:012f  56                   PUSH SI
1008:0130  57                   PUSH DI
1008:0131  ff7604               PUSH word ptr [BP + 0x4]
1008:0134  e891ff               CALL 0x1008:00c8
1008:0137  83c402               ADD SP,0x2
1008:013a  8946fa               MOV word ptr [BP + -0x6],AX
1008:013d  8956fc               MOV word ptr [BP + -0x4],DX
1008:0140  837efa00             CMP word ptr [BP + -0x6],0x0
1008:0144  7403                 JZ 0x1008:0149
1008:0146  e97300               JMP 0x1008:01bc
1008:0149  837efc00             CMP word ptr [BP + -0x4],0x0
1008:014d  7403                 JZ 0x1008:0152
1008:014f  e96a00               JMP 0x1008:01bc
1008:0152  837e0606             CMP word ptr [BP + 0x6],0x6
1008:0156  7403                 JZ 0x1008:015b
1008:0158  e91000               JMP 0x1008:016b
1008:015b  a10804               MOV AX,[0x408]
1008:015e  8b160a04             MOV DX,word ptr [0x40a]
1008:0162  8946fa               MOV word ptr [BP + -0x6],AX
1008:0165  8956fc               MOV word ptr [BP + -0x4],DX
1008:0168  e91700               JMP 0x1008:0182
1008:016b  b81800               MOV AX,0x18
1008:016e  f76e06               IMUL word ptr [BP + 0x6]
1008:0171  bb7803               MOV BX,0x378
1008:0174  03d8                 ADD BX,AX
1008:0176  8b4704               MOV AX,word ptr [BX + 0x4]
1008:0179  8b5706               MOV DX,word ptr [BX + 0x6]
1008:017c  8946fa               MOV word ptr [BP + -0x6],AX
1008:017f  8956fc               MOV word ptr [BP + -0x4],DX
1008:0182  ff7604               PUSH word ptr [BP + 0x4]
1008:0185  a17e01               MOV AX,[0x17e]
1008:0188  ba0000               MOV DX,0x0
1008:018b  52                   PUSH DX
1008:018c  50                   PUSH AX
1008:018d  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:0190  8b56fc               MOV DX,word ptr [BP + -0x4]
1008:0193  50                   PUSH AX
1008:0194  9ac8003010           CALLF 0x1030:00c8
1008:0199  ff7604               PUSH word ptr [BP + 0x4]
1008:019c  a17c01               MOV AX,[0x17c]
1008:019f  ba0000               MOV DX,0x0
1008:01a2  52                   PUSH DX
1008:01a3  50                   PUSH AX
1008:01a4  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:01a7  8b56fc               MOV DX,word ptr [BP + -0x4]
1008:01aa  b91000               MOV CX,0x10
1008:01ad  e81c3f               CALL 0x1008:40cc
1008:01b0  25ffff               AND AX,0xffff
1008:01b3  83e200               AND DX,0x0
1008:01b6  50                   PUSH AX
1008:01b7  9ac8003010           CALLF 0x1030:00c8
1008:01bc  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:01bf  8b56fc               MOV DX,word ptr [BP + -0x4]
1008:01c2  e90000               JMP 0x1008:01c5
1008:01c5  5f                   POP DI
1008:01c6  5e                   POP SI
1008:01c7  8be5                 MOV SP,BP
1008:01c9  5d                   POP BP
1008:01ca  c3                   RET
; undefined 1 bytes at 1008:01cb

; ==== FUNCTION FUN_1008_01cc entry=1008:01cc sig=undefined __cdecl16near FUN_1008_01cc(int param_1, undefined2 param_2, undefined2 param_3)
1008:01cc  55                   PUSH BP
1008:01cd  8bec                 MOV BP,SP
1008:01cf  81ec0600             SUB SP,0x6
1008:01d3  56                   PUSH SI
1008:01d4  57                   PUSH DI
1008:01d5  ff7604               PUSH word ptr [BP + 0x4]
1008:01d8  a17401               MOV AX,[0x174]
1008:01db  ba0000               MOV DX,0x0
1008:01de  52                   PUSH DX
1008:01df  50                   PUSH AX
1008:01e0  9ac4003010           CALLF 0x1030:00c4
1008:01e5  3d0000               CMP AX,0x0
1008:01e8  7403                 JZ 0x1008:01ed
1008:01ea  e97800               JMP 0x1008:0265
1008:01ed  ff7604               PUSH word ptr [BP + 0x4]
1008:01f0  a17a01               MOV AX,[0x17a]
1008:01f3  ba0000               MOV DX,0x0
1008:01f6  52                   PUSH DX
1008:01f7  50                   PUSH AX
1008:01f8  9ac4003010           CALLF 0x1030:00c4
1008:01fd  3d0000               CMP AX,0x0
1008:0200  7403                 JZ 0x1008:0205
1008:0202  e96000               JMP 0x1008:0265
1008:0205  ff7604               PUSH word ptr [BP + 0x4]
1008:0208  a17e01               MOV AX,[0x17e]
1008:020b  ba0000               MOV DX,0x0
1008:020e  52                   PUSH DX
1008:020f  50                   PUSH AX
1008:0210  9ac4003010           CALLF 0x1030:00c4
1008:0215  3d0000               CMP AX,0x0
1008:0218  7403                 JZ 0x1008:021d
1008:021a  e94800               JMP 0x1008:0265
1008:021d  ff7604               PUSH word ptr [BP + 0x4]
1008:0220  a17801               MOV AX,[0x178]
1008:0223  ba0000               MOV DX,0x0
1008:0226  52                   PUSH DX
1008:0227  50                   PUSH AX
1008:0228  9ac4003010           CALLF 0x1030:00c4
1008:022d  3d0000               CMP AX,0x0
1008:0230  7403                 JZ 0x1008:0235
1008:0232  e93000               JMP 0x1008:0265
1008:0235  ff7604               PUSH word ptr [BP + 0x4]
1008:0238  a17c01               MOV AX,[0x17c]
1008:023b  ba0000               MOV DX,0x0
1008:023e  52                   PUSH DX
1008:023f  50                   PUSH AX
1008:0240  9ac4003010           CALLF 0x1030:00c4
1008:0245  3d0000               CMP AX,0x0
1008:0248  7403                 JZ 0x1008:024d
1008:024a  e91800               JMP 0x1008:0265
1008:024d  ff7604               PUSH word ptr [BP + 0x4]
1008:0250  a17601               MOV AX,[0x176]
1008:0253  ba0000               MOV DX,0x0
1008:0256  52                   PUSH DX
1008:0257  50                   PUSH AX
1008:0258  9ac4003010           CALLF 0x1030:00c4
1008:025d  3d0000               CMP AX,0x0
1008:0260  7503                 JNZ 0x1008:0265
1008:0262  e90300               JMP 0x1008:0268
1008:0265  e96d00               JMP 0x1008:02d5
1008:0268  ff7604               PUSH word ptr [BP + 0x4]
1008:026b  e85afe               CALL 0x1008:00c8
1008:026e  83c402               ADD SP,0x2
1008:0271  3d0000               CMP AX,0x0
1008:0274  7403                 JZ 0x1008:0279
1008:0276  e95c00               JMP 0x1008:02d5
1008:0279  83fa00               CMP DX,0x0
1008:027c  7403                 JZ 0x1008:0281
1008:027e  e95400               JMP 0x1008:02d5
1008:0281  ff7604               PUSH word ptr [BP + 0x4]
1008:0284  b8fcff               MOV AX,0xfffc
1008:0287  50                   PUSH AX
1008:0288  8b4606               MOV AX,word ptr [BP + 0x6]
1008:028b  8b5608               MOV DX,word ptr [BP + 0x8]
1008:028e  52                   PUSH DX
1008:028f  50                   PUSH AX
1008:0290  9a34013010           CALLF 0x1030:0134
1008:0295  8946fa               MOV word ptr [BP + -0x6],AX
1008:0298  8956fc               MOV word ptr [BP + -0x4],DX
1008:029b  ff7604               PUSH word ptr [BP + 0x4]
1008:029e  a17e01               MOV AX,[0x17e]
1008:02a1  ba0000               MOV DX,0x0
1008:02a4  52                   PUSH DX
1008:02a5  50                   PUSH AX
1008:02a6  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:02a9  8b56fc               MOV DX,word ptr [BP + -0x4]
1008:02ac  50                   PUSH AX
1008:02ad  9ac8003010           CALLF 0x1030:00c8
1008:02b2  ff7604               PUSH word ptr [BP + 0x4]
1008:02b5  a17c01               MOV AX,[0x17c]
1008:02b8  ba0000               MOV DX,0x0
1008:02bb  52                   PUSH DX
1008:02bc  50                   PUSH AX
1008:02bd  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:02c0  8b56fc               MOV DX,word ptr [BP + -0x4]
1008:02c3  b91000               MOV CX,0x10
1008:02c6  e8033e               CALL 0x1008:40cc
1008:02c9  25ffff               AND AX,0xffff
1008:02cc  83e200               AND DX,0x0
1008:02cf  50                   PUSH AX
1008:02d0  9ac8003010           CALLF 0x1030:00c8
1008:02d5  5f                   POP DI
1008:02d6  5e                   POP SI
1008:02d7  8be5                 MOV SP,BP
1008:02d9  5d                   POP BP
1008:02da  c3                   RET
; undefined 1 bytes at 1008:02db

; ==== FUNCTION CALLWNDPROCFILTERPROC entry=1008:02dc sig=undefined4 __stdcall16far CALLWNDPROCFILTERPROC(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
1008:02dc  8cd8                 MOV AX,DS
1008:02de  90                   NOP
1008:02df  45                   INC BP
1008:02e0  55                   PUSH BP
1008:02e1  8bec                 MOV BP,SP
1008:02e3  1e                   PUSH DS
1008:02e4  8ed8                 MOV AX,DS
1008:02e6  81ec1000             SUB SP,0x10
1008:02ea  56                   PUSH SI
1008:02eb  57                   PUSH DI
1008:02ec  b81810               MOV AX,0x1018
1008:02ef  8ed8                 MOV AX,DS
1008:02f1  8b4606               MOV AX,word ptr [BP + 0x6]
1008:02f4  8b5608               MOV DX,word ptr [BP + 0x8]
1008:02f7  8946f2               MOV word ptr [BP + -0xe],AX
1008:02fa  8956f4               MOV word ptr [BP + -0xc],DX
1008:02fd  ff366801             PUSH word ptr [0x168]
1008:0301  ff366601             PUSH word ptr [0x166]
1008:0305  ff760c               PUSH word ptr [BP + 0xc]
1008:0308  ff760a               PUSH word ptr [BP + 0xa]
1008:030b  ff7608               PUSH word ptr [BP + 0x8]
1008:030e  ff7606               PUSH word ptr [BP + 0x6]
1008:0311  9a60013010           CALLF 0x1030:0160
1008:0316  8946f6               MOV word ptr [BP + -0xa],AX
1008:0319  8956f8               MOV word ptr [BP + -0x8],DX
1008:031c  c45ef2               LES BX,[BP + -0xe]
1008:031f  a16e01               MOV AX,[0x16e]
1008:0322  26394708             CMP word ptr ES:[BX + 0x8],AX
1008:0326  7403                 JZ 0x1008:032b
1008:0328  e9a200               JMP 0x1008:03cd
1008:032b  ff366801             PUSH word ptr [0x168]
1008:032f  ff366601             PUSH word ptr [0x166]
1008:0333  9a5c013010           CALLF 0x1030:015c
1008:0338  813e86015f03         CMP word ptr [0x186],0x35f
1008:033e  7303                 JNC 0x1008:0343
1008:0340  e92e00               JMP 0x1008:0371
1008:0343  c45ef2               LES BX,[BP + -0xe]
1008:0346  26ff7708             PUSH word ptr ES:[BX + 0x8]
1008:034a  b8f0ff               MOV AX,0xfff0
1008:034d  50                   PUSH AX
1008:034e  9a30013010           CALLF 0x1030:0130
1008:0353  250400               AND AX,0x4
1008:0356  83e200               AND DX,0x0
1008:0359  3d0000               CMP AX,0x0
1008:035c  7403                 JZ 0x1008:0361
1008:035e  e90800               JMP 0x1008:0369
1008:0361  83fa00               CMP DX,0x0
1008:0364  7503                 JNZ 0x1008:0369
1008:0366  e90800               JMP 0x1008:0371
1008:0369  c746f00000           MOV word ptr [BP + -0x10],0x0
1008:036e  e90500               JMP 0x1008:0376
1008:0371  c746f00100           MOV word ptr [BP + -0x10],0x1
1008:0376  c45ef2               LES BX,[BP + -0xe]
1008:0379  26ff7708             PUSH word ptr ES:[BX + 0x8]
1008:037d  b8f011               MOV AX,0x11f0
1008:0380  50                   PUSH AX
1008:0381  b80000               MOV AX,0x0
1008:0384  50                   PUSH AX
1008:0385  8d46f0               LEA AX,[BP + -0x10]
1008:0388  8cd2                 MOV DX,SS
1008:038a  52                   PUSH DX
1008:038b  50                   PUSH AX
1008:038c  9a1c013010           CALLF 0x1030:011c
1008:0391  837ef000             CMP word ptr [BP + -0x10],0x0
1008:0395  7503                 JNZ 0x1008:039a
1008:0397  e91500               JMP 0x1008:03af
1008:039a  ff366c01             PUSH word ptr [0x16c]
1008:039e  ff366a01             PUSH word ptr [0x16a]
1008:03a2  c45ef2               LES BX,[BP + -0xe]
1008:03a5  26ff7708             PUSH word ptr ES:[BX + 0x8]
1008:03a9  e820fe               CALL 0x1008:01cc
1008:03ac  83c406               ADD SP,0x6
1008:03af  c70666010000         MOV word ptr [0x166],0x0
1008:03b5  c70668010000         MOV word ptr [0x168],0x0
1008:03bb  c7066a010000         MOV word ptr [0x16a],0x0
1008:03c1  c7066c010000         MOV word ptr [0x16c],0x0
1008:03c7  c7066e010000         MOV word ptr [0x16e],0x0
1008:03cd  8b46f6               MOV AX,word ptr [BP + -0xa]
1008:03d0  8b56f8               MOV DX,word ptr [BP + -0x8]
1008:03d3  e90000               JMP 0x1008:03d6
1008:03d6  5f                   POP DI
1008:03d7  5e                   POP SI
1008:03d8  8d66fe               LEA SP,[BP + -0x2]
1008:03db  1f                   POP DS
1008:03dc  5d                   POP BP
1008:03dd  4d                   DEC BP
1008:03de  ca0800               RETF 0x8
; undefined 1 bytes at 1008:03e1

; ==== FUNCTION FUN_1008_03e2 entry=1008:03e2 sig=undefined __cdecl16near FUN_1008_03e2(undefined2 param_1, undefined2 param_2, undefined2 param_3)
1008:03e2  55                   PUSH BP
1008:03e3  8bec                 MOV BP,SP
1008:03e5  81ec0200             SUB SP,0x2
1008:03e9  56                   PUSH SI
1008:03ea  57                   PUSH DI
1008:03eb  8b4606               MOV AX,word ptr [BP + 0x6]
1008:03ee  8b5608               MOV DX,word ptr [BP + 0x8]
1008:03f1  a36a01               MOV [0x16a],AX
1008:03f4  89166c01             MOV word ptr [0x16c],DX
1008:03f8  8b4604               MOV AX,word ptr [BP + 0x4]
1008:03fb  a36e01               MOV [0x16e],AX
1008:03fe  b80400               MOV AX,0x4
1008:0401  50                   PUSH AX
1008:0402  b8dc02               MOV AX,0x2dc
1008:0405  ba0810               MOV DX,0x1008
1008:0408  52                   PUSH DX
1008:0409  50                   PUSH AX
1008:040a  ff368401             PUSH word ptr [0x184]
1008:040e  9a30003010           CALLF 0x1030:0030
1008:0413  50                   PUSH AX
1008:0414  9a58013010           CALLF 0x1030:0158
1008:0419  a36601               MOV [0x166],AX
1008:041c  89166801             MOV word ptr [0x168],DX
1008:0420  5f                   POP DI
1008:0421  5e                   POP SI
1008:0422  8be5                 MOV SP,BP
1008:0424  5d                   POP BP
1008:0425  c3                   RET

; ==== FUNCTION FUN_1008_0426 entry=1008:0426 sig=undefined4 __cdecl16near FUN_1008_0426(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, int param_6)
1008:0426  55                   PUSH BP
1008:0427  8bec                 MOV BP,SP
1008:0429  81ec0a00             SUB SP,0xa
1008:042d  56                   PUSH SI
1008:042e  57                   PUSH DI
1008:042f  ff760e               PUSH word ptr [BP + 0xe]
1008:0432  ff7604               PUSH word ptr [BP + 0x4]
1008:0435  e8f0fc               CALL 0x1008:0128
1008:0438  83c404               ADD SP,0x4
1008:043b  8946fa               MOV word ptr [BP + -0x6],AX
1008:043e  8956fc               MOV word ptr [BP + -0x4],DX
1008:0441  ff76fc               PUSH word ptr [BP + -0x4]
1008:0444  ff76fa               PUSH word ptr [BP + -0x6]
1008:0447  ff7604               PUSH word ptr [BP + 0x4]
1008:044a  ff7606               PUSH word ptr [BP + 0x6]
1008:044d  ff7608               PUSH word ptr [BP + 0x8]
1008:0450  ff760c               PUSH word ptr [BP + 0xc]
1008:0453  ff760a               PUSH word ptr [BP + 0xa]
1008:0456  9a20013010           CALLF 0x1030:0120
1008:045b  8946f6               MOV word ptr [BP + -0xa],AX
1008:045e  8956f8               MOV word ptr [BP + -0x8],DX
1008:0461  ff7604               PUSH word ptr [BP + 0x4]
1008:0464  a17e01               MOV AX,[0x17e]
1008:0467  ba0000               MOV DX,0x0
1008:046a  52                   PUSH DX
1008:046b  50                   PUSH AX
1008:046c  9ac0003010           CALLF 0x1030:00c0
1008:0471  ff7604               PUSH word ptr [BP + 0x4]
1008:0474  a17c01               MOV AX,[0x17c]
1008:0477  ba0000               MOV DX,0x0
1008:047a  52                   PUSH DX
1008:047b  50                   PUSH AX
1008:047c  9ac0003010           CALLF 0x1030:00c0
1008:0481  ff7604               PUSH word ptr [BP + 0x4]
1008:0484  a18001               MOV AX,[0x180]
1008:0487  ba0000               MOV DX,0x0
1008:048a  52                   PUSH DX
1008:048b  50                   PUSH AX
1008:048c  9ac0003010           CALLF 0x1030:00c0
1008:0491  8b46f6               MOV AX,word ptr [BP + -0xa]
1008:0494  8b56f8               MOV DX,word ptr [BP + -0x8]
1008:0497  e90000               JMP 0x1008:049a
1008:049a  5f                   POP DI
1008:049b  5e                   POP SI
1008:049c  8be5                 MOV SP,BP
1008:049e  5d                   POP BP
1008:049f  c3                   RET

; ==== FUNCTION FUN_1008_04a0 entry=1008:04a0 sig=undefined __cdecl16near FUN_1008_04a0(undefined2 param_1, int * param_2)
1008:04a0  55                   PUSH BP
1008:04a1  8bec                 MOV BP,SP
1008:04a3  81ec0200             SUB SP,0x2
1008:04a7  56                   PUSH SI
1008:04a8  57                   PUSH DI
1008:04a9  ff7604               PUSH word ptr [BP + 0x4]
1008:04ac  c45e06               LES BX,[BP + 0x6]
1008:04af  26ff37               PUSH word ptr ES:[BX]
1008:04b2  c45e06               LES BX,[BP + 0x6]
1008:04b5  26ff7702             PUSH word ptr ES:[BX + 0x2]
1008:04b9  c45e06               LES BX,[BP + 0x6]
1008:04bc  268b4704             MOV AX,word ptr ES:[BX + 0x4]
1008:04c0  c45e06               LES BX,[BP + 0x6]
1008:04c3  262b07               SUB AX,word ptr ES:[BX]
1008:04c6  50                   PUSH AX
1008:04c7  c45e06               LES BX,[BP + 0x6]
1008:04ca  268b4706             MOV AX,word ptr ES:[BX + 0x6]
1008:04ce  c45e06               LES BX,[BP + 0x6]
1008:04d1  262b4702             SUB AX,word ptr ES:[BX + 0x2]
1008:04d5  50                   PUSH AX
1008:04d6  b82100               MOV AX,0x21
1008:04d9  baf000               MOV DX,0xf0
1008:04dc  52                   PUSH DX
1008:04dd  50                   PUSH AX
1008:04de  9a90003010           CALLF 0x1030:0090
1008:04e3  5f                   POP DI
1008:04e4  5e                   POP SI
1008:04e5  8be5                 MOV SP,BP
1008:04e7  5d                   POP BP
1008:04e8  c3                   RET
; undefined 1 bytes at 1008:04e9

; ==== FUNCTION FUN_1008_04ea entry=1008:04ea sig=undefined __cdecl16near FUN_1008_04ea(undefined2 param_1, int * param_2, int param_3, int param_4, uint param_5)
1008:04ea  55                   PUSH BP
1008:04eb  8bec                 MOV BP,SP
1008:04ed  81ec0e00             SUB SP,0xe
1008:04f1  56                   PUSH SI
1008:04f2  57                   PUSH DI
1008:04f3  ff7604               PUSH word ptr [BP + 0x4]
1008:04f6  8b460a               MOV AX,word ptr [BP + 0xa]
1008:04f9  d1e0                 SHL AX,0x1
1008:04fb  d1e0                 SHL AX,0x1
1008:04fd  bb8a01               MOV BX,0x18a
1008:0500  03d8                 ADD BX,AX
1008:0502  ff7702               PUSH word ptr [BX + 0x2]
1008:0505  ff37                 PUSH word ptr [BX]
1008:0507  9a80003010           CALLF 0x1030:0080
1008:050c  8946f2               MOV word ptr [BP + -0xe],AX
1008:050f  8956f4               MOV word ptr [BP + -0xc],DX
1008:0512  8b7606               MOV SI,word ptr [BP + 0x6]
1008:0515  8b4e08               MOV CX,word ptr [BP + 0x8]
1008:0518  8d7ef6               LEA DI,[BP + -0xa]
1008:051b  16                   PUSH SS
1008:051c  07                   POP ES
1008:051d  1e                   PUSH DS
1008:051e  8ed9                 MOV CX,DS
1008:0520  a5                   MOVSW ES:DI,SI
1008:0521  a5                   MOVSW ES:DI,SI
1008:0522  a5                   MOVSW ES:DI,SI
1008:0523  a5                   MOVSW ES:DI,SI
1008:0524  1f                   POP DS
1008:0525  8d46f6               LEA AX,[BP + -0xa]
1008:0528  8b46f8               MOV AX,word ptr [BP + -0x8]
1008:052b  050100               ADD AX,0x1
1008:052e  8946fc               MOV word ptr [BP + -0x4],AX
1008:0531  8b460e               MOV AX,word ptr [BP + 0xe]
1008:0534  250200               AND AX,0x2
1008:0537  3d0000               CMP AX,0x0
1008:053a  7503                 JNZ 0x1008:053f
1008:053c  e92f00               JMP 0x1008:056e
1008:053f  ff7604               PUSH word ptr [BP + 0x4]
1008:0542  b80000               MOV AX,0x0
1008:0545  50                   PUSH AX
1008:0546  b80000               MOV AX,0x0
1008:0549  50                   PUSH AX
1008:054a  b80200               MOV AX,0x2
1008:054d  50                   PUSH AX
1008:054e  8d46f6               LEA AX,[BP + -0xa]
1008:0551  8cd2                 MOV DX,SS
1008:0553  52                   PUSH DX
1008:0554  50                   PUSH AX
1008:0555  b80000               MOV AX,0x0
1008:0558  ba0000               MOV DX,0x0
1008:055b  52                   PUSH DX
1008:055c  50                   PUSH AX
1008:055d  b80000               MOV AX,0x0
1008:0560  50                   PUSH AX
1008:0561  b80000               MOV AX,0x0
1008:0564  ba0000               MOV DX,0x0
1008:0567  52                   PUSH DX
1008:0568  50                   PUSH AX
1008:0569  9ab4003010           CALLF 0x1030:00b4
1008:056e  c45e06               LES BX,[BP + 0x6]
1008:0571  268b4706             MOV AX,word ptr ES:[BX + 0x6]
1008:0575  8946fc               MOV word ptr [BP + -0x4],AX
1008:0578  8b46f6               MOV AX,word ptr [BP + -0xa]
1008:057b  050100               ADD AX,0x1
1008:057e  8946fa               MOV word ptr [BP + -0x6],AX
1008:0581  8b460e               MOV AX,word ptr [BP + 0xe]
1008:0584  250100               AND AX,0x1
1008:0587  3d0000               CMP AX,0x0
1008:058a  7503                 JNZ 0x1008:058f
1008:058c  e92f00               JMP 0x1008:05be
1008:058f  ff7604               PUSH word ptr [BP + 0x4]
1008:0592  b80000               MOV AX,0x0
1008:0595  50                   PUSH AX
1008:0596  b80000               MOV AX,0x0
1008:0599  50                   PUSH AX
1008:059a  b80200               MOV AX,0x2
1008:059d  50                   PUSH AX
1008:059e  8d46f6               LEA AX,[BP + -0xa]
1008:05a1  8cd2                 MOV DX,SS
1008:05a3  52                   PUSH DX
1008:05a4  50                   PUSH AX
1008:05a5  b80000               MOV AX,0x0
1008:05a8  ba0000               MOV DX,0x0
1008:05ab  52                   PUSH DX
1008:05ac  50                   PUSH AX
1008:05ad  b80000               MOV AX,0x0
1008:05b0  50                   PUSH AX
1008:05b1  b80000               MOV AX,0x0
1008:05b4  ba0000               MOV DX,0x0
1008:05b7  52                   PUSH DX
1008:05b8  50                   PUSH AX
1008:05b9  9ab4003010           CALLF 0x1030:00b4
1008:05be  8b460c               MOV AX,word ptr [BP + 0xc]
1008:05c1  39460a               CMP word ptr [BP + 0xa],AX
1008:05c4  7503                 JNZ 0x1008:05c9
1008:05c6  e91900               JMP 0x1008:05e2
1008:05c9  ff7604               PUSH word ptr [BP + 0x4]
1008:05cc  8b460c               MOV AX,word ptr [BP + 0xc]
1008:05cf  d1e0                 SHL AX,0x1
1008:05d1  d1e0                 SHL AX,0x1
1008:05d3  bb8a01               MOV BX,0x18a
1008:05d6  03d8                 ADD BX,AX
1008:05d8  ff7702               PUSH word ptr [BX + 0x2]
1008:05db  ff37                 PUSH word ptr [BX]
1008:05dd  9a80003010           CALLF 0x1030:0080
1008:05e2  c45e06               LES BX,[BP + 0x6]
1008:05e5  268b4704             MOV AX,word ptr ES:[BX + 0x4]
1008:05e9  8946fa               MOV word ptr [BP + -0x6],AX
1008:05ec  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:05ef  05ffff               ADD AX,0xffff
1008:05f2  8946f6               MOV word ptr [BP + -0xa],AX
1008:05f5  8b460e               MOV AX,word ptr [BP + 0xe]
1008:05f8  250400               AND AX,0x4
1008:05fb  3d0000               CMP AX,0x0
1008:05fe  7503                 JNZ 0x1008:0603
1008:0600  e92f00               JMP 0x1008:0632
1008:0603  ff7604               PUSH word ptr [BP + 0x4]
1008:0606  b80000               MOV AX,0x0
1008:0609  50                   PUSH AX
1008:060a  b80000               MOV AX,0x0
1008:060d  50                   PUSH AX
1008:060e  b80200               MOV AX,0x2
1008:0611  50                   PUSH AX
1008:0612  8d46f6               LEA AX,[BP + -0xa]
1008:0615  8cd2                 MOV DX,SS
1008:0617  52                   PUSH DX
1008:0618  50                   PUSH AX
1008:0619  b80000               MOV AX,0x0
1008:061c  ba0000               MOV DX,0x0
1008:061f  52                   PUSH DX
1008:0620  50                   PUSH AX
1008:0621  b80000               MOV AX,0x0
1008:0624  50                   PUSH AX
1008:0625  b80000               MOV AX,0x0
1008:0628  ba0000               MOV DX,0x0
1008:062b  52                   PUSH DX
1008:062c  50                   PUSH AX
1008:062d  9ab4003010           CALLF 0x1030:00b4
1008:0632  8b460e               MOV AX,word ptr [BP + 0xe]
1008:0635  250800               AND AX,0x8
1008:0638  3d0000               CMP AX,0x0
1008:063b  7503                 JNZ 0x1008:0640
1008:063d  e95300               JMP 0x1008:0693
1008:0640  c45e06               LES BX,[BP + 0x6]
1008:0643  268b07               MOV AX,word ptr ES:[BX]
1008:0646  8946f6               MOV word ptr [BP + -0xa],AX
1008:0649  8b46fc               MOV AX,word ptr [BP + -0x4]
1008:064c  05ffff               ADD AX,0xffff
1008:064f  8946f8               MOV word ptr [BP + -0x8],AX
1008:0652  8b460e               MOV AX,word ptr [BP + 0xe]
1008:0655  250010               AND AX,0x1000
1008:0658  3d0000               CMP AX,0x0
1008:065b  7503                 JNZ 0x1008:0660
1008:065d  e90400               JMP 0x1008:0664
1008:0660  836efa02             SUB word ptr [BP + -0x6],0x2
1008:0664  ff7604               PUSH word ptr [BP + 0x4]
1008:0667  b80000               MOV AX,0x0
1008:066a  50                   PUSH AX
1008:066b  b80000               MOV AX,0x0
1008:066e  50                   PUSH AX
1008:066f  b80200               MOV AX,0x2
1008:0672  50                   PUSH AX
1008:0673  8d46f6               LEA AX,[BP + -0xa]
1008:0676  8cd2                 MOV DX,SS
1008:0678  52                   PUSH DX
1008:0679  50                   PUSH AX
1008:067a  b80000               MOV AX,0x0
1008:067d  ba0000               MOV DX,0x0
1008:0680  52                   PUSH DX
1008:0681  50                   PUSH AX
1008:0682  b80000               MOV AX,0x0
1008:0685  50                   PUSH AX
1008:0686  b80000               MOV AX,0x0
1008:0689  ba0000               MOV DX,0x0
1008:068c  52                   PUSH DX
1008:068d  50                   PUSH AX
1008:068e  9ab4003010           CALLF 0x1030:00b4
1008:0693  ff7604               PUSH word ptr [BP + 0x4]
1008:0696  ff76f4               PUSH word ptr [BP + -0xc]
1008:0699  ff76f2               PUSH word ptr [BP + -0xe]
1008:069c  9a80003010           CALLF 0x1030:0080
1008:06a1  5f                   POP DI
1008:06a2  5e                   POP SI
1008:06a3  8be5                 MOV SP,BP
1008:06a5  5d                   POP BP
1008:06a6  c3                   RET
; undefined 1 bytes at 1008:06a7

; ==== FUNCTION FUN_1008_06a8 entry=1008:06a8 sig=undefined __cdecl16near FUN_1008_06a8(undefined2 param_1, int * param_2, undefined2 param_3, uint param_4)
1008:06a8  55                   PUSH BP
1008:06a9  8bec                 MOV BP,SP
1008:06ab  81ec0a00             SUB SP,0xa
1008:06af  56                   PUSH SI
1008:06b0  57                   PUSH DI
1008:06b1  8b7606               MOV SI,word ptr [BP + 0x6]
1008:06b4  8b4e08               MOV CX,word ptr [BP + 0x8]
1008:06b7  8d7ef6               LEA DI,[BP + -0xa]
1008:06ba  16                   PUSH SS
1008:06bb  07                   POP ES
1008:06bc  1e                   PUSH DS
1008:06bd  8ed9                 MOV CX,DS
1008:06bf  a5                   MOVSW ES:DI,SI
1008:06c0  a5                   MOVSW ES:DI,SI
1008:06c1  a5                   MOVSW ES:DI,SI
1008:06c2  a5                   MOVSW ES:DI,SI
1008:06c3  1f                   POP DS
1008:06c4  8d46f6               LEA AX,[BP + -0xa]
1008:06c7  8b460a               MOV AX,word ptr [BP + 0xa]
1008:06ca  250f00               AND AX,0xf
1008:06cd  50                   PUSH AX
1008:06ce  b80100               MOV AX,0x1
1008:06d1  50                   PUSH AX
1008:06d2  b80700               MOV AX,0x7
1008:06d5  50                   PUSH AX
1008:06d6  8d46f6               LEA AX,[BP + -0xa]
1008:06d9  8cd2                 MOV DX,SS
1008:06db  52                   PUSH DX
1008:06dc  50                   PUSH AX
1008:06dd  ff7604               PUSH word ptr [BP + 0x4]
1008:06e0  e807fe               CALL 0x1008:04ea
1008:06e3  83c40c               ADD SP,0xc
1008:06e6  836ef601             SUB word ptr [BP + -0xa],0x1
1008:06ea  836ef801             SUB word ptr [BP + -0x8],0x1
1008:06ee  8346fa01             ADD word ptr [BP + -0x6],0x1
1008:06f2  8346fc01             ADD word ptr [BP + -0x4],0x1
1008:06f6  ff760a               PUSH word ptr [BP + 0xa]
1008:06f9  b80000               MOV AX,0x0
1008:06fc  50                   PUSH AX
1008:06fd  b80200               MOV AX,0x2
1008:0700  50                   PUSH AX
1008:0701  8d46f6               LEA AX,[BP + -0xa]
1008:0704  8cd2                 MOV DX,SS
1008:0706  52                   PUSH DX
1008:0707  50                   PUSH AX
1008:0708  ff7604               PUSH word ptr [BP + 0x4]
1008:070b  e8dcfd               CALL 0x1008:04ea
1008:070e  83c40c               ADD SP,0xc
1008:0711  5f                   POP DI
1008:0712  5e                   POP SI
1008:0713  8be5                 MOV SP,BP
1008:0715  5d                   POP BP
1008:0716  c3                   RET
; undefined 1 bytes at 1008:0717

; ==== FUNCTION FUN_1008_0718 entry=1008:0718 sig=undefined __cdecl16near FUN_1008_0718(void)
1008:0718  55                   PUSH BP
1008:0719  8bec                 MOV BP,SP
1008:071b  81ec0a00             SUB SP,0xa
1008:071f  56                   PUSH SI
1008:0720  57                   PUSH DI
1008:0721  ff7604               PUSH word ptr [BP + 0x4]
1008:0724  8d46f6               LEA AX,[BP + -0xa]
1008:0727  8cd2                 MOV DX,SS
1008:0729  52                   PUSH DX
1008:072a  50                   PUSH AX
1008:072b  9adc003010           CALLF 0x1030:00dc
1008:0730  ff7606               PUSH word ptr [BP + 0x6]
1008:0733  ff76f6               PUSH word ptr [BP + -0xa]
1008:0736  ff76f8               PUSH word ptr [BP + -0x8]
1008:0739  ff76fa               PUSH word ptr [BP + -0x6]
1008:073c  ff76fc               PUSH word ptr [BP + -0x4]
1008:073f  9a8c003010           CALLF 0x1030:008c
1008:0744  5f                   POP DI
1008:0745  5e                   POP SI
1008:0746  8be5                 MOV SP,BP
1008:0748  5d                   POP BP
1008:0749  c3                   RET

; ==== FUNCTION FUN_1008_074a entry=1008:074a sig=undefined __cdecl16near FUN_1008_074a(undefined2 param_1, char * param_2, undefined2 * param_3, int * param_4)
1008:074a  55                   PUSH BP
1008:074b  8bec                 MOV BP,SP
1008:074d  81ec0a01             SUB SP,0x10a
1008:0751  56                   PUSH SI
1008:0752  57                   PUSH DI
1008:0753  8d86fafe             LEA AX,[BP + 0xfefa]
1008:0757  8cd2                 MOV DX,SS
1008:0759  8946fa               MOV word ptr [BP + -0x6],AX
1008:075c  8956fc               MOV word ptr [BP + -0x4],DX
1008:075f  c45e06               LES BX,[BP + 0x6]
1008:0762  268a07               MOV AL,byte ptr ES:[BX]
1008:0765  98                   CBW
1008:0766  3d0000               CMP AX,0x0
1008:0769  7503                 JNZ 0x1008:076e
1008:076b  e9cc00               JMP 0x1008:083a
1008:076e  c45e06               LES BX,[BP + 0x6]
1008:0771  268a07               MOV AL,byte ptr ES:[BX]
1008:0774  98                   CBW
1008:0775  3d2600               CMP AX,0x26
1008:0778  7403                 JZ 0x1008:077d
1008:077a  e91900               JMP 0x1008:0796
1008:077d  83460601             ADD word ptr [BP + 0x6],0x1
1008:0781  c45e06               LES BX,[BP + 0x6]
1008:0784  268a07               MOV AL,byte ptr ES:[BX]
1008:0787  98                   CBW
1008:0788  3d0000               CMP AX,0x0
1008:078b  7403                 JZ 0x1008:0790
1008:078d  e90300               JMP 0x1008:0793
1008:0790  e9a700               JMP 0x1008:083a
1008:0793  e98700               JMP 0x1008:081d
1008:0796  a02104               MOV AL,[0x421]
1008:0799  98                   CBW
1008:079a  3d0000               CMP AX,0x0
1008:079d  7503                 JNZ 0x1008:07a2
1008:079f  e97b00               JMP 0x1008:081d
1008:07a2  c45e06               LES BX,[BP + 0x6]
1008:07a5  268a07               MOV AL,byte ptr ES:[BX]
1008:07a8  98                   CBW
1008:07a9  8986f8fe             MOV word ptr [BP + 0xfef8],AX
1008:07ad  a02004               MOV AL,[0x420]
1008:07b0  98                   CBW
1008:07b1  8b8ef8fe             MOV CX,word ptr [BP + 0xfef8]
1008:07b5  3bc8                 CMP CX,AX
1008:07b7  7403                 JZ 0x1008:07bc
1008:07b9  e91900               JMP 0x1008:07d5
1008:07bc  83460601             ADD word ptr [BP + 0x6],0x1
1008:07c0  c45e06               LES BX,[BP + 0x6]
1008:07c3  268a07               MOV AL,byte ptr ES:[BX]
1008:07c6  98                   CBW
1008:07c7  3d0000               CMP AX,0x0
1008:07ca  7403                 JZ 0x1008:07cf
1008:07cc  e90300               JMP 0x1008:07d2
1008:07cf  e96800               JMP 0x1008:083a
1008:07d2  e94800               JMP 0x1008:081d
1008:07d5  c45e06               LES BX,[BP + 0x6]
1008:07d8  268a07               MOV AL,byte ptr ES:[BX]
1008:07db  98                   CBW
1008:07dc  3d1e00               CMP AX,0x1e
1008:07df  7503                 JNZ 0x1008:07e4
1008:07e1  e90f00               JMP 0x1008:07f3
1008:07e4  c45e06               LES BX,[BP + 0x6]
1008:07e7  268a07               MOV AL,byte ptr ES:[BX]
1008:07ea  98                   CBW
1008:07eb  3d1f00               CMP AX,0x1f
1008:07ee  7403                 JZ 0x1008:07f3
1008:07f0  e92a00               JMP 0x1008:081d
1008:07f3  83460601             ADD word ptr [BP + 0x6],0x1
1008:07f7  c45e06               LES BX,[BP + 0x6]
1008:07fa  268a07               MOV AL,byte ptr ES:[BX]
1008:07fd  98                   CBW
1008:07fe  3d0000               CMP AX,0x0
1008:0801  7403                 JZ 0x1008:0806
1008:0803  e90300               JMP 0x1008:0809
1008:0806  e93100               JMP 0x1008:083a
1008:0809  ff7608               PUSH word ptr [BP + 0x8]
1008:080c  ff7606               PUSH word ptr [BP + 0x6]
1008:080f  9a78013010           CALLF 0x1030:0178
1008:0814  894606               MOV word ptr [BP + 0x6],AX
1008:0817  895608               MOV word ptr [BP + 0x8],DX
1008:081a  e942ff               JMP 0x1008:075f
1008:081d  8b5e06               MOV BX,word ptr [BP + 0x6]
1008:0820  8e4608               MOV ES,word ptr [BP + 0x8]
1008:0823  83460601             ADD word ptr [BP + 0x6],0x1
1008:0827  268a07               MOV AL,byte ptr ES:[BX]
1008:082a  8b5efa               MOV BX,word ptr [BP + -0x6]
1008:082d  8e46fc               MOV ES,word ptr [BP + -0x4]
1008:0830  8346fa01             ADD word ptr [BP + -0x6],0x1
1008:0834  268807               MOV byte ptr ES:[BX],AL
1008:0837  e925ff               JMP 0x1008:075f
1008:083a  c45efa               LES BX,[BP + -0x6]
1008:083d  26c60700             MOV byte ptr ES:[BX],0x0
1008:0841  ff7604               PUSH word ptr [BP + 0x4]
1008:0844  8d86fafe             LEA AX,[BP + 0xfefa]
1008:0848  8cd2                 MOV DX,SS
1008:084a  52                   PUSH DX
1008:084b  50                   PUSH AX
1008:084c  8d86fafe             LEA AX,[BP + 0xfefa]
1008:0850  8cd2                 MOV DX,SS
1008:0852  8b4efa               MOV CX,word ptr [BP + -0x6]
1008:0855  8b56fc               MOV DX,word ptr [BP + -0x4]
1008:0858  2bc8                 SUB CX,AX
1008:085a  51                   PUSH CX
1008:085b  9ab0003010           CALLF 0x1030:00b0
1008:0860  8986f6fe             MOV word ptr [BP + 0xfef6],AX
1008:0864  8996f8fe             MOV word ptr [BP + 0xfef8],DX
1008:0868  8b86f6fe             MOV AX,word ptr [BP + 0xfef6]
1008:086c  8b96f8fe             MOV DX,word ptr [BP + 0xfef8]
1008:0870  c45e0a               LES BX,[BP + 0xa]
1008:0873  268907               MOV word ptr ES:[BX],AX
1008:0876  813e86010a03         CMP word ptr [0x186],0x30a
1008:087c  7303                 JNC 0x1008:0881
1008:087e  e91100               JMP 0x1008:0892
1008:0881  b82a00               MOV AX,0x2a
1008:0884  50                   PUSH AX
1008:0885  9a40013010           CALLF 0x1030:0140
1008:088a  3d0000               CMP AX,0x0
1008:088d  7403                 JZ 0x1008:0892
1008:088f  e92200               JMP 0x1008:08b4
1008:0892  b8a100               MOV AX,0xa1
1008:0895  50                   PUSH AX
1008:0896  9a7c003010           CALLF 0x1030:007c
1008:089b  3d0000               CMP AX,0x0
1008:089e  7503                 JNZ 0x1008:08a3
1008:08a0  e93100               JMP 0x1008:08d4
1008:08a3  b8a000               MOV AX,0xa0
1008:08a6  50                   PUSH AX
1008:08a7  9a7c003010           CALLF 0x1030:007c
1008:08ac  3d0000               CMP AX,0x0
1008:08af  7403                 JZ 0x1008:08b4
1008:08b1  e92000               JMP 0x1008:08d4
1008:08b4  8b86f6fe             MOV AX,word ptr [BP + 0xfef6]
1008:08b8  8b96f8fe             MOV DX,word ptr [BP + 0xfef8]
1008:08bc  b91000               MOV CX,0x10
1008:08bf  e80a38               CALL 0x1008:40cc
1008:08c2  25ffff               AND AX,0xffff
1008:08c5  83e200               AND DX,0x0
1008:08c8  050100               ADD AX,0x1
1008:08cb  c45e0e               LES BX,[BP + 0xe]
1008:08ce  268907               MOV word ptr ES:[BX],AX
1008:08d1  e91a00               JMP 0x1008:08ee
1008:08d4  8b86f6fe             MOV AX,word ptr [BP + 0xfef6]
1008:08d8  8b96f8fe             MOV DX,word ptr [BP + 0xfef8]
1008:08dc  b91000               MOV CX,0x10
1008:08df  e8ea37               CALL 0x1008:40cc
1008:08e2  25ffff               AND AX,0xffff
1008:08e5  83e200               AND DX,0x0
1008:08e8  c45e0e               LES BX,[BP + 0xe]
1008:08eb  268907               MOV word ptr ES:[BX],AX
1008:08ee  5f                   POP DI
1008:08ef  5e                   POP SI
1008:08f0  8be5                 MOV SP,BP
1008:08f2  5d                   POP BP
1008:08f3  c3                   RET

; ==== FUNCTION CTL3DAUTOSUBCLASSEX entry=1008:08f4 sig=undefined2 __stdcall16far CTL3DAUTOSUBCLASSEX(uint param_1, undefined2 param_2, int param_3)
1008:08f4  8cd8                 MOV AX,DS
1008:08f6  90                   NOP
1008:08f7  45                   INC BP
1008:08f8  55                   PUSH BP
1008:08f9  8bec                 MOV BP,SP
1008:08fb  1e                   PUSH DS
1008:08fc  8ed8                 MOV AX,DS
1008:08fe  81ec0e00             SUB SP,0xe
1008:0902  56                   PUSH SI
1008:0903  57                   PUSH DI
1008:0904  813e86010a03         CMP word ptr [0x186],0x30a
1008:090a  7203                 JC 0x1008:090f
1008:090c  e90600               JMP 0x1008:0915
1008:090f  b80000               MOV AX,0x0
1008:0912  e94b01               JMP 0x1008:0a60
1008:0915  833e700100           CMP word ptr [0x170],0x0
1008:091a  7403                 JZ 0x1008:091f
1008:091c  e90600               JMP 0x1008:0925
1008:091f  b80000               MOV AX,0x0
1008:0922  e93b01               JMP 0x1008:0a60
1008:0925  8b4606               MOV AX,word ptr [BP + 0x6]
1008:0928  8b5608               MOV DX,word ptr [BP + 0x8]
1008:092b  250200               AND AX,0x2
1008:092e  83e200               AND DX,0x0
1008:0931  3d0000               CMP AX,0x0
1008:0934  7403                 JZ 0x1008:0939
1008:0936  e90800               JMP 0x1008:0941
1008:0939  83fa00               CMP DX,0x0
1008:093c  7503                 JNZ 0x1008:0941
1008:093e  e90800               JMP 0x1008:0949
1008:0941  836606fc             AND word ptr [BP + 0x6],0xfffc
1008:0945  836608ff             AND word ptr [BP + 0x8],0xffff
1008:0949  833eb60120           CMP word ptr [0x1b6],0x20
1008:094e  7403                 JZ 0x1008:0953
1008:0950  e90300               JMP 0x1008:0956
1008:0953  e90401               JMP 0x1008:0a5a
1008:0956  9a30003010           CALLF 0x1030:0030
1008:095b  8946f2               MOV word ptr [BP + -0xe],AX
1008:095e  c746f80000           MOV word ptr [BP + -0x8],0x0
1008:0963  e90400               JMP 0x1008:096a
1008:0966  8346f801             ADD word ptr [BP + -0x8],0x1
1008:096a  a1b601               MOV AX,[0x1b6]
1008:096d  3946f8               CMP word ptr [BP + -0x8],AX
1008:0970  7c03                 JL 0x1008:0975
1008:0972  e92b00               JMP 0x1008:09a0
1008:0975  b80e00               MOV AX,0xe
1008:0978  f76ef8               IMUL word ptr [BP + -0x8]
1008:097b  bbb801               MOV BX,0x1b8
1008:097e  03d8                 ADD BX,AX
1008:0980  8b46f2               MOV AX,word ptr [BP + -0xe]
1008:0983  394702               CMP word ptr [BX + 0x2],AX
1008:0986  7403                 JZ 0x1008:098b
1008:0988  e91200               JMP 0x1008:099d
1008:098b  b80e00               MOV AX,0xe
1008:098e  f76ef8               IMUL word ptr [BP + -0x8]
1008:0991  bbb801               MOV BX,0x1b8
1008:0994  03d8                 ADD BX,AX
1008:0996  83470801             ADD word ptr [BX + 0x8],0x1
1008:099a  e9b700               JMP 0x1008:0a54
1008:099d  e9c6ff               JMP 0x1008:0966
1008:09a0  b80500               MOV AX,0x5
1008:09a3  50                   PUSH AX
1008:09a4  b87819               MOV AX,0x1978
1008:09a7  ba0810               MOV DX,0x1008
1008:09aa  52                   PUSH DX
1008:09ab  50                   PUSH AX
1008:09ac  ff368401             PUSH word ptr [0x184]
1008:09b0  837e0a00             CMP word ptr [BP + 0xa],0x0
1008:09b4  7403                 JZ 0x1008:09b9
1008:09b6  e90600               JMP 0x1008:09bf
1008:09b9  b80000               MOV AX,0x0
1008:09bc  e90300               JMP 0x1008:09c2
1008:09bf  8b46f2               MOV AX,word ptr [BP + -0xe]
1008:09c2  50                   PUSH AX
1008:09c3  ff1e1404             CALLF [0x414]
1008:09c7  8946f4               MOV word ptr [BP + -0xc],AX
1008:09ca  8956f6               MOV word ptr [BP + -0xa],DX
1008:09cd  837ef400             CMP word ptr [BP + -0xc],0x0
1008:09d1  7403                 JZ 0x1008:09d6
1008:09d3  e90900               JMP 0x1008:09df
1008:09d6  837ef600             CMP word ptr [BP + -0xa],0x0
1008:09da  7503                 JNZ 0x1008:09df
1008:09dc  e97b00               JMP 0x1008:0a5a
1008:09df  b80e00               MOV AX,0xe
1008:09e2  f72eb601             IMUL word ptr [0x1b6]
1008:09e6  bbb801               MOV BX,0x1b8
1008:09e9  03d8                 ADD BX,AX
1008:09eb  8b460a               MOV AX,word ptr [BP + 0xa]
1008:09ee  8907                 MOV word ptr [BX],AX
1008:09f0  b80e00               MOV AX,0xe
1008:09f3  f72eb601             IMUL word ptr [0x1b6]
1008:09f7  bbb801               MOV BX,0x1b8
1008:09fa  03d8                 ADD BX,AX
1008:09fc  8b46f2               MOV AX,word ptr [BP + -0xe]
1008:09ff  894702               MOV word ptr [BX + 0x2],AX
1008:0a02  b80e00               MOV AX,0xe
1008:0a05  f72eb601             IMUL word ptr [0x1b6]
1008:0a09  bbb801               MOV BX,0x1b8
1008:0a0c  03d8                 ADD BX,AX
1008:0a0e  8b46f4               MOV AX,word ptr [BP + -0xc]
1008:0a11  8b56f6               MOV DX,word ptr [BP + -0xa]
1008:0a14  894704               MOV word ptr [BX + 0x4],AX
1008:0a17  895706               MOV word ptr [BX + 0x6],DX
1008:0a1a  b80e00               MOV AX,0xe
1008:0a1d  f72eb601             IMUL word ptr [0x1b6]
1008:0a21  bbb801               MOV BX,0x1b8
1008:0a24  03d8                 ADD BX,AX
1008:0a26  c747080100           MOV word ptr [BX + 0x8],0x1
1008:0a2b  b80e00               MOV AX,0xe
1008:0a2e  f72eb601             IMUL word ptr [0x1b6]
1008:0a32  bbb801               MOV BX,0x1b8
1008:0a35  03d8                 ADD BX,AX
1008:0a37  8b4606               MOV AX,word ptr [BP + 0x6]
1008:0a3a  8b5608               MOV DX,word ptr [BP + 0x8]
1008:0a3d  89470a               MOV word ptr [BX + 0xa],AX
1008:0a40  89570c               MOV word ptr [BX + 0xc],DX
1008:0a43  8b46f2               MOV AX,word ptr [BP + -0xe]
1008:0a46  a3b201               MOV [0x1b2],AX
1008:0a49  a1b601               MOV AX,[0x1b6]
1008:0a4c  a3b401               MOV [0x1b4],AX
1008:0a4f  8306b60101           ADD word ptr [0x1b6],0x1
1008:0a54  b80100               MOV AX,0x1
1008:0a57  e90600               JMP 0x1008:0a60
1008:0a5a  b80000               MOV AX,0x0
1008:0a5d  e90000               JMP 0x1008:0a60
1008:0a60  5f                   POP DI
1008:0a61  5e                   POP SI
1008:0a62  8d66fe               LEA SP,[BP + -0x2]
1008:0a65  1f                   POP DS
1008:0a66  5d                   POP BP
1008:0a67  4d                   DEC BP
1008:0a68  ca0600               RETF 0x6
; undefined 1 bytes at 1008:0a6b

; ==== FUNCTION CTL3DISAUTOSUBCLASS entry=1008:0a6c sig=undefined2 __cdecl16far CTL3DISAUTOSUBCLASS(void)
1008:0a6c  8cd8                 MOV AX,DS
1008:0a6e  90                   NOP
1008:0a6f  45                   INC BP
1008:0a70  55                   PUSH BP
1008:0a71  8bec                 MOV BP,SP
1008:0a73  1e                   PUSH DS
1008:0a74  8ed8                 MOV AX,DS
1008:0a76  81ec0a00             SUB SP,0xa
1008:0a7a  56                   PUSH SI
1008:0a7b  57                   PUSH DI
1008:0a7c  9a30003010           CALLF 0x1030:0030
1008:0a81  8946f6               MOV word ptr [BP + -0xa],AX
1008:0a84  c746f80000           MOV word ptr [BP + -0x8],0x0
1008:0a89  e90400               JMP 0x1008:0a90
1008:0a8c  8346f801             ADD word ptr [BP + -0x8],0x1
1008:0a90  a1b601               MOV AX,[0x1b6]
1008:0a93  3946f8               CMP word ptr [BP + -0x8],AX
1008:0a96  7c03                 JL 0x1008:0a9b
1008:0a98  e91f00               JMP 0x1008:0aba
1008:0a9b  b80e00               MOV AX,0xe
1008:0a9e  f76ef8               IMUL word ptr [BP + -0x8]
1008:0aa1  bbb801               MOV BX,0x1b8
1008:0aa4  03d8                 ADD BX,AX
1008:0aa6  8b46f6               MOV AX,word ptr [BP + -0xa]
1008:0aa9  394702               CMP word ptr [BX + 0x2],AX
1008:0aac  7403                 JZ 0x1008:0ab1
1008:0aae  e90600               JMP 0x1008:0ab7
1008:0ab1  b80100               MOV AX,0x1
1008:0ab4  e90900               JMP 0x1008:0ac0
1008:0ab7  e9d2ff               JMP 0x1008:0a8c
1008:0aba  b80000               MOV AX,0x0
1008:0abd  e90000               JMP 0x1008:0ac0
1008:0ac0  5f                   POP DI
1008:0ac1  5e                   POP SI
1008:0ac2  8d66fe               LEA SP,[BP + -0x2]
1008:0ac5  1f                   POP DS
1008:0ac6  5d                   POP BP
1008:0ac7  4d                   DEC BP
1008:0ac8  cb                   RETF
; undefined 1 bytes at 1008:0ac9

; ==== FUNCTION CTL3DUNAUTOSUBCLASS entry=1008:0aca sig=undefined2 __cdecl16far CTL3DUNAUTOSUBCLASS(void)
1008:0aca  8cd8                 MOV AX,DS
1008:0acc  90                   NOP
1008:0acd  45                   INC BP
1008:0ace  55                   PUSH BP
1008:0acf  8bec                 MOV BP,SP
1008:0ad1  1e                   PUSH DS
1008:0ad2  8ed8                 MOV AX,DS
1008:0ad4  81ec0a00             SUB SP,0xa
1008:0ad8  56                   PUSH SI
1008:0ad9  57                   PUSH DI
1008:0ada  9a30003010           CALLF 0x1030:0030
1008:0adf  8946f6               MOV word ptr [BP + -0xa],AX
1008:0ae2  c746f80000           MOV word ptr [BP + -0x8],0x0
1008:0ae7  e90400               JMP 0x1008:0aee
1008:0aea  8346f801             ADD word ptr [BP + -0x8],0x1
1008:0aee  a1b601               MOV AX,[0x1b6]
1008:0af1  3946f8               CMP word ptr [BP + -0x8],AX
1008:0af4  7c03                 JL 0x1008:0af9
1008:0af6  e99b00               JMP 0x1008:0b94
1008:0af9  b80e00               MOV AX,0xe
1008:0afc  f76ef8               IMUL word ptr [BP + -0x8]
1008:0aff  bbb801               MOV BX,0x1b8
1008:0b02  03d8                 ADD BX,AX
1008:0b04  8b46f6               MOV AX,word ptr [BP + -0xa]
1008:0b07  394702               CMP word ptr [BX + 0x2],AX
1008:0b0a  7403                 JZ 0x1008:0b0f
1008:0b0c  e98200               JMP 0x1008:0b91
1008:0b0f  b80e00               MOV AX,0xe
1008:0b12  f76ef8               IMUL word ptr [BP + -0x8]
1008:0b15  bbb801               MOV BX,0x1b8
1008:0b18  03d8                 ADD BX,AX
1008:0b1a  836f0801             SUB word ptr [BX + 0x8],0x1
1008:0b1e  b80e00               MOV AX,0xe
1008:0b21  f76ef8               IMUL word ptr [BP + -0x8]
1008:0b24  bbb801               MOV BX,0x1b8
1008:0b27  03d8                 ADD BX,AX
1008:0b29  837f0800             CMP word ptr [BX + 0x8],0x0
1008:0b2d  7403                 JZ 0x1008:0b32
1008:0b2f  e95f00               JMP 0x1008:0b91
1008:0b32  b80e00               MOV AX,0xe
1008:0b35  f76ef8               IMUL word ptr [BP + -0x8]
1008:0b38  bbb801               MOV BX,0x1b8
1008:0b3b  03d8                 ADD BX,AX
1008:0b3d  ff7706               PUSH word ptr [BX + 0x6]
1008:0b40  ff7704               PUSH word ptr [BX + 0x4]
1008:0b43  ff1e1c04             CALLF [0x41c]
1008:0b47  832eb60101           SUB word ptr [0x1b6],0x1
1008:0b4c  a1b601               MOV AX,[0x1b6]
1008:0b4f  3946f8               CMP word ptr [BP + -0x8],AX
1008:0b52  7c03                 JL 0x1008:0b57
1008:0b54  e93a00               JMP 0x1008:0b91
1008:0b57  8b46f8               MOV AX,word ptr [BP + -0x8]
1008:0b5a  050100               ADD AX,0x1
1008:0b5d  b90e00               MOV CX,0xe
1008:0b60  f7e9                 IMUL CX
1008:0b62  beb801               MOV SI,0x1b8
1008:0b65  03f0                 ADD SI,AX
1008:0b67  b80e00               MOV AX,0xe
1008:0b6a  f76ef8               IMUL word ptr [BP + -0x8]
1008:0b6d  bfb801               MOV DI,0x1b8
1008:0b70  03f8                 ADD DI,AX
1008:0b72  56                   PUSH SI
1008:0b73  57                   PUSH DI
1008:0b74  1e                   PUSH DS
1008:0b75  07                   POP ES
1008:0b76  b90700               MOV CX,0x7
1008:0b79  f3a5                 MOVSW.REP ES:DI,SI
1008:0b7b  5f                   POP DI
1008:0b7c  5e                   POP SI
1008:0b7d  b80e00               MOV AX,0xe
1008:0b80  f76ef8               IMUL word ptr [BP + -0x8]
1008:0b83  b9b801               MOV CX,0x1b8
1008:0b86  03c8                 ADD CX,AX
1008:0b88  8bc1                 MOV AX,CX
1008:0b8a  8346f801             ADD word ptr [BP + -0x8],0x1
1008:0b8e  e9bbff               JMP 0x1008:0b4c
1008:0b91  e956ff               JMP 0x1008:0aea
1008:0b94  b80100               MOV AX,0x1
1008:0b97  e90000               JMP 0x1008:0b9a
1008:0b9a  5f                   POP DI
1008:0b9b  5e                   POP SI
1008:0b9c  8d66fe               LEA SP,[BP + -0x2]
1008:0b9f  1f                   POP DS
1008:0ba0  5d                   POP BP
1008:0ba1  4d                   DEC BP
1008:0ba2  cb                   RETF
; undefined 1 bytes at 1008:0ba3

; ==== FUNCTION CTL3DSUBCLASSCTL entry=1008:0ba4 sig=bool __stdcall16far CTL3DSUBCLASSCTL(int param_1)
1008:0ba4  8cd8                 MOV AX,DS
1008:0ba6  90                   NOP
1008:0ba7  45                   INC BP
1008:0ba8  55                   PUSH BP
1008:0ba9  8bec                 MOV BP,SP
1008:0bab  1e                   PUSH DS
1008:0bac  8ed8                 MOV AX,DS
1008:0bae  81ec0600             SUB SP,0x6
1008:0bb2  56                   PUSH SI
1008:0bb3  57                   PUSH DI
1008:0bb4  833e700100           CMP word ptr [0x170],0x0
1008:0bb9  7403                 JZ 0x1008:0bbe
1008:0bbb  e90600               JMP 0x1008:0bc4
1008:0bbe  b80000               MOV AX,0x0
1008:0bc1  e91800               JMP 0x1008:0bdc
1008:0bc4  b80000               MOV AX,0x0
1008:0bc7  50                   PUSH AX
1008:0bc8  b80000               MOV AX,0x0
1008:0bcb  50                   PUSH AX
1008:0bcc  b8ffff               MOV AX,0xffff
1008:0bcf  50                   PUSH AX
1008:0bd0  ff7606               PUSH word ptr [BP + 0x6]
1008:0bd3  e86613               CALL 0x1008:1f3c
1008:0bd6  83c408               ADD SP,0x8
1008:0bd9  e90000               JMP 0x1008:0bdc
1008:0bdc  5f                   POP DI
1008:0bdd  5e                   POP SI
1008:0bde  8d66fe               LEA SP,[BP + -0x2]
1008:0be1  1f                   POP DS
1008:0be2  5d                   POP BP
1008:0be3  4d                   DEC BP
1008:0be4  ca0200               RETF 0x2
; undefined 1 bytes at 1008:0be7

; ==== FUNCTION CTL3DUNSUBCLASSCTL entry=1008:0be8 sig=undefined2 __stdcall16far CTL3DUNSUBCLASSCTL(int param_1)
1008:0be8  8cd8                 MOV AX,DS
1008:0bea  90                   NOP
1008:0beb  45                   INC BP
1008:0bec  55                   PUSH BP
1008:0bed  8bec                 MOV BP,SP
1008:0bef  1e                   PUSH DS
1008:0bf0  8ed8                 MOV AX,DS
1008:0bf2  81ec0e00             SUB SP,0xe
1008:0bf6  56                   PUSH SI
1008:0bf7  57                   PUSH DI
1008:0bf8  833e700100           CMP word ptr [0x170],0x0
1008:0bfd  7403                 JZ 0x1008:0c02
1008:0bff  e90600               JMP 0x1008:0c08
1008:0c02  b80000               MOV AX,0x0
1008:0c05  e9a301               JMP 0x1008:0dab
1008:0c08  ff7606               PUSH word ptr [BP + 0x6]
1008:0c0b  b8fcff               MOV AX,0xfffc
1008:0c0e  50                   PUSH AX
1008:0c0f  9a30013010           CALLF 0x1030:0130
1008:0c14  8946f4               MOV word ptr [BP + -0xc],AX
1008:0c17  8956f6               MOV word ptr [BP + -0xa],DX
1008:0c1a  c746f20000           MOV word ptr [BP + -0xe],0x0
1008:0c1f  e97900               JMP 0x1008:0c9b
1008:0c22  b81800               MOV AX,0x18
1008:0c25  f76ef2               IMUL word ptr [BP + -0xe]
1008:0c28  bb7803               MOV BX,0x378
1008:0c2b  03d8                 ADD BX,AX
1008:0c2d  8b07                 MOV AX,word ptr [BX]
1008:0c2f  8b5702               MOV DX,word ptr [BX + 0x2]
1008:0c32  3946f4               CMP word ptr [BP + -0xc],AX
1008:0c35  7403                 JZ 0x1008:0c3a
1008:0c37  e95d00               JMP 0x1008:0c97
1008:0c3a  3956f6               CMP word ptr [BP + -0xa],DX
1008:0c3d  7403                 JZ 0x1008:0c42
1008:0c3f  e95500               JMP 0x1008:0c97
1008:0c42  ff76f2               PUSH word ptr [BP + -0xe]
1008:0c45  ff7606               PUSH word ptr [BP + 0x6]
1008:0c48  e8ddf4               CALL 0x1008:0128
1008:0c4b  83c404               ADD SP,0x4
1008:0c4e  8946f4               MOV word ptr [BP + -0xc],AX
1008:0c51  8956f6               MOV word ptr [BP + -0xa],DX
1008:0c54  ff7606               PUSH word ptr [BP + 0x6]
1008:0c57  a17e01               MOV AX,[0x17e]
1008:0c5a  ba0000               MOV DX,0x0
1008:0c5d  52                   PUSH DX
1008:0c5e  50                   PUSH AX
1008:0c5f  9ac0003010           CALLF 0x1030:00c0
1008:0c64  ff7606               PUSH word ptr [BP + 0x6]
1008:0c67  a17c01               MOV AX,[0x17c]
1008:0c6a  ba0000               MOV DX,0x0
1008:0c6d  52                   PUSH DX
1008:0c6e  50                   PUSH AX
1008:0c6f  9ac0003010           CALLF 0x1030:00c0
1008:0c74  ff7606               PUSH word ptr [BP + 0x6]
1008:0c77  b8fcff               MOV AX,0xfffc
1008:0c7a  50                   PUSH AX
1008:0c7b  8b46f4               MOV AX,word ptr [BP + -0xc]
1008:0c7e  8b56f6               MOV DX,word ptr [BP + -0xa]
1008:0c81  52                   PUSH DX
1008:0c82  50                   PUSH AX
1008:0c83  9a34013010           CALLF 0x1030:0134
1008:0c88  c746f40000           MOV word ptr [BP + -0xc],0x0
1008:0c8d  c746f60000           MOV word ptr [BP + -0xa],0x0
1008:0c92  c746f21000           MOV word ptr [BP + -0xe],0x10
1008:0c97  8346f201             ADD word ptr [BP + -0xe],0x1
1008:0c9b  837ef206             CMP word ptr [BP + -0xe],0x6
1008:0c9f  7d03                 JGE 0x1008:0ca4
1008:0ca1  e97eff               JMP 0x1008:0c22
1008:0ca4  837ef206             CMP word ptr [BP + -0xe],0x6
1008:0ca8  7403                 JZ 0x1008:0cad
1008:0caa  e9c300               JMP 0x1008:0d70
1008:0cad  817ef46e15           CMP word ptr [BP + -0xc],0x156e
1008:0cb2  7403                 JZ 0x1008:0cb7
1008:0cb4  e95d00               JMP 0x1008:0d14
1008:0cb7  817ef60810           CMP word ptr [BP + -0xa],0x1008
1008:0cbc  7403                 JZ 0x1008:0cc1
1008:0cbe  e95300               JMP 0x1008:0d14
1008:0cc1  ff76f2               PUSH word ptr [BP + -0xe]
1008:0cc4  ff7606               PUSH word ptr [BP + 0x6]
1008:0cc7  e85ef4               CALL 0x1008:0128
1008:0cca  83c404               ADD SP,0x4
1008:0ccd  8946f4               MOV word ptr [BP + -0xc],AX
1008:0cd0  8956f6               MOV word ptr [BP + -0xa],DX
1008:0cd3  ff7606               PUSH word ptr [BP + 0x6]
1008:0cd6  a17e01               MOV AX,[0x17e]
1008:0cd9  ba0000               MOV DX,0x0
1008:0cdc  52                   PUSH DX
1008:0cdd  50                   PUSH AX
1008:0cde  9ac0003010           CALLF 0x1030:00c0
1008:0ce3  ff7606               PUSH word ptr [BP + 0x6]
1008:0ce6  a17c01               MOV AX,[0x17c]
1008:0ce9  ba0000               MOV DX,0x0
1008:0cec  52                   PUSH DX
1008:0ced  50                   PUSH AX
1008:0cee  9ac0003010           CALLF 0x1030:00c0
1008:0cf3  ff7606               PUSH word ptr [BP + 0x6]
1008:0cf6  b8fcff               MOV AX,0xfffc
1008:0cf9  50                   PUSH AX
1008:0cfa  8b46f4               MOV AX,word ptr [BP + -0xc]
1008:0cfd  8b56f6               MOV DX,word ptr [BP + -0xa]
1008:0d00  52                   PUSH DX
1008:0d01  50                   PUSH AX
1008:0d02  9a34013010           CALLF 0x1030:0134
1008:0d07  c746f40000           MOV word ptr [BP + -0xc],0x0
1008:0d0c  c746f60000           MOV word ptr [BP + -0xa],0x0
1008:0d11  e95c00               JMP 0x1008:0d70
1008:0d14  ff7606               PUSH word ptr [BP + 0x6]
1008:0d17  a17a01               MOV AX,[0x17a]
1008:0d1a  ba0000               MOV DX,0x0
1008:0d1d  52                   PUSH DX
1008:0d1e  50                   PUSH AX
1008:0d1f  9ac4003010           CALLF 0x1030:00c4
1008:0d24  3d0000               CMP AX,0x0
1008:0d27  7403                 JZ 0x1008:0d2c
1008:0d29  e93000               JMP 0x1008:0d5c
1008:0d2c  ff7606               PUSH word ptr [BP + 0x6]
1008:0d2f  a17e01               MOV AX,[0x17e]
1008:0d32  ba0000               MOV DX,0x0
1008:0d35  52                   PUSH DX
1008:0d36  50                   PUSH AX
1008:0d37  9ac4003010           CALLF 0x1030:00c4
1008:0d3c  3d0000               CMP AX,0x0
1008:0d3f  7403                 JZ 0x1008:0d44
1008:0d41  e91800               JMP 0x1008:0d5c
1008:0d44  ff7606               PUSH word ptr [BP + 0x6]
1008:0d47  a17c01               MOV AX,[0x17c]
1008:0d4a  ba0000               MOV DX,0x0
1008:0d4d  52                   PUSH DX
1008:0d4e  50                   PUSH AX
1008:0d4f  9ac4003010           CALLF 0x1030:00c4
1008:0d54  3d0000               CMP AX,0x0
1008:0d57  7503                 JNZ 0x1008:0d5c
1008:0d59  e91400               JMP 0x1008:0d70
1008:0d5c  ff7606               PUSH word ptr [BP + 0x6]
1008:0d5f  a18001               MOV AX,[0x180]
1008:0d62  ba0000               MOV DX,0x0
1008:0d65  52                   PUSH DX
1008:0d66  50                   PUSH AX
1008:0d67  b80100               MOV AX,0x1
1008:0d6a  50                   PUSH AX
1008:0d6b  9ac8003010           CALLF 0x1030:00c8
1008:0d70  ff7606               PUSH word ptr [BP + 0x6]
1008:0d73  b80500               MOV AX,0x5
1008:0d76  50                   PUSH AX
1008:0d77  9a4c013010           CALLF 0x1030:014c
1008:0d7c  8946f8               MOV word ptr [BP + -0x8],AX
1008:0d7f  e90f00               JMP 0x1008:0d91
1008:0d82  ff76f8               PUSH word ptr [BP + -0x8]
1008:0d85  b80200               MOV AX,0x2
1008:0d88  50                   PUSH AX
1008:0d89  9a4c013010           CALLF 0x1030:014c
1008:0d8e  8946f8               MOV word ptr [BP + -0x8],AX
1008:0d91  837ef800             CMP word ptr [BP + -0x8],0x0
1008:0d95  7503                 JNZ 0x1008:0d9a
1008:0d97  e90b00               JMP 0x1008:0da5
1008:0d9a  ff76f8               PUSH word ptr [BP + -0x8]
1008:0d9d  9ae80b0810           CALLF 0x1008:0be8
1008:0da2  e9ddff               JMP 0x1008:0d82
1008:0da5  b80100               MOV AX,0x1
1008:0da8  e90000               JMP 0x1008:0dab
1008:0dab  5f                   POP DI
1008:0dac  5e                   POP SI
1008:0dad  8d66fe               LEA SP,[BP + -0x2]
1008:0db0  1f                   POP DS
1008:0db1  5d                   POP BP
1008:0db2  4d                   DEC BP
1008:0db3  ca0200               RETF 0x2

; ==== FUNCTION CTL3DSUBCLASSCTLEX entry=1008:0db6 sig=undefined2 __stdcall16far CTL3DSUBCLASSCTLEX(int param_1, int param_2)
1008:0db6  8cd8                 MOV AX,DS
1008:0db8  90                   NOP
1008:0db9  45                   INC BP
1008:0dba  55                   PUSH BP
1008:0dbb  8bec                 MOV BP,SP
1008:0dbd  1e                   PUSH DS
1008:0dbe  8ed8                 MOV AX,DS
1008:0dc0  81ec0c00             SUB SP,0xc
1008:0dc4  56                   PUSH SI
1008:0dc5  57                   PUSH DI
1008:0dc6  833e700100           CMP word ptr [0x170],0x0
1008:0dcb  7403                 JZ 0x1008:0dd0
1008:0dcd  e90600               JMP 0x1008:0dd6
1008:0dd0  b80000               MOV AX,0x0
1008:0dd3  e9a400               JMP 0x1008:0e7a
1008:0dd6  837e0600             CMP word ptr [BP + 0x6],0x0
1008:0dda  7d03                 JGE 0x1008:0ddf
1008:0ddc  e90900               JMP 0x1008:0de8
1008:0ddf  837e0606             CMP word ptr [BP + 0x6],0x6
1008:0de3  7f03                 JG 0x1008:0de8
1008:0de5  e90600               JMP 0x1008:0dee
1008:0de8  b80000               MOV AX,0x0
1008:0deb  e98c00               JMP 0x1008:0e7a
1008:0dee  ff7608               PUSH word ptr [BP + 0x8]
1008:0df1  e8d4f2               CALL 0x1008:00c8
1008:0df4  83c402               ADD SP,0x2
1008:0df7  3d0000               CMP AX,0x0
1008:0dfa  7403                 JZ 0x1008:0dff
1008:0dfc  e90800               JMP 0x1008:0e07
1008:0dff  83fa00               CMP DX,0x0
1008:0e02  7503                 JNZ 0x1008:0e07
1008:0e04  e90600               JMP 0x1008:0e0d
1008:0e07  b80000               MOV AX,0x0
1008:0e0a  e96d00               JMP 0x1008:0e7a
1008:0e0d  ff7608               PUSH word ptr [BP + 0x8]
1008:0e10  b8f0ff               MOV AX,0xfff0
1008:0e13  50                   PUSH AX
1008:0e14  9a30013010           CALLF 0x1030:0130
1008:0e19  8946f4               MOV word ptr [BP + -0xc],AX
1008:0e1c  8956f6               MOV word ptr [BP + -0xa],DX
1008:0e1f  ff7608               PUSH word ptr [BP + 0x8]
1008:0e22  9af4003010           CALLF 0x1030:00f4
1008:0e27  50                   PUSH AX
1008:0e28  b80000               MOV AX,0x0
1008:0e2b  50                   PUSH AX
1008:0e2c  b8ffff               MOV AX,0xffff
1008:0e2f  50                   PUSH AX
1008:0e30  ff76f6               PUSH word ptr [BP + -0xa]
1008:0e33  ff76f4               PUSH word ptr [BP + -0xc]
1008:0e36  ff7608               PUSH word ptr [BP + 0x8]
1008:0e39  b81c00               MOV AX,0x1c
1008:0e3c  f76e06               IMUL word ptr [BP + 0x6]
1008:0e3f  bb1000               MOV BX,0x10
1008:0e42  8cc9                 MOV CX,CS
1008:0e44  03d8                 ADD BX,AX
1008:0e46  8ec1                 MOV CX,ES
1008:0e48  26ff5718             CALL word ptr ES:[BX + 0x18]
1008:0e4c  83c40c               ADD SP,0xc
1008:0e4f  8946f8               MOV word ptr [BP + -0x8],AX
1008:0e52  837ef801             CMP word ptr [BP + -0x8],0x1
1008:0e56  7403                 JZ 0x1008:0e5b
1008:0e58  e91900               JMP 0x1008:0e74
1008:0e5b  b81800               MOV AX,0x18
1008:0e5e  f76e06               IMUL word ptr [BP + 0x6]
1008:0e61  bb7803               MOV BX,0x378
1008:0e64  03d8                 ADD BX,AX
1008:0e66  ff7702               PUSH word ptr [BX + 0x2]
1008:0e69  ff37                 PUSH word ptr [BX]
1008:0e6b  ff7608               PUSH word ptr [BP + 0x8]
1008:0e6e  e85bf3               CALL 0x1008:01cc
1008:0e71  83c406               ADD SP,0x6
1008:0e74  b80100               MOV AX,0x1
1008:0e77  e90000               JMP 0x1008:0e7a
1008:0e7a  5f                   POP DI
1008:0e7b  5e                   POP SI
1008:0e7c  8d66fe               LEA SP,[BP + -0x2]
1008:0e7f  1f                   POP DS
1008:0e80  5d                   POP BP
1008:0e81  4d                   DEC BP
1008:0e82  ca0400               RETF 0x4
; undefined 1 bytes at 1008:0e85

; ==== FUNCTION CTL3DSUBCLASSDLG entry=1008:0e86 sig=undefined2 __stdcall16far CTL3DSUBCLASSDLG(uint param_1)
1008:0e86  8cd8                 MOV AX,DS
1008:0e88  90                   NOP
1008:0e89  45                   INC BP
1008:0e8a  55                   PUSH BP
1008:0e8b  8bec                 MOV BP,SP
1008:0e8d  1e                   PUSH DS
1008:0e8e  8ed8                 MOV AX,DS
1008:0e90  81ec0800             SUB SP,0x8
1008:0e94  56                   PUSH SI
1008:0e95  57                   PUSH DI
1008:0e96  833e700100           CMP word ptr [0x170],0x0
1008:0e9b  7403                 JZ 0x1008:0ea0
1008:0e9d  e90600               JMP 0x1008:0ea6
1008:0ea0  b80000               MOV AX,0x0
1008:0ea3  e94700               JMP 0x1008:0eed
1008:0ea6  ff7608               PUSH word ptr [BP + 0x8]
1008:0ea9  b80500               MOV AX,0x5
1008:0eac  50                   PUSH AX
1008:0ead  9a4c013010           CALLF 0x1030:014c
1008:0eb2  8946f8               MOV word ptr [BP + -0x8],AX
1008:0eb5  e90f00               JMP 0x1008:0ec7
1008:0eb8  ff76f8               PUSH word ptr [BP + -0x8]
1008:0ebb  b80200               MOV AX,0x2
1008:0ebe  50                   PUSH AX
1008:0ebf  9a4c013010           CALLF 0x1030:014c
1008:0ec4  8946f8               MOV word ptr [BP + -0x8],AX
1008:0ec7  837ef800             CMP word ptr [BP + -0x8],0x0
1008:0ecb  7503                 JNZ 0x1008:0ed0
1008:0ecd  e91700               JMP 0x1008:0ee7
1008:0ed0  b80000               MOV AX,0x0
1008:0ed3  50                   PUSH AX
1008:0ed4  b80000               MOV AX,0x0
1008:0ed7  50                   PUSH AX
1008:0ed8  ff7606               PUSH word ptr [BP + 0x6]
1008:0edb  ff76f8               PUSH word ptr [BP + -0x8]
1008:0ede  e85b10               CALL 0x1008:1f3c
1008:0ee1  83c408               ADD SP,0x8
1008:0ee4  e9d1ff               JMP 0x1008:0eb8
1008:0ee7  b80100               MOV AX,0x1
1008:0eea  e90000               JMP 0x1008:0eed
1008:0eed  5f                   POP DI
1008:0eee  5e                   POP SI
1008:0eef  8d66fe               LEA SP,[BP + -0x2]
1008:0ef2  1f                   POP DS
1008:0ef3  5d                   POP BP
1008:0ef4  4d                   DEC BP
1008:0ef5  ca0400               RETF 0x4

; ==== FUNCTION FUN_1008_0ef8 entry=1008:0ef8 sig=undefined __cdecl16near FUN_1008_0ef8(int param_1, uint param_2, undefined2 param_3)
1008:0ef8  55                   PUSH BP
1008:0ef9  8bec                 MOV BP,SP
1008:0efb  81ec0400             SUB SP,0x4
1008:0eff  56                   PUSH SI
1008:0f00  57                   PUSH DI
1008:0f01  ff7604               PUSH word ptr [BP + 0x4]
1008:0f04  e8c1f1               CALL 0x1008:00c8
1008:0f07  83c402               ADD SP,0x2
1008:0f0a  3d0000               CMP AX,0x0
1008:0f0d  7403                 JZ 0x1008:0f12
1008:0f0f  e91e00               JMP 0x1008:0f30
1008:0f12  83fa00               CMP DX,0x0
1008:0f15  7403                 JZ 0x1008:0f1a
1008:0f17  e91600               JMP 0x1008:0f30
1008:0f1a  ff7608               PUSH word ptr [BP + 0x8]
1008:0f1d  b80000               MOV AX,0x0
1008:0f20  50                   PUSH AX
1008:0f21  ff7606               PUSH word ptr [BP + 0x6]
1008:0f24  ff7604               PUSH word ptr [BP + 0x4]
1008:0f27  e81210               CALL 0x1008:1f3c
1008:0f2a  83c408               ADD SP,0x8
1008:0f2d  e99500               JMP 0x1008:0fc5
1008:0f30  ff7604               PUSH word ptr [BP + 0x4]
1008:0f33  a18001               MOV AX,[0x180]
1008:0f36  ba0000               MOV DX,0x0
1008:0f39  52                   PUSH DX
1008:0f3a  50                   PUSH AX
1008:0f3b  9ac4003010           CALLF 0x1030:00c4
1008:0f40  3d0000               CMP AX,0x0
1008:0f43  7503                 JNZ 0x1008:0f48
1008:0f45  e90300               JMP 0x1008:0f4b
1008:0f48  e97a00               JMP 0x1008:0fc5
1008:0f4b  c746fc9a02           MOV word ptr [BP + -0x4],0x29a
1008:0f50  ff7604               PUSH word ptr [BP + 0x4]
1008:0f53  b84419               MOV AX,0x1944
1008:0f56  50                   PUSH AX
1008:0f57  b80000               MOV AX,0x0
1008:0f5a  50                   PUSH AX
1008:0f5b  8d46fc               LEA AX,[BP + -0x4]
1008:0f5e  8cd2                 MOV DX,SS
1008:0f60  52                   PUSH DX
1008:0f61  50                   PUSH AX
1008:0f62  9a1c013010           CALLF 0x1030:011c
1008:0f67  817efc9a02           CMP word ptr [BP + -0x4],0x29a
1008:0f6c  7403                 JZ 0x1008:0f71
1008:0f6e  e91700               JMP 0x1008:0f88
1008:0f71  ff7604               PUSH word ptr [BP + 0x4]
1008:0f74  b84319               MOV AX,0x1943
1008:0f77  50                   PUSH AX
1008:0f78  b80000               MOV AX,0x0
1008:0f7b  50                   PUSH AX
1008:0f7c  8d46fc               LEA AX,[BP + -0x4]
1008:0f7f  8cd2                 MOV DX,SS
1008:0f81  52                   PUSH DX
1008:0f82  50                   PUSH AX
1008:0f83  9a1c013010           CALLF 0x1030:011c
1008:0f88  817efc9a02           CMP word ptr [BP + -0x4],0x29a
1008:0f8d  7403                 JZ 0x1008:0f92
1008:0f8f  e93300               JMP 0x1008:0fc5
1008:0f92  ff7604               PUSH word ptr [BP + 0x4]
1008:0f95  a17e01               MOV AX,[0x17e]
1008:0f98  ba0000               MOV DX,0x0
1008:0f9b  52                   PUSH DX
1008:0f9c  50                   PUSH AX
1008:0f9d  9ac0003010           CALLF 0x1030:00c0
1008:0fa2  ff7604               PUSH word ptr [BP + 0x4]
1008:0fa5  a17c01               MOV AX,[0x17c]
1008:0fa8  ba0000               MOV DX,0x0
1008:0fab  52                   PUSH DX
1008:0fac  50                   PUSH AX
1008:0fad  9ac0003010           CALLF 0x1030:00c0
1008:0fb2  ff7608               PUSH word ptr [BP + 0x8]
1008:0fb5  b80000               MOV AX,0x0
1008:0fb8  50                   PUSH AX
1008:0fb9  ff7606               PUSH word ptr [BP + 0x6]
1008:0fbc  ff7604               PUSH word ptr [BP + 0x4]
1008:0fbf  e87a0f               CALL 0x1008:1f3c
1008:0fc2  83c408               ADD SP,0x8
1008:0fc5  5f                   POP DI
1008:0fc6  5e                   POP SI
1008:0fc7  8be5                 MOV SP,BP
1008:0fc9  5d                   POP BP
1008:0fca  c3                   RET
; undefined 1 bytes at 1008:0fcb

; ==== FUNCTION FUN_1008_0fcc entry=1008:0fcc sig=undefined2 __stdcall16far FUN_1008_0fcc(uint param_1)
1008:0fcc  8cd8                 MOV AX,DS
1008:0fce  90                   NOP
1008:0fcf  45                   INC BP
1008:0fd0  55                   PUSH BP
1008:0fd1  8bec                 MOV BP,SP
1008:0fd3  1e                   PUSH DS
1008:0fd4  8ed8                 MOV AX,DS
1008:0fd6  81ec0a00             SUB SP,0xa
1008:0fda  56                   PUSH SI
1008:0fdb  57                   PUSH DI
1008:0fdc  833e700100           CMP word ptr [0x170],0x0
1008:0fe1  7403                 JZ 0x1008:0fe6
1008:0fe3  e90600               JMP 0x1008:0fec
1008:0fe6  b80000               MOV AX,0x0
1008:0fe9  e97f00               JMP 0x1008:106b
1008:0fec  ff7608               PUSH word ptr [BP + 0x8]
1008:0fef  b80500               MOV AX,0x5
1008:0ff2  50                   PUSH AX
1008:0ff3  9a4c013010           CALLF 0x1030:014c
1008:0ff8  8946f6               MOV word ptr [BP + -0xa],AX
1008:0ffb  e90f00               JMP 0x1008:100d
1008:0ffe  ff76f6               PUSH word ptr [BP + -0xa]
1008:1001  b80200               MOV AX,0x2
1008:1004  50                   PUSH AX
1008:1005  9a4c013010           CALLF 0x1030:014c
1008:100a  8946f6               MOV word ptr [BP + -0xa],AX
1008:100d  837ef600             CMP word ptr [BP + -0xa],0x0
1008:1011  7503                 JNZ 0x1008:1016
1008:1013  e94f00               JMP 0x1008:1065
1008:1016  b80000               MOV AX,0x0
1008:1019  50                   PUSH AX
1008:101a  ff7606               PUSH word ptr [BP + 0x6]
1008:101d  ff76f6               PUSH word ptr [BP + -0xa]
1008:1020  e8d5fe               CALL 0x1008:0ef8
1008:1023  83c406               ADD SP,0x6
1008:1026  ff76f6               PUSH word ptr [BP + -0xa]
1008:1029  b80500               MOV AX,0x5
1008:102c  50                   PUSH AX
1008:102d  9a4c013010           CALLF 0x1030:014c
1008:1032  8946f8               MOV word ptr [BP + -0x8],AX
1008:1035  e90f00               JMP 0x1008:1047
1008:1038  ff76f8               PUSH word ptr [BP + -0x8]
1008:103b  b80200               MOV AX,0x2
1008:103e  50                   PUSH AX
1008:103f  9a4c013010           CALLF 0x1030:014c
1008:1044  8946f8               MOV word ptr [BP + -0x8],AX
1008:1047  837ef800             CMP word ptr [BP + -0x8],0x0
1008:104b  7503                 JNZ 0x1008:1050
1008:104d  e91200               JMP 0x1008:1062
1008:1050  ff76f6               PUSH word ptr [BP + -0xa]
1008:1053  ff7606               PUSH word ptr [BP + 0x6]
1008:1056  ff76f8               PUSH word ptr [BP + -0x8]
1008:1059  e89cfe               CALL 0x1008:0ef8
1008:105c  83c406               ADD SP,0x6
1008:105f  e9d6ff               JMP 0x1008:1038
1008:1062  e999ff               JMP 0x1008:0ffe
1008:1065  b80100               MOV AX,0x1
1008:1068  e90000               JMP 0x1008:106b
1008:106b  5f                   POP DI
1008:106c  5e                   POP SI
1008:106d  8d66fe               LEA SP,[BP + -0x2]
1008:1070  1f                   POP DS
1008:1071  5d                   POP BP
1008:1072  4d                   DEC BP
1008:1073  ca0400               RETF 0x4

; ==== FUNCTION CTL3DSUBCLASSDLGEX entry=1008:1076 sig=undefined2 __stdcall16far CTL3DSUBCLASSDLGEX(uint param_1, undefined2 param_2, int param_3)
1008:1076  8cd8                 MOV AX,DS
1008:1078  90                   NOP
1008:1079  45                   INC BP
1008:107a  55                   PUSH BP
1008:107b  8bec                 MOV BP,SP
1008:107d  1e                   PUSH DS
1008:107e  8ed8                 MOV AX,DS
1008:1080  81ec0800             SUB SP,0x8
1008:1084  56                   PUSH SI
1008:1085  57                   PUSH DI
1008:1086  833e700100           CMP word ptr [0x170],0x0
1008:108b  7403                 JZ 0x1008:1090
1008:108d  e90600               JMP 0x1008:1096
1008:1090  b80000               MOV AX,0x0
1008:1093  e95c00               JMP 0x1008:10f2
1008:1096  ff760a               PUSH word ptr [BP + 0xa]
1008:1099  b80500               MOV AX,0x5
1008:109c  50                   PUSH AX
1008:109d  9a4c013010           CALLF 0x1030:014c
1008:10a2  8946f8               MOV word ptr [BP + -0x8],AX
1008:10a5  e90f00               JMP 0x1008:10b7
1008:10a8  ff76f8               PUSH word ptr [BP + -0x8]
1008:10ab  b80200               MOV AX,0x2
1008:10ae  50                   PUSH AX
1008:10af  9a4c013010           CALLF 0x1030:014c
1008:10b4  8946f8               MOV word ptr [BP + -0x8],AX
1008:10b7  837ef800             CMP word ptr [BP + -0x8],0x0
1008:10bb  7503                 JNZ 0x1008:10c0
1008:10bd  e91b00               JMP 0x1008:10db
1008:10c0  b80000               MOV AX,0x0
1008:10c3  50                   PUSH AX
1008:10c4  b80000               MOV AX,0x0
1008:10c7  50                   PUSH AX
1008:10c8  8b4606               MOV AX,word ptr [BP + 0x6]
1008:10cb  8b5608               MOV DX,word ptr [BP + 0x8]
1008:10ce  50                   PUSH AX
1008:10cf  ff76f8               PUSH word ptr [BP + -0x8]
1008:10d2  e8670e               CALL 0x1008:1f3c
1008:10d5  83c408               ADD SP,0x8
1008:10d8  e9cdff               JMP 0x1008:10a8
1008:10db  b86e15               MOV AX,0x156e
1008:10de  ba0810               MOV DX,0x1008
1008:10e1  52                   PUSH DX
1008:10e2  50                   PUSH AX
1008:10e3  ff760a               PUSH word ptr [BP + 0xa]
1008:10e6  e8e3f0               CALL 0x1008:01cc
1008:10e9  83c406               ADD SP,0x6
1008:10ec  b80100               MOV AX,0x1
1008:10ef  e90000               JMP 0x1008:10f2
1008:10f2  5f                   POP DI
1008:10f3  5e                   POP SI
1008:10f4  8d66fe               LEA SP,[BP + -0x2]
1008:10f7  1f                   POP DS
1008:10f8  5d                   POP BP
1008:10f9  4d                   DEC BP
1008:10fa  ca0600               RETF 0x6
; undefined 1 bytes at 1008:10fd

; ==== FUNCTION CTL3DCTLCOLOR entry=1008:10fe sig=undefined2 __stdcall16far CTL3DCTLCOLOR(undefined2 param_1, undefined2 param_2, undefined2 param_3)
1008:10fe  8cd8                 MOV AX,DS
1008:1100  90                   NOP
1008:1101  45                   INC BP
1008:1102  55                   PUSH BP
1008:1103  8bec                 MOV BP,SP
1008:1105  1e                   PUSH DS
1008:1106  8ed8                 MOV AX,DS
1008:1108  81ec0800             SUB SP,0x8
1008:110c  56                   PUSH SI
1008:110d  57                   PUSH DI
1008:110e  833e700100           CMP word ptr [0x170],0x0
1008:1113  7503                 JNZ 0x1008:1118
1008:1115  e9a600               JMP 0x1008:11be
1008:1118  8b4606               MOV AX,word ptr [BP + 0x6]
1008:111b  8b5608               MOV DX,word ptr [BP + 0x8]
1008:111e  b91000               MOV CX,0x10
1008:1121  e8a82f               CALL 0x1008:40cc
1008:1124  25ffff               AND AX,0xffff
1008:1127  83e200               AND DX,0x0
1008:112a  3d0200               CMP AX,0x2
1008:112d  7303                 JNC 0x1008:1132
1008:112f  e98c00               JMP 0x1008:11be
1008:1132  8b4606               MOV AX,word ptr [BP + 0x6]
1008:1135  8b5608               MOV DX,word ptr [BP + 0x8]
1008:1138  b91000               MOV CX,0x10
1008:113b  e88e2f               CALL 0x1008:40cc
1008:113e  25ffff               AND AX,0xffff
1008:1141  83e200               AND DX,0x0
1008:1144  3d0200               CMP AX,0x2
1008:1147  7403                 JZ 0x1008:114c
1008:1149  e94c00               JMP 0x1008:1198
1008:114c  813e86015f03         CMP word ptr [0x186],0x35f
1008:1152  7203                 JC 0x1008:1157
1008:1154  e93e00               JMP 0x1008:1195
1008:1157  8b4606               MOV AX,word ptr [BP + 0x6]
1008:115a  8b5608               MOV DX,word ptr [BP + 0x8]
1008:115d  50                   PUSH AX
1008:115e  b80500               MOV AX,0x5
1008:1161  50                   PUSH AX
1008:1162  9a4c013010           CALLF 0x1030:014c
1008:1167  3d0000               CMP AX,0x0
1008:116a  7503                 JNZ 0x1008:116f
1008:116c  e92600               JMP 0x1008:1195
1008:116f  8b4606               MOV AX,word ptr [BP + 0x6]
1008:1172  8b5608               MOV DX,word ptr [BP + 0x8]
1008:1175  50                   PUSH AX
1008:1176  b8f0ff               MOV AX,0xfff0
1008:1179  50                   PUSH AX
1008:117a  9a30013010           CALLF 0x1030:0130
1008:117f  250300               AND AX,0x3
1008:1182  83e200               AND DX,0x0
1008:1185  3d0300               CMP AX,0x3
1008:1188  7403                 JZ 0x1008:118d
1008:118a  e90b00               JMP 0x1008:1198
1008:118d  83fa00               CMP DX,0x0
1008:1190  7403                 JZ 0x1008:1195
1008:1192  e90300               JMP 0x1008:1198
1008:1195  e92600               JMP 0x1008:11be
1008:1198  ff760a               PUSH word ptr [BP + 0xa]
1008:119b  ff369801             PUSH word ptr [0x198]
1008:119f  ff369601             PUSH word ptr [0x196]
1008:11a3  9a88003010           CALLF 0x1030:0088
1008:11a8  ff760a               PUSH word ptr [BP + 0xa]
1008:11ab  ff369001             PUSH word ptr [0x190]
1008:11af  ff368e01             PUSH word ptr [0x18e]
1008:11b3  9a80003010           CALLF 0x1030:0080
1008:11b8  a1ac01               MOV AX,[0x1ac]
1008:11bb  e93600               JMP 0x1008:11f4
1008:11be  8b4606               MOV AX,word ptr [BP + 0x6]
1008:11c1  8b5608               MOV DX,word ptr [BP + 0x8]
1008:11c4  50                   PUSH AX
1008:11c5  9af4003010           CALLF 0x1030:00f4
1008:11ca  8946f8               MOV word ptr [BP + -0x8],AX
1008:11cd  837ef800             CMP word ptr [BP + -0x8],0x0
1008:11d1  7403                 JZ 0x1008:11d6
1008:11d3  e90600               JMP 0x1008:11dc
1008:11d6  b80000               MOV AX,0x0
1008:11d9  e91800               JMP 0x1008:11f4
1008:11dc  ff76f8               PUSH word ptr [BP + -0x8]
1008:11df  b81900               MOV AX,0x19
1008:11e2  50                   PUSH AX
1008:11e3  ff760a               PUSH word ptr [BP + 0xa]
1008:11e6  ff7608               PUSH word ptr [BP + 0x8]
1008:11e9  ff7606               PUSH word ptr [BP + 0x6]
1008:11ec  9a18013010           CALLF 0x1030:0118
1008:11f1  e90000               JMP 0x1008:11f4
1008:11f4  5f                   POP DI
1008:11f5  5e                   POP SI
1008:11f6  8d66fe               LEA SP,[BP + -0x2]
1008:11f9  1f                   POP DS
1008:11fa  5d                   POP BP
1008:11fb  4d                   DEC BP
1008:11fc  ca0600               RETF 0x6
; undefined 1 bytes at 1008:11ff

; ==== FUNCTION CTL3DCTLCOLOREX entry=1008:1200 sig=undefined __stdcall16far CTL3DCTLCOLOREX(undefined2 param_1, undefined2 param_2, undefined2 param_3)
1008:1200  8cd8                 MOV AX,DS
1008:1202  90                   NOP
1008:1203  45                   INC BP
1008:1204  55                   PUSH BP
1008:1205  8bec                 MOV BP,SP
1008:1207  1e                   PUSH DS
1008:1208  8ed8                 MOV AX,DS
1008:120a  81ec0600             SUB SP,0x6
1008:120e  56                   PUSH SI
1008:120f  57                   PUSH DI
1008:1210  ff760a               PUSH word ptr [BP + 0xa]
1008:1213  ff7608               PUSH word ptr [BP + 0x8]
1008:1216  ff7606               PUSH word ptr [BP + 0x6]
1008:1219  9afe100810           CALLF 0x1008:10fe
1008:121e  e90000               JMP 0x1008:1221
1008:1221  5f                   POP DI
1008:1222  5e                   POP SI
1008:1223  8d66fe               LEA SP,[BP + -0x2]
1008:1226  1f                   POP DS
1008:1227  5d                   POP BP
1008:1228  4d                   DEC BP
1008:1229  ca0800               RETF 0x8

; ==== FUNCTION CTL3DDLGFRAMEPAINT entry=1008:122c sig=undefined4 __stdcall16far CTL3DDLGFRAMEPAINT(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, int param_5)
1008:122c  8cd8                 MOV AX,DS
1008:122e  90                   NOP
1008:122f  45                   INC BP
1008:1230  55                   PUSH BP
1008:1231  8bec                 MOV BP,SP
1008:1233  1e                   PUSH DS
1008:1234  8ed8                 MOV AX,DS
1008:1236  81ec0600             SUB SP,0x6
1008:123a  56                   PUSH SI
1008:123b  57                   PUSH DI
1008:123c  ff760e               PUSH word ptr [BP + 0xe]
1008:123f  ff760c               PUSH word ptr [BP + 0xc]
1008:1242  ff760a               PUSH word ptr [BP + 0xa]
1008:1245  ff7608               PUSH word ptr [BP + 0x8]
1008:1248  ff7606               PUSH word ptr [BP + 0x6]
1008:124b  b80100               MOV AX,0x1
1008:124e  50                   PUSH AX
1008:124f  9a62120810           CALLF 0x1008:1262
1008:1254  e90000               JMP 0x1008:1257
1008:1257  5f                   POP DI
1008:1258  5e                   POP SI
1008:1259  8d66fe               LEA SP,[BP + -0x2]
1008:125c  1f                   POP DS
1008:125d  5d                   POP BP
1008:125e  4d                   DEC BP
1008:125f  ca0a00               RETF 0xa

; ==== FUNCTION FUN_1008_1262 entry=1008:1262 sig=undefined4 __stdcall16far FUN_1008_1262(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, int param_6)
1008:1262  8cd8                 MOV AX,DS
1008:1264  90                   NOP
1008:1265  45                   INC BP
1008:1266  55                   PUSH BP
1008:1267  8bec                 MOV BP,SP
1008:1269  1e                   PUSH DS
1008:126a  8ed8                 MOV AX,DS
1008:126c  81ec3400             SUB SP,0x34
1008:1270  56                   PUSH SI
1008:1271  57                   PUSH DI
1008:1272  837e0600             CMP word ptr [BP + 0x6],0x0
1008:1276  7503                 JNZ 0x1008:127b
1008:1278  e90700               JMP 0x1008:1282
1008:127b  b80000               MOV AX,0x0
1008:127e  99                   CWD
1008:127f  e90d00               JMP 0x1008:128f
1008:1282  b80600               MOV AX,0x6
1008:1285  50                   PUSH AX
1008:1286  ff7610               PUSH word ptr [BP + 0x10]
1008:1289  e89cee               CALL 0x1008:0128
1008:128c  83c404               ADD SP,0x4
1008:128f  8946f6               MOV word ptr [BP + -0xa],AX
1008:1292  8956f8               MOV word ptr [BP + -0x8],DX
1008:1295  837ef600             CMP word ptr [BP + -0xa],0x0
1008:1299  7403                 JZ 0x1008:129e
1008:129b  e90900               JMP 0x1008:12a7
1008:129e  837ef800             CMP word ptr [BP + -0x8],0x0
1008:12a2  7503                 JNZ 0x1008:12a7
1008:12a4  e92300               JMP 0x1008:12ca
1008:12a7  ff76f8               PUSH word ptr [BP + -0x8]
1008:12aa  ff76f6               PUSH word ptr [BP + -0xa]
1008:12ad  ff7610               PUSH word ptr [BP + 0x10]
1008:12b0  ff760e               PUSH word ptr [BP + 0xe]
1008:12b3  ff760c               PUSH word ptr [BP + 0xc]
1008:12b6  ff760a               PUSH word ptr [BP + 0xa]
1008:12b9  ff7608               PUSH word ptr [BP + 0x8]
1008:12bc  9a20013010           CALLF 0x1030:0120
1008:12c1  8946ec               MOV word ptr [BP + -0x14],AX
1008:12c4  8956ee               MOV word ptr [BP + -0x12],DX
1008:12c7  e91a00               JMP 0x1008:12e4
1008:12ca  ff7610               PUSH word ptr [BP + 0x10]
1008:12cd  ff760e               PUSH word ptr [BP + 0xe]
1008:12d0  ff760c               PUSH word ptr [BP + 0xc]
1008:12d3  ff760a               PUSH word ptr [BP + 0xa]
1008:12d6  ff7608               PUSH word ptr [BP + 0x8]
1008:12d9  9a18013010           CALLF 0x1030:0118
1008:12de  8946ec               MOV word ptr [BP + -0x14],AX
1008:12e1  8956ee               MOV word ptr [BP + -0x12],DX
1008:12e4  833e700100           CMP word ptr [0x170],0x0
1008:12e9  7403                 JZ 0x1008:12ee
1008:12eb  e90900               JMP 0x1008:12f7
1008:12ee  8b46ec               MOV AX,word ptr [BP + -0x14]
1008:12f1  8b56ee               MOV DX,word ptr [BP + -0x12]
1008:12f4  e96c02               JMP 0x1008:1563
1008:12f7  ff7610               PUSH word ptr [BP + 0x10]
1008:12fa  9ad4003010           CALLF 0x1030:00d4
1008:12ff  3d0000               CMP AX,0x0
1008:1302  7503                 JNZ 0x1008:1307
1008:1304  e90900               JMP 0x1008:1310
1008:1307  8b46ec               MOV AX,word ptr [BP + -0x14]
1008:130a  8b56ee               MOV DX,word ptr [BP + -0x12]
1008:130d  e95302               JMP 0x1008:1563
1008:1310  c746f40100           MOV word ptr [BP + -0xc],0x1
1008:1315  ff7610               PUSH word ptr [BP + 0x10]
1008:1318  b8ef11               MOV AX,0x11ef
1008:131b  50                   PUSH AX
1008:131c  b80000               MOV AX,0x0
1008:131f  50                   PUSH AX
1008:1320  8d46f4               LEA AX,[BP + -0xc]
1008:1323  8cd2                 MOV DX,SS
1008:1325  52                   PUSH DX
1008:1326  50                   PUSH AX
1008:1327  9a1c013010           CALLF 0x1030:011c
1008:132c  ff7610               PUSH word ptr [BP + 0x10]
1008:132f  b8f0ff               MOV AX,0xfff0
1008:1332  50                   PUSH AX
1008:1333  9a30013010           CALLF 0x1030:0130
1008:1338  8946f0               MOV word ptr [BP + -0x10],AX
1008:133b  8956f2               MOV word ptr [BP + -0xe],DX
1008:133e  837ef400             CMP word ptr [BP + -0xc],0x0
1008:1342  7503                 JNZ 0x1008:1347
1008:1344  e91302               JMP 0x1008:155a
1008:1347  8b46f0               MOV AX,word ptr [BP + -0x10]
1008:134a  8b56f2               MOV DX,word ptr [BP + -0xe]
1008:134d  258000               AND AX,0x80
1008:1350  81e24010             AND DX,0x1040
1008:1354  3d8000               CMP AX,0x80
1008:1357  7403                 JZ 0x1008:135c
1008:1359  e9fe01               JMP 0x1008:155a
1008:135c  81fa4010             CMP DX,0x1040
1008:1360  7403                 JZ 0x1008:1365
1008:1362  e9f501               JMP 0x1008:155a
1008:1365  8b46f0               MOV AX,word ptr [BP + -0x10]
1008:1368  8b56f2               MOV DX,word ptr [BP + -0xe]
1008:136b  250000               AND AX,0x0
1008:136e  81e2c000             AND DX,0xc0
1008:1372  3d0000               CMP AX,0x0
1008:1375  7403                 JZ 0x1008:137a
1008:1377  e90f00               JMP 0x1008:1389
1008:137a  81fac000             CMP DX,0xc0
1008:137e  7403                 JZ 0x1008:1383
1008:1380  e90600               JMP 0x1008:1389
1008:1383  b80100               MOV AX,0x1
1008:1386  e90300               JMP 0x1008:138c
1008:1389  b80000               MOV AX,0x0
1008:138c  8946d4               MOV word ptr [BP + -0x2c],AX
1008:138f  837ed400             CMP word ptr [BP + -0x2c],0x0
1008:1393  7503                 JNZ 0x1008:1398
1008:1395  e90600               JMP 0x1008:139e
1008:1398  b80100               MOV AX,0x1
1008:139b  e90300               JMP 0x1008:13a1
1008:139e  b80000               MOV AX,0x0
1008:13a1  8b0e0e04             MOV CX,word ptr [0x40e]
1008:13a5  2bc8                 SUB CX,AX
1008:13a7  894ee2               MOV word ptr [BP + -0x1e],CX
1008:13aa  ff7610               PUSH word ptr [BP + 0x10]
1008:13ad  9a00013010           CALLF 0x1030:0100
1008:13b2  8946d8               MOV word ptr [BP + -0x28],AX
1008:13b5  ff7610               PUSH word ptr [BP + 0x10]
1008:13b8  8d46e4               LEA AX,[BP + -0x1c]
1008:13bb  8cd2                 MOV DX,SS
1008:13bd  52                   PUSH DX
1008:13be  50                   PUSH AX
1008:13bf  9ad8003010           CALLF 0x1030:00d8
1008:13c4  8b46e8               MOV AX,word ptr [BP + -0x18]
1008:13c7  2b46e4               SUB AX,word ptr [BP + -0x1c]
1008:13ca  8946e8               MOV word ptr [BP + -0x18],AX
1008:13cd  8b46ea               MOV AX,word ptr [BP + -0x16]
1008:13d0  2b46e6               SUB AX,word ptr [BP + -0x1a]
1008:13d3  8946ea               MOV word ptr [BP + -0x16],AX
1008:13d6  c746e60000           MOV word ptr [BP + -0x1a],0x0
1008:13db  b80000               MOV AX,0x0
1008:13de  8946e4               MOV word ptr [BP + -0x1c],AX
1008:13e1  b80f00               MOV AX,0xf
1008:13e4  50                   PUSH AX
1008:13e5  b80700               MOV AX,0x7
1008:13e8  50                   PUSH AX
1008:13e9  b80200               MOV AX,0x2
1008:13ec  50                   PUSH AX
1008:13ed  8d46e4               LEA AX,[BP + -0x1c]
1008:13f0  8cd2                 MOV DX,SS
1008:13f2  52                   PUSH DX
1008:13f3  50                   PUSH AX
1008:13f4  ff76d8               PUSH word ptr [BP + -0x28]
1008:13f7  e8f0f0               CALL 0x1008:04ea
1008:13fa  83c40c               ADD SP,0xc
1008:13fd  8d46e4               LEA AX,[BP + -0x1c]
1008:1400  8cd2                 MOV DX,SS
1008:1402  52                   PUSH DX
1008:1403  50                   PUSH AX
1008:1404  b8ffff               MOV AX,0xffff
1008:1407  50                   PUSH AX
1008:1408  b8ffff               MOV AX,0xffff
1008:140b  50                   PUSH AX
1008:140c  9a0c013010           CALLF 0x1030:010c
1008:1411  b80f00               MOV AX,0xf
1008:1414  50                   PUSH AX
1008:1415  b80200               MOV AX,0x2
1008:1418  50                   PUSH AX
1008:1419  b80000               MOV AX,0x0
1008:141c  50                   PUSH AX
1008:141d  8d46e4               LEA AX,[BP + -0x1c]
1008:1420  8cd2                 MOV DX,SS
1008:1422  52                   PUSH DX
1008:1423  50                   PUSH AX
1008:1424  ff76d8               PUSH word ptr [BP + -0x28]
1008:1427  e8c0f0               CALL 0x1008:04ea
1008:142a  83c40c               ADD SP,0xc
1008:142d  8d46e4               LEA AX,[BP + -0x1c]
1008:1430  8cd2                 MOV DX,SS
1008:1432  52                   PUSH DX
1008:1433  50                   PUSH AX
1008:1434  b8ffff               MOV AX,0xffff
1008:1437  50                   PUSH AX
1008:1438  b8ffff               MOV AX,0xffff
1008:143b  50                   PUSH AX
1008:143c  9a0c013010           CALLF 0x1030:010c
1008:1441  ff76d8               PUSH word ptr [BP + -0x28]
1008:1444  ff36ac01             PUSH word ptr [0x1ac]
1008:1448  9a98003010           CALLF 0x1030:0098
1008:144d  8946d6               MOV word ptr [BP + -0x2a],AX
1008:1450  8d76e4               LEA SI,[BP + -0x1c]
1008:1453  8d7eda               LEA DI,[BP + -0x26]
1008:1456  16                   PUSH SS
1008:1457  07                   POP ES
1008:1458  1e                   PUSH DS
1008:1459  16                   PUSH SS
1008:145a  1f                   POP DS
1008:145b  a5                   MOVSW ES:DI,SI
1008:145c  a5                   MOVSW ES:DI,SI
1008:145d  a5                   MOVSW ES:DI,SI
1008:145e  a5                   MOVSW ES:DI,SI
1008:145f  1f                   POP DS
1008:1460  8d46da               LEA AX,[BP + -0x26]
1008:1463  8b46da               MOV AX,word ptr [BP + -0x26]
1008:1466  03060c04             ADD AX,word ptr [0x40c]
1008:146a  8946de               MOV word ptr [BP + -0x22],AX
1008:146d  8d46da               LEA AX,[BP + -0x26]
1008:1470  8cd2                 MOV DX,SS
1008:1472  52                   PUSH DX
1008:1473  50                   PUSH AX
1008:1474  ff76d8               PUSH word ptr [BP + -0x28]
1008:1477  e826f0               CALL 0x1008:04a0
1008:147a  83c406               ADD SP,0x6
1008:147d  8d46da               LEA AX,[BP + -0x26]
1008:1480  8cd2                 MOV DX,SS
1008:1482  52                   PUSH DX
1008:1483  50                   PUSH AX
1008:1484  8b46e8               MOV AX,word ptr [BP + -0x18]
1008:1487  2b46e4               SUB AX,word ptr [BP + -0x1c]
1008:148a  2b060c04             SUB AX,word ptr [0x40c]
1008:148e  50                   PUSH AX
1008:148f  b80000               MOV AX,0x0
1008:1492  50                   PUSH AX
1008:1493  9a08013010           CALLF 0x1030:0108
1008:1498  8d46da               LEA AX,[BP + -0x26]
1008:149b  8cd2                 MOV DX,SS
1008:149d  52                   PUSH DX
1008:149e  50                   PUSH AX
1008:149f  ff76d8               PUSH word ptr [BP + -0x28]
1008:14a2  e8fbef               CALL 0x1008:04a0
1008:14a5  83c406               ADD SP,0x6
1008:14a8  8b46e4               MOV AX,word ptr [BP + -0x1c]
1008:14ab  03060c04             ADD AX,word ptr [0x40c]
1008:14af  8946da               MOV word ptr [BP + -0x26],AX
1008:14b2  8b46e8               MOV AX,word ptr [BP + -0x18]
1008:14b5  2b060c04             SUB AX,word ptr [0x40c]
1008:14b9  8946de               MOV word ptr [BP + -0x22],AX
1008:14bc  8b46dc               MOV AX,word ptr [BP + -0x24]
1008:14bf  0346e2               ADD AX,word ptr [BP + -0x1e]
1008:14c2  8946e0               MOV word ptr [BP + -0x20],AX
1008:14c5  8d46da               LEA AX,[BP + -0x26]
1008:14c8  8cd2                 MOV DX,SS
1008:14ca  52                   PUSH DX
1008:14cb  50                   PUSH AX
1008:14cc  ff76d8               PUSH word ptr [BP + -0x28]
1008:14cf  e8ceef               CALL 0x1008:04a0
1008:14d2  83c406               ADD SP,0x6
1008:14d5  837ed400             CMP word ptr [BP + -0x2c],0x0
1008:14d9  7503                 JNZ 0x1008:14de
1008:14db  e93f00               JMP 0x1008:151d
1008:14de  8d76da               LEA SI,[BP + -0x26]
1008:14e1  8d7ecc               LEA DI,[BP + -0x34]
1008:14e4  16                   PUSH SS
1008:14e5  07                   POP ES
1008:14e6  1e                   PUSH DS
1008:14e7  16                   PUSH SS
1008:14e8  1f                   POP DS
1008:14e9  a5                   MOVSW ES:DI,SI
1008:14ea  a5                   MOVSW ES:DI,SI
1008:14eb  a5                   MOVSW ES:DI,SI
1008:14ec  a5                   MOVSW ES:DI,SI
1008:14ed  1f                   POP DS
1008:14ee  8d46cc               LEA AX,[BP + -0x34]
1008:14f1  8b46e2               MOV AX,word ptr [BP + -0x1e]
1008:14f4  0146ce               ADD word ptr [BP + -0x32],AX
1008:14f7  8b46ce               MOV AX,word ptr [BP + -0x32]
1008:14fa  03061004             ADD AX,word ptr [0x410]
1008:14fe  8946d2               MOV word ptr [BP + -0x2e],AX
1008:1501  b80f00               MOV AX,0xf
1008:1504  50                   PUSH AX
1008:1505  b80000               MOV AX,0x0
1008:1508  50                   PUSH AX
1008:1509  b80200               MOV AX,0x2
1008:150c  50                   PUSH AX
1008:150d  8d46cc               LEA AX,[BP + -0x34]
1008:1510  8cd2                 MOV DX,SS
1008:1512  52                   PUSH DX
1008:1513  50                   PUSH AX
1008:1514  ff76d8               PUSH word ptr [BP + -0x28]
1008:1517  e8d0ef               CALL 0x1008:04ea
1008:151a  83c40c               ADD SP,0xc
1008:151d  8b46ea               MOV AX,word ptr [BP + -0x16]
1008:1520  2b46e6               SUB AX,word ptr [BP + -0x1a]
1008:1523  2b060c04             SUB AX,word ptr [0x40c]
1008:1527  0146dc               ADD word ptr [BP + -0x24],AX
1008:152a  8b46dc               MOV AX,word ptr [BP + -0x24]
1008:152d  03060e04             ADD AX,word ptr [0x40e]
1008:1531  8946e0               MOV word ptr [BP + -0x20],AX
1008:1534  8d46da               LEA AX,[BP + -0x26]
1008:1537  8cd2                 MOV DX,SS
1008:1539  52                   PUSH DX
1008:153a  50                   PUSH AX
1008:153b  ff76d8               PUSH word ptr [BP + -0x28]
1008:153e  e85fef               CALL 0x1008:04a0
1008:1541  83c406               ADD SP,0x6
1008:1544  ff76d8               PUSH word ptr [BP + -0x28]
1008:1547  ff76d6               PUSH word ptr [BP + -0x2a]
1008:154a  9a98003010           CALLF 0x1030:0098
1008:154f  ff7610               PUSH word ptr [BP + 0x10]
1008:1552  ff76d8               PUSH word ptr [BP + -0x28]
1008:1555  9a04013010           CALLF 0x1030:0104
1008:155a  8b46ec               MOV AX,word ptr [BP + -0x14]
1008:155d  8b56ee               MOV DX,word ptr [BP + -0x12]
1008:1560  e90000               JMP 0x1008:1563
1008:1563  5f                   POP DI
1008:1564  5e                   POP SI
1008:1565  8d66fe               LEA SP,[BP + -0x2]
1008:1568  1f                   POP DS
1008:1569  5d                   POP BP
1008:156a  4d                   DEC BP
1008:156b  ca0c00               RETF 0xc

; ==== FUNCTION CTL3DDLGPROC entry=1008:156e sig=int __stdcall16far CTL3DDLGPROC(undefined2 * param_1, undefined2 param_2, undefined2 param_3, int param_4, int param_5)
1008:156e  8cd8                 MOV AX,DS
1008:1570  90                   NOP
1008:1571  45                   INC BP
1008:1572  55                   PUSH BP
1008:1573  8bec                 MOV BP,SP
1008:1575  1e                   PUSH DS
1008:1576  8ed8                 MOV AX,DS
1008:1578  81ec2600             SUB SP,0x26
1008:157c  56                   PUSH SI
1008:157d  57                   PUSH DI
1008:157e  b81810               MOV AX,0x1018
1008:1581  8ed8                 MOV AX,DS
1008:1583  817e0c8200           CMP word ptr [BP + 0xc],0x82
1008:1588  7403                 JZ 0x1008:158d
1008:158a  e91c00               JMP 0x1008:15a9
1008:158d  b80600               MOV AX,0x6
1008:1590  50                   PUSH AX
1008:1591  ff7608               PUSH word ptr [BP + 0x8]
1008:1594  ff7606               PUSH word ptr [BP + 0x6]
1008:1597  ff760a               PUSH word ptr [BP + 0xa]
1008:159a  ff760c               PUSH word ptr [BP + 0xc]
1008:159d  ff760e               PUSH word ptr [BP + 0xe]
1008:15a0  e883ee               CALL 0x1008:0426
1008:15a3  83c40c               ADD SP,0xc
1008:15a6  e95b03               JMP 0x1008:1904
1008:15a9  ff760e               PUSH word ptr [BP + 0xe]
1008:15ac  a18001               MOV AX,[0x180]
1008:15af  ba0000               MOV DX,0x0
1008:15b2  52                   PUSH DX
1008:15b3  50                   PUSH AX
1008:15b4  9ac4003010           CALLF 0x1030:00c4
1008:15b9  3d0000               CMP AX,0x0
1008:15bc  7503                 JNZ 0x1008:15c1
1008:15be  e92600               JMP 0x1008:15e7
1008:15c1  b80600               MOV AX,0x6
1008:15c4  50                   PUSH AX
1008:15c5  ff760e               PUSH word ptr [BP + 0xe]
1008:15c8  e85deb               CALL 0x1008:0128
1008:15cb  83c404               ADD SP,0x4
1008:15ce  52                   PUSH DX
1008:15cf  50                   PUSH AX
1008:15d0  ff760e               PUSH word ptr [BP + 0xe]
1008:15d3  ff760c               PUSH word ptr [BP + 0xc]
1008:15d6  ff760a               PUSH word ptr [BP + 0xa]
1008:15d9  ff7608               PUSH word ptr [BP + 0x8]
1008:15dc  ff7606               PUSH word ptr [BP + 0x6]
1008:15df  9a20013010           CALLF 0x1030:0120
1008:15e4  e91d03               JMP 0x1008:1904
1008:15e7  8b460c               MOV AX,word ptr [BP + 0xc]
1008:15ea  e9b602               JMP 0x1008:18a3
1008:15ed  8b5e06               MOV BX,word ptr [BP + 0x6]
1008:15f0  8b4e08               MOV CX,word ptr [BP + 0x8]
1008:15f3  8ec1                 MOV CX,ES
1008:15f5  26c7070100           MOV word ptr ES:[BX],0x1
1008:15fa  b8ee03               MOV AX,0x3ee
1008:15fd  ba0000               MOV DX,0x0
1008:1600  e90103               JMP 0x1008:1904
1008:1603  b80600               MOV AX,0x6
1008:1606  50                   PUSH AX
1008:1607  ff760e               PUSH word ptr [BP + 0xe]
1008:160a  e81beb               CALL 0x1008:0128
1008:160d  83c404               ADD SP,0x4
1008:1610  8946da               MOV word ptr [BP + -0x26],AX
1008:1613  8956dc               MOV word ptr [BP + -0x24],DX
1008:1616  813e86015f03         CMP word ptr [0x186],0x35f
1008:161c  7303                 JNC 0x1008:1621
1008:161e  e92a00               JMP 0x1008:164b
1008:1621  ff760e               PUSH word ptr [BP + 0xe]
1008:1624  b8f0ff               MOV AX,0xfff0
1008:1627  50                   PUSH AX
1008:1628  9a30013010           CALLF 0x1030:0130
1008:162d  250400               AND AX,0x4
1008:1630  83e200               AND DX,0x0
1008:1633  3d0000               CMP AX,0x0
1008:1636  7403                 JZ 0x1008:163b
1008:1638  e90800               JMP 0x1008:1643
1008:163b  83fa00               CMP DX,0x0
1008:163e  7503                 JNZ 0x1008:1643
1008:1640  e90800               JMP 0x1008:164b
1008:1643  c746e20000           MOV word ptr [BP + -0x1e],0x0
1008:1648  e90500               JMP 0x1008:1650
1008:164b  c746e20100           MOV word ptr [BP + -0x1e],0x1
1008:1650  ff760e               PUSH word ptr [BP + 0xe]
1008:1653  b8f011               MOV AX,0x11f0
1008:1656  50                   PUSH AX
1008:1657  b80000               MOV AX,0x0
1008:165a  50                   PUSH AX
1008:165b  8d46e2               LEA AX,[BP + -0x1e]
1008:165e  8cd2                 MOV DX,SS
1008:1660  52                   PUSH DX
1008:1661  50                   PUSH AX
1008:1662  9a1c013010           CALLF 0x1030:011c
1008:1667  837ee200             CMP word ptr [BP + -0x1e],0x0
1008:166b  7403                 JZ 0x1008:1670
1008:166d  e92500               JMP 0x1008:1695
1008:1670  ff760e               PUSH word ptr [BP + 0xe]
1008:1673  9ae80b0810           CALLF 0x1008:0be8
1008:1678  ff76dc               PUSH word ptr [BP + -0x24]
1008:167b  ff76da               PUSH word ptr [BP + -0x26]
1008:167e  ff760e               PUSH word ptr [BP + 0xe]
1008:1681  ff760c               PUSH word ptr [BP + 0xc]
1008:1684  ff760a               PUSH word ptr [BP + 0xa]
1008:1687  ff7608               PUSH word ptr [BP + 0x8]
1008:168a  ff7606               PUSH word ptr [BP + 0x6]
1008:168d  9a20013010           CALLF 0x1030:0120
1008:1692  e96f02               JMP 0x1008:1904
1008:1695  ff76dc               PUSH word ptr [BP + -0x24]
1008:1698  ff76da               PUSH word ptr [BP + -0x26]
1008:169b  ff760e               PUSH word ptr [BP + 0xe]
1008:169e  ff760c               PUSH word ptr [BP + 0xc]
1008:16a1  ff760a               PUSH word ptr [BP + 0xa]
1008:16a4  ff7608               PUSH word ptr [BP + 0x8]
1008:16a7  ff7606               PUSH word ptr [BP + 0x6]
1008:16aa  9a20013010           CALLF 0x1030:0120
1008:16af  8946de               MOV word ptr [BP + -0x22],AX
1008:16b2  8956e0               MOV word ptr [BP + -0x20],DX
1008:16b5  813e86015f03         CMP word ptr [0x186],0x35f
1008:16bb  7303                 JNC 0x1008:16c0
1008:16bd  e92200               JMP 0x1008:16e2
1008:16c0  ff760e               PUSH word ptr [BP + 0xe]
1008:16c3  b8f0ff               MOV AX,0xfff0
1008:16c6  50                   PUSH AX
1008:16c7  9a30013010           CALLF 0x1030:0130
1008:16cc  250400               AND AX,0x4
1008:16cf  83e200               AND DX,0x0
1008:16d2  3d0000               CMP AX,0x0
1008:16d5  7403                 JZ 0x1008:16da
1008:16d7  e91400               JMP 0x1008:16ee
1008:16da  83fa00               CMP DX,0x0
1008:16dd  7403                 JZ 0x1008:16e2
1008:16df  e90c00               JMP 0x1008:16ee
1008:16e2  ff760e               PUSH word ptr [BP + 0xe]
1008:16e5  b8ffff               MOV AX,0xffff
1008:16e8  50                   PUSH AX
1008:16e9  9acc0f0810           CALLF 0x1008:0fcc
1008:16ee  8b46de               MOV AX,word ptr [BP + -0x22]
1008:16f1  8b56e0               MOV DX,word ptr [BP + -0x20]
1008:16f4  e90d02               JMP 0x1008:1904
1008:16f7  813e86015f03         CMP word ptr [0x186],0x35f
1008:16fd  7203                 JC 0x1008:1702
1008:16ff  e91000               JMP 0x1008:1712
1008:1702  ff760e               PUSH word ptr [BP + 0xe]
1008:1705  9ad4003010           CALLF 0x1030:00d4
1008:170a  3d0000               CMP AX,0x0
1008:170d  7503                 JNZ 0x1008:1712
1008:170f  e92900               JMP 0x1008:173b
1008:1712  b80600               MOV AX,0x6
1008:1715  50                   PUSH AX
1008:1716  ff760e               PUSH word ptr [BP + 0xe]
1008:1719  e80cea               CALL 0x1008:0128
1008:171c  83c404               ADD SP,0x4
1008:171f  52                   PUSH DX
1008:1720  50                   PUSH AX
1008:1721  ff760e               PUSH word ptr [BP + 0xe]
1008:1724  ff760c               PUSH word ptr [BP + 0xc]
1008:1727  ff760a               PUSH word ptr [BP + 0xa]
1008:172a  ff7608               PUSH word ptr [BP + 0x8]
1008:172d  ff7606               PUSH word ptr [BP + 0x6]
1008:1730  9a20013010           CALLF 0x1030:0120
1008:1735  e9cc01               JMP 0x1008:1904
; undefined 3 bytes at 1008:1738
1008:173b  ff760e               PUSH word ptr [BP + 0xe]
1008:173e  ff760c               PUSH word ptr [BP + 0xc]
1008:1741  ff760a               PUSH word ptr [BP + 0xa]
1008:1744  ff7608               PUSH word ptr [BP + 0x8]
1008:1747  ff7606               PUSH word ptr [BP + 0x6]
1008:174a  b80000               MOV AX,0x0
1008:174d  50                   PUSH AX
1008:174e  9a62120810           CALLF 0x1008:1262
1008:1753  e9ae01               JMP 0x1008:1904
1008:1756  ff760e               PUSH word ptr [BP + 0xe]
1008:1759  8d46e6               LEA AX,[BP + -0x1a]
1008:175c  8cd2                 MOV DX,SS
1008:175e  52                   PUSH DX
1008:175f  50                   PUSH AX
1008:1760  b81000               MOV AX,0x10
1008:1763  50                   PUSH AX
1008:1764  9af8003010           CALLF 0x1030:00f8
1008:1769  b81000               MOV AX,0x10
1008:176c  8cda                 MOV DX,DS
1008:176e  52                   PUSH DX
1008:176f  50                   PUSH AX
1008:1770  8d46e6               LEA AX,[BP + -0x1a]
1008:1773  8cd2                 MOV DX,SS
1008:1775  52                   PUSH DX
1008:1776  50                   PUSH AX
1008:1777  9a6c013010           CALLF 0x1030:016c
1008:177c  3d0000               CMP AX,0x0
1008:177f  7503                 JNZ 0x1008:1784
1008:1781  e95000               JMP 0x1008:17d4
1008:1784  b80600               MOV AX,0x6
1008:1787  50                   PUSH AX
1008:1788  ff760e               PUSH word ptr [BP + 0xe]
1008:178b  e89ae9               CALL 0x1008:0128
1008:178e  83c404               ADD SP,0x4
1008:1791  52                   PUSH DX
1008:1792  50                   PUSH AX
1008:1793  ff760e               PUSH word ptr [BP + 0xe]
1008:1796  b8f111               MOV AX,0x11f1
1008:1799  50                   PUSH AX
1008:179a  ff760a               PUSH word ptr [BP + 0xa]
1008:179d  ff7608               PUSH word ptr [BP + 0x8]
1008:17a0  ff7606               PUSH word ptr [BP + 0x6]
1008:17a3  9a20013010           CALLF 0x1030:0120
1008:17a8  8946e4               MOV word ptr [BP + -0x1c],AX
1008:17ab  837ee400             CMP word ptr [BP + -0x1c],0x0
1008:17af  7503                 JNZ 0x1008:17b4
1008:17b1  e90900               JMP 0x1008:17bd
1008:17b4  837ee401             CMP word ptr [BP + -0x1c],0x1
1008:17b8  7403                 JZ 0x1008:17bd
1008:17ba  e91400               JMP 0x1008:17d1
1008:17bd  ff760c               PUSH word ptr [BP + 0xc]
1008:17c0  ff760a               PUSH word ptr [BP + 0xa]
1008:17c3  ff7608               PUSH word ptr [BP + 0x8]
1008:17c6  ff7606               PUSH word ptr [BP + 0x6]
1008:17c9  9a00120810           CALLF 0x1008:1200
1008:17ce  8946e4               MOV word ptr [BP + -0x1c],AX
1008:17d1  e9b700               JMP 0x1008:188b
1008:17d4  ff760e               PUSH word ptr [BP + 0xe]
1008:17d7  b80400               MOV AX,0x4
1008:17da  50                   PUSH AX
1008:17db  9a30013010           CALLF 0x1030:0130
1008:17e0  8946f6               MOV word ptr [BP + -0xa],AX
1008:17e3  8956f8               MOV word ptr [BP + -0x8],DX
1008:17e6  837ef600             CMP word ptr [BP + -0xa],0x0
1008:17ea  7403                 JZ 0x1008:17ef
1008:17ec  e92000               JMP 0x1008:180f
1008:17ef  837ef800             CMP word ptr [BP + -0x8],0x0
1008:17f3  7403                 JZ 0x1008:17f8
1008:17f5  e91700               JMP 0x1008:180f
1008:17f8  ff760c               PUSH word ptr [BP + 0xc]
1008:17fb  ff760a               PUSH word ptr [BP + 0xa]
1008:17fe  ff7608               PUSH word ptr [BP + 0x8]
1008:1801  ff7606               PUSH word ptr [BP + 0x6]
1008:1804  9a00120810           CALLF 0x1008:1200
1008:1809  8946e4               MOV word ptr [BP + -0x1c],AX
1008:180c  e97c00               JMP 0x1008:188b
1008:180f  ff76f8               PUSH word ptr [BP + -0x8]
1008:1812  ff76f6               PUSH word ptr [BP + -0xa]
1008:1815  ff760e               PUSH word ptr [BP + 0xe]
1008:1818  ff760c               PUSH word ptr [BP + 0xc]
1008:181b  ff760a               PUSH word ptr [BP + 0xa]
1008:181e  ff7608               PUSH word ptr [BP + 0x8]
1008:1821  ff7606               PUSH word ptr [BP + 0x6]
1008:1824  9a20013010           CALLF 0x1030:0120
1008:1829  8946e4               MOV word ptr [BP + -0x1c],AX
1008:182c  837ee400             CMP word ptr [BP + -0x1c],0x0
1008:1830  7503                 JNZ 0x1008:1835
1008:1832  e90900               JMP 0x1008:183e
1008:1835  837ee401             CMP word ptr [BP + -0x1c],0x1
1008:1839  7403                 JZ 0x1008:183e
1008:183b  e94d00               JMP 0x1008:188b
1008:183e  b80600               MOV AX,0x6
1008:1841  50                   PUSH AX
1008:1842  ff760e               PUSH word ptr [BP + 0xe]
1008:1845  e8e0e8               CALL 0x1008:0128
1008:1848  83c404               ADD SP,0x4
1008:184b  52                   PUSH DX
1008:184c  50                   PUSH AX
1008:184d  ff760e               PUSH word ptr [BP + 0xe]
1008:1850  b8f111               MOV AX,0x11f1
1008:1853  50                   PUSH AX
1008:1854  ff760a               PUSH word ptr [BP + 0xa]
1008:1857  ff7608               PUSH word ptr [BP + 0x8]
1008:185a  ff7606               PUSH word ptr [BP + 0x6]
1008:185d  9a20013010           CALLF 0x1030:0120
1008:1862  8946e4               MOV word ptr [BP + -0x1c],AX
1008:1865  837ee400             CMP word ptr [BP + -0x1c],0x0
1008:1869  7503                 JNZ 0x1008:186e
1008:186b  e90900               JMP 0x1008:1877
1008:186e  837ee401             CMP word ptr [BP + -0x1c],0x1
1008:1872  7403                 JZ 0x1008:1877
1008:1874  e91400               JMP 0x1008:188b
1008:1877  ff760c               PUSH word ptr [BP + 0xc]
1008:187a  ff760a               PUSH word ptr [BP + 0xa]
1008:187d  ff7608               PUSH word ptr [BP + 0x8]
1008:1880  ff7606               PUSH word ptr [BP + 0x6]
1008:1883  9a00120810           CALLF 0x1008:1200
1008:1888  8946e4               MOV word ptr [BP + -0x1c],AX
1008:188b  837ee400             CMP word ptr [BP + -0x1c],0x0
1008:188f  7503                 JNZ 0x1008:1894
1008:1891  e90900               JMP 0x1008:189d
1008:1894  8b46e4               MOV AX,word ptr [BP + -0x1c]
1008:1897  ba0000               MOV DX,0x0
1008:189a  e96700               JMP 0x1008:1904
1008:189d  e93e00               JMP 0x1008:18de
; undefined 3 bytes at 1008:18a0
1008:18a3  3d0c00               CMP AX,0xc
1008:18a6  7503                 JNZ 0x1008:18ab
1008:18a8  e94cfe               JMP 0x1008:16f7
1008:18ab  3d1900               CMP AX,0x19
1008:18ae  7503                 JNZ 0x1008:18b3
1008:18b0  e9a3fe               JMP 0x1008:1756
1008:18b3  3d8500               CMP AX,0x85
1008:18b6  7503                 JNZ 0x1008:18bb
1008:18b8  e93cfe               JMP 0x1008:16f7
1008:18bb  3d8600               CMP AX,0x86
1008:18be  7503                 JNZ 0x1008:18c3
1008:18c0  e934fe               JMP 0x1008:16f7
1008:18c3  3d1001               CMP AX,0x110
1008:18c6  7503                 JNZ 0x1008:18cb
1008:18c8  e938fd               JMP 0x1008:1603
1008:18cb  3d4319               CMP AX,0x1943
1008:18ce  7503                 JNZ 0x1008:18d3
1008:18d0  e91afd               JMP 0x1008:15ed
1008:18d3  3d4419               CMP AX,0x1944
1008:18d6  7503                 JNZ 0x1008:18db
1008:18d8  e912fd               JMP 0x1008:15ed
1008:18db  e90000               JMP 0x1008:18de
1008:18de  b80600               MOV AX,0x6
1008:18e1  50                   PUSH AX
1008:18e2  ff760e               PUSH word ptr [BP + 0xe]
1008:18e5  e840e8               CALL 0x1008:0128
1008:18e8  83c404               ADD SP,0x4
1008:18eb  52                   PUSH DX
1008:18ec  50                   PUSH AX
1008:18ed  ff760e               PUSH word ptr [BP + 0xe]
1008:18f0  ff760c               PUSH word ptr [BP + 0xc]
1008:18f3  ff760a               PUSH word ptr [BP + 0xa]
1008:18f6  ff7608               PUSH word ptr [BP + 0x8]
1008:18f9  ff7606               PUSH word ptr [BP + 0x6]
1008:18fc  9a20013010           CALLF 0x1030:0120
1008:1901  e90000               JMP 0x1008:1904
1008:1904  5f                   POP DI
1008:1905  5e                   POP SI
1008:1906  8d66fe               LEA SP,[BP + -0x2]
1008:1909  1f                   POP DS
1008:190a  5d                   POP BP
1008:190b  4d                   DEC BP
1008:190c  ca0a00               RETF 0xa
; undefined 1 bytes at 1008:190f

; ==== FUNCTION FUN_1008_1910 entry=1008:1910 sig=undefined2 __cdecl16near FUN_1008_1910(int param_1)
1008:1910  55                   PUSH BP
1008:1911  8bec                 MOV BP,SP
1008:1913  81ec0200             SUB SP,0x2
1008:1917  56                   PUSH SI
1008:1918  57                   PUSH DI
1008:1919  ff7604               PUSH word ptr [BP + 0x4]
1008:191c  e8a9e7               CALL 0x1008:00c8
1008:191f  83c402               ADD SP,0x2
1008:1922  3d0000               CMP AX,0x0
1008:1925  7403                 JZ 0x1008:192a
1008:1927  e90e00               JMP 0x1008:1938
1008:192a  83fa00               CMP DX,0x0
1008:192d  7403                 JZ 0x1008:1932
1008:192f  e90600               JMP 0x1008:1938
1008:1932  b80000               MOV AX,0x0
1008:1935  e93900               JMP 0x1008:1971
1008:1938  813e86015f03         CMP word ptr [0x186],0x35f
1008:193e  7303                 JNC 0x1008:1943
1008:1940  e92800               JMP 0x1008:196b
1008:1943  ff7604               PUSH word ptr [BP + 0x4]
1008:1946  b8f0ff               MOV AX,0xfff0
1008:1949  50                   PUSH AX
1008:194a  9a30013010           CALLF 0x1030:0130
1008:194f  250400               AND AX,0x4
1008:1952  83e200               AND DX,0x0
1008:1955  3d0000               CMP AX,0x0
1008:1958  7403                 JZ 0x1008:195d
1008:195a  e90800               JMP 0x1008:1965
1008:195d  83fa00               CMP DX,0x0
1008:1960  7503                 JNZ 0x1008:1965
1008:1962  e90600               JMP 0x1008:196b
1008:1965  b80000               MOV AX,0x0
1008:1968  e90600               JMP 0x1008:1971
1008:196b  b80100               MOV AX,0x1
1008:196e  e90000               JMP 0x1008:1971
1008:1971  5f                   POP DI
1008:1972  5e                   POP SI
1008:1973  8be5                 MOV SP,BP
1008:1975  5d                   POP BP
1008:1976  c3                   RET
; undefined 1 bytes at 1008:1977

; ==== FUNCTION CTL3DHOOK entry=1008:1978 sig=undefined __stdcall16far CTL3DHOOK(int * param_1, undefined2 param_2, int param_3, int param_4)
1008:1978  8cd8                 MOV AX,DS
1008:197a  90                   NOP
1008:197b  45                   INC BP
1008:197c  55                   PUSH BP
1008:197d  8bec                 MOV BP,SP
1008:197f  1e                   PUSH DS
1008:1980  8ed8                 MOV AX,DS
1008:1982  81ec1000             SUB SP,0x10
1008:1986  56                   PUSH SI
1008:1987  57                   PUSH DI
1008:1988  b81810               MOV AX,0x1018
1008:198b  8ed8                 MOV AX,DS
1008:198d  9a30003010           CALLF 0x1030:0030
1008:1992  8946f6               MOV word ptr [BP + -0xa],AX
1008:1995  a1b201               MOV AX,[0x1b2]
1008:1998  3946f6               CMP word ptr [BP + -0xa],AX
1008:199b  7503                 JNZ 0x1008:19a0
1008:199d  e96600               JMP 0x1008:1a06
1008:19a0  c746f80000           MOV word ptr [BP + -0x8],0x0
1008:19a5  e90400               JMP 0x1008:19ac
1008:19a8  8346f801             ADD word ptr [BP + -0x8],0x1
1008:19ac  a1b601               MOV AX,[0x1b6]
1008:19af  3946f8               CMP word ptr [BP + -0x8],AX
1008:19b2  7c03                 JL 0x1008:19b7
1008:19b4  e92800               JMP 0x1008:19df
1008:19b7  b80e00               MOV AX,0xe
1008:19ba  f76ef8               IMUL word ptr [BP + -0x8]
1008:19bd  bbb801               MOV BX,0x1b8
1008:19c0  03d8                 ADD BX,AX
1008:19c2  8b46f6               MOV AX,word ptr [BP + -0xa]
1008:19c5  394702               CMP word ptr [BX + 0x2],AX
1008:19c8  7403                 JZ 0x1008:19cd
1008:19ca  e90f00               JMP 0x1008:19dc
1008:19cd  8b46f8               MOV AX,word ptr [BP + -0x8]
1008:19d0  a3b401               MOV [0x1b4],AX
1008:19d3  8b46f6               MOV AX,word ptr [BP + -0xa]
1008:19d6  a3b201               MOV [0x1b2],AX
1008:19d9  e90300               JMP 0x1008:19df
1008:19dc  e9c9ff               JMP 0x1008:19a8
1008:19df  a1b601               MOV AX,[0x1b6]
1008:19e2  3946f8               CMP word ptr [BP + -0x8],AX
1008:19e5  7403                 JZ 0x1008:19ea
1008:19e7  e91c00               JMP 0x1008:1a06
1008:19ea  b80000               MOV AX,0x0
1008:19ed  ba0000               MOV DX,0x0
1008:19f0  52                   PUSH DX
1008:19f1  50                   PUSH AX
1008:19f2  ff760c               PUSH word ptr [BP + 0xc]
1008:19f5  ff760a               PUSH word ptr [BP + 0xa]
1008:19f8  ff7608               PUSH word ptr [BP + 0x8]
1008:19fb  ff7606               PUSH word ptr [BP + 0x6]
1008:19fe  9a60013010           CALLF 0x1030:0160
1008:1a03  e97501               JMP 0x1008:1b7b
1008:1a06  a1b401               MOV AX,[0x1b4]
1008:1a09  8946f8               MOV word ptr [BP + -0x8],AX
1008:1a0c  837e0c03             CMP word ptr [BP + 0xc],0x3
1008:1a10  7403                 JZ 0x1008:1a15
1008:1a12  e94201               JMP 0x1008:1b57
1008:1a15  8b5e06               MOV BX,word ptr [BP + 0x6]
1008:1a18  8b4e08               MOV CX,word ptr [BP + 0x8]
1008:1a1b  8ec1                 MOV CX,ES
1008:1a1d  268b07               MOV AX,word ptr ES:[BX]
1008:1a20  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1008:1a24  8946f2               MOV word ptr [BP + -0xe],AX
1008:1a27  8956f4               MOV word ptr [BP + -0xc],DX
1008:1a2a  c45ef2               LES BX,[BP + -0xe]
1008:1a2d  26817f1a0280         CMP word ptr ES:[BX + 0x1a],0x8002
1008:1a33  7403                 JZ 0x1008:1a38
1008:1a35  e99600               JMP 0x1008:1ace
1008:1a38  26837f1c00           CMP word ptr ES:[BX + 0x1c],0x0
1008:1a3d  7403                 JZ 0x1008:1a42
1008:1a3f  e98c00               JMP 0x1008:1ace
1008:1a42  833e880120           CMP word ptr [0x188],0x20
1008:1a47  7403                 JZ 0x1008:1a4c
1008:1a49  e96e00               JMP 0x1008:1aba
1008:1a4c  813e86015f03         CMP word ptr [0x186],0x35f
1008:1a52  7303                 JNC 0x1008:1a57
1008:1a54  e92a00               JMP 0x1008:1a81
1008:1a57  ff760a               PUSH word ptr [BP + 0xa]
1008:1a5a  b8f0ff               MOV AX,0xfff0
1008:1a5d  50                   PUSH AX
1008:1a5e  9a30013010           CALLF 0x1030:0130
1008:1a63  250400               AND AX,0x4
1008:1a66  83e200               AND DX,0x0
1008:1a69  3d0000               CMP AX,0x0
1008:1a6c  7403                 JZ 0x1008:1a71
1008:1a6e  e90800               JMP 0x1008:1a79
1008:1a71  83fa00               CMP DX,0x0
1008:1a74  7503                 JNZ 0x1008:1a79
1008:1a76  e90800               JMP 0x1008:1a81
1008:1a79  c746f00000           MOV word ptr [BP + -0x10],0x0
1008:1a7e  e90500               JMP 0x1008:1a86
1008:1a81  c746f00100           MOV word ptr [BP + -0x10],0x1
1008:1a86  ff760a               PUSH word ptr [BP + 0xa]
1008:1a89  b8f011               MOV AX,0x11f0
1008:1a8c  50                   PUSH AX
1008:1a8d  b80000               MOV AX,0x0
1008:1a90  50                   PUSH AX
1008:1a91  8d46f0               LEA AX,[BP + -0x10]
1008:1a94  8cd2                 MOV DX,SS
1008:1a96  52                   PUSH DX
1008:1a97  50                   PUSH AX
1008:1a98  9a1c013010           CALLF 0x1030:011c
1008:1a9d  837ef000             CMP word ptr [BP + -0x10],0x0
1008:1aa1  7503                 JNZ 0x1008:1aa6
1008:1aa3  e91100               JMP 0x1008:1ab7
1008:1aa6  b86e15               MOV AX,0x156e
1008:1aa9  ba0810               MOV DX,0x1008
1008:1aac  52                   PUSH DX
1008:1aad  50                   PUSH AX
1008:1aae  ff760a               PUSH word ptr [BP + 0xa]
1008:1ab1  e818e7               CALL 0x1008:01cc
1008:1ab4  83c406               ADD SP,0x6
1008:1ab7  e91100               JMP 0x1008:1acb
1008:1aba  b86e15               MOV AX,0x156e
1008:1abd  ba0810               MOV DX,0x1008
1008:1ac0  52                   PUSH DX
1008:1ac1  50                   PUSH AX
1008:1ac2  ff760a               PUSH word ptr [BP + 0xa]
1008:1ac5  e81ae9               CALL 0x1008:03e2
1008:1ac8  83c406               ADD SP,0x6
1008:1acb  e98900               JMP 0x1008:1b57
1008:1ace  b80e00               MOV AX,0xe
1008:1ad1  f76ef8               IMUL word ptr [BP + -0x8]
1008:1ad4  bbb801               MOV BX,0x1b8
1008:1ad7  03d8                 ADD BX,AX
1008:1ad9  8b470a               MOV AX,word ptr [BX + 0xa]
1008:1adc  8b570c               MOV DX,word ptr [BX + 0xc]
1008:1adf  250100               AND AX,0x1
1008:1ae2  83e200               AND DX,0x0
1008:1ae5  3d0000               CMP AX,0x0
1008:1ae8  7403                 JZ 0x1008:1aed
1008:1aea  e90b00               JMP 0x1008:1af8
1008:1aed  83fa00               CMP DX,0x0
1008:1af0  7403                 JZ 0x1008:1af5
1008:1af2  e90300               JMP 0x1008:1af8
1008:1af5  e95f00               JMP 0x1008:1b57
1008:1af8  c45ef2               LES BX,[BP + -0xe]
1008:1afb  26ff7708             PUSH word ptr ES:[BX + 0x8]
1008:1aff  e80efe               CALL 0x1008:1910
1008:1b02  83c402               ADD SP,0x2
1008:1b05  3d0000               CMP AX,0x0
1008:1b08  7403                 JZ 0x1008:1b0d
1008:1b0a  e93200               JMP 0x1008:1b3f
1008:1b0d  c45ef2               LES BX,[BP + -0xe]
1008:1b10  26837f0800           CMP word ptr ES:[BX + 0x8],0x0
1008:1b15  7503                 JNZ 0x1008:1b1a
1008:1b17  e93d00               JMP 0x1008:1b57
1008:1b1a  833e880118           CMP word ptr [0x188],0x18
1008:1b1f  7503                 JNZ 0x1008:1b24
1008:1b21  e93300               JMP 0x1008:1b57
1008:1b24  c45ef2               LES BX,[BP + -0xe]
1008:1b27  26ff7708             PUSH word ptr ES:[BX + 0x8]
1008:1b2b  9af4003010           CALLF 0x1030:00f4
1008:1b30  50                   PUSH AX
1008:1b31  e8dcfd               CALL 0x1008:1910
1008:1b34  83c402               ADD SP,0x2
1008:1b37  3d0000               CMP AX,0x0
1008:1b3a  7503                 JNZ 0x1008:1b3f
1008:1b3c  e91800               JMP 0x1008:1b57
1008:1b3f  c45ef2               LES BX,[BP + -0xe]
1008:1b42  26ff7708             PUSH word ptr ES:[BX + 0x8]
1008:1b46  b80100               MOV AX,0x1
1008:1b49  50                   PUSH AX
1008:1b4a  b8ffff               MOV AX,0xffff
1008:1b4d  50                   PUSH AX
1008:1b4e  ff760a               PUSH word ptr [BP + 0xa]
1008:1b51  e8e803               CALL 0x1008:1f3c
1008:1b54  83c408               ADD SP,0x8
1008:1b57  b80e00               MOV AX,0xe
1008:1b5a  f76ef8               IMUL word ptr [BP + -0x8]
1008:1b5d  bbb801               MOV BX,0x1b8
1008:1b60  03d8                 ADD BX,AX
1008:1b62  ff7706               PUSH word ptr [BX + 0x6]
1008:1b65  ff7704               PUSH word ptr [BX + 0x4]
1008:1b68  ff760c               PUSH word ptr [BP + 0xc]
1008:1b6b  ff760a               PUSH word ptr [BP + 0xa]
1008:1b6e  ff7608               PUSH word ptr [BP + 0x8]
1008:1b71  ff7606               PUSH word ptr [BP + 0x6]
1008:1b74  ff1e1804             CALLF [0x418]
1008:1b78  e90000               JMP 0x1008:1b7b
1008:1b7b  5f                   POP DI
1008:1b7c  5e                   POP SI
1008:1b7d  8d66fe               LEA SP,[BP + -0x2]
1008:1b80  1f                   POP DS
1008:1b81  5d                   POP BP
1008:1b82  4d                   DEC BP
1008:1b83  ca0800               RETF 0x8

; ==== FUNCTION FUN_1008_1b86 entry=1008:1b86 sig=undefined2 __cdecl16near FUN_1008_1b86(undefined2 param_1, uint param_2)
1008:1b86  55                   PUSH BP
1008:1b87  8bec                 MOV BP,SP
1008:1b89  81ec0200             SUB SP,0x2
1008:1b8d  56                   PUSH SI
1008:1b8e  57                   PUSH DI
1008:1b8f  813e86015f03         CMP word ptr [0x186],0x35f
1008:1b95  7303                 JNC 0x1008:1b9a
1008:1b97  e90600               JMP 0x1008:1ba0
1008:1b9a  b80000               MOV AX,0x0
1008:1b9d  e95000               JMP 0x1008:1bf0
1008:1ba0  836606df             AND word ptr [BP + 0x6],0xffdf
1008:1ba4  836608ff             AND word ptr [BP + 0x8],0xffff
1008:1ba8  8b4606               MOV AX,word ptr [BP + 0x6]
1008:1bab  8b5608               MOV DX,word ptr [BP + 0x8]
1008:1bae  ba0000               MOV DX,0x0
1008:1bb1  83fa00               CMP DX,0x0
1008:1bb4  7d03                 JGE 0x1008:1bb9
1008:1bb6  e93100               JMP 0x1008:1bea
1008:1bb9  7e03                 JLE 0x1008:1bbe
1008:1bbb  e90800               JMP 0x1008:1bc6
1008:1bbe  3d0000               CMP AX,0x0
1008:1bc1  7303                 JNC 0x1008:1bc6
1008:1bc3  e92400               JMP 0x1008:1bea
1008:1bc6  8b4606               MOV AX,word ptr [BP + 0x6]
1008:1bc9  8b5608               MOV DX,word ptr [BP + 0x8]
1008:1bcc  ba0000               MOV DX,0x0
1008:1bcf  83fa00               CMP DX,0x0
1008:1bd2  7e03                 JLE 0x1008:1bd7
1008:1bd4  e91300               JMP 0x1008:1bea
1008:1bd7  7d03                 JGE 0x1008:1bdc
1008:1bd9  e90800               JMP 0x1008:1be4
1008:1bdc  3d0900               CMP AX,0x9
1008:1bdf  7603                 JBE 0x1008:1be4
1008:1be1  e90600               JMP 0x1008:1bea
1008:1be4  b80100               MOV AX,0x1
1008:1be7  e90300               JMP 0x1008:1bed
1008:1bea  b80000               MOV AX,0x0
1008:1bed  e90000               JMP 0x1008:1bf0
1008:1bf0  5f                   POP DI
1008:1bf1  5e                   POP SI
1008:1bf2  8be5                 MOV SP,BP
1008:1bf4  5d                   POP BP
1008:1bf5  c3                   RET

; ==== FUNCTION FUN_1008_1bf6 entry=1008:1bf6 sig=undefined2 __cdecl16near FUN_1008_1bf6(void)
1008:1bf6  55                   PUSH BP
1008:1bf7  8bec                 MOV BP,SP
1008:1bf9  81ec1200             SUB SP,0x12
1008:1bfd  56                   PUSH SI
1008:1bfe  57                   PUSH DI
1008:1bff  813e86015f03         CMP word ptr [0x186],0x35f
1008:1c05  7303                 JNC 0x1008:1c0a
1008:1c07  e94900               JMP 0x1008:1c53
1008:1c0a  837e0e00             CMP word ptr [BP + 0xe],0x0
1008:1c0e  7503                 JNZ 0x1008:1c13
1008:1c10  e94000               JMP 0x1008:1c53
1008:1c13  ff760e               PUSH word ptr [BP + 0xe]
1008:1c16  8d46ee               LEA AX,[BP + -0x12]
1008:1c19  8cd2                 MOV DX,SS
1008:1c1b  52                   PUSH DX
1008:1c1c  50                   PUSH AX
1008:1c1d  b81000               MOV AX,0x10
1008:1c20  50                   PUSH AX
1008:1c21  9af8003010           CALLF 0x1030:00f8
1008:1c26  8d46ee               LEA AX,[BP + -0x12]
1008:1c29  8cd2                 MOV DX,SS
1008:1c2b  52                   PUSH DX
1008:1c2c  50                   PUSH AX
1008:1c2d  b86400               MOV AX,0x64
1008:1c30  8cca                 MOV DX,CS
1008:1c32  52                   PUSH DX
1008:1c33  50                   PUSH AX
1008:1c34  9a6c013010           CALLF 0x1030:016c
1008:1c39  3d0000               CMP AX,0x0
1008:1c3c  7403                 JZ 0x1008:1c41
1008:1c3e  e90900               JMP 0x1008:1c4a
1008:1c41  b80000               MOV AX,0x0
1008:1c44  e91200               JMP 0x1008:1c59
; undefined 3 bytes at 1008:1c47
1008:1c4a  b80100               MOV AX,0x1
1008:1c4d  e90900               JMP 0x1008:1c59
; undefined 3 bytes at 1008:1c50
1008:1c53  b80100               MOV AX,0x1
1008:1c56  e90000               JMP 0x1008:1c59
1008:1c59  5f                   POP DI
1008:1c5a  5e                   POP SI
1008:1c5b  8be5                 MOV SP,BP
1008:1c5d  5d                   POP BP
1008:1c5e  c3                   RET
; undefined 1 bytes at 1008:1c5f

; ==== FUNCTION FUN_1008_1c60 entry=1008:1c60 sig=undefined2 __cdecl16near FUN_1008_1c60(void)
1008:1c60  55                   PUSH BP
1008:1c61  8bec                 MOV BP,SP
1008:1c63  81ec1200             SUB SP,0x12
1008:1c67  56                   PUSH SI
1008:1c68  57                   PUSH DI
1008:1c69  813e86015f03         CMP word ptr [0x186],0x35f
1008:1c6f  7303                 JNC 0x1008:1c74
1008:1c71  e94900               JMP 0x1008:1cbd
1008:1c74  837e0e00             CMP word ptr [BP + 0xe],0x0
1008:1c78  7503                 JNZ 0x1008:1c7d
1008:1c7a  e94000               JMP 0x1008:1cbd
1008:1c7d  ff760e               PUSH word ptr [BP + 0xe]
1008:1c80  8d46ee               LEA AX,[BP + -0x12]
1008:1c83  8cd2                 MOV DX,SS
1008:1c85  52                   PUSH DX
1008:1c86  50                   PUSH AX
1008:1c87  b81000               MOV AX,0x10
1008:1c8a  50                   PUSH AX
1008:1c8b  9af8003010           CALLF 0x1030:00f8
1008:1c90  8d46ee               LEA AX,[BP + -0x12]
1008:1c93  8cd2                 MOV DX,SS
1008:1c95  52                   PUSH DX
1008:1c96  50                   PUSH AX
1008:1c97  b86400               MOV AX,0x64
1008:1c9a  8cca                 MOV DX,CS
1008:1c9c  52                   PUSH DX
1008:1c9d  50                   PUSH AX
1008:1c9e  9a6c013010           CALLF 0x1030:016c
1008:1ca3  3d0000               CMP AX,0x0
1008:1ca6  7403                 JZ 0x1008:1cab
1008:1ca8  e90900               JMP 0x1008:1cb4
1008:1cab  b80000               MOV AX,0x0
1008:1cae  e91200               JMP 0x1008:1cc3
; undefined 3 bytes at 1008:1cb1
1008:1cb4  b80100               MOV AX,0x1
1008:1cb7  e90900               JMP 0x1008:1cc3
; undefined 3 bytes at 1008:1cba
1008:1cbd  b80100               MOV AX,0x1
1008:1cc0  e90000               JMP 0x1008:1cc3
1008:1cc3  5f                   POP DI
1008:1cc4  5e                   POP SI
1008:1cc5  8be5                 MOV SP,BP
1008:1cc7  5d                   POP BP
1008:1cc8  c3                   RET
; undefined 1 bytes at 1008:1cc9

; ==== FUNCTION FUN_1008_1cca entry=1008:1cca sig=undefined2 __cdecl16near FUN_1008_1cca(void)
1008:1cca  55                   PUSH BP
1008:1ccb  8bec                 MOV BP,SP
1008:1ccd  81ec0600             SUB SP,0x6
1008:1cd1  56                   PUSH SI
1008:1cd2  57                   PUSH DI
1008:1cd3  813e86015f03         CMP word ptr [0x186],0x35f
1008:1cd9  7303                 JNC 0x1008:1cde
1008:1cdb  e90600               JMP 0x1008:1ce4
1008:1cde  b80000               MOV AX,0x0
1008:1ce1  e96800               JMP 0x1008:1d4c
1008:1ce4  837e0c01             CMP word ptr [BP + 0xc],0x1
1008:1ce8  7403                 JZ 0x1008:1ced
1008:1cea  e95900               JMP 0x1008:1d46
1008:1ced  ff760e               PUSH word ptr [BP + 0xe]
1008:1cf0  b8f0ff               MOV AX,0xfff0
1008:1cf3  50                   PUSH AX
1008:1cf4  9a30013010           CALLF 0x1030:0130
1008:1cf9  8946fa               MOV word ptr [BP + -0x6],AX
1008:1cfc  8956fc               MOV word ptr [BP + -0x4],DX
1008:1cff  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:1d02  8b56fc               MOV DX,word ptr [BP + -0x4]
1008:1d05  250300               AND AX,0x3
1008:1d08  83e200               AND DX,0x0
1008:1d0b  3d0200               CMP AX,0x2
1008:1d0e  7403                 JZ 0x1008:1d13
1008:1d10  e90800               JMP 0x1008:1d1b
1008:1d13  83fa00               CMP DX,0x0
1008:1d16  7503                 JNZ 0x1008:1d1b
1008:1d18  e92500               JMP 0x1008:1d40
1008:1d1b  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:1d1e  8b56fc               MOV DX,word ptr [BP + -0x4]
1008:1d21  250300               AND AX,0x3
1008:1d24  83e200               AND DX,0x0
1008:1d27  3d0300               CMP AX,0x3
1008:1d2a  7403                 JZ 0x1008:1d2f
1008:1d2c  e90800               JMP 0x1008:1d37
1008:1d2f  83fa00               CMP DX,0x0
1008:1d32  7503                 JNZ 0x1008:1d37
1008:1d34  e90900               JMP 0x1008:1d40
1008:1d37  b80100               MOV AX,0x1
1008:1d3a  e90f00               JMP 0x1008:1d4c
; undefined 3 bytes at 1008:1d3d
1008:1d40  b80000               MOV AX,0x0
1008:1d43  e90600               JMP 0x1008:1d4c
1008:1d46  b80100               MOV AX,0x1
1008:1d49  e90000               JMP 0x1008:1d4c
1008:1d4c  5f                   POP DI
1008:1d4d  5e                   POP SI
1008:1d4e  8be5                 MOV SP,BP
1008:1d50  5d                   POP BP
1008:1d51  c3                   RET

; ==== FUNCTION FUN_1008_1d52 entry=1008:1d52 sig=undefined2 __cdecl16near FUN_1008_1d52(undefined2 param_1, uint param_2, undefined2 param_3, undefined2 param_4, int param_5)
1008:1d52  55                   PUSH BP
1008:1d53  8bec                 MOV BP,SP
1008:1d55  81ec0600             SUB SP,0x6
1008:1d59  56                   PUSH SI
1008:1d5a  57                   PUSH DI
1008:1d5b  813e86015f03         CMP word ptr [0x186],0x35f
1008:1d61  7303                 JNC 0x1008:1d66
1008:1d63  e90600               JMP 0x1008:1d6c
1008:1d66  b80000               MOV AX,0x0
1008:1d69  e9f500               JMP 0x1008:1e61
1008:1d6c  8b4606               MOV AX,word ptr [BP + 0x6]
1008:1d6f  8b5608               MOV DX,word ptr [BP + 0x8]
1008:1d72  250300               AND AX,0x3
1008:1d75  83e200               AND DX,0x0
1008:1d78  3d0200               CMP AX,0x2
1008:1d7b  7403                 JZ 0x1008:1d80
1008:1d7d  e94b00               JMP 0x1008:1dcb
1008:1d80  83fa00               CMP DX,0x0
1008:1d83  7403                 JZ 0x1008:1d88
1008:1d85  e94300               JMP 0x1008:1dcb
1008:1d88  837e0c01             CMP word ptr [BP + 0xc],0x1
1008:1d8c  7403                 JZ 0x1008:1d91
1008:1d8e  e90600               JMP 0x1008:1d97
1008:1d91  b80000               MOV AX,0x0
1008:1d94  e9ca00               JMP 0x1008:1e61
1008:1d97  ff7604               PUSH word ptr [BP + 0x4]
1008:1d9a  b80500               MOV AX,0x5
1008:1d9d  50                   PUSH AX
1008:1d9e  9a4c013010           CALLF 0x1030:014c
1008:1da3  8946fa               MOV word ptr [BP + -0x6],AX
1008:1da6  837efa00             CMP word ptr [BP + -0x6],0x0
1008:1daa  7503                 JNZ 0x1008:1daf
1008:1dac  e91300               JMP 0x1008:1dc2
1008:1daf  ff7604               PUSH word ptr [BP + 0x4]
1008:1db2  ff760c               PUSH word ptr [BP + 0xc]
1008:1db5  b80400               MOV AX,0x4
1008:1db8  50                   PUSH AX
1008:1db9  ff76fa               PUSH word ptr [BP + -0x6]
1008:1dbc  e87d01               CALL 0x1008:1f3c
1008:1dbf  83c408               ADD SP,0x8
1008:1dc2  b80100               MOV AX,0x1
1008:1dc5  e99900               JMP 0x1008:1e61
; undefined 3 bytes at 1008:1dc8
1008:1dcb  8b4606               MOV AX,word ptr [BP + 0x6]
1008:1dce  8b5608               MOV DX,word ptr [BP + 0x8]
1008:1dd1  250300               AND AX,0x3
1008:1dd4  83e200               AND DX,0x0
1008:1dd7  3d0300               CMP AX,0x3
1008:1dda  7403                 JZ 0x1008:1ddf
1008:1ddc  e91100               JMP 0x1008:1df0
1008:1ddf  83fa00               CMP DX,0x0
1008:1de2  7403                 JZ 0x1008:1de7
1008:1de4  e90900               JMP 0x1008:1df0
1008:1de7  b80100               MOV AX,0x1
1008:1dea  e97400               JMP 0x1008:1e61
; undefined 3 bytes at 1008:1ded
1008:1df0  837e0c01             CMP word ptr [BP + 0xc],0x1
1008:1df4  7403                 JZ 0x1008:1df9
1008:1df6  e90600               JMP 0x1008:1dff
1008:1df9  b80100               MOV AX,0x1
1008:1dfc  e96200               JMP 0x1008:1e61
1008:1dff  ff7604               PUSH word ptr [BP + 0x4]
1008:1e02  b80500               MOV AX,0x5
1008:1e05  50                   PUSH AX
1008:1e06  9a4c013010           CALLF 0x1030:014c
1008:1e0b  8946fc               MOV word ptr [BP + -0x4],AX
1008:1e0e  837efc00             CMP word ptr [BP + -0x4],0x0
1008:1e12  7503                 JNZ 0x1008:1e17
1008:1e14  e94400               JMP 0x1008:1e5b
1008:1e17  ff7604               PUSH word ptr [BP + 0x4]
1008:1e1a  ff760c               PUSH word ptr [BP + 0xc]
1008:1e1d  b80200               MOV AX,0x2
1008:1e20  50                   PUSH AX
1008:1e21  ff76fc               PUSH word ptr [BP + -0x4]
1008:1e24  e81501               CALL 0x1008:1f3c
1008:1e27  83c408               ADD SP,0x8
1008:1e2a  ff76fc               PUSH word ptr [BP + -0x4]
1008:1e2d  b80200               MOV AX,0x2
1008:1e30  50                   PUSH AX
1008:1e31  9a4c013010           CALLF 0x1030:014c
1008:1e36  8946fa               MOV word ptr [BP + -0x6],AX
1008:1e39  837efa00             CMP word ptr [BP + -0x6],0x0
1008:1e3d  7503                 JNZ 0x1008:1e42
1008:1e3f  e91300               JMP 0x1008:1e55
1008:1e42  ff7604               PUSH word ptr [BP + 0x4]
1008:1e45  ff760c               PUSH word ptr [BP + 0xc]
1008:1e48  b80400               MOV AX,0x4
1008:1e4b  50                   PUSH AX
1008:1e4c  ff76fa               PUSH word ptr [BP + -0x6]
1008:1e4f  e8ea00               CALL 0x1008:1f3c
1008:1e52  83c408               ADD SP,0x8
1008:1e55  b80100               MOV AX,0x1
1008:1e58  e90600               JMP 0x1008:1e61
1008:1e5b  b80000               MOV AX,0x0
1008:1e5e  e90000               JMP 0x1008:1e61
1008:1e61  5f                   POP DI
1008:1e62  5e                   POP SI
1008:1e63  8be5                 MOV SP,BP
1008:1e65  5d                   POP BP
1008:1e66  c3                   RET
; undefined 1 bytes at 1008:1e67

; ==== FUNCTION FUN_1008_1e68 entry=1008:1e68 sig=undefined2 __cdecl16near FUN_1008_1e68(undefined2 param_1, uint param_2, undefined2 param_3, uint param_4)
1008:1e68  55                   PUSH BP
1008:1e69  8bec                 MOV BP,SP
1008:1e6b  81ec0400             SUB SP,0x4
1008:1e6f  56                   PUSH SI
1008:1e70  57                   PUSH DI
1008:1e71  8b4606               MOV AX,word ptr [BP + 0x6]
1008:1e74  8b5608               MOV DX,word ptr [BP + 0x8]
1008:1e77  251f00               AND AX,0x1f
1008:1e7a  8946fc               MOV word ptr [BP + -0x4],AX
1008:1e7d  8b46fc               MOV AX,word ptr [BP + -0x4]
1008:1e80  99                   CWD
1008:1e81  3d0300               CMP AX,0x3
1008:1e84  7403                 JZ 0x1008:1e89
1008:1e86  e90800               JMP 0x1008:1e91
1008:1e89  83fa00               CMP DX,0x0
1008:1e8c  7503                 JNZ 0x1008:1e91
1008:1e8e  e99e00               JMP 0x1008:1f2f
1008:1e91  8b460a               MOV AX,word ptr [BP + 0xa]
1008:1e94  251000               AND AX,0x10
1008:1e97  3d0000               CMP AX,0x0
1008:1e9a  7503                 JNZ 0x1008:1e9f
1008:1e9c  e92d00               JMP 0x1008:1ecc
1008:1e9f  8b46fc               MOV AX,word ptr [BP + -0x4]
1008:1ea2  99                   CWD
1008:1ea3  83fa00               CMP DX,0x0
1008:1ea6  7d03                 JGE 0x1008:1eab
1008:1ea8  e97e00               JMP 0x1008:1f29
1008:1eab  7e03                 JLE 0x1008:1eb0
1008:1ead  e90800               JMP 0x1008:1eb8
1008:1eb0  3d0200               CMP AX,0x2
1008:1eb3  7703                 JA 0x1008:1eb8
1008:1eb5  e97100               JMP 0x1008:1f29
1008:1eb8  8b46fc               MOV AX,word ptr [BP + -0x4]
1008:1ebb  99                   CWD
1008:1ebc  3d0c00               CMP AX,0xc
1008:1ebf  7403                 JZ 0x1008:1ec4
1008:1ec1  e90800               JMP 0x1008:1ecc
1008:1ec4  83fa00               CMP DX,0x0
1008:1ec7  7503                 JNZ 0x1008:1ecc
1008:1ec9  e95d00               JMP 0x1008:1f29
1008:1ecc  8b460a               MOV AX,word ptr [BP + 0xa]
1008:1ecf  252000               AND AX,0x20
1008:1ed2  3d0000               CMP AX,0x0
1008:1ed5  7503                 JNZ 0x1008:1eda
1008:1ed7  e95500               JMP 0x1008:1f2f
1008:1eda  8b46fc               MOV AX,word ptr [BP + -0x4]
1008:1edd  99                   CWD
1008:1ede  83fa00               CMP DX,0x0
1008:1ee1  7d03                 JGE 0x1008:1ee6
1008:1ee3  e92600               JMP 0x1008:1f0c
1008:1ee6  7e03                 JLE 0x1008:1eeb
1008:1ee8  e90800               JMP 0x1008:1ef3
1008:1eeb  3d0400               CMP AX,0x4
1008:1eee  7303                 JNC 0x1008:1ef3
1008:1ef0  e91900               JMP 0x1008:1f0c
1008:1ef3  8b46fc               MOV AX,word ptr [BP + -0x4]
1008:1ef6  99                   CWD
1008:1ef7  83fa00               CMP DX,0x0
1008:1efa  7d03                 JGE 0x1008:1eff
1008:1efc  e92a00               JMP 0x1008:1f29
1008:1eff  7e03                 JLE 0x1008:1f04
1008:1f01  e90800               JMP 0x1008:1f0c
1008:1f04  3d0900               CMP AX,0x9
1008:1f07  7703                 JA 0x1008:1f0c
1008:1f09  e91d00               JMP 0x1008:1f29
1008:1f0c  813e86015f03         CMP word ptr [0x186],0x35f
1008:1f12  7203                 JC 0x1008:1f17
1008:1f14  e91800               JMP 0x1008:1f2f
1008:1f17  837efc10             CMP word ptr [BP + -0x4],0x10
1008:1f1b  7d03                 JGE 0x1008:1f20
1008:1f1d  e90f00               JMP 0x1008:1f2f
1008:1f20  837efc12             CMP word ptr [BP + -0x4],0x12
1008:1f24  7e03                 JLE 0x1008:1f29
1008:1f26  e90600               JMP 0x1008:1f2f
1008:1f29  b80100               MOV AX,0x1
1008:1f2c  e90300               JMP 0x1008:1f32
1008:1f2f  b80000               MOV AX,0x0
1008:1f32  e90000               JMP 0x1008:1f35
1008:1f35  5f                   POP DI
1008:1f36  5e                   POP SI
1008:1f37  8be5                 MOV SP,BP
1008:1f39  5d                   POP BP
1008:1f3a  c3                   RET
; undefined 1 bytes at 1008:1f3b

; ==== FUNCTION FUN_1008_1f3c entry=1008:1f3c sig=bool __cdecl16near FUN_1008_1f3c(int param_1, uint param_2, int param_3, undefined2 param_4)
1008:1f3c  55                   PUSH BP
1008:1f3d  8bec                 MOV BP,SP
1008:1f3f  81ec1a00             SUB SP,0x1a
1008:1f43  56                   PUSH SI
1008:1f44  57                   PUSH DI
1008:1f45  ff7604               PUSH word ptr [BP + 0x4]
1008:1f48  e87de1               CALL 0x1008:00c8
1008:1f4b  83c402               ADD SP,0x2
1008:1f4e  3d0000               CMP AX,0x0
1008:1f51  7403                 JZ 0x1008:1f56
1008:1f53  e90800               JMP 0x1008:1f5e
1008:1f56  83fa00               CMP DX,0x0
1008:1f59  7503                 JNZ 0x1008:1f5e
1008:1f5b  e90600               JMP 0x1008:1f64
1008:1f5e  b80000               MOV AX,0x0
1008:1f61  e91201               JMP 0x1008:2076
1008:1f64  ff7604               PUSH word ptr [BP + 0x4]
1008:1f67  8d46ee               LEA AX,[BP + -0x12]
1008:1f6a  8cd2                 MOV DX,SS
1008:1f6c  52                   PUSH DX
1008:1f6d  50                   PUSH AX
1008:1f6e  b81000               MOV AX,0x10
1008:1f71  50                   PUSH AX
1008:1f72  9af8003010           CALLF 0x1030:00f8
1008:1f77  c746e60000           MOV word ptr [BP + -0x1a],0x0
1008:1f7c  e9e800               JMP 0x1008:2067
1008:1f7f  b81c00               MOV AX,0x1c
1008:1f82  f76ee6               IMUL word ptr [BP + -0x1a]
1008:1f85  bb1000               MOV BX,0x10
1008:1f88  8cc9                 MOV CX,CS
1008:1f8a  03d8                 ADD BX,AX
1008:1f8c  8ec1                 MOV CX,ES
1008:1f8e  268b471a             MOV AX,word ptr ES:[BX + 0x1a]
1008:1f92  234606               AND AX,word ptr [BP + 0x6]
1008:1f95  3d0000               CMP AX,0x0
1008:1f98  7503                 JNZ 0x1008:1f9d
1008:1f9a  e9c600               JMP 0x1008:2063
1008:1f9d  b81c00               MOV AX,0x1c
1008:1fa0  f76ee6               IMUL word ptr [BP + -0x1a]
1008:1fa3  b91000               MOV CX,0x10
1008:1fa6  8cca                 MOV DX,CS
1008:1fa8  03c8                 ADD CX,AX
1008:1faa  52                   PUSH DX
1008:1fab  51                   PUSH CX
1008:1fac  8d46ee               LEA AX,[BP + -0x12]
1008:1faf  8cd2                 MOV DX,SS
1008:1fb1  52                   PUSH DX
1008:1fb2  50                   PUSH AX
1008:1fb3  9a6c013010           CALLF 0x1030:016c
1008:1fb8  3d0000               CMP AX,0x0
1008:1fbb  7403                 JZ 0x1008:1fc0
1008:1fbd  e9a300               JMP 0x1008:2063
1008:1fc0  ff7604               PUSH word ptr [BP + 0x4]
1008:1fc3  b8f0ff               MOV AX,0xfff0
1008:1fc6  50                   PUSH AX
1008:1fc7  9a30013010           CALLF 0x1030:0130
1008:1fcc  8946e8               MOV word ptr [BP + -0x18],AX
1008:1fcf  8956ea               MOV word ptr [BP + -0x16],DX
1008:1fd2  ff760a               PUSH word ptr [BP + 0xa]
1008:1fd5  ff7608               PUSH word ptr [BP + 0x8]
1008:1fd8  ff7606               PUSH word ptr [BP + 0x6]
1008:1fdb  ff76ea               PUSH word ptr [BP + -0x16]
1008:1fde  ff76e8               PUSH word ptr [BP + -0x18]
1008:1fe1  ff7604               PUSH word ptr [BP + 0x4]
1008:1fe4  b81c00               MOV AX,0x1c
1008:1fe7  f76ee6               IMUL word ptr [BP + -0x1a]
1008:1fea  bb1000               MOV BX,0x10
1008:1fed  8cc9                 MOV CX,CS
1008:1fef  03d8                 ADD BX,AX
1008:1ff1  8ec1                 MOV CX,ES
1008:1ff3  26ff5718             CALL word ptr ES:[BX + 0x18]
1008:1ff7  83c40c               ADD SP,0xc
1008:1ffa  8946ec               MOV word ptr [BP + -0x14],AX
1008:1ffd  837eec01             CMP word ptr [BP + -0x14],0x1
1008:2001  7403                 JZ 0x1008:2006
1008:2003  e94800               JMP 0x1008:204e
1008:2006  837e0801             CMP word ptr [BP + 0x8],0x1
1008:200a  7403                 JZ 0x1008:200f
1008:200c  e92600               JMP 0x1008:2035
1008:200f  833e880110           CMP word ptr [0x188],0x10
1008:2014  7403                 JZ 0x1008:2019
1008:2016  e91c00               JMP 0x1008:2035
1008:2019  b81800               MOV AX,0x18
1008:201c  f76ee6               IMUL word ptr [BP + -0x1a]
1008:201f  bb7803               MOV BX,0x378
1008:2022  03d8                 ADD BX,AX
1008:2024  ff7702               PUSH word ptr [BX + 0x2]
1008:2027  ff37                 PUSH word ptr [BX]
1008:2029  ff7604               PUSH word ptr [BP + 0x4]
1008:202c  e8b3e3               CALL 0x1008:03e2
1008:202f  83c406               ADD SP,0x6
1008:2032  e91900               JMP 0x1008:204e
1008:2035  b81800               MOV AX,0x18
1008:2038  f76ee6               IMUL word ptr [BP + -0x1a]
1008:203b  bb7803               MOV BX,0x378
1008:203e  03d8                 ADD BX,AX
1008:2040  ff7702               PUSH word ptr [BX + 0x2]
1008:2043  ff37                 PUSH word ptr [BX]
1008:2045  ff7604               PUSH word ptr [BP + 0x4]
1008:2048  e881e1               CALL 0x1008:01cc
1008:204b  83c406               ADD SP,0x6
1008:204e  837eec00             CMP word ptr [BP + -0x14],0x0
1008:2052  7503                 JNZ 0x1008:2057
1008:2054  e90600               JMP 0x1008:205d
1008:2057  b80100               MOV AX,0x1
1008:205a  e90300               JMP 0x1008:2060
1008:205d  b80000               MOV AX,0x0
1008:2060  e91300               JMP 0x1008:2076
1008:2063  8346e601             ADD word ptr [BP + -0x1a],0x1
1008:2067  837ee606             CMP word ptr [BP + -0x1a],0x6
1008:206b  7d03                 JGE 0x1008:2070
1008:206d  e90fff               JMP 0x1008:1f7f
1008:2070  b80000               MOV AX,0x0
1008:2073  e90000               JMP 0x1008:2076
1008:2076  5f                   POP DI
1008:2077  5e                   POP SI
1008:2078  8be5                 MOV SP,BP
1008:207a  5d                   POP BP
1008:207b  c3                   RET

; ==== FUNCTION FUN_1008_207c entry=1008:207c sig=undefined __cdecl16near FUN_1008_207c(undefined2 param_1, undefined4 param_2)
1008:207c  55                   PUSH BP
1008:207d  8bec                 MOV BP,SP
1008:207f  81ec1200             SUB SP,0x12
1008:2083  56                   PUSH SI
1008:2084  57                   PUSH DI
1008:2085  ff7604               PUSH word ptr [BP + 0x4]
1008:2088  8d46f6               LEA AX,[BP + -0xa]
1008:208b  8cd2                 MOV DX,SS
1008:208d  52                   PUSH DX
1008:208e  50                   PUSH AX
1008:208f  9ad8003010           CALLF 0x1030:00d8
1008:2094  ff7604               PUSH word ptr [BP + 0x4]
1008:2097  b8f0ff               MOV AX,0xfff0
1008:209a  50                   PUSH AX
1008:209b  9a30013010           CALLF 0x1030:0130
1008:20a0  8946f0               MOV word ptr [BP + -0x10],AX
1008:20a3  8956f2               MOV word ptr [BP + -0xe],DX
1008:20a6  8b46f0               MOV AX,word ptr [BP + -0x10]
1008:20a9  8b56f2               MOV DX,word ptr [BP + -0xe]
1008:20ac  250000               AND AX,0x0
1008:20af  81e20010             AND DX,0x1000
1008:20b3  3d0000               CMP AX,0x0
1008:20b6  7403                 JZ 0x1008:20bb
1008:20b8  e90800               JMP 0x1008:20c3
1008:20bb  83fa00               CMP DX,0x0
1008:20be  7503                 JNZ 0x1008:20c3
1008:20c0  e90e01               JMP 0x1008:21d1
1008:20c3  837e0600             CMP word ptr [BP + 0x6],0x0
1008:20c7  7403                 JZ 0x1008:20cc
1008:20c9  e90900               JMP 0x1008:20d5
1008:20cc  837e0800             CMP word ptr [BP + 0x8],0x0
1008:20d0  7503                 JNZ 0x1008:20d5
1008:20d2  e98700               JMP 0x1008:215c
1008:20d5  c45e06               LES BX,[BP + 0x6]
1008:20d8  268b470c             MOV AX,word ptr ES:[BX + 0xc]
1008:20dc  8946f4               MOV word ptr [BP + -0xc],AX
1008:20df  8b46f4               MOV AX,word ptr [BP + -0xc]
1008:20e2  258000               AND AX,0x80
1008:20e5  3d0000               CMP AX,0x0
1008:20e8  7403                 JZ 0x1008:20ed
1008:20ea  e92d00               JMP 0x1008:211a
1008:20ed  8b46f4               MOV AX,word ptr [BP + -0xc]
1008:20f0  254000               AND AX,0x40
1008:20f3  3d0000               CMP AX,0x0
1008:20f6  7403                 JZ 0x1008:20fb
1008:20f8  e91f00               JMP 0x1008:211a
1008:20fb  8b46f4               MOV AX,word ptr [BP + -0xc]
1008:20fe  250200               AND AX,0x2
1008:2101  3d0000               CMP AX,0x0
1008:2104  7503                 JNZ 0x1008:2109
1008:2106  e91100               JMP 0x1008:211a
1008:2109  8b46f4               MOV AX,word ptr [BP + -0xc]
1008:210c  250100               AND AX,0x1
1008:210f  3d0000               CMP AX,0x0
1008:2112  7503                 JNZ 0x1008:2117
1008:2114  e90300               JMP 0x1008:211a
1008:2117  e9b700               JMP 0x1008:21d1
1008:211a  8b46f4               MOV AX,word ptr [BP + -0xc]
1008:211d  250300               AND AX,0x3
1008:2120  3d0200               CMP AX,0x2
1008:2123  7403                 JZ 0x1008:2128
1008:2125  e93400               JMP 0x1008:215c
1008:2128  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:212b  2b46f6               SUB AX,word ptr [BP + -0xa]
1008:212e  c45e06               LES BX,[BP + 0x6]
1008:2131  26394708             CMP word ptr ES:[BX + 0x8],AX
1008:2135  7403                 JZ 0x1008:213a
1008:2137  e92200               JMP 0x1008:215c
1008:213a  8b46fc               MOV AX,word ptr [BP + -0x4]
1008:213d  2b46f8               SUB AX,word ptr [BP + -0x8]
1008:2140  c45e06               LES BX,[BP + 0x6]
1008:2143  2639470a             CMP word ptr ES:[BX + 0xa],AX
1008:2147  7e03                 JLE 0x1008:214c
1008:2149  e91000               JMP 0x1008:215c
1008:214c  c45e06               LES BX,[BP + 0x6]
1008:214f  8b46f8               MOV AX,word ptr [BP + -0x8]
1008:2152  2603470a             ADD AX,word ptr ES:[BX + 0xa]
1008:2156  050100               ADD AX,0x1
1008:2159  8946f8               MOV word ptr [BP + -0x8],AX
1008:215c  8d46f6               LEA AX,[BP + -0xa]
1008:215f  8cd2                 MOV DX,SS
1008:2161  52                   PUSH DX
1008:2162  50                   PUSH AX
1008:2163  b80100               MOV AX,0x1
1008:2166  50                   PUSH AX
1008:2167  b80100               MOV AX,0x1
1008:216a  50                   PUSH AX
1008:216b  9a0c013010           CALLF 0x1030:010c
1008:2170  ff7604               PUSH word ptr [BP + 0x4]
1008:2173  9af4003010           CALLF 0x1030:00f4
1008:2178  8946ee               MOV word ptr [BP + -0x12],AX
1008:217b  ff76ee               PUSH word ptr [BP + -0x12]
1008:217e  8d46f6               LEA AX,[BP + -0xa]
1008:2181  8cd2                 MOV DX,SS
1008:2183  52                   PUSH DX
1008:2184  50                   PUSH AX
1008:2185  9ad0003010           CALLF 0x1030:00d0
1008:218a  ff76ee               PUSH word ptr [BP + -0x12]
1008:218d  8d46f6               LEA AX,[BP + -0xa]
1008:2190  8cd2                 MOV DX,SS
1008:2192  b90400               MOV CX,0x4
1008:2195  03c1                 ADD AX,CX
1008:2197  52                   PUSH DX
1008:2198  50                   PUSH AX
1008:2199  9ad0003010           CALLF 0x1030:00d0
1008:219e  8b46f0               MOV AX,word ptr [BP + -0x10]
1008:21a1  8b56f2               MOV DX,word ptr [BP + -0xe]
1008:21a4  250000               AND AX,0x0
1008:21a7  83e220               AND DX,0x20
1008:21aa  3d0000               CMP AX,0x0
1008:21ad  7403                 JZ 0x1008:21b2
1008:21af  e90800               JMP 0x1008:21ba
1008:21b2  83fa00               CMP DX,0x0
1008:21b5  7503                 JNZ 0x1008:21ba
1008:21b7  e90400               JMP 0x1008:21be
1008:21ba  8346fa01             ADD word ptr [BP + -0x6],0x1
1008:21be  ff76ee               PUSH word ptr [BP + -0x12]
1008:21c1  8d46f6               LEA AX,[BP + -0xa]
1008:21c4  8cd2                 MOV DX,SS
1008:21c6  52                   PUSH DX
1008:21c7  50                   PUSH AX
1008:21c8  b80000               MOV AX,0x0
1008:21cb  50                   PUSH AX
1008:21cc  9a24013010           CALLF 0x1030:0124
1008:21d1  5f                   POP DI
1008:21d2  5e                   POP SI
1008:21d3  8be5                 MOV SP,BP
1008:21d5  5d                   POP BP
1008:21d6  c3                   RET
; undefined 1 bytes at 1008:21d7

; ==== FUNCTION FUN_1008_21d8 entry=1008:21d8 sig=undefined __cdecl16near FUN_1008_21d8(undefined2 param_1)
1008:21d8  55                   PUSH BP
1008:21d9  8bec                 MOV BP,SP
1008:21db  81ec1000             SUB SP,0x10
1008:21df  56                   PUSH SI
1008:21e0  57                   PUSH DI
1008:21e1  ff7604               PUSH word ptr [BP + 0x4]
1008:21e4  b8f0ff               MOV AX,0xfff0
1008:21e7  50                   PUSH AX
1008:21e8  9a30013010           CALLF 0x1030:0130
1008:21ed  8946f2               MOV word ptr [BP + -0xe],AX
1008:21f0  8956f4               MOV word ptr [BP + -0xc],DX
1008:21f3  ff7604               PUSH word ptr [BP + 0x4]
1008:21f6  8d46f6               LEA AX,[BP + -0xa]
1008:21f9  8cd2                 MOV DX,SS
1008:21fb  52                   PUSH DX
1008:21fc  50                   PUSH AX
1008:21fd  9ad8003010           CALLF 0x1030:00d8
1008:2202  8d46f6               LEA AX,[BP + -0xa]
1008:2205  8cd2                 MOV DX,SS
1008:2207  52                   PUSH DX
1008:2208  50                   PUSH AX
1008:2209  b80100               MOV AX,0x1
1008:220c  50                   PUSH AX
1008:220d  b80100               MOV AX,0x1
1008:2210  50                   PUSH AX
1008:2211  9a0c013010           CALLF 0x1030:010c
1008:2216  ff7604               PUSH word ptr [BP + 0x4]
1008:2219  9af4003010           CALLF 0x1030:00f4
1008:221e  8946f0               MOV word ptr [BP + -0x10],AX
1008:2221  ff76f0               PUSH word ptr [BP + -0x10]
1008:2224  8d46f6               LEA AX,[BP + -0xa]
1008:2227  8cd2                 MOV DX,SS
1008:2229  52                   PUSH DX
1008:222a  50                   PUSH AX
1008:222b  9ad0003010           CALLF 0x1030:00d0
1008:2230  ff76f0               PUSH word ptr [BP + -0x10]
1008:2233  8d46f6               LEA AX,[BP + -0xa]
1008:2236  8cd2                 MOV DX,SS
1008:2238  b90400               MOV CX,0x4
1008:223b  03c1                 ADD AX,CX
1008:223d  52                   PUSH DX
1008:223e  50                   PUSH AX
1008:223f  9ad0003010           CALLF 0x1030:00d0
1008:2244  8b46f2               MOV AX,word ptr [BP + -0xe]
1008:2247  8b56f4               MOV DX,word ptr [BP + -0xc]
1008:224a  250000               AND AX,0x0
1008:224d  83e220               AND DX,0x20
1008:2250  3d0000               CMP AX,0x0
1008:2253  7403                 JZ 0x1008:2258
1008:2255  e90800               JMP 0x1008:2260
1008:2258  83fa00               CMP DX,0x0
1008:225b  7503                 JNZ 0x1008:2260
1008:225d  e90400               JMP 0x1008:2264
1008:2260  8346fa01             ADD word ptr [BP + -0x6],0x1
1008:2264  ff76f0               PUSH word ptr [BP + -0x10]
1008:2267  8d46f6               LEA AX,[BP + -0xa]
1008:226a  8cd2                 MOV DX,SS
1008:226c  52                   PUSH DX
1008:226d  50                   PUSH AX
1008:226e  9a28013010           CALLF 0x1030:0128
1008:2273  5f                   POP DI
1008:2274  5e                   POP SI
1008:2275  8be5                 MOV SP,BP
1008:2277  5d                   POP BP
1008:2278  c3                   RET
; undefined 1 bytes at 1008:2279

; ==== FUNCTION FUN_1008_227a entry=1008:227a sig=undefined __cdecl16near FUN_1008_227a(int param_1, int param_2, int * param_3, char * param_4, undefined2 param_5, undefined2 param_6, int param_7, int param_8)
1008:227a  55                   PUSH BP
1008:227b  8bec                 MOV BP,SP
1008:227d  81ec1200             SUB SP,0x12
1008:2281  56                   PUSH SI
1008:2282  57                   PUSH DI
1008:2283  8b7608               MOV SI,word ptr [BP + 0x8]
1008:2286  8b4e0a               MOV CX,word ptr [BP + 0xa]
1008:2289  8d7ef6               LEA DI,[BP + -0xa]
1008:228c  16                   PUSH SS
1008:228d  07                   POP ES
1008:228e  1e                   PUSH DS
1008:228f  8ed9                 MOV CX,DS
1008:2291  a5                   MOVSW ES:DI,SI
1008:2292  a5                   MOVSW ES:DI,SI
1008:2293  a5                   MOVSW ES:DI,SI
1008:2294  a5                   MOVSW ES:DI,SI
1008:2295  1f                   POP DS
1008:2296  8d46f6               LEA AX,[BP + -0xa]
1008:2299  b80f00               MOV AX,0xf
1008:229c  50                   PUSH AX
1008:229d  b80700               MOV AX,0x7
1008:22a0  50                   PUSH AX
1008:22a1  b80700               MOV AX,0x7
1008:22a4  50                   PUSH AX
1008:22a5  ff760a               PUSH word ptr [BP + 0xa]
1008:22a8  ff7608               PUSH word ptr [BP + 0x8]
1008:22ab  ff7606               PUSH word ptr [BP + 0x6]
1008:22ae  e839e2               CALL 0x1008:04ea
1008:22b1  83c40c               ADD SP,0xc
1008:22b4  8d46f6               LEA AX,[BP + -0xa]
1008:22b7  8cd2                 MOV DX,SS
1008:22b9  52                   PUSH DX
1008:22ba  50                   PUSH AX
1008:22bb  b8ffff               MOV AX,0xffff
1008:22be  50                   PUSH AX
1008:22bf  b8ffff               MOV AX,0xffff
1008:22c2  50                   PUSH AX
1008:22c3  9a0c013010           CALLF 0x1030:010c
1008:22c8  837e1201             CMP word ptr [BP + 0x12],0x1
1008:22cc  7403                 JZ 0x1008:22d1
1008:22ce  e94000               JMP 0x1008:2311
1008:22d1  ff7604               PUSH word ptr [BP + 0x4]
1008:22d4  9ae0003010           CALLF 0x1030:00e0
1008:22d9  3d0000               CMP AX,0x0
1008:22dc  7503                 JNZ 0x1008:22e1
1008:22de  e93000               JMP 0x1008:2311
1008:22e1  b80f00               MOV AX,0xf
1008:22e4  50                   PUSH AX
1008:22e5  b80700               MOV AX,0x7
1008:22e8  50                   PUSH AX
1008:22e9  b80700               MOV AX,0x7
1008:22ec  50                   PUSH AX
1008:22ed  8d46f6               LEA AX,[BP + -0xa]
1008:22f0  8cd2                 MOV DX,SS
1008:22f2  52                   PUSH DX
1008:22f3  50                   PUSH AX
1008:22f4  ff7606               PUSH word ptr [BP + 0x6]
1008:22f7  e8f0e1               CALL 0x1008:04ea
1008:22fa  83c40c               ADD SP,0xc
1008:22fd  8d46f6               LEA AX,[BP + -0xa]
1008:2300  8cd2                 MOV DX,SS
1008:2302  52                   PUSH DX
1008:2303  50                   PUSH AX
1008:2304  b8ffff               MOV AX,0xffff
1008:2307  50                   PUSH AX
1008:2308  b8ffff               MOV AX,0xffff
1008:230b  50                   PUSH AX
1008:230c  9a0c013010           CALLF 0x1030:010c
1008:2311  ff7606               PUSH word ptr [BP + 0x6]
1008:2314  c45e08               LES BX,[BP + 0x8]
1008:2317  26ff37               PUSH word ptr ES:[BX]
1008:231a  c45e08               LES BX,[BP + 0x8]
1008:231d  26ff7702             PUSH word ptr ES:[BX + 0x2]
1008:2321  b80100               MOV AX,0x1
1008:2324  50                   PUSH AX
1008:2325  b80100               MOV AX,0x1
1008:2328  50                   PUSH AX
1008:2329  b82100               MOV AX,0x21
1008:232c  baf000               MOV DX,0xf0
1008:232f  52                   PUSH DX
1008:2330  50                   PUSH AX
1008:2331  9a90003010           CALLF 0x1030:0090
1008:2336  ff7606               PUSH word ptr [BP + 0x6]
1008:2339  c45e08               LES BX,[BP + 0x8]
1008:233c  268b4704             MOV AX,word ptr ES:[BX + 0x4]
1008:2340  05ffff               ADD AX,0xffff
1008:2343  50                   PUSH AX
1008:2344  c45e08               LES BX,[BP + 0x8]
1008:2347  26ff7702             PUSH word ptr ES:[BX + 0x2]
1008:234b  b80100               MOV AX,0x1
1008:234e  50                   PUSH AX
1008:234f  b80100               MOV AX,0x1
1008:2352  50                   PUSH AX
1008:2353  b82100               MOV AX,0x21
1008:2356  baf000               MOV DX,0xf0
1008:2359  52                   PUSH DX
1008:235a  50                   PUSH AX
1008:235b  9a90003010           CALLF 0x1030:0090
1008:2360  ff7606               PUSH word ptr [BP + 0x6]
1008:2363  c45e08               LES BX,[BP + 0x8]
1008:2366  26ff37               PUSH word ptr ES:[BX]
1008:2369  c45e08               LES BX,[BP + 0x8]
1008:236c  268b4706             MOV AX,word ptr ES:[BX + 0x6]
1008:2370  05ffff               ADD AX,0xffff
1008:2373  50                   PUSH AX
1008:2374  b80100               MOV AX,0x1
1008:2377  50                   PUSH AX
1008:2378  b80100               MOV AX,0x1
1008:237b  50                   PUSH AX
1008:237c  b82100               MOV AX,0x21
1008:237f  baf000               MOV DX,0xf0
1008:2382  52                   PUSH DX
1008:2383  50                   PUSH AX
1008:2384  9a90003010           CALLF 0x1030:0090
1008:2389  ff7606               PUSH word ptr [BP + 0x6]
1008:238c  c45e08               LES BX,[BP + 0x8]
1008:238f  268b4704             MOV AX,word ptr ES:[BX + 0x4]
1008:2393  05ffff               ADD AX,0xffff
1008:2396  50                   PUSH AX
1008:2397  c45e08               LES BX,[BP + 0x8]
1008:239a  268b4706             MOV AX,word ptr ES:[BX + 0x6]
1008:239e  05ffff               ADD AX,0xffff
1008:23a1  50                   PUSH AX
1008:23a2  b80100               MOV AX,0x1
1008:23a5  50                   PUSH AX
1008:23a6  b80100               MOV AX,0x1
1008:23a9  50                   PUSH AX
1008:23aa  b82100               MOV AX,0x21
1008:23ad  baf000               MOV DX,0xf0
1008:23b0  52                   PUSH DX
1008:23b1  50                   PUSH AX
1008:23b2  9a90003010           CALLF 0x1030:0090
1008:23b7  837e1400             CMP word ptr [BP + 0x14],0x0
1008:23bb  7403                 JZ 0x1008:23c0
1008:23bd  e90600               JMP 0x1008:23c6
1008:23c0  b80100               MOV AX,0x1
1008:23c3  e90300               JMP 0x1008:23c9
1008:23c6  b80000               MOV AX,0x0
1008:23c9  050100               ADD AX,0x1
1008:23cc  8946f4               MOV word ptr [BP + -0xc],AX
1008:23cf  837e1400             CMP word ptr [BP + 0x14],0x0
1008:23d3  7503                 JNZ 0x1008:23d8
1008:23d5  e91200               JMP 0x1008:23ea
1008:23d8  ff7606               PUSH word ptr [BP + 0x6]
1008:23db  ff36ae01             PUSH word ptr [0x1ae]
1008:23df  9a98003010           CALLF 0x1030:0098
1008:23e4  8946f2               MOV word ptr [BP + -0xe],AX
1008:23e7  e90f00               JMP 0x1008:23f9
1008:23ea  ff7606               PUSH word ptr [BP + 0x6]
1008:23ed  ff36aa01             PUSH word ptr [0x1aa]
1008:23f1  9a98003010           CALLF 0x1030:0098
1008:23f6  8946f2               MOV word ptr [BP + -0xe],AX
1008:23f9  ff7606               PUSH word ptr [BP + 0x6]
1008:23fc  ff76f6               PUSH word ptr [BP + -0xa]
1008:23ff  ff76f8               PUSH word ptr [BP + -0x8]
1008:2402  ff76f4               PUSH word ptr [BP + -0xc]
1008:2405  8b46fc               MOV AX,word ptr [BP + -0x4]
1008:2408  2b46f8               SUB AX,word ptr [BP + -0x8]
1008:240b  50                   PUSH AX
1008:240c  b82100               MOV AX,0x21
1008:240f  baf000               MOV DX,0xf0
1008:2412  52                   PUSH DX
1008:2413  50                   PUSH AX
1008:2414  9a90003010           CALLF 0x1030:0090
1008:2419  ff7606               PUSH word ptr [BP + 0x6]
1008:241c  ff76f6               PUSH word ptr [BP + -0xa]
1008:241f  ff76f8               PUSH word ptr [BP + -0x8]
1008:2422  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:2425  2b46f6               SUB AX,word ptr [BP + -0xa]
1008:2428  50                   PUSH AX
1008:2429  ff76f4               PUSH word ptr [BP + -0xc]
1008:242c  b82100               MOV AX,0x21
1008:242f  baf000               MOV DX,0xf0
1008:2432  52                   PUSH DX
1008:2433  50                   PUSH AX
1008:2434  9a90003010           CALLF 0x1030:0090
1008:2439  837e1400             CMP word ptr [BP + 0x14],0x0
1008:243d  7403                 JZ 0x1008:2442
1008:243f  e9aa00               JMP 0x1008:24ec
1008:2442  837e1400             CMP word ptr [BP + 0x14],0x0
1008:2446  7503                 JNZ 0x1008:244b
1008:2448  e90f00               JMP 0x1008:245a
1008:244b  ff7606               PUSH word ptr [BP + 0x6]
1008:244e  ff36aa01             PUSH word ptr [0x1aa]
1008:2452  9a98003010           CALLF 0x1030:0098
1008:2457  e90c00               JMP 0x1008:2466
1008:245a  ff7606               PUSH word ptr [BP + 0x6]
1008:245d  ff36ae01             PUSH word ptr [0x1ae]
1008:2461  9a98003010           CALLF 0x1030:0098
1008:2466  836efc01             SUB word ptr [BP + -0x4],0x1
1008:246a  836efa01             SUB word ptr [BP + -0x6],0x1
1008:246e  c746f00000           MOV word ptr [BP + -0x10],0x0
1008:2473  e96b00               JMP 0x1008:24e1
1008:2476  ff7606               PUSH word ptr [BP + 0x6]
1008:2479  ff76f6               PUSH word ptr [BP + -0xa]
1008:247c  ff76fc               PUSH word ptr [BP + -0x4]
1008:247f  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:2482  2b46f6               SUB AX,word ptr [BP + -0xa]
1008:2485  050100               ADD AX,0x1
1008:2488  50                   PUSH AX
1008:2489  b80100               MOV AX,0x1
1008:248c  50                   PUSH AX
1008:248d  b82100               MOV AX,0x21
1008:2490  baf000               MOV DX,0xf0
1008:2493  52                   PUSH DX
1008:2494  50                   PUSH AX
1008:2495  9a90003010           CALLF 0x1030:0090
1008:249a  ff7606               PUSH word ptr [BP + 0x6]
1008:249d  ff76fa               PUSH word ptr [BP + -0x6]
1008:24a0  ff76f8               PUSH word ptr [BP + -0x8]
1008:24a3  b80100               MOV AX,0x1
1008:24a6  50                   PUSH AX
1008:24a7  8b46fc               MOV AX,word ptr [BP + -0x4]
1008:24aa  2b46f8               SUB AX,word ptr [BP + -0x8]
1008:24ad  50                   PUSH AX
1008:24ae  b82100               MOV AX,0x21
1008:24b1  baf000               MOV DX,0xf0
1008:24b4  52                   PUSH DX
1008:24b5  50                   PUSH AX
1008:24b6  9a90003010           CALLF 0x1030:0090
1008:24bb  8b46f4               MOV AX,word ptr [BP + -0xc]
1008:24be  05ffff               ADD AX,0xffff
1008:24c1  3946f0               CMP word ptr [BP + -0x10],AX
1008:24c4  7c03                 JL 0x1008:24c9
1008:24c6  e91400               JMP 0x1008:24dd
1008:24c9  8d46f6               LEA AX,[BP + -0xa]
1008:24cc  8cd2                 MOV DX,SS
1008:24ce  52                   PUSH DX
1008:24cf  50                   PUSH AX
1008:24d0  b8ffff               MOV AX,0xffff
1008:24d3  50                   PUSH AX
1008:24d4  b8ffff               MOV AX,0xffff
1008:24d7  50                   PUSH AX
1008:24d8  9a0c013010           CALLF 0x1030:010c
1008:24dd  8346f001             ADD word ptr [BP + -0x10],0x1
1008:24e1  8b46f4               MOV AX,word ptr [BP + -0xc]
1008:24e4  3946f0               CMP word ptr [BP + -0x10],AX
1008:24e7  7d03                 JGE 0x1008:24ec
1008:24e9  e98aff               JMP 0x1008:2476
1008:24ec  8346f601             ADD word ptr [BP + -0xa],0x1
1008:24f0  8346f801             ADD word ptr [BP + -0x8],0x1
1008:24f4  ff7606               PUSH word ptr [BP + 0x6]
1008:24f7  ff36ac01             PUSH word ptr [0x1ac]
1008:24fb  9a98003010           CALLF 0x1030:0098
1008:2500  ff7606               PUSH word ptr [BP + 0x6]
1008:2503  ff76f6               PUSH word ptr [BP + -0xa]
1008:2506  ff76f8               PUSH word ptr [BP + -0x8]
1008:2509  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:250c  2b46f6               SUB AX,word ptr [BP + -0xa]
1008:250f  50                   PUSH AX
1008:2510  8b46fc               MOV AX,word ptr [BP + -0x4]
1008:2513  2b46f8               SUB AX,word ptr [BP + -0x8]
1008:2516  50                   PUSH AX
1008:2517  b82100               MOV AX,0x21
1008:251a  baf000               MOV DX,0xf0
1008:251d  52                   PUSH DX
1008:251e  50                   PUSH AX
1008:251f  9a90003010           CALLF 0x1030:0090
1008:2524  ff7604               PUSH word ptr [BP + 0x4]
1008:2527  9ae0003010           CALLF 0x1030:00e0
1008:252c  3d0000               CMP AX,0x0
1008:252f  7403                 JZ 0x1008:2534
1008:2531  e91000               JMP 0x1008:2544
1008:2534  ff7606               PUSH word ptr [BP + 0x6]
1008:2537  ff36a401             PUSH word ptr [0x1a4]
1008:253b  ff36a201             PUSH word ptr [0x1a2]
1008:253f  9a88003010           CALLF 0x1030:0088
1008:2544  8d46ee               LEA AX,[BP + -0x12]
1008:2547  8cd2                 MOV DX,SS
1008:2549  52                   PUSH DX
1008:254a  50                   PUSH AX
1008:254b  8d46f0               LEA AX,[BP + -0x10]
1008:254e  8cd2                 MOV DX,SS
1008:2550  52                   PUSH DX
1008:2551  50                   PUSH AX
1008:2552  ff760e               PUSH word ptr [BP + 0xe]
1008:2555  ff760c               PUSH word ptr [BP + 0xc]
1008:2558  ff7606               PUSH word ptr [BP + 0x6]
1008:255b  e8ece1               CALL 0x1008:074a
1008:255e  83c40e               ADD SP,0xe
1008:2561  8b46fc               MOV AX,word ptr [BP + -0x4]
1008:2564  2b46f8               SUB AX,word ptr [BP + -0x8]
1008:2567  2b46ee               SUB AX,word ptr [BP + -0x12]
1008:256a  b90200               MOV CX,0x2
1008:256d  99                   CWD
1008:256e  f7f9                 IDIV CX
1008:2570  0146f8               ADD word ptr [BP + -0x8],AX
1008:2573  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:2576  2b46f6               SUB AX,word ptr [BP + -0xa]
1008:2579  2b46f0               SUB AX,word ptr [BP + -0x10]
1008:257c  b90200               MOV CX,0x2
1008:257f  99                   CWD
1008:2580  f7f9                 IDIV CX
1008:2582  0146f6               ADD word ptr [BP + -0xa],AX
1008:2585  8b46f8               MOV AX,word ptr [BP + -0x8]
1008:2588  0346ee               ADD AX,word ptr [BP + -0x12]
1008:258b  3b46fc               CMP AX,word ptr [BP + -0x4]
1008:258e  7c03                 JL 0x1008:2593
1008:2590  e90900               JMP 0x1008:259c
1008:2593  8b46f8               MOV AX,word ptr [BP + -0x8]
1008:2596  0346ee               ADD AX,word ptr [BP + -0x12]
1008:2599  e90300               JMP 0x1008:259f
1008:259c  8b46fc               MOV AX,word ptr [BP + -0x4]
1008:259f  8946fc               MOV word ptr [BP + -0x4],AX
1008:25a2  8b46f6               MOV AX,word ptr [BP + -0xa]
1008:25a5  0346f0               ADD AX,word ptr [BP + -0x10]
1008:25a8  3b46fa               CMP AX,word ptr [BP + -0x6]
1008:25ab  7c03                 JL 0x1008:25b0
1008:25ad  e90900               JMP 0x1008:25b9
1008:25b0  8b46f6               MOV AX,word ptr [BP + -0xa]
1008:25b3  0346f0               ADD AX,word ptr [BP + -0x10]
1008:25b6  e90300               JMP 0x1008:25bc
1008:25b9  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:25bc  8946fa               MOV word ptr [BP + -0x6],AX
1008:25bf  837e1400             CMP word ptr [BP + 0x14],0x0
1008:25c3  7503                 JNZ 0x1008:25c8
1008:25c5  e95e00               JMP 0x1008:2626
1008:25c8  8d46f6               LEA AX,[BP + -0xa]
1008:25cb  8cd2                 MOV DX,SS
1008:25cd  52                   PUSH DX
1008:25ce  50                   PUSH AX
1008:25cf  b80100               MOV AX,0x1
1008:25d2  50                   PUSH AX
1008:25d3  b80100               MOV AX,0x1
1008:25d6  50                   PUSH AX
1008:25d7  9a08013010           CALLF 0x1030:0108
1008:25dc  c45e08               LES BX,[BP + 0x8]
1008:25df  268b4704             MOV AX,word ptr ES:[BX + 0x4]
1008:25e3  05fdff               ADD AX,0xfffd
1008:25e6  3946fa               CMP word ptr [BP + -0x6],AX
1008:25e9  7c03                 JL 0x1008:25ee
1008:25eb  e90600               JMP 0x1008:25f4
1008:25ee  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:25f1  e90a00               JMP 0x1008:25fe
1008:25f4  c45e08               LES BX,[BP + 0x8]
1008:25f7  268b4704             MOV AX,word ptr ES:[BX + 0x4]
1008:25fb  05fdff               ADD AX,0xfffd
1008:25fe  8946fa               MOV word ptr [BP + -0x6],AX
1008:2601  c45e08               LES BX,[BP + 0x8]
1008:2604  268b4706             MOV AX,word ptr ES:[BX + 0x6]
1008:2608  05fdff               ADD AX,0xfffd
1008:260b  3946fc               CMP word ptr [BP + -0x4],AX
1008:260e  7c03                 JL 0x1008:2613
1008:2610  e90600               JMP 0x1008:2619
1008:2613  8b46fc               MOV AX,word ptr [BP + -0x4]
1008:2616  e90a00               JMP 0x1008:2623
1008:2619  c45e08               LES BX,[BP + 0x8]
1008:261c  268b4706             MOV AX,word ptr ES:[BX + 0x6]
1008:2620  05fdff               ADD AX,0xfffd
1008:2623  8946fc               MOV word ptr [BP + -0x4],AX
1008:2626  ff7606               PUSH word ptr [BP + 0x6]
1008:2629  ff760e               PUSH word ptr [BP + 0xe]
1008:262c  ff760c               PUSH word ptr [BP + 0xc]
1008:262f  ff7610               PUSH word ptr [BP + 0x10]
1008:2632  8d46f6               LEA AX,[BP + -0xa]
1008:2635  8cd2                 MOV DX,SS
1008:2637  52                   PUSH DX
1008:2638  50                   PUSH AX
1008:2639  b82000               MOV AX,0x20
1008:263c  50                   PUSH AX
1008:263d  9a14013010           CALLF 0x1030:0114
1008:2642  9abc003010           CALLF 0x1030:00bc
1008:2647  394604               CMP word ptr [BP + 0x4],AX
1008:264a  7403                 JZ 0x1008:264f
1008:264c  e93c00               JMP 0x1008:268b
1008:264f  8d46f6               LEA AX,[BP + -0xa]
1008:2652  8cd2                 MOV DX,SS
1008:2654  52                   PUSH DX
1008:2655  50                   PUSH AX
1008:2656  b80100               MOV AX,0x1
1008:2659  50                   PUSH AX
1008:265a  b80100               MOV AX,0x1
1008:265d  50                   PUSH AX
1008:265e  9a0c013010           CALLF 0x1030:010c
1008:2663  8d46f6               LEA AX,[BP + -0xa]
1008:2666  8cd2                 MOV DX,SS
1008:2668  52                   PUSH DX
1008:2669  50                   PUSH AX
1008:266a  8d46f6               LEA AX,[BP + -0xa]
1008:266d  8cd2                 MOV DX,SS
1008:266f  52                   PUSH DX
1008:2670  50                   PUSH AX
1008:2671  ff760a               PUSH word ptr [BP + 0xa]
1008:2674  ff7608               PUSH word ptr [BP + 0x8]
1008:2677  9a10013010           CALLF 0x1030:0110
1008:267c  ff7606               PUSH word ptr [BP + 0x6]
1008:267f  8d46f6               LEA AX,[BP + -0xa]
1008:2682  8cd2                 MOV DX,SS
1008:2684  52                   PUSH DX
1008:2685  50                   PUSH AX
1008:2686  9a70013010           CALLF 0x1030:0170
1008:268b  837ef200             CMP word ptr [BP + -0xe],0x0
1008:268f  7503                 JNZ 0x1008:2694
1008:2691  e90b00               JMP 0x1008:269f
1008:2694  ff7606               PUSH word ptr [BP + 0x6]
1008:2697  ff76f2               PUSH word ptr [BP + -0xe]
1008:269a  9a98003010           CALLF 0x1030:0098
1008:269f  5f                   POP DI
1008:26a0  5e                   POP SI
1008:26a1  8be5                 MOV SP,BP
1008:26a3  5d                   POP BP
1008:26a4  c3                   RET
; undefined 1 bytes at 1008:26a5

; ==== FUNCTION FUN_1008_26a6 entry=1008:26a6 sig=undefined __cdecl16near FUN_1008_26a6(int param_1, int param_2, uint param_3)
1008:26a6  55                   PUSH BP
1008:26a7  8bec                 MOV BP,SP
1008:26a9  81ec3601             SUB SP,0x136
1008:26ad  56                   PUSH SI
1008:26ae  57                   PUSH DI
1008:26af  ff7604               PUSH word ptr [BP + 0x4]
1008:26b2  b8f0ff               MOV AX,0xfff0
1008:26b5  50                   PUSH AX
1008:26b6  9a30013010           CALLF 0x1030:0130
1008:26bb  8946e8               MOV word ptr [BP + -0x18],AX
1008:26be  8b46e8               MOV AX,word ptr [BP + -0x18]
1008:26c1  252000               AND AX,0x20
1008:26c4  8986d8fe             MOV word ptr [BP + 0xfed8],AX
1008:26c8  8366e81f             AND word ptr [BP + -0x18],0x1f
1008:26cc  ff7604               PUSH word ptr [BP + 0x4]
1008:26cf  9af4003010           CALLF 0x1030:00f4
1008:26d4  8986e2fe             MOV word ptr [BP + 0xfee2],AX
1008:26d8  ff7606               PUSH word ptr [BP + 0x6]
1008:26db  b80200               MOV AX,0x2
1008:26de  50                   PUSH AX
1008:26df  9a84003010           CALLF 0x1030:0084
1008:26e4  ff7604               PUSH word ptr [BP + 0x4]
1008:26e7  8d46f4               LEA AX,[BP + -0xc]
1008:26ea  8cd2                 MOV DX,SS
1008:26ec  52                   PUSH DX
1008:26ed  50                   PUSH AX
1008:26ee  9adc003010           CALLF 0x1030:00dc
1008:26f3  8d76f4               LEA SI,[BP + -0xc]
1008:26f6  8d7eea               LEA DI,[BP + -0x16]
1008:26f9  16                   PUSH SS
1008:26fa  07                   POP ES
1008:26fb  1e                   PUSH DS
1008:26fc  16                   PUSH SS
1008:26fd  1f                   POP DS
1008:26fe  a5                   MOVSW ES:DI,SI
1008:26ff  a5                   MOVSW ES:DI,SI
1008:2700  a5                   MOVSW ES:DI,SI
1008:2701  a5                   MOVSW ES:DI,SI
1008:2702  1f                   POP DS
1008:2703  8d46ea               LEA AX,[BP + -0x16]
1008:2706  ff7604               PUSH word ptr [BP + 0x4]
1008:2709  b83100               MOV AX,0x31
1008:270c  50                   PUSH AX
1008:270d  b80000               MOV AX,0x0
1008:2710  50                   PUSH AX
1008:2711  b80000               MOV AX,0x0
1008:2714  ba0000               MOV DX,0x0
1008:2717  52                   PUSH DX
1008:2718  50                   PUSH AX
1008:2719  9a1c013010           CALLF 0x1030:011c
1008:271e  8986d6fe             MOV word ptr [BP + 0xfed6],AX
1008:2722  3d0000               CMP AX,0x0
1008:2725  7503                 JNZ 0x1008:272a
1008:2727  e91000               JMP 0x1008:273a
1008:272a  ff7606               PUSH word ptr [BP + 0x6]
1008:272d  ffb6d6fe             PUSH word ptr [BP + 0xfed6]
1008:2731  9a98003010           CALLF 0x1030:0098
1008:2736  8986d6fe             MOV word ptr [BP + 0xfed6],AX
1008:273a  ff7606               PUSH word ptr [BP + 0x6]
1008:273d  b80f00               MOV AX,0xf
1008:2740  50                   PUSH AX
1008:2741  9a44013010           CALLF 0x1030:0144
1008:2746  52                   PUSH DX
1008:2747  50                   PUSH AX
1008:2748  9a80003010           CALLF 0x1030:0080
1008:274d  ff7606               PUSH word ptr [BP + 0x6]
1008:2750  b81200               MOV AX,0x12
1008:2753  50                   PUSH AX
1008:2754  9a44013010           CALLF 0x1030:0144
1008:2759  52                   PUSH DX
1008:275a  50                   PUSH AX
1008:275b  9a88003010           CALLF 0x1030:0088
1008:2760  ffb6e2fe             PUSH word ptr [BP + 0xfee2]
1008:2764  b81900               MOV AX,0x19
1008:2767  50                   PUSH AX
1008:2768  ff7606               PUSH word ptr [BP + 0x6]
1008:276b  8b4604               MOV AX,word ptr [BP + 0x4]
1008:276e  ba0000               MOV DX,0x0
1008:2771  0d0000               OR AX,0x0
1008:2774  83ca03               OR DX,0x3
1008:2777  52                   PUSH DX
1008:2778  50                   PUSH AX
1008:2779  9a1c013010           CALLF 0x1030:011c
1008:277e  8946f2               MOV word ptr [BP + -0xe],AX
1008:2781  ff7606               PUSH word ptr [BP + 0x6]
1008:2784  ff76f2               PUSH word ptr [BP + -0xe]
1008:2787  9a98003010           CALLF 0x1030:0098
1008:278c  8946f2               MOV word ptr [BP + -0xe],AX
1008:278f  ff7606               PUSH word ptr [BP + 0x6]
1008:2792  ff76ea               PUSH word ptr [BP + -0x16]
1008:2795  ff76ec               PUSH word ptr [BP + -0x14]
1008:2798  ff76ee               PUSH word ptr [BP + -0x12]
1008:279b  ff76f0               PUSH word ptr [BP + -0x10]
1008:279e  9a8c003010           CALLF 0x1030:008c
1008:27a3  8b4608               MOV AX,word ptr [BP + 0x8]
1008:27a6  251000               AND AX,0x10
1008:27a9  3d0000               CMP AX,0x0
1008:27ac  7503                 JNZ 0x1008:27b1
1008:27ae  e93800               JMP 0x1008:27e9
1008:27b1  8b46e8               MOV AX,word ptr [BP + -0x18]
1008:27b4  99                   CWD
1008:27b5  3d0700               CMP AX,0x7
1008:27b8  7403                 JZ 0x1008:27bd
1008:27ba  e90800               JMP 0x1008:27c5
1008:27bd  83fa00               CMP DX,0x0
1008:27c0  7503                 JNZ 0x1008:27c5
1008:27c2  e92400               JMP 0x1008:27e9
1008:27c5  ff7606               PUSH word ptr [BP + 0x6]
1008:27c8  ff76ea               PUSH word ptr [BP + -0x16]
1008:27cb  ff76ec               PUSH word ptr [BP + -0x14]
1008:27ce  8b46ee               MOV AX,word ptr [BP + -0x12]
1008:27d1  2b46ea               SUB AX,word ptr [BP + -0x16]
1008:27d4  50                   PUSH AX
1008:27d5  8b46f0               MOV AX,word ptr [BP + -0x10]
1008:27d8  2b46ec               SUB AX,word ptr [BP + -0x14]
1008:27db  50                   PUSH AX
1008:27dc  b82100               MOV AX,0x21
1008:27df  baf000               MOV DX,0xf0
1008:27e2  52                   PUSH DX
1008:27e3  50                   PUSH AX
1008:27e4  9a90003010           CALLF 0x1030:0090
1008:27e9  ff7604               PUSH word ptr [BP + 0x4]
1008:27ec  9ae0003010           CALLF 0x1030:00e0
1008:27f1  8946fc               MOV word ptr [BP + -0x4],AX
1008:27f4  ff7604               PUSH word ptr [BP + 0x4]
1008:27f7  b80204               MOV AX,0x402
1008:27fa  50                   PUSH AX
1008:27fb  b80000               MOV AX,0x0
1008:27fe  50                   PUSH AX
1008:27ff  b80000               MOV AX,0x0
1008:2802  ba0000               MOV DX,0x0
1008:2805  52                   PUSH DX
1008:2806  50                   PUSH AX
1008:2807  9a1c013010           CALLF 0x1030:011c
1008:280c  8986e0fe             MOV word ptr [BP + 0xfee0],AX
1008:2810  c786defe0000         MOV word ptr [BP + 0xfede],0x0
1008:2816  8b86e0fe             MOV AX,word ptr [BP + 0xfee0]
1008:281a  250400               AND AX,0x4
1008:281d  d1f8                 SAR AX,0x1
1008:281f  8986d4fe             MOV word ptr [BP + 0xfed4],AX
1008:2823  8b86e0fe             MOV AX,word ptr [BP + 0xfee0]
1008:2827  250300               AND AX,0x3
1008:282a  3d0000               CMP AX,0x0
1008:282d  7503                 JNZ 0x1008:2832
1008:282f  e90600               JMP 0x1008:2838
1008:2832  b80100               MOV AX,0x1
1008:2835  e90300               JMP 0x1008:283b
1008:2838  b80000               MOV AX,0x0
1008:283b  8b8ed4fe             MOV CX,word ptr [BP + 0xfed4]
1008:283f  0bc1                 OR AX,CX
1008:2841  b90e00               MOV CX,0xe
1008:2844  f7e9                 IMUL CX
1008:2846  8986dafe             MOV word ptr [BP + 0xfeda],AX
1008:284a  837efc00             CMP word ptr [BP + -0x4],0x0
1008:284e  7403                 JZ 0x1008:2853
1008:2850  e92400               JMP 0x1008:2877
1008:2853  8b86e0fe             MOV AX,word ptr [BP + 0xfee0]
1008:2857  250300               AND AX,0x3
1008:285a  3d0000               CMP AX,0x0
1008:285d  7503                 JNZ 0x1008:2862
1008:285f  e90600               JMP 0x1008:2868
1008:2862  b80100               MOV AX,0x1
1008:2865  e90300               JMP 0x1008:286b
1008:2868  b80000               MOV AX,0x0
1008:286b  050200               ADD AX,0x2
1008:286e  b90e00               MOV CX,0xe
1008:2871  f7e9                 IMUL CX
1008:2873  0186dafe             ADD word ptr [BP + 0xfeda],AX
1008:2877  8b4608               MOV AX,word ptr [BP + 0x8]
1008:287a  250a00               AND AX,0xa
1008:287d  3d0000               CMP AX,0x0
1008:2880  7403                 JZ 0x1008:2885
1008:2882  e92800               JMP 0x1008:28ad
1008:2885  8b46e8               MOV AX,word ptr [BP + -0x18]
1008:2888  99                   CWD
1008:2889  3d0000               CMP AX,0x0
1008:288c  7403                 JZ 0x1008:2891
1008:288e  e90800               JMP 0x1008:2899
1008:2891  83fa00               CMP DX,0x0
1008:2894  7503                 JNZ 0x1008:2899
1008:2896  e91400               JMP 0x1008:28ad
1008:2899  8b46e8               MOV AX,word ptr [BP + -0x18]
1008:289c  99                   CWD
1008:289d  3d0100               CMP AX,0x1
1008:28a0  7403                 JZ 0x1008:28a5
1008:28a2  e92000               JMP 0x1008:28c5
1008:28a5  83fa00               CMP DX,0x0
1008:28a8  7403                 JZ 0x1008:28ad
1008:28aa  e91800               JMP 0x1008:28c5
1008:28ad  ff7604               PUSH word ptr [BP + 0x4]
1008:28b0  8d86e8fe             LEA AX,[BP + 0xfee8]
1008:28b4  8cd2                 MOV DX,SS
1008:28b6  52                   PUSH DX
1008:28b7  50                   PUSH AX
1008:28b8  b80001               MOV AX,0x100
1008:28bb  50                   PUSH AX
1008:28bc  9ae4003010           CALLF 0x1030:00e4
1008:28c1  8986dcfe             MOV word ptr [BP + 0xfedc],AX
1008:28c5  8b46e8               MOV AX,word ptr [BP + -0x18]
1008:28c8  e9e903               JMP 0x1008:2cb4
switchD_1008:2cc0::caseD_0:
1008:28cb  8b86e0fe             MOV AX,word ptr [BP + 0xfee0]
1008:28cf  250400               AND AX,0x4
1008:28d2  50                   PUSH AX
1008:28d3  8b46e8               MOV AX,word ptr [BP + -0x18]
1008:28d6  99                   CWD
1008:28d7  50                   PUSH AX
1008:28d8  ffb6dcfe             PUSH word ptr [BP + 0xfedc]
1008:28dc  8d86e8fe             LEA AX,[BP + 0xfee8]
1008:28e0  8cd2                 MOV DX,SS
1008:28e2  52                   PUSH DX
1008:28e3  50                   PUSH AX
1008:28e4  8d46f4               LEA AX,[BP + -0xc]
1008:28e7  8cd2                 MOV DX,SS
1008:28e9  52                   PUSH DX
1008:28ea  50                   PUSH AX
1008:28eb  ff7606               PUSH word ptr [BP + 0x6]
1008:28ee  ff7604               PUSH word ptr [BP + 0x4]
1008:28f1  e886f9               CALL 0x1008:227a
1008:28f4  83c412               ADD SP,0x12
1008:28f7  e9df03               JMP 0x1008:2cd9
switchD_1008:2cc0::caseD_4:
1008:28fa  c786defe0d00         MOV word ptr [BP + 0xfede],0xd
1008:2900  e91500               JMP 0x1008:2918
switchD_1008:2cc0::caseD_5:
1008:2903  8b86e0fe             MOV AX,word ptr [BP + 0xfee0]
1008:2907  250300               AND AX,0x3
1008:290a  3d0200               CMP AX,0x2
1008:290d  7403                 JZ 0x1008:2912
1008:290f  e90600               JMP 0x1008:2918
1008:2912  c786defe1a00         MOV word ptr [BP + 0xfede],0x1a
switchD_1008:2cc0::caseD_2:
1008:2918  8b4608               MOV AX,word ptr [BP + 0x8]
1008:291b  250400               AND AX,0x4
1008:291e  3d0000               CMP AX,0x0
1008:2921  7503                 JNZ 0x1008:2926
1008:2923  e9cc00               JMP 0x1008:29f2
1008:2926  ff7606               PUSH word ptr [BP + 0x6]
1008:2929  9a9c003010           CALLF 0x1030:009c
1008:292e  8986e6fe             MOV word ptr [BP + 0xfee6],AX
1008:2932  83bee6fe00           CMP word ptr [BP + 0xfee6],0x0
1008:2937  7503                 JNZ 0x1008:293c
1008:2939  e9b600               JMP 0x1008:29f2
1008:293c  ffb6e6fe             PUSH word ptr [BP + 0xfee6]
1008:2940  ff36b001             PUSH word ptr [0x1b0]
1008:2944  9a98003010           CALLF 0x1030:0098
1008:2949  8986e4fe             MOV word ptr [BP + 0xfee4],AX
1008:294d  83bee4fe00           CMP word ptr [BP + 0xfee4],0x0
1008:2952  7503                 JNZ 0x1008:2957
1008:2954  e99200               JMP 0x1008:29e9
1008:2957  83bed8fe00           CMP word ptr [BP + 0xfed8],0x0
1008:295c  7503                 JNZ 0x1008:2961
1008:295e  e94100               JMP 0x1008:29a2
1008:2961  ff7606               PUSH word ptr [BP + 0x6]
1008:2964  8b46ee               MOV AX,word ptr [BP + -0x12]
1008:2967  05f2ff               ADD AX,0xfff2
1008:296a  50                   PUSH AX
1008:296b  8b46f0               MOV AX,word ptr [BP + -0x10]
1008:296e  2b46ec               SUB AX,word ptr [BP + -0x14]
1008:2971  05f3ff               ADD AX,0xfff3
1008:2974  b90200               MOV CX,0x2
1008:2977  99                   CWD
1008:2978  f7f9                 IDIV CX
1008:297a  0346ec               ADD AX,word ptr [BP + -0x14]
1008:297d  50                   PUSH AX
1008:297e  b80e00               MOV AX,0xe
1008:2981  50                   PUSH AX
1008:2982  b80d00               MOV AX,0xd
1008:2985  50                   PUSH AX
1008:2986  ffb6e6fe             PUSH word ptr [BP + 0xfee6]
1008:298a  ffb6dafe             PUSH word ptr [BP + 0xfeda]
1008:298e  ffb6defe             PUSH word ptr [BP + 0xfede]
1008:2992  b82000               MOV AX,0x20
1008:2995  bacc00               MOV DX,0xcc
1008:2998  52                   PUSH DX
1008:2999  50                   PUSH AX
1008:299a  9a94003010           CALLF 0x1030:0094
1008:299f  e93a00               JMP 0x1008:29dc
1008:29a2  ff7606               PUSH word ptr [BP + 0x6]
1008:29a5  ff76ea               PUSH word ptr [BP + -0x16]
1008:29a8  8b46f0               MOV AX,word ptr [BP + -0x10]
1008:29ab  2b46ec               SUB AX,word ptr [BP + -0x14]
1008:29ae  05f3ff               ADD AX,0xfff3
1008:29b1  b90200               MOV CX,0x2
1008:29b4  99                   CWD
1008:29b5  f7f9                 IDIV CX
1008:29b7  0346ec               ADD AX,word ptr [BP + -0x14]
1008:29ba  50                   PUSH AX
1008:29bb  b80e00               MOV AX,0xe
1008:29be  50                   PUSH AX
1008:29bf  b80d00               MOV AX,0xd
1008:29c2  50                   PUSH AX
1008:29c3  ffb6e6fe             PUSH word ptr [BP + 0xfee6]
1008:29c7  ffb6dafe             PUSH word ptr [BP + 0xfeda]
1008:29cb  ffb6defe             PUSH word ptr [BP + 0xfede]
1008:29cf  b82000               MOV AX,0x20
1008:29d2  bacc00               MOV DX,0xcc
1008:29d5  52                   PUSH DX
1008:29d6  50                   PUSH AX
1008:29d7  9a94003010           CALLF 0x1030:0094
1008:29dc  ffb6e6fe             PUSH word ptr [BP + 0xfee6]
1008:29e0  ffb6e4fe             PUSH word ptr [BP + 0xfee4]
1008:29e4  9a98003010           CALLF 0x1030:0098
1008:29e9  ffb6e6fe             PUSH word ptr [BP + 0xfee6]
1008:29ed  9aa4003010           CALLF 0x1030:00a4
1008:29f2  8b4608               MOV AX,word ptr [BP + 0x8]
1008:29f5  250200               AND AX,0x2
1008:29f8  3d0000               CMP AX,0x0
1008:29fb  7503                 JNZ 0x1008:2a00
1008:29fd  e95700               JMP 0x1008:2a57
1008:2a00  83bed8fe00           CMP word ptr [BP + 0xfed8],0x0
1008:2a05  7503                 JNZ 0x1008:2a0a
1008:2a07  e90c00               JMP 0x1008:2a16
1008:2a0a  8b46f8               MOV AX,word ptr [BP + -0x8]
1008:2a0d  05eeff               ADD AX,0xffee
1008:2a10  8946ee               MOV word ptr [BP + -0x12],AX
1008:2a13  e90900               JMP 0x1008:2a1f
1008:2a16  8b46f4               MOV AX,word ptr [BP + -0xc]
1008:2a19  051200               ADD AX,0x12
1008:2a1c  8946ea               MOV word ptr [BP + -0x16],AX
1008:2a1f  837efc00             CMP word ptr [BP + -0x4],0x0
1008:2a23  7403                 JZ 0x1008:2a28
1008:2a25  e91000               JMP 0x1008:2a38
1008:2a28  ff7606               PUSH word ptr [BP + 0x6]
1008:2a2b  ff36a401             PUSH word ptr [0x1a4]
1008:2a2f  ff36a201             PUSH word ptr [0x1a2]
1008:2a33  9a88003010           CALLF 0x1030:0088
1008:2a38  ff7606               PUSH word ptr [BP + 0x6]
1008:2a3b  8d86e8fe             LEA AX,[BP + 0xfee8]
1008:2a3f  8cd2                 MOV DX,SS
1008:2a41  52                   PUSH DX
1008:2a42  50                   PUSH AX
1008:2a43  ffb6dcfe             PUSH word ptr [BP + 0xfedc]
1008:2a47  8d46ea               LEA AX,[BP + -0x16]
1008:2a4a  8cd2                 MOV DX,SS
1008:2a4c  52                   PUSH DX
1008:2a4d  50                   PUSH AX
1008:2a4e  b82400               MOV AX,0x24
1008:2a51  50                   PUSH AX
1008:2a52  9a14013010           CALLF 0x1030:0114
1008:2a57  8b4608               MOV AX,word ptr [BP + 0x8]
1008:2a5a  250800               AND AX,0x8
1008:2a5d  3d0000               CMP AX,0x0
1008:2a60  7503                 JNZ 0x1008:2a65
1008:2a62  e9ab00               JMP 0x1008:2b10
1008:2a65  8d86d2fe             LEA AX,[BP + 0xfed2]
1008:2a69  8cd2                 MOV DX,SS
1008:2a6b  52                   PUSH DX
1008:2a6c  50                   PUSH AX
1008:2a6d  8d86d4fe             LEA AX,[BP + 0xfed4]
1008:2a71  8cd2                 MOV DX,SS
1008:2a73  52                   PUSH DX
1008:2a74  50                   PUSH AX
1008:2a75  8d86e8fe             LEA AX,[BP + 0xfee8]
1008:2a79  8cd2                 MOV DX,SS
1008:2a7b  52                   PUSH DX
1008:2a7c  50                   PUSH AX
1008:2a7d  ff7606               PUSH word ptr [BP + 0x6]
1008:2a80  e8c7dc               CALL 0x1008:074a
1008:2a83  83c40e               ADD SP,0xe
1008:2a86  8b46f0               MOV AX,word ptr [BP + -0x10]
1008:2a89  2b46ec               SUB AX,word ptr [BP + -0x14]
1008:2a8c  2b86d2fe             SUB AX,word ptr [BP + 0xfed2]
1008:2a90  b90200               MOV CX,0x2
1008:2a93  99                   CWD
1008:2a94  f7f9                 IDIV CX
1008:2a96  8946ec               MOV word ptr [BP + -0x14],AX
1008:2a99  8b46ec               MOV AX,word ptr [BP + -0x14]
1008:2a9c  0386d2fe             ADD AX,word ptr [BP + 0xfed2]
1008:2aa0  8946f0               MOV word ptr [BP + -0x10],AX
1008:2aa3  8b46f4               MOV AX,word ptr [BP + -0xc]
1008:2aa6  8946ea               MOV word ptr [BP + -0x16],AX
1008:2aa9  83bed8fe00           CMP word ptr [BP + 0xfed8],0x0
1008:2aae  7503                 JNZ 0x1008:2ab3
1008:2ab0  e90d00               JMP 0x1008:2ac0
1008:2ab3  8b46f4               MOV AX,word ptr [BP + -0xc]
1008:2ab6  8946ea               MOV word ptr [BP + -0x16],AX
1008:2ab9  836ef812             SUB word ptr [BP + -0x8],0x12
1008:2abd  e90900               JMP 0x1008:2ac9
1008:2ac0  8b46f4               MOV AX,word ptr [BP + -0xc]
1008:2ac3  051200               ADD AX,0x12
1008:2ac6  8946ea               MOV word ptr [BP + -0x16],AX
1008:2ac9  8b46ea               MOV AX,word ptr [BP + -0x16]
1008:2acc  0386d4fe             ADD AX,word ptr [BP + 0xfed4]
1008:2ad0  8946ee               MOV word ptr [BP + -0x12],AX
1008:2ad3  8d46ea               LEA AX,[BP + -0x16]
1008:2ad6  8cd2                 MOV DX,SS
1008:2ad8  52                   PUSH DX
1008:2ad9  50                   PUSH AX
1008:2ada  b80100               MOV AX,0x1
1008:2add  50                   PUSH AX
1008:2ade  b80100               MOV AX,0x1
1008:2ae1  50                   PUSH AX
1008:2ae2  9a0c013010           CALLF 0x1030:010c
1008:2ae7  8d46ea               LEA AX,[BP + -0x16]
1008:2aea  8cd2                 MOV DX,SS
1008:2aec  52                   PUSH DX
1008:2aed  50                   PUSH AX
1008:2aee  8d46ea               LEA AX,[BP + -0x16]
1008:2af1  8cd2                 MOV DX,SS
1008:2af3  52                   PUSH DX
1008:2af4  50                   PUSH AX
1008:2af5  8d46f4               LEA AX,[BP + -0xc]
1008:2af8  8cd2                 MOV DX,SS
1008:2afa  52                   PUSH DX
1008:2afb  50                   PUSH AX
1008:2afc  9a10013010           CALLF 0x1030:0110
1008:2b01  ff7606               PUSH word ptr [BP + 0x6]
1008:2b04  8d46ea               LEA AX,[BP + -0x16]
1008:2b07  8cd2                 MOV DX,SS
1008:2b09  52                   PUSH DX
1008:2b0a  50                   PUSH AX
1008:2b0b  9a70013010           CALLF 0x1030:0170
1008:2b10  e9c601               JMP 0x1008:2cd9
switchD_1008:2cc0::caseD_7:
1008:2b13  8b4608               MOV AX,word ptr [BP + 0x8]
1008:2b16  250600               AND AX,0x6
1008:2b19  3d0000               CMP AX,0x0
1008:2b1c  7503                 JNZ 0x1008:2b21
1008:2b1e  e98d01               JMP 0x1008:2cae
1008:2b21  8d86d2fe             LEA AX,[BP + 0xfed2]
1008:2b25  8cd2                 MOV DX,SS
1008:2b27  52                   PUSH DX
1008:2b28  50                   PUSH AX
1008:2b29  8d86d4fe             LEA AX,[BP + 0xfed4]
1008:2b2d  8cd2                 MOV DX,SS
1008:2b2f  52                   PUSH DX
1008:2b30  50                   PUSH AX
1008:2b31  8d86e8fe             LEA AX,[BP + 0xfee8]
1008:2b35  8cd2                 MOV DX,SS
1008:2b37  52                   PUSH DX
1008:2b38  50                   PUSH AX
1008:2b39  ff7606               PUSH word ptr [BP + 0x6]
1008:2b3c  e80bdc               CALL 0x1008:074a
1008:2b3f  83c40e               ADD SP,0xe
1008:2b42  83bed2fe00           CMP word ptr [BP + 0xfed2],0x0
1008:2b47  7403                 JZ 0x1008:2b4c
1008:2b49  e92000               JMP 0x1008:2b6c
1008:2b4c  8d86d2fe             LEA AX,[BP + 0xfed2]
1008:2b50  8cd2                 MOV DX,SS
1008:2b52  52                   PUSH DX
1008:2b53  50                   PUSH AX
1008:2b54  8d86d0fe             LEA AX,[BP + 0xfed0]
1008:2b58  8cd2                 MOV DX,SS
1008:2b5a  52                   PUSH DX
1008:2b5b  50                   PUSH AX
1008:2b5c  b81700               MOV AX,0x17
1008:2b5f  8cda                 MOV DX,DS
1008:2b61  52                   PUSH DX
1008:2b62  50                   PUSH AX
1008:2b63  ff7606               PUSH word ptr [BP + 0x6]
1008:2b66  e8e1db               CALL 0x1008:074a
1008:2b69  83c40e               ADD SP,0xe
1008:2b6c  8346ea04             ADD word ptr [BP + -0x16],0x4
1008:2b70  8b46ea               MOV AX,word ptr [BP + -0x16]
1008:2b73  0386d4fe             ADD AX,word ptr [BP + 0xfed4]
1008:2b77  050400               ADD AX,0x4
1008:2b7a  8946ee               MOV word ptr [BP + -0x12],AX
1008:2b7d  8b46ec               MOV AX,word ptr [BP + -0x14]
1008:2b80  0386d2fe             ADD AX,word ptr [BP + 0xfed2]
1008:2b84  8946f0               MOV word ptr [BP + -0x10],AX
1008:2b87  8b4608               MOV AX,word ptr [BP + 0x8]
1008:2b8a  252000               AND AX,0x20
1008:2b8d  3d0000               CMP AX,0x0
1008:2b90  7503                 JNZ 0x1008:2b95
1008:2b92  e98000               JMP 0x1008:2c15
1008:2b95  8d76ea               LEA SI,[BP + -0x16]
1008:2b98  8dbecafe             LEA DI,[BP + 0xfeca]
1008:2b9c  16                   PUSH SS
1008:2b9d  07                   POP ES
1008:2b9e  1e                   PUSH DS
1008:2b9f  16                   PUSH SS
1008:2ba0  1f                   POP DS
1008:2ba1  a5                   MOVSW ES:DI,SI
1008:2ba2  a5                   MOVSW ES:DI,SI
1008:2ba3  a5                   MOVSW ES:DI,SI
1008:2ba4  a5                   MOVSW ES:DI,SI
1008:2ba5  1f                   POP DS
1008:2ba6  8d86cafe             LEA AX,[BP + 0xfeca]
1008:2baa  8b46f8               MOV AX,word ptr [BP + -0x8]
1008:2bad  8986cefe             MOV word ptr [BP + 0xfece],AX
1008:2bb1  ff7604               PUSH word ptr [BP + 0x4]
1008:2bb4  8d86cafe             LEA AX,[BP + 0xfeca]
1008:2bb8  8cd2                 MOV DX,SS
1008:2bba  52                   PUSH DX
1008:2bbb  50                   PUSH AX
1008:2bbc  9acc003010           CALLF 0x1030:00cc
1008:2bc1  ff7604               PUSH word ptr [BP + 0x4]
1008:2bc4  8d86cafe             LEA AX,[BP + 0xfeca]
1008:2bc8  8cd2                 MOV DX,SS
1008:2bca  b90400               MOV CX,0x4
1008:2bcd  03c1                 ADD AX,CX
1008:2bcf  52                   PUSH DX
1008:2bd0  50                   PUSH AX
1008:2bd1  9acc003010           CALLF 0x1030:00cc
1008:2bd6  ffb6e2fe             PUSH word ptr [BP + 0xfee2]
1008:2bda  8d86cafe             LEA AX,[BP + 0xfeca]
1008:2bde  8cd2                 MOV DX,SS
1008:2be0  52                   PUSH DX
1008:2be1  50                   PUSH AX
1008:2be2  9ad0003010           CALLF 0x1030:00d0
1008:2be7  ffb6e2fe             PUSH word ptr [BP + 0xfee2]
1008:2beb  8d86cafe             LEA AX,[BP + 0xfeca]
1008:2bef  8cd2                 MOV DX,SS
1008:2bf1  b90400               MOV CX,0x4
1008:2bf4  03c1                 ADD AX,CX
1008:2bf6  52                   PUSH DX
1008:2bf7  50                   PUSH AX
1008:2bf8  9ad0003010           CALLF 0x1030:00d0
1008:2bfd  ffb6e2fe             PUSH word ptr [BP + 0xfee2]
1008:2c01  8d86cafe             LEA AX,[BP + 0xfeca]
1008:2c05  8cd2                 MOV DX,SS
1008:2c07  52                   PUSH DX
1008:2c08  50                   PUSH AX
1008:2c09  b80100               MOV AX,0x1
1008:2c0c  50                   PUSH AX
1008:2c0d  9a24013010           CALLF 0x1030:0124
1008:2c12  e9e500               JMP 0x1008:2cfa
1008:2c15  b90200               MOV CX,0x2
1008:2c18  8b86d2fe             MOV AX,word ptr [BP + 0xfed2]
1008:2c1c  99                   CWD
1008:2c1d  f7f9                 IDIV CX
1008:2c1f  0146f6               ADD word ptr [BP + -0xa],AX
1008:2c22  836ef801             SUB word ptr [BP + -0x8],0x1
1008:2c26  836efa01             SUB word ptr [BP + -0x6],0x1
1008:2c2a  b80f00               MOV AX,0xf
1008:2c2d  50                   PUSH AX
1008:2c2e  b80200               MOV AX,0x2
1008:2c31  50                   PUSH AX
1008:2c32  b80200               MOV AX,0x2
1008:2c35  50                   PUSH AX
1008:2c36  8d46f4               LEA AX,[BP + -0xc]
1008:2c39  8cd2                 MOV DX,SS
1008:2c3b  52                   PUSH DX
1008:2c3c  50                   PUSH AX
1008:2c3d  ff7606               PUSH word ptr [BP + 0x6]
1008:2c40  e8a7d8               CALL 0x1008:04ea
1008:2c43  83c40c               ADD SP,0xc
1008:2c46  8d46f4               LEA AX,[BP + -0xc]
1008:2c49  8cd2                 MOV DX,SS
1008:2c4b  52                   PUSH DX
1008:2c4c  50                   PUSH AX
1008:2c4d  b80100               MOV AX,0x1
1008:2c50  50                   PUSH AX
1008:2c51  b80100               MOV AX,0x1
1008:2c54  50                   PUSH AX
1008:2c55  9a08013010           CALLF 0x1030:0108
1008:2c5a  b80f00               MOV AX,0xf
1008:2c5d  50                   PUSH AX
1008:2c5e  b80000               MOV AX,0x0
1008:2c61  50                   PUSH AX
1008:2c62  b80000               MOV AX,0x0
1008:2c65  50                   PUSH AX
1008:2c66  8d46f4               LEA AX,[BP + -0xc]
1008:2c69  8cd2                 MOV DX,SS
1008:2c6b  52                   PUSH DX
1008:2c6c  50                   PUSH AX
1008:2c6d  ff7606               PUSH word ptr [BP + 0x6]
1008:2c70  e877d8               CALL 0x1008:04ea
1008:2c73  83c40c               ADD SP,0xc
1008:2c76  837efc00             CMP word ptr [BP + -0x4],0x0
1008:2c7a  7403                 JZ 0x1008:2c7f
1008:2c7c  e91000               JMP 0x1008:2c8f
1008:2c7f  ff7606               PUSH word ptr [BP + 0x6]
1008:2c82  ff36a401             PUSH word ptr [0x1a4]
1008:2c86  ff36a201             PUSH word ptr [0x1a2]
1008:2c8a  9a88003010           CALLF 0x1030:0088
1008:2c8f  ff7606               PUSH word ptr [BP + 0x6]
1008:2c92  8d86e8fe             LEA AX,[BP + 0xfee8]
1008:2c96  8cd2                 MOV DX,SS
1008:2c98  52                   PUSH DX
1008:2c99  50                   PUSH AX
1008:2c9a  ffb6dcfe             PUSH word ptr [BP + 0xfedc]
1008:2c9e  8d46ea               LEA AX,[BP + -0x16]
1008:2ca1  8cd2                 MOV DX,SS
1008:2ca3  52                   PUSH DX
1008:2ca4  50                   PUSH AX
1008:2ca5  b82000               MOV AX,0x20
1008:2ca8  50                   PUSH AX
1008:2ca9  9a14013010           CALLF 0x1030:0114
1008:2cae  e92800               JMP 0x1008:2cd9
; undefined 3 bytes at 1008:2cb1
1008:2cb4  3d0900               CMP AX,0x9
1008:2cb7  7603                 JBE 0x1008:2cbc
1008:2cb9  e91d00               JMP 0x1008:2cd9
1008:2cbc  d1e0                 SHL AX,0x1
1008:2cbe  8bd8                 MOV BX,AX
switchD_1008:2cc0::switchD:
1008:2cc0  2effa7c52c           JMP word ptr CS:[BX + 0x2cc5]
switchD_1008:2cc0::switchdataD_1008:2cc5:
1008:2cc5  uint 28CBh
1008:2cc7  uint 28CBh
1008:2cc9  uint 2918h
1008:2ccb  uint 2918h
1008:2ccd  uint 28FAh
1008:2ccf  uint 2903h
1008:2cd1  uint 2903h
1008:2cd3  uint 2B13h
1008:2cd5  uint 2CD9h
1008:2cd7  uint 28FAh
switchD_1008:2cc0::caseD_8:
1008:2cd9  ff7606               PUSH word ptr [BP + 0x6]
1008:2cdc  ff76f2               PUSH word ptr [BP + -0xe]
1008:2cdf  9a98003010           CALLF 0x1030:0098
1008:2ce4  83bed6fe00           CMP word ptr [BP + 0xfed6],0x0
1008:2ce9  7503                 JNZ 0x1008:2cee
1008:2ceb  e90c00               JMP 0x1008:2cfa
1008:2cee  ff7606               PUSH word ptr [BP + 0x6]
1008:2cf1  ffb6d6fe             PUSH word ptr [BP + 0xfed6]
1008:2cf5  9a98003010           CALLF 0x1030:0098
1008:2cfa  5f                   POP DI
1008:2cfb  5e                   POP SI
1008:2cfc  8be5                 MOV SP,BP
1008:2cfe  5d                   POP BP
1008:2cff  c3                   RET

; ==== FUNCTION BTNWNDPROC3D entry=1008:2d00 sig=undefined2 __stdcall16far BTNWNDPROC3D(undefined2 * param_1, undefined2 param_2, int param_3, int param_4, int param_5)
1008:2d00  8cd8                 MOV AX,DS
1008:2d02  90                   NOP
1008:2d03  45                   INC BP
1008:2d04  55                   PUSH BP
1008:2d05  8bec                 MOV BP,SP
1008:2d07  1e                   PUSH DS
1008:2d08  8ed8                 MOV AX,DS
1008:2d0a  81ec3600             SUB SP,0x36
1008:2d0e  56                   PUSH SI
1008:2d0f  57                   PUSH DI
1008:2d10  b81810               MOV AX,0x1018
1008:2d13  8ed8                 MOV AX,DS
1008:2d15  817e0c8200           CMP word ptr [BP + 0xc],0x82
1008:2d1a  7403                 JZ 0x1008:2d1f
1008:2d1c  e91c00               JMP 0x1008:2d3b
1008:2d1f  b80000               MOV AX,0x0
1008:2d22  50                   PUSH AX
1008:2d23  ff7608               PUSH word ptr [BP + 0x8]
1008:2d26  ff7606               PUSH word ptr [BP + 0x6]
1008:2d29  ff760a               PUSH word ptr [BP + 0xa]
1008:2d2c  ff760c               PUSH word ptr [BP + 0xc]
1008:2d2f  ff760e               PUSH word ptr [BP + 0xe]
1008:2d32  e8f1d6               CALL 0x1008:0426
1008:2d35  83c40c               ADD SP,0xc
1008:2d38  e97003               JMP 0x1008:30ab
1008:2d3b  ff760e               PUSH word ptr [BP + 0xe]
1008:2d3e  a18001               MOV AX,[0x180]
1008:2d41  ba0000               MOV DX,0x0
1008:2d44  52                   PUSH DX
1008:2d45  50                   PUSH AX
1008:2d46  9ac4003010           CALLF 0x1030:00c4
1008:2d4b  3d0000               CMP AX,0x0
1008:2d4e  7503                 JNZ 0x1008:2d53
1008:2d50  e92600               JMP 0x1008:2d79
1008:2d53  b80000               MOV AX,0x0
1008:2d56  50                   PUSH AX
1008:2d57  ff760e               PUSH word ptr [BP + 0xe]
1008:2d5a  e8cbd3               CALL 0x1008:0128
1008:2d5d  83c404               ADD SP,0x4
1008:2d60  52                   PUSH DX
1008:2d61  50                   PUSH AX
1008:2d62  ff760e               PUSH word ptr [BP + 0xe]
1008:2d65  ff760c               PUSH word ptr [BP + 0xc]
1008:2d68  ff760a               PUSH word ptr [BP + 0xa]
1008:2d6b  ff7608               PUSH word ptr [BP + 0x8]
1008:2d6e  ff7606               PUSH word ptr [BP + 0x6]
1008:2d71  9a20013010           CALLF 0x1030:0120
1008:2d76  e93203               JMP 0x1008:30ab
1008:2d79  8b460c               MOV AX,word ptr [BP + 0xc]
1008:2d7c  e9bb02               JMP 0x1008:303a
1008:2d7f  8b5e06               MOV BX,word ptr [BP + 0x6]
1008:2d82  8b4e08               MOV CX,word ptr [BP + 0x8]
1008:2d85  8ec1                 MOV CX,ES
1008:2d87  26c7070100           MOV word ptr ES:[BX],0x1
1008:2d8c  b8e803               MOV AX,0x3e8
1008:2d8f  ba0000               MOV DX,0x0
1008:2d92  e91603               JMP 0x1008:30ab
1008:2d95  ff760e               PUSH word ptr [BP + 0xe]
1008:2d98  b8f0ff               MOV AX,0xfff0
1008:2d9b  50                   PUSH AX
1008:2d9c  9a30013010           CALLF 0x1030:0130
1008:2da1  8946f4               MOV word ptr [BP + -0xc],AX
1008:2da4  8956f6               MOV word ptr [BP + -0xa],DX
1008:2da7  8b46f4               MOV AX,word ptr [BP + -0xc]
1008:2daa  8b56f6               MOV DX,word ptr [BP + -0xa]
1008:2dad  250000               AND AX,0x0
1008:2db0  81e20010             AND DX,0x1000
1008:2db4  3d0000               CMP AX,0x0
1008:2db7  7403                 JZ 0x1008:2dbc
1008:2db9  e90800               JMP 0x1008:2dc4
1008:2dbc  83fa00               CMP DX,0x0
1008:2dbf  7503                 JNZ 0x1008:2dc4
1008:2dc1  e92400               JMP 0x1008:2de8
1008:2dc4  8b46f4               MOV AX,word ptr [BP + -0xc]
1008:2dc7  8b56f6               MOV DX,word ptr [BP + -0xa]
1008:2dca  251f00               AND AX,0x1f
1008:2dcd  ba0000               MOV DX,0x0
1008:2dd0  3d0700               CMP AX,0x7
1008:2dd3  7403                 JZ 0x1008:2dd8
1008:2dd5  e91000               JMP 0x1008:2de8
1008:2dd8  83fa00               CMP DX,0x0
1008:2ddb  7403                 JZ 0x1008:2de0
1008:2ddd  e90800               JMP 0x1008:2de8
1008:2de0  c746f22200           MOV word ptr [BP + -0xe],0x22
1008:2de5  e90500               JMP 0x1008:2ded
1008:2de8  c746f21600           MOV word ptr [BP + -0xe],0x16
1008:2ded  e95700               JMP 0x1008:2e47
1008:2df0  c746f20400           MOV word ptr [BP + -0xe],0x4
1008:2df5  e94f00               JMP 0x1008:2e47
1008:2df8  ff760e               PUSH word ptr [BP + 0xe]
1008:2dfb  b8f0ff               MOV AX,0xfff0
1008:2dfe  50                   PUSH AX
1008:2dff  9a30013010           CALLF 0x1030:0130
1008:2e04  251f00               AND AX,0x1f
1008:2e07  ba0000               MOV DX,0x0
1008:2e0a  3d0900               CMP AX,0x9
1008:2e0d  7403                 JZ 0x1008:2e12
1008:2e0f  e92000               JMP 0x1008:2e32
1008:2e12  83fa00               CMP DX,0x0
1008:2e15  7403                 JZ 0x1008:2e1a
1008:2e17  e91800               JMP 0x1008:2e32
1008:2e1a  ff760e               PUSH word ptr [BP + 0xe]
1008:2e1d  b80304               MOV AX,0x403
1008:2e20  50                   PUSH AX
1008:2e21  b80000               MOV AX,0x0
1008:2e24  50                   PUSH AX
1008:2e25  b80000               MOV AX,0x0
1008:2e28  ba0000               MOV DX,0x0
1008:2e2b  52                   PUSH DX
1008:2e2c  50                   PUSH AX
1008:2e2d  9a1c013010           CALLF 0x1030:011c
1008:2e32  c746f20000           MOV word ptr [BP + -0xe],0x0
1008:2e37  e90d00               JMP 0x1008:2e47
1008:2e3a  c746f20600           MOV word ptr [BP + -0xe],0x6
1008:2e3f  e90500               JMP 0x1008:2e47
1008:2e42  c746f21600           MOV word ptr [BP + -0xe],0x16
1008:2e47  ff760e               PUSH word ptr [BP + 0xe]
1008:2e4a  b80204               MOV AX,0x402
1008:2e4d  50                   PUSH AX
1008:2e4e  b80000               MOV AX,0x0
1008:2e51  50                   PUSH AX
1008:2e52  b80000               MOV AX,0x0
1008:2e55  ba0000               MOV DX,0x0
1008:2e58  52                   PUSH DX
1008:2e59  50                   PUSH AX
1008:2e5a  9a1c013010           CALLF 0x1030:011c
1008:2e5f  8946f0               MOV word ptr [BP + -0x10],AX
1008:2e62  ff760e               PUSH word ptr [BP + 0xe]
1008:2e65  b8f0ff               MOV AX,0xfff0
1008:2e68  50                   PUSH AX
1008:2e69  9a30013010           CALLF 0x1030:0130
1008:2e6e  8946f4               MOV word ptr [BP + -0xc],AX
1008:2e71  8956f6               MOV word ptr [BP + -0xa],DX
1008:2e74  250000               AND AX,0x0
1008:2e77  81e20010             AND DX,0x1000
1008:2e7b  3d0000               CMP AX,0x0
1008:2e7e  7403                 JZ 0x1008:2e83
1008:2e80  e90800               JMP 0x1008:2e8b
1008:2e83  83fa00               CMP DX,0x0
1008:2e86  7503                 JNZ 0x1008:2e8b
1008:2e88  e91401               JMP 0x1008:2f9f
1008:2e8b  837e0c07             CMP word ptr [BP + 0xc],0x7
1008:2e8f  7503                 JNZ 0x1008:2e94
1008:2e91  e91b00               JMP 0x1008:2eaf
1008:2e94  ff760e               PUSH word ptr [BP + 0xe]
1008:2e97  b8f0ff               MOV AX,0xfff0
1008:2e9a  50                   PUSH AX
1008:2e9b  8b46f4               MOV AX,word ptr [BP + -0xc]
1008:2e9e  8b56f6               MOV DX,word ptr [BP + -0xa]
1008:2ea1  25ffff               AND AX,0xffff
1008:2ea4  81e2ffef             AND DX,0xefff
1008:2ea8  52                   PUSH DX
1008:2ea9  50                   PUSH AX
1008:2eaa  9a34013010           CALLF 0x1030:0134
1008:2eaf  b80000               MOV AX,0x0
1008:2eb2  50                   PUSH AX
1008:2eb3  ff760e               PUSH word ptr [BP + 0xe]
1008:2eb6  e86fd2               CALL 0x1008:0128
1008:2eb9  83c404               ADD SP,0x4
1008:2ebc  52                   PUSH DX
1008:2ebd  50                   PUSH AX
1008:2ebe  ff760e               PUSH word ptr [BP + 0xe]
1008:2ec1  ff760c               PUSH word ptr [BP + 0xc]
1008:2ec4  ff760a               PUSH word ptr [BP + 0xa]
1008:2ec7  ff7608               PUSH word ptr [BP + 0x8]
1008:2eca  ff7606               PUSH word ptr [BP + 0x6]
1008:2ecd  9a20013010           CALLF 0x1030:0120
1008:2ed2  8946ca               MOV word ptr [BP + -0x36],AX
1008:2ed5  8956cc               MOV word ptr [BP + -0x34],DX
1008:2ed8  837e0c07             CMP word ptr [BP + 0xc],0x7
1008:2edc  7503                 JNZ 0x1008:2ee1
1008:2ede  e92100               JMP 0x1008:2f02
1008:2ee1  ff760e               PUSH word ptr [BP + 0xe]
1008:2ee4  b8f0ff               MOV AX,0xfff0
1008:2ee7  50                   PUSH AX
1008:2ee8  ff760e               PUSH word ptr [BP + 0xe]
1008:2eeb  b8f0ff               MOV AX,0xfff0
1008:2eee  50                   PUSH AX
1008:2eef  9a30013010           CALLF 0x1030:0130
1008:2ef4  0d0000               OR AX,0x0
1008:2ef7  81ca0010             OR DX,0x1000
1008:2efb  52                   PUSH DX
1008:2efc  50                   PUSH AX
1008:2efd  9a34013010           CALLF 0x1030:0134
1008:2f02  ff760e               PUSH word ptr [BP + 0xe]
1008:2f05  b80204               MOV AX,0x402
1008:2f08  50                   PUSH AX
1008:2f09  b80000               MOV AX,0x0
1008:2f0c  50                   PUSH AX
1008:2f0d  b80000               MOV AX,0x0
1008:2f10  ba0000               MOV DX,0x0
1008:2f13  52                   PUSH DX
1008:2f14  50                   PUSH AX
1008:2f15  9a1c013010           CALLF 0x1030:011c
1008:2f1a  8946f8               MOV word ptr [BP + -0x8],AX
1008:2f1d  817e0c0304           CMP word ptr [BP + 0xc],0x403
1008:2f22  7503                 JNZ 0x1008:2f27
1008:2f24  e90a00               JMP 0x1008:2f31
1008:2f27  817e0c0104           CMP word ptr [BP + 0xc],0x401
1008:2f2c  7403                 JZ 0x1008:2f31
1008:2f2e  e90b00               JMP 0x1008:2f3c
1008:2f31  8b46f8               MOV AX,word ptr [BP + -0x8]
1008:2f34  3946f0               CMP word ptr [BP + -0x10],AX
1008:2f37  7503                 JNZ 0x1008:2f3c
1008:2f39  e95a00               JMP 0x1008:2f96
1008:2f3c  ff760e               PUSH word ptr [BP + 0xe]
1008:2f3f  9afc003010           CALLF 0x1030:00fc
1008:2f44  8946ee               MOV word ptr [BP + -0x12],AX
1008:2f47  837eee00             CMP word ptr [BP + -0x12],0x0
1008:2f4b  7503                 JNZ 0x1008:2f50
1008:2f4d  e94600               JMP 0x1008:2f96
1008:2f50  8b46f0               MOV AX,word ptr [BP + -0x10]
1008:2f53  250300               AND AX,0x3
1008:2f56  8b4ef8               MOV CX,word ptr [BP + -0x8]
1008:2f59  83e103               AND CX,0x3
1008:2f5c  3bc1                 CMP AX,CX
1008:2f5e  7503                 JNZ 0x1008:2f63
1008:2f60  e90400               JMP 0x1008:2f67
1008:2f63  834ef204             OR word ptr [BP + -0xe],0x4
1008:2f67  ff76ee               PUSH word ptr [BP + -0x12]
1008:2f6a  ff760e               PUSH word ptr [BP + 0xe]
1008:2f6d  9a48013010           CALLF 0x1030:0148
1008:2f72  8b46f0               MOV AX,word ptr [BP + -0x10]
1008:2f75  3346f8               XOR AX,word ptr [BP + -0x8]
1008:2f78  250800               AND AX,0x8
1008:2f7b  0b46f2               OR AX,word ptr [BP + -0xe]
1008:2f7e  50                   PUSH AX
1008:2f7f  ff76ee               PUSH word ptr [BP + -0x12]
1008:2f82  ff760e               PUSH word ptr [BP + 0xe]
1008:2f85  e81ef7               CALL 0x1008:26a6
1008:2f88  83c406               ADD SP,0x6
1008:2f8b  ff760e               PUSH word ptr [BP + 0xe]
1008:2f8e  ff76ee               PUSH word ptr [BP + -0x12]
1008:2f91  9a04013010           CALLF 0x1030:0104
1008:2f96  8b46ca               MOV AX,word ptr [BP + -0x36]
1008:2f99  8b56cc               MOV DX,word ptr [BP + -0x34]
1008:2f9c  e90c01               JMP 0x1008:30ab
1008:2f9f  e9e300               JMP 0x1008:3085
1008:2fa2  ff760e               PUSH word ptr [BP + 0xe]
1008:2fa5  b80204               MOV AX,0x402
1008:2fa8  50                   PUSH AX
1008:2fa9  b80000               MOV AX,0x0
1008:2fac  50                   PUSH AX
1008:2fad  b80000               MOV AX,0x0
1008:2fb0  ba0000               MOV DX,0x0
1008:2fb3  52                   PUSH DX
1008:2fb4  50                   PUSH AX
1008:2fb5  9a1c013010           CALLF 0x1030:011c
1008:2fba  8946f0               MOV word ptr [BP + -0x10],AX
1008:2fbd  8b460a               MOV AX,word ptr [BP + 0xa]
1008:2fc0  8946ee               MOV word ptr [BP + -0x12],AX
1008:2fc3  3d0000               CMP AX,0x0
1008:2fc6  7403                 JZ 0x1008:2fcb
1008:2fc8  e91200               JMP 0x1008:2fdd
1008:2fcb  ff760e               PUSH word ptr [BP + 0xe]
1008:2fce  8d46ce               LEA AX,[BP + -0x32]
1008:2fd1  8cd2                 MOV DX,SS
1008:2fd3  52                   PUSH DX
1008:2fd4  50                   PUSH AX
1008:2fd5  9aec003010           CALLF 0x1030:00ec
1008:2fda  8946ee               MOV word ptr [BP + -0x12],AX
1008:2fdd  ff760e               PUSH word ptr [BP + 0xe]
1008:2fe0  b8f0ff               MOV AX,0xfff0
1008:2fe3  50                   PUSH AX
1008:2fe4  9a30013010           CALLF 0x1030:0130
1008:2fe9  250000               AND AX,0x0
1008:2fec  81e20010             AND DX,0x1000
1008:2ff0  3d0000               CMP AX,0x0
1008:2ff3  7403                 JZ 0x1008:2ff8
1008:2ff5  e90800               JMP 0x1008:3000
1008:2ff8  83fa00               CMP DX,0x0
1008:2ffb  7503                 JNZ 0x1008:3000
1008:2ffd  e91600               JMP 0x1008:3016
1008:3000  8b46f0               MOV AX,word ptr [BP + -0x10]
1008:3003  250800               AND AX,0x8
1008:3006  0d0600               OR AX,0x6
1008:3009  50                   PUSH AX
1008:300a  ff76ee               PUSH word ptr [BP + -0x12]
1008:300d  ff760e               PUSH word ptr [BP + 0xe]
1008:3010  e893f6               CALL 0x1008:26a6
1008:3013  83c406               ADD SP,0x6
1008:3016  837e0a00             CMP word ptr [BP + 0xa],0x0
1008:301a  7403                 JZ 0x1008:301f
1008:301c  e90f00               JMP 0x1008:302e
1008:301f  ff760e               PUSH word ptr [BP + 0xe]
1008:3022  8d46ce               LEA AX,[BP + -0x32]
1008:3025  8cd2                 MOV DX,SS
1008:3027  52                   PUSH DX
1008:3028  50                   PUSH AX
1008:3029  9af0003010           CALLF 0x1030:00f0
1008:302e  b80000               MOV AX,0x0
1008:3031  ba0000               MOV DX,0x0
1008:3034  e97400               JMP 0x1008:30ab
; undefined 3 bytes at 1008:3037
1008:303a  3d0700               CMP AX,0x7
1008:303d  7503                 JNZ 0x1008:3042
1008:303f  e900fe               JMP 0x1008:2e42
1008:3042  3d0800               CMP AX,0x8
1008:3045  7503                 JNZ 0x1008:304a
1008:3047  e9aefd               JMP 0x1008:2df8
1008:304a  3d0a00               CMP AX,0xa
1008:304d  7503                 JNZ 0x1008:3052
1008:304f  e9e8fd               JMP 0x1008:2e3a
1008:3052  3d0c00               CMP AX,0xc
1008:3055  7503                 JNZ 0x1008:305a
1008:3057  e93bfd               JMP 0x1008:2d95
1008:305a  3d0f00               CMP AX,0xf
1008:305d  7503                 JNZ 0x1008:3062
1008:305f  e940ff               JMP 0x1008:2fa2
1008:3062  3d0104               CMP AX,0x401
1008:3065  7503                 JNZ 0x1008:306a
1008:3067  e986fd               JMP 0x1008:2df0
1008:306a  3d0304               CMP AX,0x403
1008:306d  7503                 JNZ 0x1008:3072
1008:306f  e97efd               JMP 0x1008:2df0
1008:3072  3d4319               CMP AX,0x1943
1008:3075  7503                 JNZ 0x1008:307a
1008:3077  e905fd               JMP 0x1008:2d7f
1008:307a  3d4419               CMP AX,0x1944
1008:307d  7503                 JNZ 0x1008:3082
1008:307f  e9fdfc               JMP 0x1008:2d7f
1008:3082  e90000               JMP 0x1008:3085
1008:3085  b80000               MOV AX,0x0
1008:3088  50                   PUSH AX
1008:3089  ff760e               PUSH word ptr [BP + 0xe]
1008:308c  e899d0               CALL 0x1008:0128
1008:308f  83c404               ADD SP,0x4
1008:3092  52                   PUSH DX
1008:3093  50                   PUSH AX
1008:3094  ff760e               PUSH word ptr [BP + 0xe]
1008:3097  ff760c               PUSH word ptr [BP + 0xc]
1008:309a  ff760a               PUSH word ptr [BP + 0xa]
1008:309d  ff7608               PUSH word ptr [BP + 0x8]
1008:30a0  ff7606               PUSH word ptr [BP + 0x6]
1008:30a3  9a20013010           CALLF 0x1030:0120
1008:30a8  e90000               JMP 0x1008:30ab
1008:30ab  5f                   POP DI
1008:30ac  5e                   POP SI
1008:30ad  8d66fe               LEA SP,[BP + -0x2]
1008:30b0  1f                   POP DS
1008:30b1  5d                   POP BP
1008:30b2  4d                   DEC BP
1008:30b3  ca0a00               RETF 0xa

; ==== FUNCTION FUN_1008_30b6 entry=1008:30b6 sig=undefined __cdecl16near FUN_1008_30b6(undefined2 param_1, int param_2, int param_3)
1008:30b6  55                   PUSH BP
1008:30b7  8bec                 MOV BP,SP
1008:30b9  81ec3a00             SUB SP,0x3a
1008:30bd  56                   PUSH SI
1008:30be  57                   PUSH DI
1008:30bf  ff7604               PUSH word ptr [BP + 0x4]
1008:30c2  b8f0ff               MOV AX,0xfff0
1008:30c5  50                   PUSH AX
1008:30c6  9a30013010           CALLF 0x1030:0130
1008:30cb  8946f2               MOV word ptr [BP + -0xe],AX
1008:30ce  8956f4               MOV word ptr [BP + -0xc],DX
1008:30d1  250000               AND AX,0x0
1008:30d4  81e20010             AND DX,0x1000
1008:30d8  3d0000               CMP AX,0x0
1008:30db  7403                 JZ 0x1008:30e0
1008:30dd  e90b00               JMP 0x1008:30eb
1008:30e0  83fa00               CMP DX,0x0
1008:30e3  7403                 JZ 0x1008:30e8
1008:30e5  e90300               JMP 0x1008:30eb
1008:30e8  e94f04               JMP 0x1008:353a
1008:30eb  837e0803             CMP word ptr [BP + 0x8],0x3
1008:30ef  7403                 JZ 0x1008:30f4
1008:30f1  e94700               JMP 0x1008:313b
1008:30f4  8b46f2               MOV AX,word ptr [BP + -0xe]
1008:30f7  8b56f4               MOV DX,word ptr [BP + -0xc]
1008:30fa  250300               AND AX,0x3
1008:30fd  83e200               AND DX,0x0
1008:3100  3d0300               CMP AX,0x3
1008:3103  7403                 JZ 0x1008:3108
1008:3105  e93300               JMP 0x1008:313b
1008:3108  83fa00               CMP DX,0x0
1008:310b  7403                 JZ 0x1008:3110
1008:310d  e92b00               JMP 0x1008:313b
1008:3110  ff7604               PUSH word ptr [BP + 0x4]
1008:3113  b81704               MOV AX,0x417
1008:3116  50                   PUSH AX
1008:3117  b80000               MOV AX,0x0
1008:311a  50                   PUSH AX
1008:311b  b80000               MOV AX,0x0
1008:311e  ba0000               MOV DX,0x0
1008:3121  52                   PUSH DX
1008:3122  50                   PUSH AX
1008:3123  9a1c013010           CALLF 0x1030:011c
1008:3128  3d0000               CMP AX,0x0
1008:312b  7403                 JZ 0x1008:3130
1008:312d  e90800               JMP 0x1008:3138
1008:3130  83fa00               CMP DX,0x0
1008:3133  7503                 JNZ 0x1008:3138
1008:3135  e90300               JMP 0x1008:313b
1008:3138  e9ff03               JMP 0x1008:353a
1008:313b  837e0600             CMP word ptr [BP + 0x6],0x0
1008:313f  7503                 JNZ 0x1008:3144
1008:3141  e90800               JMP 0x1008:314c
1008:3144  ff7604               PUSH word ptr [BP + 0x4]
1008:3147  9a38013010           CALLF 0x1030:0138
1008:314c  ff7604               PUSH word ptr [BP + 0x4]
1008:314f  8d46f6               LEA AX,[BP + -0xa]
1008:3152  8cd2                 MOV DX,SS
1008:3154  52                   PUSH DX
1008:3155  50                   PUSH AX
1008:3156  9ad8003010           CALLF 0x1030:00d8
1008:315b  ff7604               PUSH word ptr [BP + 0x4]
1008:315e  9af4003010           CALLF 0x1030:00f4
1008:3163  8946f0               MOV word ptr [BP + -0x10],AX
1008:3166  50                   PUSH AX
1008:3167  8d46f6               LEA AX,[BP + -0xa]
1008:316a  8cd2                 MOV DX,SS
1008:316c  52                   PUSH DX
1008:316d  50                   PUSH AX
1008:316e  9ad0003010           CALLF 0x1030:00d0
1008:3173  ff76f0               PUSH word ptr [BP + -0x10]
1008:3176  8d46f6               LEA AX,[BP + -0xa]
1008:3179  8cd2                 MOV DX,SS
1008:317b  b90400               MOV CX,0x4
1008:317e  03c1                 ADD AX,CX
1008:3180  52                   PUSH DX
1008:3181  50                   PUSH AX
1008:3182  9ad0003010           CALLF 0x1030:00d0
1008:3187  ff76f0               PUSH word ptr [BP + -0x10]
1008:318a  9afc003010           CALLF 0x1030:00fc
1008:318f  8946ee               MOV word ptr [BP + -0x12],AX
1008:3192  c746ea0f00           MOV word ptr [BP + -0x16],0xf
1008:3197  8b46f2               MOV AX,word ptr [BP + -0xe]
1008:319a  8b56f4               MOV DX,word ptr [BP + -0xc]
1008:319d  250000               AND AX,0x0
1008:31a0  83e210               AND DX,0x10
1008:31a3  3d0000               CMP AX,0x0
1008:31a6  7403                 JZ 0x1008:31ab
1008:31a8  e90800               JMP 0x1008:31b3
1008:31ab  83fa00               CMP DX,0x0
1008:31ae  7503                 JNZ 0x1008:31b3
1008:31b0  e90900               JMP 0x1008:31bc
1008:31b3  8b46ea               MOV AX,word ptr [BP + -0x16]
1008:31b6  25f7ff               AND AX,0xfff7
1008:31b9  8946ea               MOV word ptr [BP + -0x16],AX
1008:31bc  8b46f2               MOV AX,word ptr [BP + -0xe]
1008:31bf  8b56f4               MOV DX,word ptr [BP + -0xc]
1008:31c2  250000               AND AX,0x0
1008:31c5  83e220               AND DX,0x20
1008:31c8  3d0000               CMP AX,0x0
1008:31cb  7403                 JZ 0x1008:31d0
1008:31cd  e90800               JMP 0x1008:31d8
1008:31d0  83fa00               CMP DX,0x0
1008:31d3  7503                 JNZ 0x1008:31d8
1008:31d5  e90900               JMP 0x1008:31e1
1008:31d8  8b46ea               MOV AX,word ptr [BP + -0x16]
1008:31db  25fbff               AND AX,0xfffb
1008:31de  8946ea               MOV word ptr [BP + -0x16],AX
1008:31e1  ff7604               PUSH word ptr [BP + 0x4]
1008:31e4  b8f4ff               MOV AX,0xfff4
1008:31e7  50                   PUSH AX
1008:31e8  9a2c013010           CALLF 0x1030:012c
1008:31ed  8946ec               MOV word ptr [BP + -0x14],AX
1008:31f0  8b4606               MOV AX,word ptr [BP + 0x6]
1008:31f3  05e803               ADD AX,0x3e8
1008:31f6  3946ec               CMP word ptr [BP + -0x14],AX
1008:31f9  7403                 JZ 0x1008:31fe
1008:31fb  e9c901               JMP 0x1008:33c7
1008:31fe  c746e89a02           MOV word ptr [BP + -0x18],0x29a
1008:3203  c746e89a02           MOV word ptr [BP + -0x18],0x29a
1008:3208  ff76f0               PUSH word ptr [BP + -0x10]
1008:320b  b84419               MOV AX,0x1944
1008:320e  50                   PUSH AX
1008:320f  b80000               MOV AX,0x0
1008:3212  50                   PUSH AX
1008:3213  8d46e8               LEA AX,[BP + -0x18]
1008:3216  8cd2                 MOV DX,SS
1008:3218  52                   PUSH DX
1008:3219  50                   PUSH AX
1008:321a  9a1c013010           CALLF 0x1030:011c
1008:321f  8946e6               MOV word ptr [BP + -0x1a],AX
1008:3222  817ee89a02           CMP word ptr [BP + -0x18],0x29a
1008:3227  7403                 JZ 0x1008:322c
1008:3229  e91a00               JMP 0x1008:3246
1008:322c  ff76f0               PUSH word ptr [BP + -0x10]
1008:322f  b84319               MOV AX,0x1943
1008:3232  50                   PUSH AX
1008:3233  b80000               MOV AX,0x0
1008:3236  50                   PUSH AX
1008:3237  8d46e8               LEA AX,[BP + -0x18]
1008:323a  8cd2                 MOV DX,SS
1008:323c  52                   PUSH DX
1008:323d  50                   PUSH AX
1008:323e  9a1c013010           CALLF 0x1030:011c
1008:3243  8946e6               MOV word ptr [BP + -0x1a],AX
1008:3246  ff76f0               PUSH word ptr [BP + -0x10]
1008:3249  8d46d6               LEA AX,[BP + -0x2a]
1008:324c  8cd2                 MOV DX,SS
1008:324e  52                   PUSH DX
1008:324f  50                   PUSH AX
1008:3250  b81000               MOV AX,0x10
1008:3253  50                   PUSH AX
1008:3254  9af8003010           CALLF 0x1030:00f8
1008:3259  8d46d6               LEA AX,[BP + -0x2a]
1008:325c  8cd2                 MOV DX,SS
1008:325e  52                   PUSH DX
1008:325f  50                   PUSH AX
1008:3260  b86400               MOV AX,0x64
1008:3263  8cca                 MOV DX,CS
1008:3265  52                   PUSH DX
1008:3266  50                   PUSH AX
1008:3267  9a6c013010           CALLF 0x1030:016c
1008:326c  3d0000               CMP AX,0x0
1008:326f  7503                 JNZ 0x1008:3274
1008:3271  e91300               JMP 0x1008:3287
1008:3274  837ee801             CMP word ptr [BP + -0x18],0x1
1008:3278  7403                 JZ 0x1008:327d
1008:327a  e94a01               JMP 0x1008:33c7
1008:327d  817ee6eb03           CMP word ptr [BP + -0x1a],0x3eb
1008:3282  7403                 JZ 0x1008:3287
1008:3284  e94001               JMP 0x1008:33c7
1008:3287  ff76f0               PUSH word ptr [BP + -0x10]
1008:328a  9af4003010           CALLF 0x1030:00f4
1008:328f  8946d4               MOV word ptr [BP + -0x2c],AX
1008:3292  ff7604               PUSH word ptr [BP + 0x4]
1008:3295  8d46f6               LEA AX,[BP + -0xa]
1008:3298  8cd2                 MOV DX,SS
1008:329a  52                   PUSH DX
1008:329b  50                   PUSH AX
1008:329c  9ad8003010           CALLF 0x1030:00d8
1008:32a1  ff76d4               PUSH word ptr [BP + -0x2c]
1008:32a4  8d46f6               LEA AX,[BP + -0xa]
1008:32a7  8cd2                 MOV DX,SS
1008:32a9  52                   PUSH DX
1008:32aa  50                   PUSH AX
1008:32ab  9ad0003010           CALLF 0x1030:00d0
1008:32b0  ff76d4               PUSH word ptr [BP + -0x2c]
1008:32b3  8d46f6               LEA AX,[BP + -0xa]
1008:32b6  8cd2                 MOV DX,SS
1008:32b8  b90400               MOV CX,0x4
1008:32bb  03c1                 ADD AX,CX
1008:32bd  52                   PUSH DX
1008:32be  50                   PUSH AX
1008:32bf  9ad0003010           CALLF 0x1030:00d0
1008:32c4  ff76f0               PUSH word ptr [BP + -0x10]
1008:32c7  ff76ee               PUSH word ptr [BP + -0x12]
1008:32ca  9a04013010           CALLF 0x1030:0104
1008:32cf  ff76d4               PUSH word ptr [BP + -0x2c]
1008:32d2  9afc003010           CALLF 0x1030:00fc
1008:32d7  8946ee               MOV word ptr [BP + -0x12],AX
1008:32da  837e0600             CMP word ptr [BP + 0x6],0x0
1008:32de  7503                 JNZ 0x1008:32e3
1008:32e0  e9d600               JMP 0x1008:33b9
1008:32e3  ff76f0               PUSH word ptr [BP + -0x10]
1008:32e6  b8f0ff               MOV AX,0xfff0
1008:32e9  50                   PUSH AX
1008:32ea  9a30013010           CALLF 0x1030:0130
1008:32ef  8946c6               MOV word ptr [BP + -0x3a],AX
1008:32f2  8956c8               MOV word ptr [BP + -0x38],DX
1008:32f5  8b46c6               MOV AX,word ptr [BP + -0x3a]
1008:32f8  8b56c8               MOV DX,word ptr [BP + -0x38]
1008:32fb  250300               AND AX,0x3
1008:32fe  83e200               AND DX,0x0
1008:3301  3d0200               CMP AX,0x2
1008:3304  7403                 JZ 0x1008:3309
1008:3306  e90800               JMP 0x1008:3311
1008:3309  83fa00               CMP DX,0x0
1008:330c  7503                 JNZ 0x1008:3311
1008:330e  e96700               JMP 0x1008:3378
1008:3311  8b46c6               MOV AX,word ptr [BP + -0x3a]
1008:3314  8b56c8               MOV DX,word ptr [BP + -0x38]
1008:3317  250300               AND AX,0x3
1008:331a  83e200               AND DX,0x0
1008:331d  3d0300               CMP AX,0x3
1008:3320  7403                 JZ 0x1008:3325
1008:3322  e90800               JMP 0x1008:332d
1008:3325  83fa00               CMP DX,0x0
1008:3328  7503                 JNZ 0x1008:332d
1008:332a  e94b00               JMP 0x1008:3378
1008:332d  8366eaf7             AND word ptr [BP + -0x16],0xfff7
1008:3331  ff76f0               PUSH word ptr [BP + -0x10]
1008:3334  b80500               MOV AX,0x5
1008:3337  50                   PUSH AX
1008:3338  9a4c013010           CALLF 0x1030:014c
1008:333d  8946d2               MOV word ptr [BP + -0x2e],AX
1008:3340  ff76d2               PUSH word ptr [BP + -0x2e]
1008:3343  8d46ca               LEA AX,[BP + -0x36]
1008:3346  8cd2                 MOV DX,SS
1008:3348  52                   PUSH DX
1008:3349  50                   PUSH AX
1008:334a  9ad8003010           CALLF 0x1030:00d8
1008:334f  8b46ce               MOV AX,word ptr [BP + -0x32]
1008:3352  2b46ca               SUB AX,word ptr [BP + -0x36]
1008:3355  2946fa               SUB word ptr [BP + -0x6],AX
1008:3358  b80810               MOV AX,0x1008
1008:335b  50                   PUSH AX
1008:335c  8d46f6               LEA AX,[BP + -0xa]
1008:335f  8cd2                 MOV DX,SS
1008:3361  52                   PUSH DX
1008:3362  50                   PUSH AX
1008:3363  ff76ee               PUSH word ptr [BP + -0x12]
1008:3366  e83fd3               CALL 0x1008:06a8
1008:3369  83c408               ADD SP,0x8
1008:336c  8b46ce               MOV AX,word ptr [BP + -0x32]
1008:336f  2b46ca               SUB AX,word ptr [BP + -0x36]
1008:3372  0146fa               ADD word ptr [BP + -0x6],AX
1008:3375  e93e00               JMP 0x1008:33b6
1008:3378  ff76f0               PUSH word ptr [BP + -0x10]
1008:337b  b81704               MOV AX,0x417
1008:337e  50                   PUSH AX
1008:337f  b80000               MOV AX,0x0
1008:3382  50                   PUSH AX
1008:3383  b80000               MOV AX,0x0
1008:3386  ba0000               MOV DX,0x0
1008:3389  52                   PUSH DX
1008:338a  50                   PUSH AX
1008:338b  9a1c013010           CALLF 0x1030:011c
1008:3390  3d0000               CMP AX,0x0
1008:3393  7403                 JZ 0x1008:3398
1008:3395  e90800               JMP 0x1008:33a0
1008:3398  83fa00               CMP DX,0x0
1008:339b  7503                 JNZ 0x1008:33a0
1008:339d  e91600               JMP 0x1008:33b6
1008:33a0  ff76d4               PUSH word ptr [BP + -0x2c]
1008:33a3  ff76ee               PUSH word ptr [BP + -0x12]
1008:33a6  9a04013010           CALLF 0x1030:0104
1008:33ab  ff7604               PUSH word ptr [BP + 0x4]
1008:33ae  9a3c013010           CALLF 0x1030:013c
1008:33b3  e98401               JMP 0x1008:353a
1008:33b6  e90800               JMP 0x1008:33c1
1008:33b9  8346f801             ADD word ptr [BP + -0x8],0x1
1008:33bd  8366eafd             AND word ptr [BP + -0x16],0xfffd
1008:33c1  8b46d4               MOV AX,word ptr [BP + -0x2c]
1008:33c4  8946f0               MOV word ptr [BP + -0x10],AX
1008:33c7  ff76ea               PUSH word ptr [BP + -0x16]
1008:33ca  8d46f6               LEA AX,[BP + -0xa]
1008:33cd  8cd2                 MOV DX,SS
1008:33cf  52                   PUSH DX
1008:33d0  50                   PUSH AX
1008:33d1  ff76ee               PUSH word ptr [BP + -0x12]
1008:33d4  e8d1d2               CALL 0x1008:06a8
1008:33d7  83c408               ADD SP,0x8
1008:33da  837e0803             CMP word ptr [BP + 0x8],0x3
1008:33de  7403                 JZ 0x1008:33e3
1008:33e0  e95500               JMP 0x1008:3438
1008:33e3  8b46f2               MOV AX,word ptr [BP + -0xe]
1008:33e6  8b56f4               MOV DX,word ptr [BP + -0xc]
1008:33e9  250300               AND AX,0x3
1008:33ec  83e200               AND DX,0x0
1008:33ef  3d0300               CMP AX,0x3
1008:33f2  7403                 JZ 0x1008:33f7
1008:33f4  e94100               JMP 0x1008:3438
1008:33f7  83fa00               CMP DX,0x0
1008:33fa  7403                 JZ 0x1008:33ff
1008:33fc  e93900               JMP 0x1008:3438
1008:33ff  b80200               MOV AX,0x2
1008:3402  50                   PUSH AX
1008:3403  9a40013010           CALLF 0x1030:0140
1008:3408  8b4efa               MOV CX,word ptr [BP + -0x6]
1008:340b  2bc8                 SUB CX,AX
1008:340d  894ef6               MOV word ptr [BP + -0xa],CX
1008:3410  b80c00               MOV AX,0xc
1008:3413  50                   PUSH AX
1008:3414  b80700               MOV AX,0x7
1008:3417  50                   PUSH AX
1008:3418  b80700               MOV AX,0x7
1008:341b  50                   PUSH AX
1008:341c  8d46f6               LEA AX,[BP + -0xa]
1008:341f  8cd2                 MOV DX,SS
1008:3421  52                   PUSH DX
1008:3422  50                   PUSH AX
1008:3423  ff76ee               PUSH word ptr [BP + -0x12]
1008:3426  e8c1d0               CALL 0x1008:04ea
1008:3429  83c40c               ADD SP,0xc
1008:342c  ff7604               PUSH word ptr [BP + 0x4]
1008:342f  e8a6ed               CALL 0x1008:21d8
1008:3432  83c402               ADD SP,0x2
1008:3435  e9e600               JMP 0x1008:351e
1008:3438  8b46f2               MOV AX,word ptr [BP + -0xe]
1008:343b  8b56f4               MOV DX,word ptr [BP + -0xc]
1008:343e  250000               AND AX,0x0
1008:3441  83e220               AND DX,0x20
1008:3444  3d0000               CMP AX,0x0
1008:3447  7403                 JZ 0x1008:344c
1008:3449  e90800               JMP 0x1008:3454
1008:344c  83fa00               CMP DX,0x0
1008:344f  7503                 JNZ 0x1008:3454
1008:3451  e95d00               JMP 0x1008:34b1
1008:3454  8346fa01             ADD word ptr [BP + -0x6],0x1
1008:3458  b80400               MOV AX,0x4
1008:345b  50                   PUSH AX
1008:345c  b80000               MOV AX,0x0
1008:345f  50                   PUSH AX
1008:3460  b80000               MOV AX,0x0
1008:3463  50                   PUSH AX
1008:3464  8d46f6               LEA AX,[BP + -0xa]
1008:3467  8cd2                 MOV DX,SS
1008:3469  52                   PUSH DX
1008:346a  50                   PUSH AX
1008:346b  ff76ee               PUSH word ptr [BP + -0x12]
1008:346e  e879d0               CALL 0x1008:04ea
1008:3471  83c40c               ADD SP,0xc
1008:3474  836efa01             SUB word ptr [BP + -0x6],0x1
1008:3478  8b46f6               MOV AX,word ptr [BP + -0xa]
1008:347b  8946e8               MOV word ptr [BP + -0x18],AX
1008:347e  b80200               MOV AX,0x2
1008:3481  50                   PUSH AX
1008:3482  9a40013010           CALLF 0x1030:0140
1008:3487  8b4efa               MOV CX,word ptr [BP + -0x6]
1008:348a  2bc8                 SUB CX,AX
1008:348c  894ef6               MOV word ptr [BP + -0xa],CX
1008:348f  b80800               MOV AX,0x8
1008:3492  50                   PUSH AX
1008:3493  b80700               MOV AX,0x7
1008:3496  50                   PUSH AX
1008:3497  b80700               MOV AX,0x7
1008:349a  50                   PUSH AX
1008:349b  8d46f6               LEA AX,[BP + -0xa]
1008:349e  8cd2                 MOV DX,SS
1008:34a0  52                   PUSH DX
1008:34a1  50                   PUSH AX
1008:34a2  ff76ee               PUSH word ptr [BP + -0x12]
1008:34a5  e842d0               CALL 0x1008:04ea
1008:34a8  83c40c               ADD SP,0xc
1008:34ab  8b46e8               MOV AX,word ptr [BP + -0x18]
1008:34ae  8946f6               MOV word ptr [BP + -0xa],AX
1008:34b1  8b46f2               MOV AX,word ptr [BP + -0xe]
1008:34b4  8b56f4               MOV DX,word ptr [BP + -0xc]
1008:34b7  250000               AND AX,0x0
1008:34ba  83e210               AND DX,0x10
1008:34bd  3d0000               CMP AX,0x0
1008:34c0  7403                 JZ 0x1008:34c5
1008:34c2  e90800               JMP 0x1008:34cd
1008:34c5  83fa00               CMP DX,0x0
1008:34c8  7503                 JNZ 0x1008:34cd
1008:34ca  e95100               JMP 0x1008:351e
1008:34cd  8346fc01             ADD word ptr [BP + -0x4],0x1
1008:34d1  b80800               MOV AX,0x8
1008:34d4  50                   PUSH AX
1008:34d5  b80000               MOV AX,0x0
1008:34d8  50                   PUSH AX
1008:34d9  b80000               MOV AX,0x0
1008:34dc  50                   PUSH AX
1008:34dd  8d46f6               LEA AX,[BP + -0xa]
1008:34e0  8cd2                 MOV DX,SS
1008:34e2  52                   PUSH DX
1008:34e3  50                   PUSH AX
1008:34e4  ff76ee               PUSH word ptr [BP + -0x12]
1008:34e7  e800d0               CALL 0x1008:04ea
1008:34ea  83c40c               ADD SP,0xc
1008:34ed  836efc01             SUB word ptr [BP + -0x4],0x1
1008:34f1  b81500               MOV AX,0x15
1008:34f4  50                   PUSH AX
1008:34f5  9a40013010           CALLF 0x1030:0140
1008:34fa  8b4efc               MOV CX,word ptr [BP + -0x4]
1008:34fd  2bc8                 SUB CX,AX
1008:34ff  894ef8               MOV word ptr [BP + -0x8],CX
1008:3502  b80400               MOV AX,0x4
1008:3505  50                   PUSH AX
1008:3506  b80700               MOV AX,0x7
1008:3509  50                   PUSH AX
1008:350a  b80700               MOV AX,0x7
1008:350d  50                   PUSH AX
1008:350e  8d46f6               LEA AX,[BP + -0xa]
1008:3511  8cd2                 MOV DX,SS
1008:3513  52                   PUSH DX
1008:3514  50                   PUSH AX
1008:3515  ff76ee               PUSH word ptr [BP + -0x12]
1008:3518  e8cfcf               CALL 0x1008:04ea
1008:351b  83c40c               ADD SP,0xc
1008:351e  ff76f0               PUSH word ptr [BP + -0x10]
1008:3521  ff76ee               PUSH word ptr [BP + -0x12]
1008:3524  9a04013010           CALLF 0x1030:0104
1008:3529  837e0600             CMP word ptr [BP + 0x6],0x0
1008:352d  7503                 JNZ 0x1008:3532
1008:352f  e90800               JMP 0x1008:353a
1008:3532  ff7604               PUSH word ptr [BP + 0x4]
1008:3535  9a3c013010           CALLF 0x1030:013c
1008:353a  5f                   POP DI
1008:353b  5e                   POP SI
1008:353c  8be5                 MOV SP,BP
1008:353e  5d                   POP BP
1008:353f  c3                   RET

; ==== FUNCTION FUN_1008_3540 entry=1008:3540 sig=undefined2 __cdecl16near FUN_1008_3540(int param_1, int param_2, int param_3, undefined2 * param_4, undefined2 param_5, int param_6)
1008:3540  55                   PUSH BP
1008:3541  8bec                 MOV BP,SP
1008:3543  81ec0a00             SUB SP,0xa
1008:3547  56                   PUSH SI
1008:3548  57                   PUSH DI
1008:3549  817e068200           CMP word ptr [BP + 0x6],0x82
1008:354e  7403                 JZ 0x1008:3553
1008:3550  e91b00               JMP 0x1008:356e
1008:3553  ff760e               PUSH word ptr [BP + 0xe]
1008:3556  ff760c               PUSH word ptr [BP + 0xc]
1008:3559  ff760a               PUSH word ptr [BP + 0xa]
1008:355c  ff7608               PUSH word ptr [BP + 0x8]
1008:355f  ff7606               PUSH word ptr [BP + 0x6]
1008:3562  ff7604               PUSH word ptr [BP + 0x4]
1008:3565  e8bece               CALL 0x1008:0426
1008:3568  83c40c               ADD SP,0xc
1008:356b  e99301               JMP 0x1008:3701
1008:356e  ff7604               PUSH word ptr [BP + 0x4]
1008:3571  a18001               MOV AX,[0x180]
1008:3574  ba0000               MOV DX,0x0
1008:3577  52                   PUSH DX
1008:3578  50                   PUSH AX
1008:3579  9ac4003010           CALLF 0x1030:00c4
1008:357e  3d0000               CMP AX,0x0
1008:3581  7503                 JNZ 0x1008:3586
1008:3583  e92500               JMP 0x1008:35ab
1008:3586  ff760e               PUSH word ptr [BP + 0xe]
1008:3589  ff7604               PUSH word ptr [BP + 0x4]
1008:358c  e899cb               CALL 0x1008:0128
1008:358f  83c404               ADD SP,0x4
1008:3592  52                   PUSH DX
1008:3593  50                   PUSH AX
1008:3594  ff7604               PUSH word ptr [BP + 0x4]
1008:3597  ff7606               PUSH word ptr [BP + 0x6]
1008:359a  ff7608               PUSH word ptr [BP + 0x8]
1008:359d  ff760c               PUSH word ptr [BP + 0xc]
1008:35a0  ff760a               PUSH word ptr [BP + 0xa]
1008:35a3  9a20013010           CALLF 0x1030:0120
1008:35a8  e95601               JMP 0x1008:3701
1008:35ab  ff760e               PUSH word ptr [BP + 0xe]
1008:35ae  ff7604               PUSH word ptr [BP + 0x4]
1008:35b1  e874cb               CALL 0x1008:0128
1008:35b4  83c404               ADD SP,0x4
1008:35b7  52                   PUSH DX
1008:35b8  50                   PUSH AX
1008:35b9  ff7604               PUSH word ptr [BP + 0x4]
1008:35bc  ff7606               PUSH word ptr [BP + 0x6]
1008:35bf  ff7608               PUSH word ptr [BP + 0x8]
1008:35c2  ff760c               PUSH word ptr [BP + 0xc]
1008:35c5  ff760a               PUSH word ptr [BP + 0xa]
1008:35c8  9a20013010           CALLF 0x1030:0120
1008:35cd  8946fa               MOV word ptr [BP + -0x6],AX
1008:35d0  8956fc               MOV word ptr [BP + -0x4],DX
1008:35d3  837e0e03             CMP word ptr [BP + 0xe],0x3
1008:35d7  7403                 JZ 0x1008:35dc
1008:35d9  e93700               JMP 0x1008:3613
1008:35dc  ff7604               PUSH word ptr [BP + 0x4]
1008:35df  b8f0ff               MOV AX,0xfff0
1008:35e2  50                   PUSH AX
1008:35e3  9a30013010           CALLF 0x1030:0130
1008:35e8  8946f6               MOV word ptr [BP + -0xa],AX
1008:35eb  8956f8               MOV word ptr [BP + -0x8],DX
1008:35ee  8b46f6               MOV AX,word ptr [BP + -0xa]
1008:35f1  8b56f8               MOV DX,word ptr [BP + -0x8]
1008:35f4  250300               AND AX,0x3
1008:35f7  83e200               AND DX,0x0
1008:35fa  3d0200               CMP AX,0x2
1008:35fd  7403                 JZ 0x1008:3602
1008:35ff  e91100               JMP 0x1008:3613
1008:3602  83fa00               CMP DX,0x0
1008:3605  7403                 JZ 0x1008:360a
1008:3607  e90900               JMP 0x1008:3613
1008:360a  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:360d  8b56fc               MOV DX,word ptr [BP + -0x4]
1008:3610  e9ee00               JMP 0x1008:3701
1008:3613  8b4606               MOV AX,word ptr [BP + 0x6]
1008:3616  e9b400               JMP 0x1008:36cd
1008:3619  8b5e0a               MOV BX,word ptr [BP + 0xa]
1008:361c  8b4e0c               MOV CX,word ptr [BP + 0xc]
1008:361f  8ec1                 MOV CX,ES
1008:3621  26c7070100           MOV word ptr ES:[BX],0x1
1008:3626  b8ea03               MOV AX,0x3ea
1008:3629  ba0000               MOV DX,0x0
1008:362c  e9d200               JMP 0x1008:3701
1008:362f  813e86010a03         CMP word ptr [0x186],0x30a
1008:3635  7203                 JC 0x1008:363a
1008:3637  e91a00               JMP 0x1008:3654
1008:363a  837e0800             CMP word ptr [BP + 0x8],0x0
1008:363e  7403                 JZ 0x1008:3643
1008:3640  e91100               JMP 0x1008:3654
1008:3643  b80000               MOV AX,0x0
1008:3646  ba0000               MOV DX,0x0
1008:3649  52                   PUSH DX
1008:364a  50                   PUSH AX
1008:364b  ff7604               PUSH word ptr [BP + 0x4]
1008:364e  e82bea               CALL 0x1008:207c
1008:3651  83c406               ADD SP,0x6
1008:3654  e9a100               JMP 0x1008:36f8
1008:3657  813e86010a03         CMP word ptr [0x186],0x30a
1008:365d  7303                 JNC 0x1008:3662
1008:365f  e91100               JMP 0x1008:3673
1008:3662  8b460a               MOV AX,word ptr [BP + 0xa]
1008:3665  8b560c               MOV DX,word ptr [BP + 0xc]
1008:3668  52                   PUSH DX
1008:3669  50                   PUSH AX
1008:366a  ff7604               PUSH word ptr [BP + 0x4]
1008:366d  e80cea               CALL 0x1008:207c
1008:3670  83c406               ADD SP,0x6
1008:3673  e98200               JMP 0x1008:36f8
1008:3676  837e0e03             CMP word ptr [BP + 0xe],0x3
1008:367a  7403                 JZ 0x1008:367f
1008:367c  e93800               JMP 0x1008:36b7
1008:367f  8b46f6               MOV AX,word ptr [BP + -0xa]
1008:3682  8b56f8               MOV DX,word ptr [BP + -0x8]
1008:3685  250300               AND AX,0x3
1008:3688  83e200               AND DX,0x0
1008:368b  3d0200               CMP AX,0x2
1008:368e  7403                 JZ 0x1008:3693
1008:3690  e90800               JMP 0x1008:369b
1008:3693  83fa00               CMP DX,0x0
1008:3696  7503                 JNZ 0x1008:369b
1008:3698  e91c00               JMP 0x1008:36b7
1008:369b  8b46f6               MOV AX,word ptr [BP + -0xa]
1008:369e  8b56f8               MOV DX,word ptr [BP + -0x8]
1008:36a1  250300               AND AX,0x3
1008:36a4  83e200               AND DX,0x0
1008:36a7  3d0300               CMP AX,0x3
1008:36aa  7403                 JZ 0x1008:36af
1008:36ac  e91800               JMP 0x1008:36c7
1008:36af  83fa00               CMP DX,0x0
1008:36b2  7403                 JZ 0x1008:36b7
1008:36b4  e91000               JMP 0x1008:36c7
1008:36b7  ff760e               PUSH word ptr [BP + 0xe]
1008:36ba  b80100               MOV AX,0x1
1008:36bd  50                   PUSH AX
1008:36be  ff7604               PUSH word ptr [BP + 0x4]
1008:36c1  e8f2f9               CALL 0x1008:30b6
1008:36c4  83c406               ADD SP,0x6
1008:36c7  e92e00               JMP 0x1008:36f8
; undefined 3 bytes at 1008:36ca
1008:36cd  3d0f00               CMP AX,0xf
1008:36d0  7503                 JNZ 0x1008:36d5
1008:36d2  e9a1ff               JMP 0x1008:3676
1008:36d5  3d1800               CMP AX,0x18
1008:36d8  7503                 JNZ 0x1008:36dd
1008:36da  e952ff               JMP 0x1008:362f
1008:36dd  3d4600               CMP AX,0x46
1008:36e0  7503                 JNZ 0x1008:36e5
1008:36e2  e972ff               JMP 0x1008:3657
1008:36e5  3d4319               CMP AX,0x1943
1008:36e8  7503                 JNZ 0x1008:36ed
1008:36ea  e92cff               JMP 0x1008:3619
1008:36ed  3d4419               CMP AX,0x1944
1008:36f0  7503                 JNZ 0x1008:36f5
1008:36f2  e924ff               JMP 0x1008:3619
1008:36f5  e90000               JMP 0x1008:36f8
1008:36f8  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:36fb  8b56fc               MOV DX,word ptr [BP + -0x4]
1008:36fe  e90000               JMP 0x1008:3701
1008:3701  5f                   POP DI
1008:3702  5e                   POP SI
1008:3703  8be5                 MOV SP,BP
1008:3705  5d                   POP BP
1008:3706  c3                   RET
; undefined 1 bytes at 1008:3707

; ==== FUNCTION EDITWNDPROC3D entry=1008:3708 sig=undefined __stdcall16far EDITWNDPROC3D(undefined2 * param_1, undefined2 param_2, int param_3, int param_4, int param_5)
1008:3708  8cd8                 MOV AX,DS
1008:370a  90                   NOP
1008:370b  45                   INC BP
1008:370c  55                   PUSH BP
1008:370d  8bec                 MOV BP,SP
1008:370f  1e                   PUSH DS
1008:3710  8ed8                 MOV AX,DS
1008:3712  81ec0600             SUB SP,0x6
1008:3716  56                   PUSH SI
1008:3717  57                   PUSH DI
1008:3718  b81810               MOV AX,0x1018
1008:371b  8ed8                 MOV AX,DS
1008:371d  b80200               MOV AX,0x2
1008:3720  50                   PUSH AX
1008:3721  ff7608               PUSH word ptr [BP + 0x8]
1008:3724  ff7606               PUSH word ptr [BP + 0x6]
1008:3727  ff760a               PUSH word ptr [BP + 0xa]
1008:372a  ff760c               PUSH word ptr [BP + 0xc]
1008:372d  ff760e               PUSH word ptr [BP + 0xe]
1008:3730  e80dfe               CALL 0x1008:3540
1008:3733  83c40c               ADD SP,0xc
1008:3736  e90000               JMP 0x1008:3739
1008:3739  5f                   POP DI
1008:373a  5e                   POP SI
1008:373b  8d66fe               LEA SP,[BP + -0x2]
1008:373e  1f                   POP DS
1008:373f  5d                   POP BP
1008:3740  4d                   DEC BP
1008:3741  ca0a00               RETF 0xa

; ==== FUNCTION FUN_1008_3744 entry=1008:3744 sig=undefined2 __cdecl16near FUN_1008_3744(int param_1, int param_2, int param_3, undefined2 * param_4, undefined2 param_5, int param_6)
1008:3744  55                   PUSH BP
1008:3745  8bec                 MOV BP,SP
1008:3747  81ec1800             SUB SP,0x18
1008:374b  56                   PUSH SI
1008:374c  57                   PUSH DI
1008:374d  817e068200           CMP word ptr [BP + 0x6],0x82
1008:3752  7403                 JZ 0x1008:3757
1008:3754  e91c00               JMP 0x1008:3773
1008:3757  8b460e               MOV AX,word ptr [BP + 0xe]
1008:375a  50                   PUSH AX
1008:375b  ff760c               PUSH word ptr [BP + 0xc]
1008:375e  ff760a               PUSH word ptr [BP + 0xa]
1008:3761  ff7608               PUSH word ptr [BP + 0x8]
1008:3764  ff7606               PUSH word ptr [BP + 0x6]
1008:3767  ff7604               PUSH word ptr [BP + 0x4]
1008:376a  e8b9cc               CALL 0x1008:0426
1008:376d  83c40c               ADD SP,0xc
1008:3770  e91902               JMP 0x1008:398c
1008:3773  ff7604               PUSH word ptr [BP + 0x4]
1008:3776  a18001               MOV AX,[0x180]
1008:3779  ba0000               MOV DX,0x0
1008:377c  52                   PUSH DX
1008:377d  50                   PUSH AX
1008:377e  9ac4003010           CALLF 0x1030:00c4
1008:3783  3d0000               CMP AX,0x0
1008:3786  7503                 JNZ 0x1008:378b
1008:3788  e92600               JMP 0x1008:37b1
1008:378b  8b460e               MOV AX,word ptr [BP + 0xe]
1008:378e  50                   PUSH AX
1008:378f  ff7604               PUSH word ptr [BP + 0x4]
1008:3792  e893c9               CALL 0x1008:0128
1008:3795  83c404               ADD SP,0x4
1008:3798  52                   PUSH DX
1008:3799  50                   PUSH AX
1008:379a  ff7604               PUSH word ptr [BP + 0x4]
1008:379d  ff7606               PUSH word ptr [BP + 0x6]
1008:37a0  ff7608               PUSH word ptr [BP + 0x8]
1008:37a3  ff760c               PUSH word ptr [BP + 0xc]
1008:37a6  ff760a               PUSH word ptr [BP + 0xa]
1008:37a9  9a20013010           CALLF 0x1030:0120
1008:37ae  e9db01               JMP 0x1008:398c
1008:37b1  8b4606               MOV AX,word ptr [BP + 0x6]
1008:37b4  e97c01               JMP 0x1008:3933
1008:37b7  8b5e0a               MOV BX,word ptr [BP + 0xa]
1008:37ba  8b4e0c               MOV CX,word ptr [BP + 0xc]
1008:37bd  8ec1                 MOV CX,ES
1008:37bf  26c7070100           MOV word ptr ES:[BX],0x1
1008:37c4  b8e903               MOV AX,0x3e9
1008:37c7  ba0000               MOV DX,0x0
1008:37ca  e9bf01               JMP 0x1008:398c
1008:37cd  813e86010a03         CMP word ptr [0x186],0x30a
1008:37d3  7203                 JC 0x1008:37d8
1008:37d5  e91a00               JMP 0x1008:37f2
1008:37d8  837e0800             CMP word ptr [BP + 0x8],0x0
1008:37dc  7403                 JZ 0x1008:37e1
1008:37de  e91100               JMP 0x1008:37f2
1008:37e1  b80000               MOV AX,0x0
1008:37e4  ba0000               MOV DX,0x0
1008:37e7  52                   PUSH DX
1008:37e8  50                   PUSH AX
1008:37e9  ff7604               PUSH word ptr [BP + 0x4]
1008:37ec  e88de8               CALL 0x1008:207c
1008:37ef  83c406               ADD SP,0x6
1008:37f2  e97101               JMP 0x1008:3966
1008:37f5  813e86010a03         CMP word ptr [0x186],0x30a
1008:37fb  7303                 JNC 0x1008:3800
1008:37fd  e91100               JMP 0x1008:3811
1008:3800  8b460a               MOV AX,word ptr [BP + 0xa]
1008:3803  8b560c               MOV DX,word ptr [BP + 0xc]
1008:3806  52                   PUSH DX
1008:3807  50                   PUSH AX
1008:3808  ff7604               PUSH word ptr [BP + 0x4]
1008:380b  e86ee8               CALL 0x1008:207c
1008:380e  83c406               ADD SP,0x6
1008:3811  e95201               JMP 0x1008:3966
1008:3814  8b460e               MOV AX,word ptr [BP + 0xe]
1008:3817  50                   PUSH AX
1008:3818  ff7604               PUSH word ptr [BP + 0x4]
1008:381b  e80ac9               CALL 0x1008:0128
1008:381e  83c404               ADD SP,0x4
1008:3821  52                   PUSH DX
1008:3822  50                   PUSH AX
1008:3823  ff7604               PUSH word ptr [BP + 0x4]
1008:3826  ff7606               PUSH word ptr [BP + 0x6]
1008:3829  ff7608               PUSH word ptr [BP + 0x8]
1008:382c  ff760c               PUSH word ptr [BP + 0xc]
1008:382f  ff760a               PUSH word ptr [BP + 0xa]
1008:3832  9a20013010           CALLF 0x1030:0120
1008:3837  8946fa               MOV word ptr [BP + -0x6],AX
1008:383a  8956fc               MOV word ptr [BP + -0x4],DX
1008:383d  8b460e               MOV AX,word ptr [BP + 0xe]
1008:3840  50                   PUSH AX
1008:3841  b80000               MOV AX,0x0
1008:3844  50                   PUSH AX
1008:3845  ff7604               PUSH word ptr [BP + 0x4]
1008:3848  e86bf8               CALL 0x1008:30b6
1008:384b  83c406               ADD SP,0x6
1008:384e  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:3851  8b56fc               MOV DX,word ptr [BP + -0x4]
1008:3854  e93501               JMP 0x1008:398c
1008:3857  813e86010a03         CMP word ptr [0x186],0x30a
1008:385d  7303                 JNC 0x1008:3862
1008:385f  e90300               JMP 0x1008:3865
1008:3862  e90101               JMP 0x1008:3966
1008:3865  ff7604               PUSH word ptr [BP + 0x4]
1008:3868  8d46f2               LEA AX,[BP + -0xe]
1008:386b  8cd2                 MOV DX,SS
1008:386d  52                   PUSH DX
1008:386e  50                   PUSH AX
1008:386f  9ad8003010           CALLF 0x1030:00d8
1008:3874  8b460e               MOV AX,word ptr [BP + 0xe]
1008:3877  50                   PUSH AX
1008:3878  ff7604               PUSH word ptr [BP + 0x4]
1008:387b  e8aac8               CALL 0x1008:0128
1008:387e  83c404               ADD SP,0x4
1008:3881  52                   PUSH DX
1008:3882  50                   PUSH AX
1008:3883  ff7604               PUSH word ptr [BP + 0x4]
1008:3886  ff7606               PUSH word ptr [BP + 0x6]
1008:3889  ff7608               PUSH word ptr [BP + 0x8]
1008:388c  ff760c               PUSH word ptr [BP + 0xc]
1008:388f  ff760a               PUSH word ptr [BP + 0xa]
1008:3892  9a20013010           CALLF 0x1030:0120
1008:3897  8946fa               MOV word ptr [BP + -0x6],AX
1008:389a  8956fc               MOV word ptr [BP + -0x4],DX
1008:389d  8b760a               MOV SI,word ptr [BP + 0xa]
1008:38a0  8b4e0c               MOV CX,word ptr [BP + 0xc]
1008:38a3  56                   PUSH SI
1008:38a4  8d7eea               LEA DI,[BP + -0x16]
1008:38a7  16                   PUSH SS
1008:38a8  07                   POP ES
1008:38a9  1e                   PUSH DS
1008:38aa  8ed9                 MOV CX,DS
1008:38ac  a5                   MOVSW ES:DI,SI
1008:38ad  a5                   MOVSW ES:DI,SI
1008:38ae  a5                   MOVSW ES:DI,SI
1008:38af  a5                   MOVSW ES:DI,SI
1008:38b0  1f                   POP DS
1008:38b1  5e                   POP SI
1008:38b2  8d46ea               LEA AX,[BP + -0x16]
1008:38b5  8d46ea               LEA AX,[BP + -0x16]
1008:38b8  8cd2                 MOV DX,SS
1008:38ba  52                   PUSH DX
1008:38bb  50                   PUSH AX
1008:38bc  b80200               MOV AX,0x2
1008:38bf  50                   PUSH AX
1008:38c0  b80100               MOV AX,0x1
1008:38c3  50                   PUSH AX
1008:38c4  9a0c013010           CALLF 0x1030:010c
1008:38c9  8b46f8               MOV AX,word ptr [BP + -0x8]
1008:38cc  3946f0               CMP word ptr [BP + -0x10],AX
1008:38cf  7c03                 JL 0x1008:38d4
1008:38d1  e95300               JMP 0x1008:3927
1008:38d4  8b46f0               MOV AX,word ptr [BP + -0x10]
1008:38d7  050100               ADD AX,0x1
1008:38da  8946ec               MOV word ptr [BP + -0x14],AX
1008:38dd  8b46f8               MOV AX,word ptr [BP + -0x8]
1008:38e0  050100               ADD AX,0x1
1008:38e3  8946f0               MOV word ptr [BP + -0x10],AX
1008:38e6  ff7604               PUSH word ptr [BP + 0x4]
1008:38e9  9af4003010           CALLF 0x1030:00f4
1008:38ee  8946e8               MOV word ptr [BP + -0x18],AX
1008:38f1  ff76e8               PUSH word ptr [BP + -0x18]
1008:38f4  8d46ea               LEA AX,[BP + -0x16]
1008:38f7  8cd2                 MOV DX,SS
1008:38f9  52                   PUSH DX
1008:38fa  50                   PUSH AX
1008:38fb  9ad0003010           CALLF 0x1030:00d0
1008:3900  ff76e8               PUSH word ptr [BP + -0x18]
1008:3903  8d46ea               LEA AX,[BP + -0x16]
1008:3906  8cd2                 MOV DX,SS
1008:3908  b90400               MOV CX,0x4
1008:390b  03c1                 ADD AX,CX
1008:390d  52                   PUSH DX
1008:390e  50                   PUSH AX
1008:390f  9ad0003010           CALLF 0x1030:00d0
1008:3914  ff76e8               PUSH word ptr [BP + -0x18]
1008:3917  8d46ea               LEA AX,[BP + -0x16]
1008:391a  8cd2                 MOV DX,SS
1008:391c  52                   PUSH DX
1008:391d  50                   PUSH AX
1008:391e  b80100               MOV AX,0x1
1008:3921  50                   PUSH AX
1008:3922  9a24013010           CALLF 0x1030:0124
1008:3927  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:392a  8b56fc               MOV DX,word ptr [BP + -0x4]
1008:392d  e95c00               JMP 0x1008:398c
; undefined 3 bytes at 1008:3930
1008:3933  3d0f00               CMP AX,0xf
1008:3936  7503                 JNZ 0x1008:393b
1008:3938  e9d9fe               JMP 0x1008:3814
1008:393b  3d1800               CMP AX,0x18
1008:393e  7503                 JNZ 0x1008:3943
1008:3940  e98afe               JMP 0x1008:37cd
1008:3943  3d4600               CMP AX,0x46
1008:3946  7503                 JNZ 0x1008:394b
1008:3948  e9aafe               JMP 0x1008:37f5
1008:394b  3d8300               CMP AX,0x83
1008:394e  7503                 JNZ 0x1008:3953
1008:3950  e904ff               JMP 0x1008:3857
1008:3953  3d4319               CMP AX,0x1943
1008:3956  7503                 JNZ 0x1008:395b
1008:3958  e95cfe               JMP 0x1008:37b7
1008:395b  3d4419               CMP AX,0x1944
1008:395e  7503                 JNZ 0x1008:3963
1008:3960  e954fe               JMP 0x1008:37b7
1008:3963  e90000               JMP 0x1008:3966
1008:3966  8b460e               MOV AX,word ptr [BP + 0xe]
1008:3969  50                   PUSH AX
1008:396a  ff7604               PUSH word ptr [BP + 0x4]
1008:396d  e8b8c7               CALL 0x1008:0128
1008:3970  83c404               ADD SP,0x4
1008:3973  52                   PUSH DX
1008:3974  50                   PUSH AX
1008:3975  ff7604               PUSH word ptr [BP + 0x4]
1008:3978  ff7606               PUSH word ptr [BP + 0x6]
1008:397b  ff7608               PUSH word ptr [BP + 0x8]
1008:397e  ff760c               PUSH word ptr [BP + 0xc]
1008:3981  ff760a               PUSH word ptr [BP + 0xa]
1008:3984  9a20013010           CALLF 0x1030:0120
1008:3989  e90000               JMP 0x1008:398c
1008:398c  5f                   POP DI
1008:398d  5e                   POP SI
1008:398e  8be5                 MOV SP,BP
1008:3990  5d                   POP BP
1008:3991  c3                   RET

; ==== FUNCTION LISTWNDPROC3D entry=1008:3992 sig=undefined __stdcall16far LISTWNDPROC3D(undefined2 * param_1, undefined2 param_2, int param_3, int param_4, int param_5)
1008:3992  8cd8                 MOV AX,DS
1008:3994  90                   NOP
1008:3995  45                   INC BP
1008:3996  55                   PUSH BP
1008:3997  8bec                 MOV BP,SP
1008:3999  1e                   PUSH DS
1008:399a  8ed8                 MOV AX,DS
1008:399c  81ec0600             SUB SP,0x6
1008:39a0  56                   PUSH SI
1008:39a1  57                   PUSH DI
1008:39a2  b81810               MOV AX,0x1018
1008:39a5  8ed8                 MOV AX,DS
1008:39a7  b80100               MOV AX,0x1
1008:39aa  50                   PUSH AX
1008:39ab  ff7608               PUSH word ptr [BP + 0x8]
1008:39ae  ff7606               PUSH word ptr [BP + 0x6]
1008:39b1  ff760a               PUSH word ptr [BP + 0xa]
1008:39b4  ff760c               PUSH word ptr [BP + 0xc]
1008:39b7  ff760e               PUSH word ptr [BP + 0xe]
1008:39ba  e887fd               CALL 0x1008:3744
1008:39bd  83c40c               ADD SP,0xc
1008:39c0  e90000               JMP 0x1008:39c3
1008:39c3  5f                   POP DI
1008:39c4  5e                   POP SI
1008:39c5  8d66fe               LEA SP,[BP + -0x2]
1008:39c8  1f                   POP DS
1008:39c9  5d                   POP BP
1008:39ca  4d                   DEC BP
1008:39cb  ca0a00               RETF 0xa

; ==== FUNCTION COMBOWNDPROC3D entry=1008:39ce sig=undefined2 __stdcall16far COMBOWNDPROC3D(undefined2 * param_1, undefined2 param_2, int param_3, int param_4, int param_5)
1008:39ce  8cd8                 MOV AX,DS
1008:39d0  90                   NOP
1008:39d1  45                   INC BP
1008:39d2  55                   PUSH BP
1008:39d3  8bec                 MOV BP,SP
1008:39d5  1e                   PUSH DS
1008:39d6  8ed8                 MOV AX,DS
1008:39d8  81ec0600             SUB SP,0x6
1008:39dc  56                   PUSH SI
1008:39dd  57                   PUSH DI
1008:39de  b81810               MOV AX,0x1018
1008:39e1  8ed8                 MOV AX,DS
1008:39e3  8b460c               MOV AX,word ptr [BP + 0xc]
1008:39e6  e91900               JMP 0x1008:3a02
1008:39e9  8b5e06               MOV BX,word ptr [BP + 0x6]
1008:39ec  8b4e08               MOV CX,word ptr [BP + 0x8]
1008:39ef  8ec1                 MOV CX,ES
1008:39f1  26c7070100           MOV word ptr ES:[BX],0x1
1008:39f6  b8eb03               MOV AX,0x3eb
1008:39f9  ba0000               MOV DX,0x0
1008:39fc  e93200               JMP 0x1008:3a31
; undefined 3 bytes at 1008:39ff
1008:3a02  3d4319               CMP AX,0x1943
1008:3a05  7503                 JNZ 0x1008:3a0a
1008:3a07  e9dfff               JMP 0x1008:39e9
1008:3a0a  3d4419               CMP AX,0x1944
1008:3a0d  7503                 JNZ 0x1008:3a12
1008:3a0f  e9d7ff               JMP 0x1008:39e9
1008:3a12  e90000               JMP 0x1008:3a15
1008:3a15  b80300               MOV AX,0x3
1008:3a18  50                   PUSH AX
1008:3a19  ff7608               PUSH word ptr [BP + 0x8]
1008:3a1c  ff7606               PUSH word ptr [BP + 0x6]
1008:3a1f  ff760a               PUSH word ptr [BP + 0xa]
1008:3a22  ff760c               PUSH word ptr [BP + 0xc]
1008:3a25  ff760e               PUSH word ptr [BP + 0xe]
1008:3a28  e815fb               CALL 0x1008:3540
1008:3a2b  83c40c               ADD SP,0xc
1008:3a2e  e90000               JMP 0x1008:3a31
1008:3a31  5f                   POP DI
1008:3a32  5e                   POP SI
1008:3a33  8d66fe               LEA SP,[BP + -0x2]
1008:3a36  1f                   POP DS
1008:3a37  5d                   POP BP
1008:3a38  4d                   DEC BP
1008:3a39  ca0a00               RETF 0xa

; ==== FUNCTION FUN_1008_3a3c entry=1008:3a3c sig=undefined __cdecl16near FUN_1008_3a3c(undefined2 param_1, undefined2 param_2, int * param_3, uint param_4, uint param_5)
1008:3a3c  55                   PUSH BP
1008:3a3d  8bec                 MOV BP,SP
1008:3a3f  81ec0c00             SUB SP,0xc
1008:3a43  56                   PUSH SI
1008:3a44  57                   PUSH DI
1008:3a45  ff7606               PUSH word ptr [BP + 0x6]
1008:3a48  c45e08               LES BX,[BP + 0x8]
1008:3a4b  26ff37               PUSH word ptr ES:[BX]
1008:3a4e  c45e08               LES BX,[BP + 0x8]
1008:3a51  26ff7702             PUSH word ptr ES:[BX + 0x2]
1008:3a55  c45e08               LES BX,[BP + 0x8]
1008:3a58  268b4704             MOV AX,word ptr ES:[BX + 0x4]
1008:3a5c  c45e08               LES BX,[BP + 0x8]
1008:3a5f  262b07               SUB AX,word ptr ES:[BX]
1008:3a62  50                   PUSH AX
1008:3a63  c45e08               LES BX,[BP + 0x8]
1008:3a66  268b4706             MOV AX,word ptr ES:[BX + 0x6]
1008:3a6a  c45e08               LES BX,[BP + 0x8]
1008:3a6d  262b4702             SUB AX,word ptr ES:[BX + 0x2]
1008:3a71  50                   PUSH AX
1008:3a72  b82100               MOV AX,0x21
1008:3a75  baf000               MOV DX,0xf0
1008:3a78  52                   PUSH DX
1008:3a79  50                   PUSH AX
1008:3a7a  9a90003010           CALLF 0x1030:0090
1008:3a7f  ff7604               PUSH word ptr [BP + 0x4]
1008:3a82  9ae8003010           CALLF 0x1030:00e8
1008:3a87  8946f8               MOV word ptr [BP + -0x8],AX
1008:3a8a  b86000               MOV AX,0x60
1008:3a8d  50                   PUSH AX
1008:3a8e  8b46f8               MOV AX,word ptr [BP + -0x8]
1008:3a91  050500               ADD AX,0x5
1008:3a94  50                   PUSH AX
1008:3a95  9a0c003010           CALLF 0x1030:000c
1008:3a9a  8946f6               MOV word ptr [BP + -0xa],AX
1008:3a9d  837ef600             CMP word ptr [BP + -0xa],0x0
1008:3aa1  7403                 JZ 0x1008:3aa6
1008:3aa3  e90300               JMP 0x1008:3aa9
1008:3aa6  e90d01               JMP 0x1008:3bb6
1008:3aa9  ff7604               PUSH word ptr [BP + 0x4]
1008:3aac  8b46f6               MOV AX,word ptr [BP + -0xa]
1008:3aaf  8cda                 MOV DX,DS
1008:3ab1  52                   PUSH DX
1008:3ab2  50                   PUSH AX
1008:3ab3  8b46f8               MOV AX,word ptr [BP + -0x8]
1008:3ab6  050200               ADD AX,0x2
1008:3ab9  50                   PUSH AX
1008:3aba  9ae4003010           CALLF 0x1030:00e4
1008:3abf  3d0000               CMP AX,0x0
1008:3ac2  7403                 JZ 0x1008:3ac7
1008:3ac4  e90b00               JMP 0x1008:3ad2
1008:3ac7  ff76f6               PUSH word ptr [BP + -0xa]
1008:3aca  9a14003010           CALLF 0x1030:0014
1008:3acf  e9e400               JMP 0x1008:3bb6
1008:3ad2  8b460c               MOV AX,word ptr [BP + 0xc]
1008:3ad5  8b560e               MOV DX,word ptr [BP + 0xe]
1008:3ad8  250f00               AND AX,0xf
1008:3adb  83e200               AND DX,0x0
1008:3ade  3d0c00               CMP AX,0xc
1008:3ae1  7403                 JZ 0x1008:3ae6
1008:3ae3  e91000               JMP 0x1008:3af6
1008:3ae6  83fa00               CMP DX,0x0
1008:3ae9  7403                 JZ 0x1008:3aee
1008:3aeb  e90800               JMP 0x1008:3af6
1008:3aee  c746f44001           MOV word ptr [BP + -0xc],0x140
1008:3af3  e91500               JMP 0x1008:3b0b
1008:3af6  8b460c               MOV AX,word ptr [BP + 0xc]
1008:3af9  8b560e               MOV DX,word ptr [BP + 0xe]
1008:3afc  250f00               AND AX,0xf
1008:3aff  83e200               AND DX,0x0
1008:3b02  0d5001               OR AX,0x150
1008:3b05  83ca00               OR DX,0x0
1008:3b08  8946f4               MOV word ptr [BP + -0xc],AX
1008:3b0b  8b460c               MOV AX,word ptr [BP + 0xc]
1008:3b0e  8b560e               MOV DX,word ptr [BP + 0xe]
1008:3b11  258000               AND AX,0x80
1008:3b14  83e200               AND DX,0x0
1008:3b17  3d0000               CMP AX,0x0
1008:3b1a  7403                 JZ 0x1008:3b1f
1008:3b1c  e90800               JMP 0x1008:3b27
1008:3b1f  83fa00               CMP DX,0x0
1008:3b22  7503                 JNZ 0x1008:3b27
1008:3b24  e90500               JMP 0x1008:3b2c
1008:3b27  814ef40008           OR word ptr [BP + -0xc],0x800
1008:3b2c  8b460c               MOV AX,word ptr [BP + 0xc]
1008:3b2f  8b560e               MOV DX,word ptr [BP + 0xe]
1008:3b32  250000               AND AX,0x0
1008:3b35  81e20008             AND DX,0x800
1008:3b39  3d0000               CMP AX,0x0
1008:3b3c  7403                 JZ 0x1008:3b41
1008:3b3e  e90800               JMP 0x1008:3b49
1008:3b41  83fa00               CMP DX,0x0
1008:3b44  7503                 JNZ 0x1008:3b49
1008:3b46  e91600               JMP 0x1008:3b5f
1008:3b49  ff7606               PUSH word ptr [BP + 0x6]
1008:3b4c  ff36a401             PUSH word ptr [0x1a4]
1008:3b50  ff36a201             PUSH word ptr [0x1a2]
1008:3b54  9a88003010           CALLF 0x1030:0088
1008:3b59  8946fa               MOV word ptr [BP + -0x6],AX
1008:3b5c  8956fc               MOV word ptr [BP + -0x4],DX
1008:3b5f  ff7606               PUSH word ptr [BP + 0x6]
1008:3b62  8b46f6               MOV AX,word ptr [BP + -0xa]
1008:3b65  8cda                 MOV DX,DS
1008:3b67  52                   PUSH DX
1008:3b68  50                   PUSH AX
1008:3b69  b8ffff               MOV AX,0xffff
1008:3b6c  50                   PUSH AX
1008:3b6d  ff760a               PUSH word ptr [BP + 0xa]
1008:3b70  ff7608               PUSH word ptr [BP + 0x8]
1008:3b73  ff76f4               PUSH word ptr [BP + -0xc]
1008:3b76  9a14013010           CALLF 0x1030:0114
1008:3b7b  ff76f6               PUSH word ptr [BP + -0xa]
1008:3b7e  9a14003010           CALLF 0x1030:0014
1008:3b83  8b460c               MOV AX,word ptr [BP + 0xc]
1008:3b86  8b560e               MOV DX,word ptr [BP + 0xe]
1008:3b89  250000               AND AX,0x0
1008:3b8c  81e20008             AND DX,0x800
1008:3b90  3d0000               CMP AX,0x0
1008:3b93  7403                 JZ 0x1008:3b98
1008:3b95  e90800               JMP 0x1008:3ba0
1008:3b98  83fa00               CMP DX,0x0
1008:3b9b  7503                 JNZ 0x1008:3ba0
1008:3b9d  e91600               JMP 0x1008:3bb6
1008:3ba0  ff7606               PUSH word ptr [BP + 0x6]
1008:3ba3  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:3ba6  8b56fc               MOV DX,word ptr [BP + -0x4]
1008:3ba9  52                   PUSH DX
1008:3baa  50                   PUSH AX
1008:3bab  9a88003010           CALLF 0x1030:0088
1008:3bb0  8946fa               MOV word ptr [BP + -0x6],AX
1008:3bb3  8956fc               MOV word ptr [BP + -0x4],DX
1008:3bb6  5f                   POP DI
1008:3bb7  5e                   POP SI
1008:3bb8  8be5                 MOV SP,BP
1008:3bba  5d                   POP BP
1008:3bbb  c3                   RET

; ==== FUNCTION FUN_1008_3bbc entry=1008:3bbc sig=undefined __cdecl16near FUN_1008_3bbc(undefined2 param_1, undefined2 param_2)
1008:3bbc  55                   PUSH BP
1008:3bbd  8bec                 MOV BP,SP
1008:3bbf  81ec1200             SUB SP,0x12
1008:3bc3  56                   PUSH SI
1008:3bc4  57                   PUSH DI
1008:3bc5  ff7604               PUSH word ptr [BP + 0x4]
1008:3bc8  b8f0ff               MOV AX,0xfff0
1008:3bcb  50                   PUSH AX
1008:3bcc  9a30013010           CALLF 0x1030:0130
1008:3bd1  8946f2               MOV word ptr [BP + -0xe],AX
1008:3bd4  8956f4               MOV word ptr [BP + -0xc],DX
1008:3bd7  8b46f2               MOV AX,word ptr [BP + -0xe]
1008:3bda  8b56f4               MOV DX,word ptr [BP + -0xc]
1008:3bdd  250000               AND AX,0x0
1008:3be0  81e20010             AND DX,0x1000
1008:3be4  3d0000               CMP AX,0x0
1008:3be7  7403                 JZ 0x1008:3bec
1008:3be9  e90b00               JMP 0x1008:3bf7
1008:3bec  83fa00               CMP DX,0x0
1008:3bef  7403                 JZ 0x1008:3bf4
1008:3bf1  e90300               JMP 0x1008:3bf7
1008:3bf4  e94602               JMP 0x1008:3e3d
1008:3bf7  ff7604               PUSH word ptr [BP + 0x4]
1008:3bfa  8d46f6               LEA AX,[BP + -0xa]
1008:3bfd  8cd2                 MOV DX,SS
1008:3bff  52                   PUSH DX
1008:3c00  50                   PUSH AX
1008:3c01  9adc003010           CALLF 0x1030:00dc
1008:3c06  8b46f2               MOV AX,word ptr [BP + -0xe]
1008:3c09  8b56f4               MOV DX,word ptr [BP + -0xc]
1008:3c0c  251f00               AND AX,0x1f
1008:3c0f  83e200               AND DX,0x0
1008:3c12  e95501               JMP 0x1008:3d6a
1008:3c15  b80f00               MOV AX,0xf
1008:3c18  50                   PUSH AX
1008:3c19  b80000               MOV AX,0x0
1008:3c1c  50                   PUSH AX
1008:3c1d  b80200               MOV AX,0x2
1008:3c20  50                   PUSH AX
1008:3c21  8d46f6               LEA AX,[BP + -0xa]
1008:3c24  8cd2                 MOV DX,SS
1008:3c26  52                   PUSH DX
1008:3c27  50                   PUSH AX
1008:3c28  ff7606               PUSH word ptr [BP + 0x6]
1008:3c2b  e8bcc8               CALL 0x1008:04ea
1008:3c2e  83c40c               ADD SP,0xc
1008:3c31  e90902               JMP 0x1008:3e3d
1008:3c34  8346f601             ADD word ptr [BP + -0xa],0x1
1008:3c38  8346f801             ADD word ptr [BP + -0x8],0x1
1008:3c3c  b80f00               MOV AX,0xf
1008:3c3f  50                   PUSH AX
1008:3c40  b80000               MOV AX,0x0
1008:3c43  50                   PUSH AX
1008:3c44  b80000               MOV AX,0x0
1008:3c47  50                   PUSH AX
1008:3c48  8d46f6               LEA AX,[BP + -0xa]
1008:3c4b  8cd2                 MOV DX,SS
1008:3c4d  52                   PUSH DX
1008:3c4e  50                   PUSH AX
1008:3c4f  ff7606               PUSH word ptr [BP + 0x6]
1008:3c52  e895c8               CALL 0x1008:04ea
1008:3c55  83c40c               ADD SP,0xc
1008:3c58  8d46f6               LEA AX,[BP + -0xa]
1008:3c5b  8cd2                 MOV DX,SS
1008:3c5d  52                   PUSH DX
1008:3c5e  50                   PUSH AX
1008:3c5f  b8ffff               MOV AX,0xffff
1008:3c62  50                   PUSH AX
1008:3c63  b8ffff               MOV AX,0xffff
1008:3c66  50                   PUSH AX
1008:3c67  9a08013010           CALLF 0x1030:0108
1008:3c6c  b80f00               MOV AX,0xf
1008:3c6f  50                   PUSH AX
1008:3c70  b80200               MOV AX,0x2
1008:3c73  50                   PUSH AX
1008:3c74  b80200               MOV AX,0x2
1008:3c77  50                   PUSH AX
1008:3c78  8d46f6               LEA AX,[BP + -0xa]
1008:3c7b  8cd2                 MOV DX,SS
1008:3c7d  52                   PUSH DX
1008:3c7e  50                   PUSH AX
1008:3c7f  ff7606               PUSH word ptr [BP + 0x6]
1008:3c82  e865c8               CALL 0x1008:04ea
1008:3c85  83c40c               ADD SP,0xc
1008:3c88  e9b201               JMP 0x1008:3e3d
1008:3c8b  b80f00               MOV AX,0xf
1008:3c8e  50                   PUSH AX
1008:3c8f  b80200               MOV AX,0x2
1008:3c92  50                   PUSH AX
1008:3c93  b80000               MOV AX,0x0
1008:3c96  50                   PUSH AX
1008:3c97  8d46f6               LEA AX,[BP + -0xa]
1008:3c9a  8cd2                 MOV DX,SS
1008:3c9c  52                   PUSH DX
1008:3c9d  50                   PUSH AX
1008:3c9e  ff7606               PUSH word ptr [BP + 0x6]
1008:3ca1  e846c8               CALL 0x1008:04ea
1008:3ca4  83c40c               ADD SP,0xc
1008:3ca7  e99301               JMP 0x1008:3e3d
1008:3caa  ff7604               PUSH word ptr [BP + 0x4]
1008:3cad  b83100               MOV AX,0x31
1008:3cb0  50                   PUSH AX
1008:3cb1  b80000               MOV AX,0x0
1008:3cb4  50                   PUSH AX
1008:3cb5  b80000               MOV AX,0x0
1008:3cb8  ba0000               MOV DX,0x0
1008:3cbb  52                   PUSH DX
1008:3cbc  50                   PUSH AX
1008:3cbd  9a1c013010           CALLF 0x1030:011c
1008:3cc2  8946ee               MOV word ptr [BP + -0x12],AX
1008:3cc5  3d0000               CMP AX,0x0
1008:3cc8  7503                 JNZ 0x1008:3ccd
1008:3cca  e90e00               JMP 0x1008:3cdb
1008:3ccd  ff7606               PUSH word ptr [BP + 0x6]
1008:3cd0  ff76ee               PUSH word ptr [BP + -0x12]
1008:3cd3  9a98003010           CALLF 0x1030:0098
1008:3cd8  8946ee               MOV word ptr [BP + -0x12],AX
1008:3cdb  ff7606               PUSH word ptr [BP + 0x6]
1008:3cde  b80200               MOV AX,0x2
1008:3ce1  50                   PUSH AX
1008:3ce2  9a84003010           CALLF 0x1030:0084
1008:3ce7  ff7604               PUSH word ptr [BP + 0x4]
1008:3cea  9af4003010           CALLF 0x1030:00f4
1008:3cef  50                   PUSH AX
1008:3cf0  b81900               MOV AX,0x19
1008:3cf3  50                   PUSH AX
1008:3cf4  ff7606               PUSH word ptr [BP + 0x6]
1008:3cf7  8b4604               MOV AX,word ptr [BP + 0x4]
1008:3cfa  ba0000               MOV DX,0x0
1008:3cfd  0d0000               OR AX,0x0
1008:3d00  83ca06               OR DX,0x6
1008:3d03  52                   PUSH DX
1008:3d04  50                   PUSH AX
1008:3d05  9a1c013010           CALLF 0x1030:011c
1008:3d0a  8946f0               MOV word ptr [BP + -0x10],AX
1008:3d0d  3d0000               CMP AX,0x0
1008:3d10  7503                 JNZ 0x1008:3d15
1008:3d12  e90e00               JMP 0x1008:3d23
1008:3d15  ff7606               PUSH word ptr [BP + 0x6]
1008:3d18  ff76f0               PUSH word ptr [BP + -0x10]
1008:3d1b  9a98003010           CALLF 0x1030:0098
1008:3d20  8946f0               MOV word ptr [BP + -0x10],AX
1008:3d23  ff76f4               PUSH word ptr [BP + -0xc]
1008:3d26  ff76f2               PUSH word ptr [BP + -0xe]
1008:3d29  8d46f6               LEA AX,[BP + -0xa]
1008:3d2c  8cd2                 MOV DX,SS
1008:3d2e  52                   PUSH DX
1008:3d2f  50                   PUSH AX
1008:3d30  ff7606               PUSH word ptr [BP + 0x6]
1008:3d33  ff7604               PUSH word ptr [BP + 0x4]
1008:3d36  e803fd               CALL 0x1008:3a3c
1008:3d39  83c40c               ADD SP,0xc
1008:3d3c  837eee00             CMP word ptr [BP + -0x12],0x0
1008:3d40  7503                 JNZ 0x1008:3d45
1008:3d42  e90b00               JMP 0x1008:3d50
1008:3d45  ff7606               PUSH word ptr [BP + 0x6]
1008:3d48  ff76ee               PUSH word ptr [BP + -0x12]
1008:3d4b  9a98003010           CALLF 0x1030:0098
1008:3d50  837ef000             CMP word ptr [BP + -0x10],0x0
1008:3d54  7503                 JNZ 0x1008:3d59
1008:3d56  e90b00               JMP 0x1008:3d64
1008:3d59  ff7606               PUSH word ptr [BP + 0x6]
1008:3d5c  ff76f0               PUSH word ptr [BP + -0x10]
1008:3d5f  9a98003010           CALLF 0x1030:0098
1008:3d64  e9d600               JMP 0x1008:3e3d
; undefined 3 bytes at 1008:3d67
1008:3d6a  3d0000               CMP AX,0x0
1008:3d6d  7403                 JZ 0x1008:3d72
1008:3d6f  e90800               JMP 0x1008:3d7a
1008:3d72  83fa00               CMP DX,0x0
1008:3d75  7503                 JNZ 0x1008:3d7a
1008:3d77  e930ff               JMP 0x1008:3caa
1008:3d7a  3d0100               CMP AX,0x1
1008:3d7d  7403                 JZ 0x1008:3d82
1008:3d7f  e90800               JMP 0x1008:3d8a
1008:3d82  83fa00               CMP DX,0x0
1008:3d85  7503                 JNZ 0x1008:3d8a
1008:3d87  e920ff               JMP 0x1008:3caa
1008:3d8a  3d0200               CMP AX,0x2
1008:3d8d  7403                 JZ 0x1008:3d92
1008:3d8f  e90800               JMP 0x1008:3d9a
1008:3d92  83fa00               CMP DX,0x0
1008:3d95  7503                 JNZ 0x1008:3d9a
1008:3d97  e910ff               JMP 0x1008:3caa
1008:3d9a  3d0400               CMP AX,0x4
1008:3d9d  7403                 JZ 0x1008:3da2
1008:3d9f  e90800               JMP 0x1008:3daa
1008:3da2  83fa00               CMP DX,0x0
1008:3da5  7503                 JNZ 0x1008:3daa
1008:3da7  e96bfe               JMP 0x1008:3c15
1008:3daa  3d0500               CMP AX,0x5
1008:3dad  7403                 JZ 0x1008:3db2
1008:3daf  e90800               JMP 0x1008:3dba
1008:3db2  83fa00               CMP DX,0x0
1008:3db5  7503                 JNZ 0x1008:3dba
1008:3db7  e97afe               JMP 0x1008:3c34
1008:3dba  3d0600               CMP AX,0x6
1008:3dbd  7403                 JZ 0x1008:3dc2
1008:3dbf  e90800               JMP 0x1008:3dca
1008:3dc2  83fa00               CMP DX,0x0
1008:3dc5  7503                 JNZ 0x1008:3dca
1008:3dc7  e9c1fe               JMP 0x1008:3c8b
1008:3dca  3d0700               CMP AX,0x7
1008:3dcd  7403                 JZ 0x1008:3dd2
1008:3dcf  e90800               JMP 0x1008:3dda
1008:3dd2  83fa00               CMP DX,0x0
1008:3dd5  7503                 JNZ 0x1008:3dda
1008:3dd7  e93bfe               JMP 0x1008:3c15
1008:3dda  3d0800               CMP AX,0x8
1008:3ddd  7403                 JZ 0x1008:3de2
1008:3ddf  e90800               JMP 0x1008:3dea
1008:3de2  83fa00               CMP DX,0x0
1008:3de5  7503                 JNZ 0x1008:3dea
1008:3de7  e94afe               JMP 0x1008:3c34
1008:3dea  3d0900               CMP AX,0x9
1008:3ded  7403                 JZ 0x1008:3df2
1008:3def  e90800               JMP 0x1008:3dfa
1008:3df2  83fa00               CMP DX,0x0
1008:3df5  7503                 JNZ 0x1008:3dfa
1008:3df7  e991fe               JMP 0x1008:3c8b
1008:3dfa  3d0c00               CMP AX,0xc
1008:3dfd  7403                 JZ 0x1008:3e02
1008:3dff  e90800               JMP 0x1008:3e0a
1008:3e02  83fa00               CMP DX,0x0
1008:3e05  7503                 JNZ 0x1008:3e0a
1008:3e07  e9a0fe               JMP 0x1008:3caa
1008:3e0a  3d1000               CMP AX,0x10
1008:3e0d  7403                 JZ 0x1008:3e12
1008:3e0f  e90800               JMP 0x1008:3e1a
1008:3e12  83fa00               CMP DX,0x0
1008:3e15  7503                 JNZ 0x1008:3e1a
1008:3e17  e91afe               JMP 0x1008:3c34
1008:3e1a  3d1100               CMP AX,0x11
1008:3e1d  7403                 JZ 0x1008:3e22
1008:3e1f  e90800               JMP 0x1008:3e2a
1008:3e22  83fa00               CMP DX,0x0
1008:3e25  7503                 JNZ 0x1008:3e2a
1008:3e27  e90afe               JMP 0x1008:3c34
1008:3e2a  3d1200               CMP AX,0x12
1008:3e2d  7403                 JZ 0x1008:3e32
1008:3e2f  e90800               JMP 0x1008:3e3a
1008:3e32  83fa00               CMP DX,0x0
1008:3e35  7503                 JNZ 0x1008:3e3a
1008:3e37  e9fafd               JMP 0x1008:3c34
1008:3e3a  e90000               JMP 0x1008:3e3d
1008:3e3d  5f                   POP DI
1008:3e3e  5e                   POP SI
1008:3e3f  8be5                 MOV SP,BP
1008:3e41  5d                   POP BP
1008:3e42  c3                   RET
; undefined 1 bytes at 1008:3e43

; ==== FUNCTION STATICWNDPROC3D entry=1008:3e44 sig=undefined2 __stdcall16far STATICWNDPROC3D(undefined2 * param_1, undefined2 param_2, int param_3, int param_4, int param_5)
1008:3e44  8cd8                 MOV AX,DS
1008:3e46  90                   NOP
1008:3e47  45                   INC BP
1008:3e48  55                   PUSH BP
1008:3e49  8bec                 MOV BP,SP
1008:3e4b  1e                   PUSH DS
1008:3e4c  8ed8                 MOV AX,DS
1008:3e4e  81ec2800             SUB SP,0x28
1008:3e52  56                   PUSH SI
1008:3e53  57                   PUSH DI
1008:3e54  b81810               MOV AX,0x1018
1008:3e57  8ed8                 MOV AX,DS
1008:3e59  817e0c8200           CMP word ptr [BP + 0xc],0x82
1008:3e5e  7403                 JZ 0x1008:3e63
1008:3e60  e91c00               JMP 0x1008:3e7f
1008:3e63  b80400               MOV AX,0x4
1008:3e66  50                   PUSH AX
1008:3e67  ff7608               PUSH word ptr [BP + 0x8]
1008:3e6a  ff7606               PUSH word ptr [BP + 0x6]
1008:3e6d  ff760a               PUSH word ptr [BP + 0xa]
1008:3e70  ff760c               PUSH word ptr [BP + 0xc]
1008:3e73  ff760e               PUSH word ptr [BP + 0xe]
1008:3e76  e8adc5               CALL 0x1008:0426
1008:3e79  83c40c               ADD SP,0xc
1008:3e7c  e93601               JMP 0x1008:3fb5
1008:3e7f  ff760e               PUSH word ptr [BP + 0xe]
1008:3e82  a18001               MOV AX,[0x180]
1008:3e85  ba0000               MOV DX,0x0
1008:3e88  52                   PUSH DX
1008:3e89  50                   PUSH AX
1008:3e8a  9ac4003010           CALLF 0x1030:00c4
1008:3e8f  3d0000               CMP AX,0x0
1008:3e92  7503                 JNZ 0x1008:3e97
1008:3e94  e92600               JMP 0x1008:3ebd
1008:3e97  b80400               MOV AX,0x4
1008:3e9a  50                   PUSH AX
1008:3e9b  ff760e               PUSH word ptr [BP + 0xe]
1008:3e9e  e887c2               CALL 0x1008:0128
1008:3ea1  83c404               ADD SP,0x4
1008:3ea4  52                   PUSH DX
1008:3ea5  50                   PUSH AX
1008:3ea6  ff760e               PUSH word ptr [BP + 0xe]
1008:3ea9  ff760c               PUSH word ptr [BP + 0xc]
1008:3eac  ff760a               PUSH word ptr [BP + 0xa]
1008:3eaf  ff7608               PUSH word ptr [BP + 0x8]
1008:3eb2  ff7606               PUSH word ptr [BP + 0x6]
1008:3eb5  9a20013010           CALLF 0x1030:0120
1008:3eba  e9f800               JMP 0x1008:3fb5
1008:3ebd  8b460c               MOV AX,word ptr [BP + 0xc]
1008:3ec0  e9a900               JMP 0x1008:3f6c
1008:3ec3  8b5e06               MOV BX,word ptr [BP + 0x6]
1008:3ec6  8b4e08               MOV CX,word ptr [BP + 0x8]
1008:3ec9  8ec1                 MOV CX,ES
1008:3ecb  26c7070100           MOV word ptr ES:[BX],0x1
1008:3ed0  b8ec03               MOV AX,0x3ec
1008:3ed3  ba0000               MOV DX,0x0
1008:3ed6  e9dc00               JMP 0x1008:3fb5
1008:3ed9  8b460a               MOV AX,word ptr [BP + 0xa]
1008:3edc  8946f8               MOV word ptr [BP + -0x8],AX
1008:3edf  3d0000               CMP AX,0x0
1008:3ee2  7403                 JZ 0x1008:3ee7
1008:3ee4  e91e00               JMP 0x1008:3f05
1008:3ee7  ff760e               PUSH word ptr [BP + 0xe]
1008:3eea  8d46d8               LEA AX,[BP + -0x28]
1008:3eed  8cd2                 MOV DX,SS
1008:3eef  52                   PUSH DX
1008:3ef0  50                   PUSH AX
1008:3ef1  9aec003010           CALLF 0x1030:00ec
1008:3ef6  8946f8               MOV word ptr [BP + -0x8],AX
1008:3ef9  ff76f8               PUSH word ptr [BP + -0x8]
1008:3efc  ff760e               PUSH word ptr [BP + 0xe]
1008:3eff  e816c8               CALL 0x1008:0718
1008:3f02  83c404               ADD SP,0x4
1008:3f05  ff76f8               PUSH word ptr [BP + -0x8]
1008:3f08  ff760e               PUSH word ptr [BP + 0xe]
1008:3f0b  e8aefc               CALL 0x1008:3bbc
1008:3f0e  83c404               ADD SP,0x4
1008:3f11  837e0a00             CMP word ptr [BP + 0xa],0x0
1008:3f15  7403                 JZ 0x1008:3f1a
1008:3f17  e90f00               JMP 0x1008:3f29
1008:3f1a  ff760e               PUSH word ptr [BP + 0xe]
1008:3f1d  8d46d8               LEA AX,[BP + -0x28]
1008:3f20  8cd2                 MOV DX,SS
1008:3f22  52                   PUSH DX
1008:3f23  50                   PUSH AX
1008:3f24  9af0003010           CALLF 0x1030:00f0
1008:3f29  b80000               MOV AX,0x0
1008:3f2c  ba0000               MOV DX,0x0
1008:3f2f  e98300               JMP 0x1008:3fb5
1008:3f32  ff760e               PUSH word ptr [BP + 0xe]
1008:3f35  9afc003010           CALLF 0x1030:00fc
1008:3f3a  8946f8               MOV word ptr [BP + -0x8],AX
1008:3f3d  ff76f8               PUSH word ptr [BP + -0x8]
1008:3f40  ff760e               PUSH word ptr [BP + 0xe]
1008:3f43  e8d2c7               CALL 0x1008:0718
1008:3f46  83c404               ADD SP,0x4
1008:3f49  ff76f8               PUSH word ptr [BP + -0x8]
1008:3f4c  ff760e               PUSH word ptr [BP + 0xe]
1008:3f4f  e86afc               CALL 0x1008:3bbc
1008:3f52  83c404               ADD SP,0x4
1008:3f55  ff760e               PUSH word ptr [BP + 0xe]
1008:3f58  ff76f8               PUSH word ptr [BP + -0x8]
1008:3f5b  9a04013010           CALLF 0x1030:0104
1008:3f60  b80000               MOV AX,0x0
1008:3f63  ba0000               MOV DX,0x0
1008:3f66  e94c00               JMP 0x1008:3fb5
; undefined 3 bytes at 1008:3f69
1008:3f6c  3d0a00               CMP AX,0xa
1008:3f6f  7503                 JNZ 0x1008:3f74
1008:3f71  e9beff               JMP 0x1008:3f32
1008:3f74  3d0f00               CMP AX,0xf
1008:3f77  7503                 JNZ 0x1008:3f7c
1008:3f79  e95dff               JMP 0x1008:3ed9
1008:3f7c  3d4319               CMP AX,0x1943
1008:3f7f  7503                 JNZ 0x1008:3f84
1008:3f81  e93fff               JMP 0x1008:3ec3
1008:3f84  3d4419               CMP AX,0x1944
1008:3f87  7503                 JNZ 0x1008:3f8c
1008:3f89  e937ff               JMP 0x1008:3ec3
1008:3f8c  e90000               JMP 0x1008:3f8f
1008:3f8f  b80400               MOV AX,0x4
1008:3f92  50                   PUSH AX
1008:3f93  ff760e               PUSH word ptr [BP + 0xe]
1008:3f96  e88fc1               CALL 0x1008:0128
1008:3f99  83c404               ADD SP,0x4
1008:3f9c  52                   PUSH DX
1008:3f9d  50                   PUSH AX
1008:3f9e  ff760e               PUSH word ptr [BP + 0xe]
1008:3fa1  ff760c               PUSH word ptr [BP + 0xc]
1008:3fa4  ff760a               PUSH word ptr [BP + 0xa]
1008:3fa7  ff7608               PUSH word ptr [BP + 0x8]
1008:3faa  ff7606               PUSH word ptr [BP + 0x6]
1008:3fad  9a20013010           CALLF 0x1030:0120
1008:3fb2  e90000               JMP 0x1008:3fb5
1008:3fb5  5f                   POP DI
1008:3fb6  5e                   POP SI
1008:3fb7  8d66fe               LEA SP,[BP + -0x2]
1008:3fba  1f                   POP DS
1008:3fbb  5d                   POP BP
1008:3fbc  4d                   DEC BP
1008:3fbd  ca0a00               RETF 0xa
1008:3fc0  undefined2 0078h
; undefined 205 bytes at 1008:3fc2

; ==== FUNCTION FUN_1008_408f entry=1008:408f sig=undefined2 __stdcall16far FUN_1008_408f(void)
1008:408f  8cd8                 MOV AX,DS
1008:4091  90                   NOP
1008:4092  45                   INC BP
1008:4093  55                   PUSH BP
1008:4094  8bec                 MOV BP,SP
1008:4096  1e                   PUSH DS
1008:4097  8ed8                 MOV AX,DS
1008:4099  b80100               MOV AX,0x1
1008:409c  83ed02               SUB BP,0x2
1008:409f  8be5                 MOV SP,BP
1008:40a1  1f                   POP DS
1008:40a2  5d                   POP BP
1008:40a3  4d                   DEC BP
1008:40a4  ca0a00               RETF 0xa
; undefined 1 bytes at 1008:40a7

; ==== FUNCTION FUN_1008_40a8 entry=1008:40a8 sig=undefined __cdecl16far FUN_1008_40a8(void)
1008:40a8  32ed                 XOR CH,CH
1008:40aa  e306                 JCXZ 0x1008:40b2
1008:40ac  d1e0                 SHL AX,0x1
1008:40ae  d1d2                 RCL DX,0x1
1008:40b0  e2fa                 LOOP 0x1008:40ac
1008:40b2  cb                   RETF
; undefined 1 bytes at 1008:40b3

; ==== FUNCTION FUN_1008_40b4 entry=1008:40b4 sig=undefined __cdecl16far FUN_1008_40b4(void)
1008:40b4  32ed                 XOR CH,CH
1008:40b6  e306                 JCXZ 0x1008:40be
1008:40b8  d1ea                 SHR DX,0x1
1008:40ba  d1d8                 RCR AX,0x1
1008:40bc  e2fa                 LOOP 0x1008:40b8
1008:40be  cb                   RETF
; undefined 1 bytes at 1008:40bf

; ==== FUNCTION FUN_1008_40c0 entry=1008:40c0 sig=undefined __cdecl16near FUN_1008_40c0(void)
1008:40c0  32ed                 XOR CH,CH
1008:40c2  e306                 JCXZ 0x1008:40ca
1008:40c4  d1e0                 SHL AX,0x1
1008:40c6  d1d2                 RCL DX,0x1
1008:40c8  e2fa                 LOOP 0x1008:40c4
1008:40ca  c3                   RET
; undefined 1 bytes at 1008:40cb

; ==== FUNCTION FUN_1008_40cc entry=1008:40cc sig=undefined __cdecl16near FUN_1008_40cc(void)
1008:40cc  32ed                 XOR CH,CH
1008:40ce  e306                 JCXZ 0x1008:40d6
1008:40d0  d1ea                 SHR DX,0x1
1008:40d2  d1d8                 RCR AX,0x1
1008:40d4  e2fa                 LOOP 0x1008:40d0
1008:40d6  c3                   RET
; undefined 1 bytes at 1008:40d7

; ==== FUNCTION FUN_1008_40d8 entry=1008:40d8 sig=uint __cdecl16far FUN_1008_40d8(byte * param_1, byte * param_2, uint param_3)
1008:40d8  55                   PUSH BP
1008:40d9  8bec                 MOV BP,SP
1008:40db  33c0                 XOR AX,AX
1008:40dd  8b4e0e               MOV CX,word ptr [BP + 0xe]
1008:40e0  e34f                 JCXZ 0x1008:4131
1008:40e2  1e                   PUSH DS
1008:40e3  57                   PUSH DI
1008:40e4  56                   PUSH SI
1008:40e5  c57606               LDS SI,[BP + 0x6]
1008:40e8  c47e0a               LES DI,[BP + 0xa]
1008:40eb  8bc1                 MOV AX,CX
1008:40ed  48                   DEC AX
1008:40ee  8bd7                 MOV DX,DI
1008:40f0  f7d2                 NOT DX
1008:40f2  2bc2                 SUB AX,DX
1008:40f4  1bdb                 SBB BX,BX
1008:40f6  23c3                 AND AX,BX
1008:40f8  03c2                 ADD AX,DX
1008:40fa  8bd6                 MOV DX,SI
1008:40fc  f7d2                 NOT DX
1008:40fe  2bc2                 SUB AX,DX
1008:4100  1bdb                 SBB BX,BX
1008:4102  23c3                 AND AX,BX
1008:4104  03c2                 ADD AX,DX
1008:4106  40                   INC AX
1008:4107  91                   XCHG AX,CX
1008:4108  2bc1                 SUB AX,CX
1008:410a  f3a6                 CMPSB.REPE ES:DI,SI
1008:410c  751b                 JNZ 0x1008:4129
1008:410e  91                   XCHG AX,CX
1008:410f  e31d                 JCXZ 0x1008:412e
1008:4111  0bf6                 OR SI,SI
1008:4113  7507                 JNZ 0x1008:411c
1008:4115  8cd8                 MOV AX,DS
1008:4117  056800               ADD AX,0x68
1008:411a  8ed8                 MOV AX,DS
1008:411c  0bff                 OR DI,DI
1008:411e  75cb                 JNZ 0x1008:40eb
1008:4120  8cc0                 MOV AX,ES
1008:4122  056800               ADD AX,0x68
1008:4125  8ec0                 MOV AX,ES
1008:4127  ebc2                 JMP 0x1008:40eb
1008:4129  1bc0                 SBB AX,AX
1008:412b  83d8ff               SBB AX,-0x1
1008:412e  5e                   POP SI
1008:412f  5f                   POP DI
1008:4130  1f                   POP DS
1008:4131  5d                   POP BP
1008:4132  cb                   RETF
; undefined 1 bytes at 1008:4133

; ==== FUNCTION FUN_1008_4134 entry=1008:4134 sig=undefined __cdecl16near FUN_1008_4134(void)
1008:4134  55                   PUSH BP
1008:4135  8bec                 MOV BP,SP
1008:4137  ff361c00             PUSH word ptr [0x1c]
1008:413b  ff361e00             PUSH word ptr [0x1e]
1008:413f  ff362000             PUSH word ptr [0x20]
1008:4143  ff362400             PUSH word ptr [0x24]
1008:4147  ff362200             PUSH word ptr [0x22]
1008:414b  9afa091010           CALLF 0x1010:09fa
1008:4150  5d                   POP BP
1008:4151  c3                   RET
; undefined 54 bytes at 1008:4152

; ==== FUNCTION FUN_1008_4188 entry=1008:4188 sig=undefined2 __cdecl16near FUN_1008_4188(void)
1008:4188  55                   PUSH BP
1008:4189  8bec                 MOV BP,SP
1008:418b  56                   PUSH SI
1008:418c  57                   PUSH DI
1008:418d  b90001               MOV CX,0x100
1008:4190  eb08                 JMP 0x1008:419a

; ==== FUNCTION FUN_1008_4192 entry=1008:4192 sig=undefined2 __cdecl16near FUN_1008_4192(void)
1008:4192  55                   PUSH BP
1008:4193  8bec                 MOV BP,SP
1008:4195  56                   PUSH SI
1008:4196  57                   PUSH DI
1008:4197  b90101               MOV CX,0x101
1008:419a  882e6f00             MOV byte ptr [0x6f],CH
1008:419e  51                   PUSH CX
1008:419f  0ac9                 OR CL,CL
1008:41a1  751b                 JNZ 0x1008:41be
1008:41a3  be7001               MOV SI,0x170
1008:41a6  bf7001               MOV DI,0x170
1008:41a9  e85800               CALL 0x1008:4204
1008:41ac  be7001               MOV SI,0x170
1008:41af  bf7001               MOV DI,0x170
1008:41b2  e85e00               CALL 0x1008:4213
1008:41b5  be8400               MOV SI,0x84
1008:41b8  bf8400               MOV DI,0x84
1008:41bb  e84600               CALL 0x1008:4204
1008:41be  be8400               MOV SI,0x84
1008:41c1  bf8400               MOV DI,0x84
1008:41c4  e83d00               CALL 0x1008:4204
1008:41c7  be8400               MOV SI,0x84
1008:41ca  bf8400               MOV DI,0x84
1008:41cd  e84300               CALL 0x1008:4213
1008:41d0  e83b01               CALL 0x1008:430e
1008:41d3  e83801               CALL 0x1008:430e
1008:41d6  58                   POP AX
1008:41d7  5f                   POP DI
1008:41d8  5e                   POP SI
1008:41d9  5d                   POP BP
1008:41da  c3                   RET
; undefined 41 bytes at 1008:41db

; ==== FUNCTION FUN_1008_4204 entry=1008:4204 sig=undefined __cdecl16near FUN_1008_4204(void)
1008:4204  3bf7                 CMP SI,DI
1008:4206  730a                 JNC 0x1008:4212
1008:4208  4f                   DEC DI
1008:4209  4f                   DEC DI
1008:420a  8b0d                 MOV CX,word ptr [DI]
1008:420c  e3f6                 JCXZ 0x1008:4204
1008:420e  ffd1                 CALL CX
1008:4210  ebf2                 JMP 0x1008:4204
1008:4212  c3                   RET

; ==== FUNCTION FUN_1008_4213 entry=1008:4213 sig=undefined __cdecl16near FUN_1008_4213(void)
1008:4213  3bf7                 CMP SI,DI
1008:4215  730e                 JNC 0x1008:4225
1008:4217  83ef04               SUB DI,0x4
1008:421a  8b05                 MOV AX,word ptr [DI]
1008:421c  0b4502               OR AX,word ptr [DI + 0x2]
1008:421f  74f2                 JZ 0x1008:4213
1008:4221  ff1d                 CALLF [DI]
1008:4223  ebee                 JMP 0x1008:4213
1008:4225  c3                   RET

; ==== FUNCTION FUN_1008_4226 entry=1008:4226 sig=undefined __cdecl16near FUN_1008_4226(void)
1008:4226  55                   PUSH BP
1008:4227  8bec                 MOV BP,SP
1008:4229  b8fc00               MOV AX,0xfc
1008:422c  50                   PUSH AX
1008:422d  e8a100               CALL 0x1008:42d1
1008:4230  b8ff00               MOV AX,0xff
1008:4233  50                   PUSH AX
1008:4234  e89a00               CALL 0x1008:42d1
1008:4237  8be5                 MOV SP,BP
1008:4239  5d                   POP BP
1008:423a  c3                   RET
; undefined 1 bytes at 1008:423b

; ==== FUNCTION FUN_1008_423c entry=1008:423c sig=undefined __cdecl16near FUN_1008_423c(void)
1008:423c  55                   PUSH BP
1008:423d  8bec                 MOV BP,SP
1008:423f  1e                   PUSH DS
1008:4240  9a6c003010           CALLF 0x1030:006c
1008:4245  0bc0                 OR AX,AX
1008:4247  7403                 JZ 0x1008:424c
1008:4249  ba0000               MOV DX,0x0
1008:424c  8bda                 MOV BX,DX
1008:424e  8ec2                 MOV DX,ES
1008:4250  33c0                 XOR AX,AX
1008:4252  33f6                 XOR SI,SI
1008:4254  33ff                 XOR DI,DI
1008:4256  b9ffff               MOV CX,0xffff
1008:4259  0bdb                 OR BX,BX
1008:425b  740e                 JZ 0x1008:426b
1008:425d  26803e000000         CMP byte ptr ES:[0x0],0x0
1008:4263  7406                 JZ 0x1008:426b
1008:4265  f2ae                 SCASB.REPNE ES:DI
1008:4267  46                   INC SI
1008:4268  ae                   SCASB ES:DI
1008:4269  75fa                 JNZ 0x1008:4265
1008:426b  8bc7                 MOV AX,DI
1008:426d  40                   INC AX
1008:426e  24fe                 AND AL,0xfe
1008:4270  46                   INC SI
1008:4271  8bfe                 MOV DI,SI
1008:4273  d1e6                 SHL SI,0x1
1008:4275  b90900               MOV CX,0x9
1008:4278  e86700               CALL 0x1008:42e2
1008:427b  50                   PUSH AX
1008:427c  8bc6                 MOV AX,SI
1008:427e  e86100               CALL 0x1008:42e2
1008:4281  a36600               MOV [0x66],AX
1008:4284  06                   PUSH ES
1008:4285  1e                   PUSH DS
1008:4286  07                   POP ES
1008:4287  1f                   POP DS
1008:4288  8bcf                 MOV CX,DI
1008:428a  8bd8                 MOV BX,AX
1008:428c  33f6                 XOR SI,SI
1008:428e  5f                   POP DI
1008:428f  49                   DEC CX
1008:4290  e30d                 JCXZ 0x1008:429f
1008:4292  26893f               MOV word ptr ES:[BX],DI
1008:4295  43                   INC BX
1008:4296  43                   INC BX
1008:4297  ac                   LODSB SI
1008:4298  aa                   STOSB ES:DI
1008:4299  0ac0                 OR AL,AL
1008:429b  75fa                 JNZ 0x1008:4297
1008:429d  e2f3                 LOOP 0x1008:4292
1008:429f  26890f               MOV word ptr ES:[BX],CX
1008:42a2  1f                   POP DS
1008:42a3  5d                   POP BP
1008:42a4  c3                   RET
; undefined 1 bytes at 1008:42a5

; ==== FUNCTION FUN_1008_42a6 entry=1008:42a6 sig=int * __stdcall16near FUN_1008_42a6(int param_1)
1008:42a6  55                   PUSH BP
1008:42a7  8bec                 MOV BP,SP
1008:42a9  56                   PUSH SI
1008:42aa  57                   PUSH DI
1008:42ab  1e                   PUSH DS
1008:42ac  07                   POP ES
1008:42ad  8b5604               MOV DX,word ptr [BP + 0x4]
1008:42b0  be8e00               MOV SI,0x8e
1008:42b3  ad                   LODSW SI
1008:42b4  3bc2                 CMP AX,DX
1008:42b6  7410                 JZ 0x1008:42c8
1008:42b8  40                   INC AX
1008:42b9  96                   XCHG AX,SI
1008:42ba  740c                 JZ 0x1008:42c8
1008:42bc  97                   XCHG AX,DI
1008:42bd  33c0                 XOR AX,AX
1008:42bf  b9ffff               MOV CX,0xffff
1008:42c2  f2ae                 SCASB.REPNE ES:DI
1008:42c4  8bf7                 MOV SI,DI
1008:42c6  ebeb                 JMP 0x1008:42b3
1008:42c8  96                   XCHG AX,SI
1008:42c9  5f                   POP DI
1008:42ca  5e                   POP SI
1008:42cb  8be5                 MOV SP,BP
1008:42cd  5d                   POP BP
1008:42ce  c20200               RET 0x2

; ==== FUNCTION FUN_1008_42d1 entry=1008:42d1 sig=undefined __stdcall16near FUN_1008_42d1(void)
1008:42d1  55                   PUSH BP
1008:42d2  8bec                 MOV BP,SP
1008:42d4  57                   PUSH DI
1008:42d5  5f                   POP DI
1008:42d6  8be5                 MOV SP,BP
1008:42d8  5d                   POP BP
1008:42d9  c20200               RET 0x2
; undefined 6 bytes at 1008:42dc

; ==== FUNCTION FUN_1008_42e2 entry=1008:42e2 sig=undefined __cdecl16near FUN_1008_42e2(void)
1008:42e2  55                   PUSH BP
1008:42e3  8bec                 MOV BP,SP
1008:42e5  53                   PUSH BX
1008:42e6  06                   PUSH ES
1008:42e7  51                   PUSH CX
1008:42e8  b90010               MOV CX,0x1000
1008:42eb  870e7200             XCHG word ptr [0x72],CX
1008:42ef  51                   PUSH CX
1008:42f0  50                   PUSH AX
1008:42f1  e88a01               CALL 0x1008:447e
1008:42f4  5b                   POP BX
1008:42f5  8f067200             POP word ptr [0x72]
1008:42f9  59                   POP CX
1008:42fa  8cda                 MOV DX,DS
1008:42fc  0bc0                 OR AX,AX
1008:42fe  7404                 JZ 0x1008:4304
1008:4300  07                   POP ES
1008:4301  5b                   POP BX
1008:4302  eb05                 JMP 0x1008:4309
1008:4304  8bc1                 MOV AX,CX
1008:4306  e90f00               JMP 0x1008:4318
1008:4309  8be5                 MOV SP,BP
1008:430b  5d                   POP BP
1008:430c  c3                   RET
; undefined 1 bytes at 1008:430d

; ==== FUNCTION FUN_1008_430e entry=1008:430e sig=undefined __cdecl16near FUN_1008_430e(void)
1008:430e  c3                   RET
; undefined 9 bytes at 1008:430f

; ==== FUNCTION FUN_1008_4318 entry=1008:4318 sig=uint __cdecl16near FUN_1008_4318(void)
1008:4318  50                   PUSH AX
1008:4319  50                   PUSH AX
1008:431a  e809ff               CALL 0x1008:4226
1008:431d  e8b1ff               CALL 0x1008:42d1
1008:4320  e883ff               CALL 0x1008:42a6
1008:4323  33db                 XOR BX,BX
1008:4325  0bc0                 OR AX,AX
1008:4327  741d                 JZ 0x1008:4346
1008:4329  8bf8                 MOV DI,AX
1008:432b  b80900               MOV AX,0x9
1008:432e  803d4d               CMP byte ptr [DI],0x4d
1008:4331  7503                 JNZ 0x1008:4336
1008:4333  b80f00               MOV AX,0xf
1008:4336  03f8                 ADD DI,AX
1008:4338  57                   PUSH DI
1008:4339  1e                   PUSH DS
1008:433a  07                   POP ES
1008:433b  b00d                 MOV AL,0xd
1008:433d  b92200               MOV CX,0x22
1008:4340  f2ae                 SCASB.REPNE ES:DI
1008:4342  885dff               MOV byte ptr [DI + -0x1],BL
1008:4345  58                   POP AX
1008:4346  53                   PUSH BX
1008:4347  1e                   PUSH DS
1008:4348  50                   PUSH AX
1008:4349  9a74003010           CALLF 0x1030:0074
1008:434e  b8ff00               MOV AX,0xff
1008:4351  50                   PUSH AX
1008:4352  9a00003010           CALLF 0x1030:0000
1008:4357  005157               ADD byte ptr [BX + DI + 0x57],DL
1008:435a  f6470201             TEST byte ptr [BX + 0x2],0x1
1008:435e  7466                 JZ 0x1008:43c6
1008:4360  e8ea00               CALL 0x1008:444d
1008:4363  8bfe                 MOV DI,SI
1008:4365  8b04                 MOV AX,word ptr [SI]
1008:4367  a801                 TEST AL,0x1
1008:4369  7403                 JZ 0x1008:436e
1008:436b  2bc8                 SUB CX,AX
1008:436d  49                   DEC CX
1008:436e  41                   INC CX
1008:436f  41                   INC CX
1008:4370  8b7704               MOV SI,word ptr [BX + 0x4]
1008:4373  0bf6                 OR SI,SI
1008:4375  744f                 JZ 0x1008:43c6
1008:4377  03ce                 ADD CX,SI
1008:4379  7309                 JNC 0x1008:4384
1008:437b  33c0                 XOR AX,AX
1008:437d  baf0ff               MOV DX,0xfff0
1008:4380  e333                 JCXZ 0x1008:43b5
1008:4382  eb42                 JMP 0x1008:43c6
1008:4384  e8e700               CALL 0x1008:446e
1008:4387  8ec0                 MOV AX,ES
1008:4389  26a17200             MOV AX,ES:[0x72]
1008:438d  3d0010               CMP AX,0x1000
1008:4390  7416                 JZ 0x1008:43a8
1008:4392  ba0080               MOV DX,0x8000
1008:4395  3bd0                 CMP DX,AX
1008:4397  7206                 JC 0x1008:439f
1008:4399  d1ea                 SHR DX,0x1
1008:439b  75f8                 JNZ 0x1008:4395
1008:439d  eb22                 JMP 0x1008:43c1
1008:439f  83fa08               CMP DX,0x8
1008:43a2  721d                 JC 0x1008:43c1
1008:43a4  d1e2                 SHL DX,0x1
1008:43a6  8bc2                 MOV AX,DX
1008:43a8  48                   DEC AX
1008:43a9  8bd0                 MOV DX,AX
1008:43ab  03c1                 ADD AX,CX
1008:43ad  7302                 JNC 0x1008:43b1
1008:43af  33c0                 XOR AX,AX
1008:43b1  f7d2                 NOT DX
1008:43b3  23c2                 AND AX,DX
1008:43b5  52                   PUSH DX
1008:43b6  e82e00               CALL 0x1008:43e7
1008:43b9  5a                   POP DX
1008:43ba  730d                 JNC 0x1008:43c9
1008:43bc  83faf0               CMP DX,-0x10
1008:43bf  7405                 JZ 0x1008:43c6
1008:43c1  b81000               MOV AX,0x10
1008:43c4  ebe2                 JMP 0x1008:43a8
1008:43c6  f9                   STC
1008:43c7  eb1b                 JMP 0x1008:43e4
1008:43c9  8bd0                 MOV DX,AX
1008:43cb  2b5704               SUB DX,word ptr [BX + 0x4]
1008:43ce  894704               MOV word ptr [BX + 0x4],AX
1008:43d1  897f0a               MOV word ptr [BX + 0xa],DI
1008:43d4  8b770c               MOV SI,word ptr [BX + 0xc]
1008:43d7  4a                   DEC DX
1008:43d8  8914                 MOV word ptr [SI],DX
1008:43da  42                   INC DX
1008:43db  03f2                 ADD SI,DX
1008:43dd  c704feff             MOV word ptr [SI],0xfffe
1008:43e1  89770c               MOV word ptr [BX + 0xc],SI
1008:43e4  5f                   POP DI
1008:43e5  59                   POP CX
1008:43e6  c3                   RET

; ==== FUNCTION FUN_1008_43e7 entry=1008:43e7 sig=undefined __cdecl16near FUN_1008_43e7(void)
1008:43e7  8bd0                 MOV DX,AX
1008:43e9  f6470204             TEST byte ptr [BX + 0x2],0x4
1008:43ed  7402                 JZ 0x1008:43f1
1008:43ef  eb51                 JMP 0x1008:4442
1008:43f1  52                   PUSH DX
1008:43f2  51                   PUSH CX
1008:43f3  53                   PUSH BX
1008:43f4  8b7706               MOV SI,word ptr [BX + 0x6]
1008:43f7  2e8b1ec03f           MOV BX,word ptr CS:[0x3fc0]
1008:43fc  33c9                 XOR CX,CX
1008:43fe  0bd2                 OR DX,DX
1008:4400  7507                 JNZ 0x1008:4409
1008:4402  f7c31000             TEST BX,0x10
1008:4406  7540                 JNZ 0x1008:4448
1008:4408  41                   INC CX
1008:4409  b80220               MOV AX,0x2002
1008:440c  f7c30100             TEST BX,0x1
1008:4410  7503                 JNZ 0x1008:4415
1008:4412  b82020               MOV AX,0x2020
1008:4415  56                   PUSH SI
1008:4416  51                   PUSH CX
1008:4417  52                   PUSH DX
1008:4418  50                   PUSH AX
1008:4419  9a1c003010           CALLF 0x1030:001c
1008:441e  0bc0                 OR AX,AX
1008:4420  7426                 JZ 0x1008:4448
1008:4422  3bc6                 CMP AX,SI
1008:4424  751c                 JNZ 0x1008:4442
1008:4426  56                   PUSH SI
1008:4427  9a24003010           CALLF 0x1030:0024
1008:442c  0bd0                 OR DX,AX
1008:442e  7412                 JZ 0x1008:4442
1008:4430  5b                   POP BX
1008:4431  59                   POP CX
1008:4432  5a                   POP DX
1008:4433  8bc2                 MOV AX,DX
1008:4435  f6470204             TEST byte ptr [BX + 0x2],0x4
1008:4439  7404                 JZ 0x1008:443f
1008:443b  4a                   DEC DX
1008:443c  8957fe               MOV word ptr [BX + -0x2],DX
1008:443f  f8                   CLC
1008:4440  eb0a                 JMP 0x1008:444c
1008:4442  b81200               MOV AX,0x12
1008:4445  e9d0fe               JMP 0x1008:4318
1008:4448  5b                   POP BX
1008:4449  59                   POP CX
1008:444a  5a                   POP DX
1008:444b  f9                   STC
1008:444c  c3                   RET

; ==== FUNCTION FUN_1008_444d entry=1008:444d sig=undefined __cdecl16near FUN_1008_444d(void)
1008:444d  57                   PUSH DI
1008:444e  8b770a               MOV SI,word ptr [BX + 0xa]
1008:4451  3b770c               CMP SI,word ptr [BX + 0xc]
1008:4454  7503                 JNZ 0x1008:4459
1008:4456  8b7708               MOV SI,word ptr [BX + 0x8]
1008:4459  ad                   LODSW SI
1008:445a  83f8fe               CMP AX,-0x2
1008:445d  7408                 JZ 0x1008:4467
1008:445f  8bfe                 MOV DI,SI
1008:4461  24fe                 AND AL,0xfe
1008:4463  03f0                 ADD SI,AX
1008:4465  ebf2                 JMP 0x1008:4459
1008:4467  4f                   DEC DI
1008:4468  4f                   DEC DI
1008:4469  8bf7                 MOV SI,DI
1008:446b  5f                   POP DI
1008:446c  c3                   RET
; undefined 1 bytes at 1008:446d

; ==== FUNCTION FUN_1008_446e entry=1008:446e sig=undefined2 __cdecl16near FUN_1008_446e(void)
1008:446e  2e803e5c45b8         CMP byte ptr CS:[0x455c],0xb8
1008:4474  7403                 JZ 0x1008:4479
1008:4476  8cd0                 MOV AX,SS
1008:4478  c3                   RET
1008:4479  2ea15d45             MOV AX,CS:[0x455d]
1008:447d  c3                   RET

; ==== FUNCTION FUN_1008_447e entry=1008:447e sig=int __cdecl16near FUN_1008_447e(int param_1)
1008:447e  55                   PUSH BP
1008:447f  8bec                 MOV BP,SP
1008:4481  83ec02               SUB SP,0x2
1008:4484  837e0400             CMP word ptr [BP + 0x4],0x0
1008:4488  7505                 JNZ 0x1008:448f
1008:448a  c746040100           MOV word ptr [BP + 0x4],0x1
1008:448f  b8ffff               MOV AX,0xffff
1008:4492  50                   PUSH AX
1008:4493  9a28003010           CALLF 0x1030:0028
1008:4498  b82000               MOV AX,0x20
1008:449b  50                   PUSH AX
1008:449c  ff7604               PUSH word ptr [BP + 0x4]
1008:449f  9a0c003010           CALLF 0x1030:000c
1008:44a4  8946fe               MOV word ptr [BP + -0x2],AX
1008:44a7  b8ffff               MOV AX,0xffff
1008:44aa  50                   PUSH AX
1008:44ab  9a2c003010           CALLF 0x1030:002c
1008:44b0  837efe00             CMP word ptr [BP + -0x2],0x0
1008:44b4  7515                 JNZ 0x1008:44cb
1008:44b6  833e740000           CMP word ptr [0x74],0x0
1008:44bb  740e                 JZ 0x1008:44cb
1008:44bd  ff7604               PUSH word ptr [BP + 0x4]
1008:44c0  ff167400             CALL word ptr [0x74]
1008:44c4  83c402               ADD SP,0x2
1008:44c7  0bc0                 OR AX,AX
1008:44c9  75c4                 JNZ 0x1008:448f
1008:44cb  8b46fe               MOV AX,word ptr [BP + -0x2]
1008:44ce  8be5                 MOV SP,BP
1008:44d0  5d                   POP BP
1008:44d1  c3                   RET

; ==== FUNCTION FUN_1008_44d2 entry=1008:44d2 sig=undefined __cdecl16near FUN_1008_44d2(int param_1)
1008:44d2  55                   PUSH BP
1008:44d3  8bec                 MOV BP,SP
1008:44d5  837e0400             CMP word ptr [BP + 0x4],0x0
1008:44d9  7408                 JZ 0x1008:44e3
1008:44db  ff7604               PUSH word ptr [BP + 0x4]
1008:44de  9a14003010           CALLF 0x1030:0014
1008:44e3  8be5                 MOV SP,BP
1008:44e5  5d                   POP BP
1008:44e6  c3                   RET
; undefined 1 bytes at 1008:44e7

; ==== FUNCTION FUN_1008_44e8 entry=1008:44e8 sig=int __cdecl16near FUN_1008_44e8(int param_1, int param_2)
1008:44e8  55                   PUSH BP
1008:44e9  8bec                 MOV BP,SP
1008:44eb  83ec04               SUB SP,0x4
1008:44ee  837e0400             CMP word ptr [BP + 0x4],0x0
1008:44f2  750c                 JNZ 0x1008:4500
1008:44f4  ff7606               PUSH word ptr [BP + 0x6]
1008:44f7  e884ff               CALL 0x1008:447e
1008:44fa  83c402               ADD SP,0x2
1008:44fd  eb49                 JMP 0x1008:4548
; undefined 1 bytes at 1008:44ff
1008:4500  837e0600             CMP word ptr [BP + 0x6],0x0
1008:4504  750e                 JNZ 0x1008:4514
1008:4506  ff7604               PUSH word ptr [BP + 0x4]
1008:4509  e8c6ff               CALL 0x1008:44d2
1008:450c  83c402               ADD SP,0x2
1008:450f  33c0                 XOR AX,AX
1008:4511  eb35                 JMP 0x1008:4548
; undefined 1 bytes at 1008:4513
1008:4514  b8ffff               MOV AX,0xffff
1008:4517  50                   PUSH AX
1008:4518  9a28003010           CALLF 0x1030:0028
1008:451d  ff7604               PUSH word ptr [BP + 0x4]
1008:4520  837e0600             CMP word ptr [BP + 0x6],0x0
1008:4524  7406                 JZ 0x1008:452c
1008:4526  8b4606               MOV AX,word ptr [BP + 0x6]
1008:4529  eb04                 JMP 0x1008:452f
; undefined 1 bytes at 1008:452b
1008:452c  b80100               MOV AX,0x1
1008:452f  50                   PUSH AX
1008:4530  b86200               MOV AX,0x62
1008:4533  50                   PUSH AX
1008:4534  9a10003010           CALLF 0x1030:0010
1008:4539  8946fe               MOV word ptr [BP + -0x2],AX
1008:453c  b8ffff               MOV AX,0xffff
1008:453f  50                   PUSH AX
1008:4540  9a2c003010           CALLF 0x1030:002c
1008:4545  8b46fe               MOV AX,word ptr [BP + -0x2]
1008:4548  8be5                 MOV SP,BP
1008:454a  5d                   POP BP
1008:454b  c3                   RET

; ==== FUNCTION FUN_1008_454c entry=1008:454c sig=undefined __cdecl16near FUN_1008_454c(void)
1008:454c  55                   PUSH BP
1008:454d  8bec                 MOV BP,SP
1008:454f  ff7604               PUSH word ptr [BP + 0x4]
1008:4552  9a18003010           CALLF 0x1030:0018
1008:4557  8be5                 MOV SP,BP
1008:4559  5d                   POP BP
1008:455a  c3                   RET
; undefined 1 bytes at 1008:455b

; ==== FUNCTION ___EXPORTEDSTUB entry=1008:455c sig=undefined2 __cdecl16far ___EXPORTEDSTUB(void)
1008:455c  8cd8                 MOV AX,DS
1008:455e  90                   NOP
1008:455f  45                   INC BP
1008:4560  55                   PUSH BP
1008:4561  8bec                 MOV BP,SP
1008:4563  1e                   PUSH DS
1008:4564  8ed8                 MOV AX,DS
1008:4566  33c0                 XOR AX,AX
1008:4568  8d66fe               LEA SP,[BP + -0x2]
1008:456b  1f                   POP DS
1008:456c  5d                   POP BP
1008:456d  4d                   DEC BP
1008:456e  cb                   RETF
; undefined 1 bytes at 1008:456f

; ==== FUNCTION FUN_1010_0000 entry=1010:0000 sig=undefined __cdecl16near FUN_1010_0000(int * param_1)
1010:0000  55                   PUSH BP
1010:0001  8bec                 MOV BP,SP
1010:0003  81ec0200             SUB SP,0x2
1010:0007  56                   PUSH SI
1010:0008  57                   PUSH DI
1010:0009  c45e04               LES BX,[BP + 0x4]
1010:000c  26833f00             CMP word ptr ES:[BX],0x0
1010:0010  7503                 JNZ 0x1010:0015
1010:0012  e91300               JMP 0x1010:0028
1010:0015  c45e04               LES BX,[BP + 0x4]
1010:0018  26ff37               PUSH word ptr ES:[BX]
1010:001b  9aa8003010           CALLF 0x1030:00a8
1010:0020  c45e04               LES BX,[BP + 0x4]
1010:0023  26c7070000           MOV word ptr ES:[BX],0x0
1010:0028  5f                   POP DI
1010:0029  5e                   POP SI
1010:002a  8be5                 MOV SP,BP
1010:002c  5d                   POP BP
1010:002d  c3                   RET

; ==== FUNCTION FUN_1010_002e entry=1010:002e sig=undefined __cdecl16near FUN_1010_002e(void)
1010:002e  55                   PUSH BP
1010:002f  8bec                 MOV BP,SP
1010:0031  81ec0400             SUB SP,0x4
1010:0035  56                   PUSH SI
1010:0036  57                   PUSH DI
1010:0037  c746fc0000           MOV word ptr [BP + -0x4],0x0
1010:003c  e91800               JMP 0x1010:0057
1010:003f  8b46fc               MOV AX,word ptr [BP + -0x4]
1010:0042  d1e0                 SHL AX,0x1
1010:0044  b9aa01               MOV CX,0x1aa
1010:0047  03c8                 ADD CX,AX
1010:0049  8cda                 MOV DX,DS
1010:004b  52                   PUSH DX
1010:004c  51                   PUSH CX
1010:004d  e8b0ff               CALL 0x1010:0000
1010:0050  83c404               ADD SP,0x4
1010:0053  8346fc01             ADD word ptr [BP + -0x4],0x1
1010:0057  837efc03             CMP word ptr [BP + -0x4],0x3
1010:005b  7d03                 JGE 0x1010:0060
1010:005d  e9dfff               JMP 0x1010:003f
1010:0060  b8b001               MOV AX,0x1b0
1010:0063  8cda                 MOV DX,DS
1010:0065  52                   PUSH DX
1010:0066  50                   PUSH AX
1010:0067  e896ff               CALL 0x1010:0000
1010:006a  83c404               ADD SP,0x4
1010:006d  5f                   POP DI
1010:006e  5e                   POP SI
1010:006f  8be5                 MOV SP,BP
1010:0071  5d                   POP BP
1010:0072  c3                   RET
; undefined 1 bytes at 1010:0073

; ==== FUNCTION CTL3DREGISTER entry=1010:0074 sig=undefined2 __stdcall16far CTL3DREGISTER(int param_1)
1010:0074  8cd8                 MOV AX,DS
1010:0076  90                   NOP
1010:0077  45                   INC BP
1010:0078  55                   PUSH BP
1010:0079  8bec                 MOV BP,SP
1010:007b  1e                   PUSH DS
1010:007c  8ed8                 MOV AX,DS
1010:007e  81ec0600             SUB SP,0x6
1010:0082  56                   PUSH SI
1010:0083  57                   PUSH DI
1010:0084  8306720101           ADD word ptr [0x172],0x1
1010:0089  833e720101           CMP word ptr [0x172],0x1
1010:008e  7403                 JZ 0x1010:0093
1010:0090  e90500               JMP 0x1010:0098
1010:0093  9ade031010           CALLF 0x1010:03de
1010:0098  9a6c0a0810           CALLF 0x1008:0a6c
1010:009d  3d0000               CMP AX,0x0
1010:00a0  7503                 JNZ 0x1010:00a5
1010:00a2  e90800               JMP 0x1010:00ad
1010:00a5  ff7606               PUSH word ptr [BP + 0x6]
1010:00a8  9ac0011010           CALLF 0x1010:01c0
1010:00ad  a17001               MOV AX,[0x170]
1010:00b0  e90000               JMP 0x1010:00b3
1010:00b3  5f                   POP DI
1010:00b4  5e                   POP SI
1010:00b5  8d66fe               LEA SP,[BP + -0x2]
1010:00b8  1f                   POP DS
1010:00b9  5d                   POP BP
1010:00ba  4d                   DEC BP
1010:00bb  ca0200               RETF 0x2

; ==== FUNCTION CTL3DUNREGISTER entry=1010:00be sig=undefined2 __stdcall16far CTL3DUNREGISTER(int param_1)
1010:00be  8cd8                 MOV AX,DS
1010:00c0  90                   NOP
1010:00c1  45                   INC BP
1010:00c2  55                   PUSH BP
1010:00c3  8bec                 MOV BP,SP
1010:00c5  1e                   PUSH DS
1010:00c6  8ed8                 MOV AX,DS
1010:00c8  81ec0a00             SUB SP,0xa
1010:00cc  56                   PUSH SI
1010:00cd  57                   PUSH DI
1010:00ce  9a30003010           CALLF 0x1030:0030
1010:00d3  8946f6               MOV word ptr [BP + -0xa],AX
1010:00d6  c746f80000           MOV word ptr [BP + -0x8],0x0
1010:00db  e90400               JMP 0x1010:00e2
1010:00de  8346f801             ADD word ptr [BP + -0x8],0x1
1010:00e2  a1b601               MOV AX,[0x1b6]
1010:00e5  3946f8               CMP word ptr [BP + -0x8],AX
1010:00e8  7c03                 JL 0x1010:00ed
1010:00ea  e9b000               JMP 0x1010:019d
1010:00ed  b80e00               MOV AX,0xe
1010:00f0  f76ef8               IMUL word ptr [BP + -0x8]
1010:00f3  bbb801               MOV BX,0x1b8
1010:00f6  03d8                 ADD BX,AX
1010:00f8  8b46f6               MOV AX,word ptr [BP + -0xa]
1010:00fb  394702               CMP word ptr [BX + 0x2],AX
1010:00fe  7403                 JZ 0x1010:0103
1010:0100  e99700               JMP 0x1010:019a
1010:0103  b80e00               MOV AX,0xe
1010:0106  f76ef8               IMUL word ptr [BP + -0x8]
1010:0109  bbb801               MOV BX,0x1b8
1010:010c  03d8                 ADD BX,AX
1010:010e  836f0801             SUB word ptr [BX + 0x8],0x1
1010:0112  b80e00               MOV AX,0xe
1010:0115  f76ef8               IMUL word ptr [BP + -0x8]
1010:0118  bbb801               MOV BX,0x1b8
1010:011b  03d8                 ADD BX,AX
1010:011d  837f0800             CMP word ptr [BX + 0x8],0x0
1010:0121  7503                 JNZ 0x1010:0126
1010:0123  e91500               JMP 0x1010:013b
1010:0126  b80e00               MOV AX,0xe
1010:0129  f76ef8               IMUL word ptr [BP + -0x8]
1010:012c  bbb801               MOV BX,0x1b8
1010:012f  03d8                 ADD BX,AX
1010:0131  8b07                 MOV AX,word ptr [BX]
1010:0133  394606               CMP word ptr [BP + 0x6],AX
1010:0136  7403                 JZ 0x1010:013b
1010:0138  e95f00               JMP 0x1010:019a
1010:013b  b80e00               MOV AX,0xe
1010:013e  f76ef8               IMUL word ptr [BP + -0x8]
1010:0141  bbb801               MOV BX,0x1b8
1010:0144  03d8                 ADD BX,AX
1010:0146  ff7706               PUSH word ptr [BX + 0x6]
1010:0149  ff7704               PUSH word ptr [BX + 0x4]
1010:014c  ff1e1c04             CALLF [0x41c]
1010:0150  832eb60101           SUB word ptr [0x1b6],0x1
1010:0155  a1b601               MOV AX,[0x1b6]
1010:0158  3946f8               CMP word ptr [BP + -0x8],AX
1010:015b  7c03                 JL 0x1010:0160
1010:015d  e93a00               JMP 0x1010:019a
1010:0160  8b46f8               MOV AX,word ptr [BP + -0x8]
1010:0163  050100               ADD AX,0x1
1010:0166  b90e00               MOV CX,0xe
1010:0169  f7e9                 IMUL CX
1010:016b  beb801               MOV SI,0x1b8
1010:016e  03f0                 ADD SI,AX
1010:0170  b80e00               MOV AX,0xe
1010:0173  f76ef8               IMUL word ptr [BP + -0x8]
1010:0176  bfb801               MOV DI,0x1b8
1010:0179  03f8                 ADD DI,AX
1010:017b  56                   PUSH SI
1010:017c  57                   PUSH DI
1010:017d  1e                   PUSH DS
1010:017e  07                   POP ES
1010:017f  b90700               MOV CX,0x7
1010:0182  f3a5                 MOVSW.REP ES:DI,SI
1010:0184  5f                   POP DI
1010:0185  5e                   POP SI
1010:0186  b80e00               MOV AX,0xe
1010:0189  f76ef8               IMUL word ptr [BP + -0x8]
1010:018c  b9b801               MOV CX,0x1b8
1010:018f  03c8                 ADD CX,AX
1010:0191  8bc1                 MOV AX,CX
1010:0193  8346f801             ADD word ptr [BP + -0x8],0x1
1010:0197  e9bbff               JMP 0x1010:0155
1010:019a  e941ff               JMP 0x1010:00de
1010:019d  832e720101           SUB word ptr [0x172],0x1
1010:01a2  833e720100           CMP word ptr [0x172],0x0
1010:01a7  7403                 JZ 0x1010:01ac
1010:01a9  e90300               JMP 0x1010:01af
1010:01ac  e8d704               CALL 0x1010:0686
1010:01af  b80100               MOV AX,0x1
1010:01b2  e90000               JMP 0x1010:01b5
1010:01b5  5f                   POP DI
1010:01b6  5e                   POP SI
1010:01b7  8d66fe               LEA SP,[BP + -0x2]
1010:01ba  1f                   POP DS
1010:01bb  5d                   POP BP
1010:01bc  4d                   DEC BP
1010:01bd  ca0200               RETF 0x2

; ==== FUNCTION CTL3DAUTOSUBCLASS entry=1010:01c0 sig=undefined __stdcall16far CTL3DAUTOSUBCLASS(int param_1)
1010:01c0  8cd8                 MOV AX,DS
1010:01c2  90                   NOP
1010:01c3  45                   INC BP
1010:01c4  55                   PUSH BP
1010:01c5  8bec                 MOV BP,SP
1010:01c7  1e                   PUSH DS
1010:01c8  8ed8                 MOV AX,DS
1010:01ca  81ec0600             SUB SP,0x6
1010:01ce  56                   PUSH SI
1010:01cf  57                   PUSH DI
1010:01d0  ff7606               PUSH word ptr [BP + 0x6]
1010:01d3  b80000               MOV AX,0x0
1010:01d6  ba0000               MOV DX,0x0
1010:01d9  52                   PUSH DX
1010:01da  50                   PUSH AX
1010:01db  9af4080810           CALLF 0x1008:08f4
1010:01e0  e90000               JMP 0x1010:01e3
1010:01e3  5f                   POP DI
1010:01e4  5e                   POP SI
1010:01e5  8d66fe               LEA SP,[BP + -0x2]
1010:01e8  1f                   POP DS
1010:01e9  5d                   POP BP
1010:01ea  4d                   DEC BP
1010:01eb  ca0200               RETF 0x2

; ==== FUNCTION CTL3DSETSTYLE entry=1010:01ee sig=undefined2 __stdcall16far CTL3DSETSTYLE(void)
1010:01ee  8cd8                 MOV AX,DS
1010:01f0  90                   NOP
1010:01f1  45                   INC BP
1010:01f2  55                   PUSH BP
1010:01f3  8bec                 MOV BP,SP
1010:01f5  1e                   PUSH DS
1010:01f6  8ed8                 MOV AX,DS
1010:01f8  81ec0600             SUB SP,0x6
1010:01fc  56                   PUSH SI
1010:01fd  57                   PUSH DI
1010:01fe  b81810               MOV AX,0x1018
1010:0201  8ed8                 MOV AX,DS
1010:0203  b80000               MOV AX,0x0
1010:0206  e90000               JMP 0x1010:0209
1010:0209  5f                   POP DI
1010:020a  5e                   POP SI
1010:020b  8d66fe               LEA SP,[BP + -0x2]
1010:020e  1f                   POP DS
1010:020f  5d                   POP BP
1010:0210  4d                   DEC BP
1010:0211  ca0800               RETF 0x8

; ==== FUNCTION CTL3DGETVER entry=1010:0214 sig=undefined2 __cdecl16far CTL3DGETVER(void)
1010:0214  8cd8                 MOV AX,DS
1010:0216  90                   NOP
1010:0217  45                   INC BP
1010:0218  55                   PUSH BP
1010:0219  8bec                 MOV BP,SP
1010:021b  1e                   PUSH DS
1010:021c  8ed8                 MOV AX,DS
1010:021e  81ec0600             SUB SP,0x6
1010:0222  56                   PUSH SI
1010:0223  57                   PUSH DI
1010:0224  b83102               MOV AX,0x231
1010:0227  e90000               JMP 0x1010:022a
1010:022a  5f                   POP DI
1010:022b  5e                   POP SI
1010:022c  8d66fe               LEA SP,[BP + -0x2]
1010:022f  1f                   POP DS
1010:0230  5d                   POP BP
1010:0231  4d                   DEC BP
1010:0232  cb                   RETF
; undefined 1 bytes at 1010:0233

; ==== FUNCTION CTL3DENABLED entry=1010:0234 sig=undefined2 __cdecl16far CTL3DENABLED(void)
1010:0234  8cd8                 MOV AX,DS
1010:0236  90                   NOP
1010:0237  45                   INC BP
1010:0238  55                   PUSH BP
1010:0239  8bec                 MOV BP,SP
1010:023b  1e                   PUSH DS
1010:023c  8ed8                 MOV AX,DS
1010:023e  81ec0600             SUB SP,0x6
1010:0242  56                   PUSH SI
1010:0243  57                   PUSH DI
1010:0244  a17001               MOV AX,[0x170]
1010:0247  e90000               JMP 0x1010:024a
1010:024a  5f                   POP DI
1010:024b  5e                   POP SI
1010:024c  8d66fe               LEA SP,[BP + -0x2]
1010:024f  1f                   POP DS
1010:0250  5d                   POP BP
1010:0251  4d                   DEC BP
1010:0252  cb                   RETF
; undefined 1 bytes at 1010:0253

; ==== FUNCTION CTL3DCOLORCHANGE entry=1010:0254 sig=undefined2 __cdecl16far CTL3DCOLORCHANGE(void)
1010:0254  8cd8                 MOV AX,DS
1010:0256  90                   NOP
1010:0257  45                   INC BP
1010:0258  55                   PUSH BP
1010:0259  8bec                 MOV BP,SP
1010:025b  1e                   PUSH DS
1010:025c  8ed8                 MOV AX,DS
1010:025e  81ec0800             SUB SP,0x8
1010:0262  56                   PUSH SI
1010:0263  57                   PUSH DI
1010:0264  b80000               MOV AX,0x0
1010:0267  50                   PUSH AX
1010:0268  e83d05               CALL 0x1010:07a8
1010:026b  83c402               ADD SP,0x2
1010:026e  8946f8               MOV word ptr [BP + -0x8],AX
1010:0271  8b46f8               MOV AX,word ptr [BP + -0x8]
1010:0274  e90000               JMP 0x1010:0277
1010:0277  5f                   POP DI
1010:0278  5e                   POP SI
1010:0279  8d66fe               LEA SP,[BP + -0x2]
1010:027c  1f                   POP DS
1010:027d  5d                   POP BP
1010:027e  4d                   DEC BP
1010:027f  cb                   RETF
1010:0280  ds "windows"
1010:0288  ds "kanjimenu"
1010:0292  ds "hangeulmenu"
1010:029e  ds "roman"
1010:02a4  ds "english"
; undefined 6 bytes at 1010:02ac
1010:02b2  ds "hangeul"

; ==== FUNCTION CTL3DWININICHANGE entry=1010:02ba sig=undefined __cdecl16far CTL3DWININICHANGE(void)
1010:02ba  8cd8                 MOV AX,DS
1010:02bc  90                   NOP
1010:02bd  45                   INC BP
1010:02be  55                   PUSH BP
1010:02bf  8bec                 MOV BP,SP
1010:02c1  1e                   PUSH DS
1010:02c2  8ed8                 MOV AX,DS
1010:02c4  81ec2c00             SUB SP,0x2c
1010:02c8  56                   PUSH SI
1010:02c9  57                   PUSH DI
1010:02ca  c746ee8002           MOV word ptr [BP + -0x12],0x280
1010:02cf  c746f01010           MOV word ptr [BP + -0x10],0x1010
1010:02d4  c746e68802           MOV word ptr [BP + -0x1a],0x288
1010:02d9  c746e81010           MOV word ptr [BP + -0x18],0x1010
1010:02de  c746f29202           MOV word ptr [BP + -0xe],0x292
1010:02e3  c746f41010           MOV word ptr [BP + -0xc],0x1010
1010:02e8  c746e29e02           MOV word ptr [BP + -0x1e],0x29e
1010:02ed  c746e41010           MOV word ptr [BP + -0x1c],0x1010
1010:02f2  c746f6a402           MOV word ptr [BP + -0xa],0x2a4
1010:02f7  c746f81010           MOV word ptr [BP + -0x8],0x1010
1010:02fc  c746eaac02           MOV word ptr [BP + -0x16],0x2ac
1010:0301  c746ec1010           MOV word ptr [BP + -0x14],0x1010
1010:0306  c746deb202           MOV word ptr [BP + -0x22],0x2b2
1010:030b  c746e01010           MOV word ptr [BP + -0x20],0x1010
1010:0310  a02104               MOV AL,[0x421]
1010:0313  98                   CBW
1010:0314  3d0000               CMP AX,0x0
1010:0317  7403                 JZ 0x1010:031c
1010:0319  e90300               JMP 0x1010:031f
1010:031c  e98700               JMP 0x1010:03a6
1010:031f  c60620041e           MOV byte ptr [0x420],0x1e
1010:0324  ff76f0               PUSH word ptr [BP + -0x10]
1010:0327  ff76ee               PUSH word ptr [BP + -0x12]
1010:032a  ff76e8               PUSH word ptr [BP + -0x18]
1010:032d  ff76e6               PUSH word ptr [BP + -0x1a]
1010:0330  ff76e4               PUSH word ptr [BP + -0x1c]
1010:0333  ff76e2               PUSH word ptr [BP + -0x1e]
1010:0336  8d46d4               LEA AX,[BP + -0x2c]
1010:0339  8cd2                 MOV DX,SS
1010:033b  52                   PUSH DX
1010:033c  50                   PUSH AX
1010:033d  b80900               MOV AX,0x9
1010:0340  50                   PUSH AX
1010:0341  9a44003010           CALLF 0x1030:0044
1010:0346  8d46d4               LEA AX,[BP + -0x2c]
1010:0349  8cd2                 MOV DX,SS
1010:034b  52                   PUSH DX
1010:034c  50                   PUSH AX
1010:034d  ff76ec               PUSH word ptr [BP + -0x14]
1010:0350  ff76ea               PUSH word ptr [BP + -0x16]
1010:0353  9a74013010           CALLF 0x1030:0174
1010:0358  3d0000               CMP AX,0x0
1010:035b  7403                 JZ 0x1010:0360
1010:035d  e90500               JMP 0x1010:0365
1010:0360  c60620041f           MOV byte ptr [0x420],0x1f
1010:0365  ff76f0               PUSH word ptr [BP + -0x10]
1010:0368  ff76ee               PUSH word ptr [BP + -0x12]
1010:036b  ff76f4               PUSH word ptr [BP + -0xc]
1010:036e  ff76f2               PUSH word ptr [BP + -0xe]
1010:0371  ff76f8               PUSH word ptr [BP + -0x8]
1010:0374  ff76f6               PUSH word ptr [BP + -0xa]
1010:0377  8d46d4               LEA AX,[BP + -0x2c]
1010:037a  8cd2                 MOV DX,SS
1010:037c  52                   PUSH DX
1010:037d  50                   PUSH AX
1010:037e  b80900               MOV AX,0x9
1010:0381  50                   PUSH AX
1010:0382  9a44003010           CALLF 0x1030:0044
1010:0387  8d46d4               LEA AX,[BP + -0x2c]
1010:038a  8cd2                 MOV DX,SS
1010:038c  52                   PUSH DX
1010:038d  50                   PUSH AX
1010:038e  ff76e0               PUSH word ptr [BP + -0x20]
1010:0391  ff76de               PUSH word ptr [BP + -0x22]
1010:0394  9a74013010           CALLF 0x1030:0174
1010:0399  3d0000               CMP AX,0x0
1010:039c  7403                 JZ 0x1010:03a1
1010:039e  e90500               JMP 0x1010:03a6
1010:03a1  c60620041f           MOV byte ptr [0x420],0x1f
1010:03a6  5f                   POP DI
1010:03a7  5e                   POP SI
1010:03a8  8d66fe               LEA SP,[BP + -0x2]
1010:03ab  1f                   POP DS
1010:03ac  5d                   POP BP
1010:03ad  4d                   DEC BP
1010:03ae  cb                   RETF
; undefined 47 bytes at 1010:03af

; ==== FUNCTION FUN_1010_03de entry=1010:03de sig=uint __cdecl16far FUN_1010_03de(void)
1010:03de  8cd8                 MOV AX,DS
1010:03e0  90                   NOP
1010:03e1  45                   INC BP
1010:03e2  55                   PUSH BP
1010:03e3  8bec                 MOV BP,SP
1010:03e5  1e                   PUSH DS
1010:03e6  8ed8                 MOV AX,DS
1010:03e8  81ec4400             SUB SP,0x44
1010:03ec  56                   PUSH SI
1010:03ed  57                   PUSH DI
1010:03ee  b80000               MOV AX,0x0
1010:03f1  50                   PUSH AX
1010:03f2  9afc003010           CALLF 0x1030:00fc
1010:03f7  8946de               MOV word ptr [BP + -0x22],AX
1010:03fa  ff76de               PUSH word ptr [BP + -0x22]
1010:03fd  b80c00               MOV AX,0xc
1010:0400  50                   PUSH AX
1010:0401  9aac003010           CALLF 0x1030:00ac
1010:0406  8946dc               MOV word ptr [BP + -0x24],AX
1010:0409  ff76de               PUSH word ptr [BP + -0x22]
1010:040c  b80e00               MOV AX,0xe
1010:040f  50                   PUSH AX
1010:0410  9aac003010           CALLF 0x1030:00ac
1010:0415  8bc8                 MOV CX,AX
1010:0417  8b46dc               MOV AX,word ptr [BP + -0x24]
1010:041a  f7e9                 IMUL CX
1010:041c  3d0400               CMP AX,0x4
1010:041f  7d03                 JGE 0x1010:0424
1010:0421  e90600               JMP 0x1010:042a
1010:0424  b80100               MOV AX,0x1
1010:0427  e90300               JMP 0x1010:042d
1010:042a  b80000               MOV AX,0x0
1010:042d  a37001               MOV [0x170],AX
1010:0430  b80100               MOV AX,0x1
1010:0433  50                   PUSH AX
1010:0434  9a40013010           CALLF 0x1030:0140
1010:0439  3d5e01               CMP AX,0x15e
1010:043c  7403                 JZ 0x1010:0441
1010:043e  e91700               JMP 0x1010:0458
1010:0441  b80000               MOV AX,0x0
1010:0444  50                   PUSH AX
1010:0445  9a40013010           CALLF 0x1030:0140
1010:044a  3d8002               CMP AX,0x280
1010:044d  7403                 JZ 0x1010:0452
1010:044f  e90600               JMP 0x1010:0458
1010:0452  c70670010000         MOV word ptr [0x170],0x0
1010:0458  b80000               MOV AX,0x0
1010:045b  50                   PUSH AX
1010:045c  ff76de               PUSH word ptr [BP + -0x22]
1010:045f  9a04013010           CALLF 0x1030:0104
1010:0464  833e700100           CMP word ptr [0x170],0x0
1010:0469  7503                 JNZ 0x1010:046e
1010:046b  e90902               JMP 0x1010:0677
1010:046e  c746d6b003           MOV word ptr [BP + -0x2a],0x3b0
1010:0473  c746d81010           MOV word ptr [BP + -0x28],0x1010
1010:0478  c746cab603           MOV word ptr [BP + -0x36],0x3b6
1010:047d  c746cc1010           MOV word ptr [BP + -0x34],0x1010
1010:0482  c746c2ba03           MOV word ptr [BP + -0x3e],0x3ba
1010:0487  c746c41010           MOV word ptr [BP + -0x3c],0x1010
1010:048c  c746dac003           MOV word ptr [BP + -0x26],0x3c0
1010:0491  c746dc1010           MOV word ptr [BP + -0x24],0x1010
1010:0496  c746d2c603           MOV word ptr [BP + -0x2e],0x3c6
1010:049b  c746d41010           MOV word ptr [BP + -0x2c],0x1010
1010:04a0  c746c6ce03           MOV word ptr [BP + -0x3a],0x3ce
1010:04a5  c746c81010           MOV word ptr [BP + -0x38],0x1010
1010:04aa  c746ced603           MOV word ptr [BP + -0x32],0x3d6
1010:04af  c746d01010           MOV word ptr [BP + -0x30],0x1010
1010:04b4  ff76cc               PUSH word ptr [BP + -0x34]
1010:04b7  ff76ca               PUSH word ptr [BP + -0x36]
1010:04ba  9a50013010           CALLF 0x1030:0150
1010:04bf  a37401               MOV [0x174],AX
1010:04c2  833e740100           CMP word ptr [0x174],0x0
1010:04c7  7403                 JZ 0x1010:04cc
1010:04c9  e90900               JMP 0x1010:04d5
1010:04cc  c70670010000         MOV word ptr [0x170],0x0
1010:04d2  e9a201               JMP 0x1010:0677
1010:04d5  ff76d4               PUSH word ptr [BP + -0x2c]
1010:04d8  ff76d2               PUSH word ptr [BP + -0x2e]
1010:04db  9a50013010           CALLF 0x1030:0150
1010:04e0  a37a01               MOV [0x17a],AX
1010:04e3  833e7a0100           CMP word ptr [0x17a],0x0
1010:04e8  7403                 JZ 0x1010:04ed
1010:04ea  e90900               JMP 0x1010:04f6
1010:04ed  c70670010000         MOV word ptr [0x170],0x0
1010:04f3  e98101               JMP 0x1010:0677
1010:04f6  ff76c4               PUSH word ptr [BP + -0x3c]
1010:04f9  ff76c2               PUSH word ptr [BP + -0x3e]
1010:04fc  9a50013010           CALLF 0x1030:0150
1010:0501  a37801               MOV [0x178],AX
1010:0504  ff76dc               PUSH word ptr [BP + -0x24]
1010:0507  ff76da               PUSH word ptr [BP + -0x26]
1010:050a  9a50013010           CALLF 0x1030:0150
1010:050f  a37601               MOV [0x176],AX
1010:0512  833e780100           CMP word ptr [0x178],0x0
1010:0517  7503                 JNZ 0x1010:051c
1010:0519  e90a00               JMP 0x1010:0526
1010:051c  833e760100           CMP word ptr [0x176],0x0
1010:0521  7403                 JZ 0x1010:0526
1010:0523  e90c00               JMP 0x1010:0532
1010:0526  c70670010000         MOV word ptr [0x170],0x0
1010:052c  b80000               MOV AX,0x0
1010:052f  e94b01               JMP 0x1010:067d
1010:0532  ff76c8               PUSH word ptr [BP + -0x38]
1010:0535  ff76c6               PUSH word ptr [BP + -0x3a]
1010:0538  9a50013010           CALLF 0x1030:0150
1010:053d  a37e01               MOV [0x17e],AX
1010:0540  ff76d0               PUSH word ptr [BP + -0x30]
1010:0543  ff76ce               PUSH word ptr [BP + -0x32]
1010:0546  9a50013010           CALLF 0x1030:0150
1010:054b  a37c01               MOV [0x17c],AX
1010:054e  833e7e0100           CMP word ptr [0x17e],0x0
1010:0553  7503                 JNZ 0x1010:0558
1010:0555  e90a00               JMP 0x1010:0562
1010:0558  833e7c0100           CMP word ptr [0x17c],0x0
1010:055d  7403                 JZ 0x1010:0562
1010:055f  e90c00               JMP 0x1010:056e
1010:0562  c70670010000         MOV word ptr [0x170],0x0
1010:0568  b80000               MOV AX,0x0
1010:056b  e90f01               JMP 0x1010:067d
1010:056e  ff76d8               PUSH word ptr [BP + -0x28]
1010:0571  ff76d6               PUSH word ptr [BP + -0x2a]
1010:0574  9a50013010           CALLF 0x1030:0150
1010:0579  a38001               MOV [0x180],AX
1010:057c  833e800100           CMP word ptr [0x180],0x0
1010:0581  7403                 JZ 0x1010:0586
1010:0583  e90900               JMP 0x1010:058f
1010:0586  c70670010000         MOV word ptr [0x170],0x0
1010:058c  e9e800               JMP 0x1010:0677
1010:058f  b82a00               MOV AX,0x2a
1010:0592  50                   PUSH AX
1010:0593  9a40013010           CALLF 0x1030:0140
1010:0598  a22104               MOV [0x421],AL
1010:059b  9aba021010           CALLF 0x1010:02ba
1010:05a0  b80100               MOV AX,0x1
1010:05a3  50                   PUSH AX
1010:05a4  e80102               CALL 0x1010:07a8
1010:05a7  83c402               ADD SP,0x2
1010:05aa  3d0000               CMP AX,0x0
1010:05ad  7503                 JNZ 0x1010:05b2
1010:05af  e9bf00               JMP 0x1010:0671
1010:05b2  c746c00000           MOV word ptr [BP + -0x40],0x0
1010:05b7  e96f00               JMP 0x1010:0629
1010:05ba  b81c00               MOV AX,0x1c
1010:05bd  f76ec0               IMUL word ptr [BP + -0x40]
1010:05c0  bb1000               MOV BX,0x10
1010:05c3  b90810               MOV CX,0x1008
1010:05c6  03d8                 ADD BX,AX
1010:05c8  8ec1                 MOV CX,ES
1010:05ca  268b4714             MOV AX,word ptr ES:[BX + 0x14]
1010:05ce  268b5716             MOV DX,word ptr ES:[BX + 0x16]
1010:05d2  8946bc               MOV word ptr [BP + -0x44],AX
1010:05d5  8956be               MOV word ptr [BP + -0x42],DX
1010:05d8  b81800               MOV AX,0x18
1010:05db  f76ec0               IMUL word ptr [BP + -0x40]
1010:05de  bb7803               MOV BX,0x378
1010:05e1  03d8                 ADD BX,AX
1010:05e3  8b46bc               MOV AX,word ptr [BP + -0x44]
1010:05e6  8b56be               MOV DX,word ptr [BP + -0x42]
1010:05e9  8907                 MOV word ptr [BX],AX
1010:05eb  895702               MOV word ptr [BX + 0x2],DX
1010:05ee  b80000               MOV AX,0x0
1010:05f1  50                   PUSH AX
1010:05f2  b81c00               MOV AX,0x1c
1010:05f5  f76ec0               IMUL word ptr [BP + -0x40]
1010:05f8  b91000               MOV CX,0x10
1010:05fb  ba0810               MOV DX,0x1008
1010:05fe  03c8                 ADD CX,AX
1010:0600  52                   PUSH DX
1010:0601  51                   PUSH CX
1010:0602  8d46e0               LEA AX,[BP + -0x20]
1010:0605  8cd2                 MOV DX,SS
1010:0607  52                   PUSH DX
1010:0608  50                   PUSH AX
1010:0609  9a68013010           CALLF 0x1030:0168
1010:060e  b81800               MOV AX,0x18
1010:0611  f76ec0               IMUL word ptr [BP + -0x40]
1010:0614  bb7803               MOV BX,0x378
1010:0617  03d8                 ADD BX,AX
1010:0619  8b46e2               MOV AX,word ptr [BP + -0x1e]
1010:061c  8b56e4               MOV DX,word ptr [BP + -0x1c]
1010:061f  894704               MOV word ptr [BX + 0x4],AX
1010:0622  895706               MOV word ptr [BX + 0x6],DX
1010:0625  8346c001             ADD word ptr [BP + -0x40],0x1
1010:0629  837ec006             CMP word ptr [BP + -0x40],0x6
1010:062d  7d03                 JGE 0x1010:0632
1010:062f  e988ff               JMP 0x1010:05ba
1010:0632  b80000               MOV AX,0x0
1010:0635  50                   PUSH AX
1010:0636  b80280               MOV AX,0x8002
1010:0639  ba0000               MOV DX,0x0
1010:063c  52                   PUSH DX
1010:063d  50                   PUSH AX
1010:063e  8d46e0               LEA AX,[BP + -0x20]
1010:0641  8cd2                 MOV DX,SS
1010:0643  52                   PUSH DX
1010:0644  50                   PUSH AX
1010:0645  9a68013010           CALLF 0x1030:0168
1010:064a  3d0000               CMP AX,0x0
1010:064d  7503                 JNZ 0x1010:0652
1010:064f  e91000               JMP 0x1010:0662
1010:0652  8b46e2               MOV AX,word ptr [BP + -0x1e]
1010:0655  8b56e4               MOV DX,word ptr [BP + -0x1c]
1010:0658  a30804               MOV [0x408],AX
1010:065b  89160a04             MOV word ptr [0x40a],DX
1010:065f  e90c00               JMP 0x1010:066e
1010:0662  c70608046401         MOV word ptr [0x408],0x164
1010:0668  c7060a043010         MOV word ptr [0x40a],0x1030
1010:066e  e90600               JMP 0x1010:0677
1010:0671  c70670010000         MOV word ptr [0x170],0x0
1010:0677  a17001               MOV AX,[0x170]
1010:067a  e90000               JMP 0x1010:067d
1010:067d  5f                   POP DI
1010:067e  5e                   POP SI
1010:067f  8d66fe               LEA SP,[BP + -0x2]
1010:0682  1f                   POP DS
1010:0683  5d                   POP BP
1010:0684  4d                   DEC BP
1010:0685  cb                   RETF

; ==== FUNCTION FUN_1010_0686 entry=1010:0686 sig=undefined2 __cdecl16near FUN_1010_0686(void)
1010:0686  55                   PUSH BP
1010:0687  8bec                 MOV BP,SP
1010:0689  81ec0400             SUB SP,0x4
1010:068d  56                   PUSH SI
1010:068e  57                   PUSH DI
1010:068f  c746fc0000           MOV word ptr [BP + -0x4],0x0
1010:0694  e94900               JMP 0x1010:06e0
1010:0697  b81800               MOV AX,0x18
1010:069a  f76efc               IMUL word ptr [BP + -0x4]
1010:069d  bb7803               MOV BX,0x378
1010:06a0  03d8                 ADD BX,AX
1010:06a2  833f00               CMP word ptr [BX],0x0
1010:06a5  7403                 JZ 0x1010:06aa
1010:06a7  e90900               JMP 0x1010:06b3
1010:06aa  837f0200             CMP word ptr [BX + 0x2],0x0
1010:06ae  7503                 JNZ 0x1010:06b3
1010:06b0  e92900               JMP 0x1010:06dc
1010:06b3  b81800               MOV AX,0x18
1010:06b6  f76efc               IMUL word ptr [BP + -0x4]
1010:06b9  bb7803               MOV BX,0x378
1010:06bc  03d8                 ADD BX,AX
1010:06be  ff7702               PUSH word ptr [BX + 0x2]
1010:06c1  ff37                 PUSH word ptr [BX]
1010:06c3  9a40003010           CALLF 0x1030:0040
1010:06c8  b81800               MOV AX,0x18
1010:06cb  f76efc               IMUL word ptr [BP + -0x4]
1010:06ce  bb7803               MOV BX,0x378
1010:06d1  03d8                 ADD BX,AX
1010:06d3  c7070000             MOV word ptr [BX],0x0
1010:06d7  c747020000           MOV word ptr [BX + 0x2],0x0
1010:06dc  8346fc01             ADD word ptr [BP + -0x4],0x1
1010:06e0  837efc06             CMP word ptr [BP + -0x4],0x6
1010:06e4  7d03                 JGE 0x1010:06e9
1010:06e6  e9aeff               JMP 0x1010:0697
1010:06e9  e842f9               CALL 0x1010:002e
1010:06ec  833e740100           CMP word ptr [0x174],0x0
1010:06f1  7503                 JNZ 0x1010:06f6
1010:06f3  e90c00               JMP 0x1010:0702
1010:06f6  ff367401             PUSH word ptr [0x174]
1010:06fa  9a54013010           CALLF 0x1030:0154
1010:06ff  e90300               JMP 0x1010:0705
1010:0702  b80000               MOV AX,0x0
1010:0705  833e7a0100           CMP word ptr [0x17a],0x0
1010:070a  7503                 JNZ 0x1010:070f
1010:070c  e90c00               JMP 0x1010:071b
1010:070f  ff367a01             PUSH word ptr [0x17a]
1010:0713  9a54013010           CALLF 0x1030:0154
1010:0718  e90300               JMP 0x1010:071e
1010:071b  b80000               MOV AX,0x0
1010:071e  833e780100           CMP word ptr [0x178],0x0
1010:0723  7503                 JNZ 0x1010:0728
1010:0725  e90c00               JMP 0x1010:0734
1010:0728  ff367801             PUSH word ptr [0x178]
1010:072c  9a54013010           CALLF 0x1030:0154
1010:0731  e90300               JMP 0x1010:0737
1010:0734  b80000               MOV AX,0x0
1010:0737  833e760100           CMP word ptr [0x176],0x0
1010:073c  7503                 JNZ 0x1010:0741
1010:073e  e90c00               JMP 0x1010:074d
1010:0741  ff367601             PUSH word ptr [0x176]
1010:0745  9a54013010           CALLF 0x1030:0154
1010:074a  e90300               JMP 0x1010:0750
1010:074d  b80000               MOV AX,0x0
1010:0750  833e7e0100           CMP word ptr [0x17e],0x0
1010:0755  7503                 JNZ 0x1010:075a
1010:0757  e90c00               JMP 0x1010:0766
1010:075a  ff367e01             PUSH word ptr [0x17e]
1010:075e  9a54013010           CALLF 0x1030:0154
1010:0763  e90300               JMP 0x1010:0769
1010:0766  b80000               MOV AX,0x0
1010:0769  833e7c0100           CMP word ptr [0x17c],0x0
1010:076e  7503                 JNZ 0x1010:0773
1010:0770  e90c00               JMP 0x1010:077f
1010:0773  ff367c01             PUSH word ptr [0x17c]
1010:0777  9a54013010           CALLF 0x1030:0154
1010:077c  e90300               JMP 0x1010:0782
1010:077f  b80000               MOV AX,0x0
1010:0782  833e800100           CMP word ptr [0x180],0x0
1010:0787  7503                 JNZ 0x1010:078c
1010:0789  e90c00               JMP 0x1010:0798
1010:078c  ff368001             PUSH word ptr [0x180]
1010:0790  9a54013010           CALLF 0x1030:0154
1010:0795  e90300               JMP 0x1010:079b
1010:0798  b80000               MOV AX,0x0
1010:079b  c70670010000         MOV word ptr [0x170],0x0
1010:07a1  5f                   POP DI
1010:07a2  5e                   POP SI
1010:07a3  8be5                 MOV SP,BP
1010:07a5  5d                   POP BP
1010:07a6  c3                   RET
; undefined 1 bytes at 1010:07a7

; ==== FUNCTION FUN_1010_07a8 entry=1010:07a8 sig=undefined2 __cdecl16near FUN_1010_07a8(int param_1)
1010:07a8  55                   PUSH BP
1010:07a9  8bec                 MOV BP,SP
1010:07ab  81ec2c00             SUB SP,0x2c
1010:07af  56                   PUSH SI
1010:07b0  57                   PUSH DI
1010:07b1  833e700100           CMP word ptr [0x170],0x0
1010:07b6  7403                 JZ 0x1010:07bb
1010:07b8  e90600               JMP 0x1010:07c1
1010:07bb  b80000               MOV AX,0x0
1010:07be  e9ed01               JMP 0x1010:09ae
1010:07c1  c746d60000           MOV word ptr [BP + -0x2a],0x0
1010:07c6  e92b00               JMP 0x1010:07f4
1010:07c9  8b5ed6               MOV BX,word ptr [BP + -0x2a]
1010:07cc  d1e3                 SHL BX,0x1
1010:07ce  8e068400             MOV ES,word ptr [0x84]
1010:07d2  268b87b800           MOV AX,word ptr ES:[BX + 0xb8]
1010:07d7  50                   PUSH AX
1010:07d8  9a44013010           CALLF 0x1030:0144
1010:07dd  8b5ed6               MOV BX,word ptr [BP + -0x2a]
1010:07e0  d1e3                 SHL BX,0x1
1010:07e2  d1e3                 SHL BX,0x1
1010:07e4  8d76de               LEA SI,[BP + -0x22]
1010:07e7  03f3                 ADD SI,BX
1010:07e9  368904               MOV word ptr SS:[SI],AX
1010:07ec  36895402             MOV word ptr SS:[SI + 0x2],DX
1010:07f0  8346d601             ADD word ptr [BP + -0x2a],0x1
1010:07f4  837ed608             CMP word ptr [BP + -0x2a],0x8
1010:07f8  7303                 JNC 0x1010:07fd
1010:07fa  e9ccff               JMP 0x1010:07c9
1010:07fd  813e86010003         CMP word ptr [0x186],0x300
1010:0803  7403                 JZ 0x1010:0808
1010:0805  e90a00               JMP 0x1010:0812
1010:0808  c746deffff           MOV word ptr [BP + -0x22],0xffff
1010:080d  c746e0ff00           MOV word ptr [BP + -0x20],0xff
1010:0812  837ef600             CMP word ptr [BP + -0xa],0x0
1010:0816  7403                 JZ 0x1010:081b
1010:0818  e90900               JMP 0x1010:0824
1010:081b  837ef800             CMP word ptr [BP + -0x8],0x0
1010:081f  7503                 JNZ 0x1010:0824
1010:0821  e91600               JMP 0x1010:083a
1010:0824  8b46e2               MOV AX,word ptr [BP + -0x1e]
1010:0827  8b56e4               MOV DX,word ptr [BP + -0x1c]
1010:082a  3946f6               CMP word ptr [BP + -0xa],AX
1010:082d  7403                 JZ 0x1010:0832
1010:082f  e93300               JMP 0x1010:0865
1010:0832  3956f8               CMP word ptr [BP + -0x8],DX
1010:0835  7403                 JZ 0x1010:083a
1010:0837  e92b00               JMP 0x1010:0865
1010:083a  817ee28080           CMP word ptr [BP + -0x1e],0x8080
1010:083f  7403                 JZ 0x1010:0844
1010:0841  e91700               JMP 0x1010:085b
1010:0844  817ee48000           CMP word ptr [BP + -0x1c],0x80
1010:0849  7403                 JZ 0x1010:084e
1010:084b  e90d00               JMP 0x1010:085b
1010:084e  c746f6c0c0           MOV word ptr [BP + -0xa],0xc0c0
1010:0853  c746f8c000           MOV word ptr [BP + -0x8],0xc0
1010:0858  e90a00               JMP 0x1010:0865
1010:085b  c746f68080           MOV word ptr [BP + -0xa],0x8080
1010:0860  c746f88000           MOV word ptr [BP + -0x8],0x80
1010:0865  837e0400             CMP word ptr [BP + 0x4],0x0
1010:0869  7403                 JZ 0x1010:086e
1010:086b  e92200               JMP 0x1010:0890
1010:086e  b82000               MOV AX,0x20
1010:0871  50                   PUSH AX
1010:0872  8d46de               LEA AX,[BP + -0x22]
1010:0875  8cd2                 MOV DX,SS
1010:0877  52                   PUSH DX
1010:0878  50                   PUSH AX
1010:0879  b88a01               MOV AX,0x18a
1010:087c  8cda                 MOV DX,DS
1010:087e  52                   PUSH DX
1010:087f  50                   PUSH AX
1010:0880  9ad8400810           CALLF 0x1008:40d8
1010:0885  83c40a               ADD SP,0xa
1010:0888  3d0000               CMP AX,0x0
1010:088b  7503                 JNZ 0x1010:0890
1010:088d  e91801               JMP 0x1010:09a8
1010:0890  ff368201             PUSH word ptr [0x182]
1010:0894  b8c767               MOV AX,0x67c7
1010:0897  ba0000               MOV DX,0x0
1010:089a  52                   PUSH DX
1010:089b  50                   PUSH AX
1010:089c  ff76f4               PUSH word ptr [BP + -0xc]
1010:089f  ff76f2               PUSH word ptr [BP + -0xe]
1010:08a2  ff76e4               PUSH word ptr [BP + -0x1c]
1010:08a5  ff76e2               PUSH word ptr [BP + -0x1e]
1010:08a8  ff76e8               PUSH word ptr [BP + -0x18]
1010:08ab  ff76e6               PUSH word ptr [BP + -0x1a]
1010:08ae  ff76e0               PUSH word ptr [BP + -0x20]
1010:08b1  ff76de               PUSH word ptr [BP + -0x22]
1010:08b4  ff76f0               PUSH word ptr [BP + -0x10]
1010:08b7  ff76ee               PUSH word ptr [BP + -0x12]
1010:08ba  ff76fc               PUSH word ptr [BP + -0x4]
1010:08bd  ff76fa               PUSH word ptr [BP + -0x6]
1010:08c0  e89302               CALL 0x1010:0b56
1010:08c3  8946d4               MOV word ptr [BP + -0x2c],AX
1010:08c6  c746d60000           MOV word ptr [BP + -0x2a],0x0
1010:08cb  e92900               JMP 0x1010:08f7
1010:08ce  8b46d6               MOV AX,word ptr [BP + -0x2a]
1010:08d1  d1e0                 SHL AX,0x1
1010:08d3  d1e0                 SHL AX,0x1
1010:08d5  8d5ede               LEA BX,[BP + -0x22]
1010:08d8  03d8                 ADD BX,AX
1010:08da  36ff7702             PUSH word ptr SS:[BX + 0x2]
1010:08de  36ff37               PUSH word ptr SS:[BX]
1010:08e1  9aa0003010           CALLF 0x1030:00a0
1010:08e6  8b56d6               MOV DX,word ptr [BP + -0x2a]
1010:08e9  d1e2                 SHL DX,0x1
1010:08eb  8d5ed8               LEA BX,[BP + -0x28]
1010:08ee  03da                 ADD BX,DX
1010:08f0  368907               MOV word ptr SS:[BX],AX
1010:08f3  8346d601             ADD word ptr [BP + -0x2a],0x1
1010:08f7  837ed603             CMP word ptr [BP + -0x2a],0x3
1010:08fb  7303                 JNC 0x1010:0900
1010:08fd  e9ceff               JMP 0x1010:08ce
1010:0900  c746d60000           MOV word ptr [BP + -0x2a],0x0
1010:0905  e91a00               JMP 0x1010:0922
1010:0908  8b46d6               MOV AX,word ptr [BP + -0x2a]
1010:090b  d1e0                 SHL AX,0x1
1010:090d  8d5ed8               LEA BX,[BP + -0x28]
1010:0910  03d8                 ADD BX,AX
1010:0912  36833f00             CMP word ptr SS:[BX],0x0
1010:0916  7403                 JZ 0x1010:091b
1010:0918  e90300               JMP 0x1010:091e
1010:091b  e94e00               JMP 0x1010:096c
1010:091e  8346d601             ADD word ptr [BP + -0x2a],0x1
1010:0922  837ed603             CMP word ptr [BP + -0x2a],0x3
1010:0926  7303                 JNC 0x1010:092b
1010:0928  e9ddff               JMP 0x1010:0908
1010:092b  837ed400             CMP word ptr [BP + -0x2c],0x0
1010:092f  7503                 JNZ 0x1010:0934
1010:0931  e93800               JMP 0x1010:096c
1010:0934  e8f7f6               CALL 0x1010:002e
1010:0937  8d76d8               LEA SI,[BP + -0x28]
1010:093a  bfaa01               MOV DI,0x1aa
1010:093d  1e                   PUSH DS
1010:093e  07                   POP ES
1010:093f  1e                   PUSH DS
1010:0940  16                   PUSH SS
1010:0941  1f                   POP DS
1010:0942  a5                   MOVSW ES:DI,SI
1010:0943  a5                   MOVSW ES:DI,SI
1010:0944  a5                   MOVSW ES:DI,SI
1010:0945  1f                   POP DS
1010:0946  b8aa01               MOV AX,0x1aa
1010:0949  8d76de               LEA SI,[BP + -0x22]
1010:094c  bf8a01               MOV DI,0x18a
1010:094f  1e                   PUSH DS
1010:0950  07                   POP ES
1010:0951  1e                   PUSH DS
1010:0952  16                   PUSH SS
1010:0953  1f                   POP DS
1010:0954  b91000               MOV CX,0x10
1010:0957  f3a5                 MOVSW.REP ES:DI,SI
1010:0959  1f                   POP DS
1010:095a  b88a01               MOV AX,0x18a
1010:095d  8b46d4               MOV AX,word ptr [BP + -0x2c]
1010:0960  a3b001               MOV [0x1b0],AX
1010:0963  b80100               MOV AX,0x1
1010:0966  e94500               JMP 0x1010:09ae
; undefined 3 bytes at 1010:0969
1010:096c  c746d60000           MOV word ptr [BP + -0x2a],0x0
1010:0971  e91800               JMP 0x1010:098c
1010:0974  8b46d6               MOV AX,word ptr [BP + -0x2a]
1010:0977  d1e0                 SHL AX,0x1
1010:0979  8d4ed8               LEA CX,[BP + -0x28]
1010:097c  03c8                 ADD CX,AX
1010:097e  8cd2                 MOV DX,SS
1010:0980  52                   PUSH DX
1010:0981  51                   PUSH CX
1010:0982  e87bf6               CALL 0x1010:0000
1010:0985  83c404               ADD SP,0x4
1010:0988  8346d601             ADD word ptr [BP + -0x2a],0x1
1010:098c  837ed603             CMP word ptr [BP + -0x2a],0x3
1010:0990  7303                 JNC 0x1010:0995
1010:0992  e9dfff               JMP 0x1010:0974
1010:0995  8d46d4               LEA AX,[BP + -0x2c]
1010:0998  8cd2                 MOV DX,SS
1010:099a  52                   PUSH DX
1010:099b  50                   PUSH AX
1010:099c  e861f6               CALL 0x1010:0000
1010:099f  83c404               ADD SP,0x4
1010:09a2  b80000               MOV AX,0x0
1010:09a5  e90600               JMP 0x1010:09ae
1010:09a8  b80100               MOV AX,0x1
1010:09ab  e90000               JMP 0x1010:09ae
1010:09ae  5f                   POP DI
1010:09af  5e                   POP SI
1010:09b0  8be5                 MOV SP,BP
1010:09b2  5d                   POP BP
1010:09b3  c3                   RET
; undefined 6 bytes at 1010:09b4
1010:09ba  ds "user.exe"
1010:09c4  ds "SETWINDOWSHOOKEX"
; undefined 1 bytes at 1010:09d5
1010:09d6  ds "UNHOOKWINDOWSHOOKEX"
1010:09ea  ds "CALLNEXTHOOKEX"
; undefined 1 bytes at 1010:09f9

; ==== FUNCTION FUN_1010_09fa entry=1010:09fa sig=undefined2 __stdcall16far FUN_1010_09fa(void)
1010:09fa  8cd8                 MOV AX,DS
1010:09fc  90                   NOP
1010:09fd  45                   INC BP
1010:09fe  55                   PUSH BP
1010:09ff  8bec                 MOV BP,SP
1010:0a01  1e                   PUSH DS
1010:0a02  8ed8                 MOV AX,DS
1010:0a04  81ec1e00             SUB SP,0x1e
1010:0a08  56                   PUSH SI
1010:0a09  57                   PUSH DI
1010:0a0a  c746e4b409           MOV word ptr [BP + -0x1c],0x9b4
1010:0a0f  c746e61010           MOV word ptr [BP + -0x1a],0x1010
1010:0a14  c746eeba09           MOV word ptr [BP + -0x12],0x9ba
1010:0a19  c746f01010           MOV word ptr [BP + -0x10],0x1010
1010:0a1e  c746e8c409           MOV word ptr [BP + -0x18],0x9c4
1010:0a23  c746ea1010           MOV word ptr [BP + -0x16],0x1010
1010:0a28  c746f6d609           MOV word ptr [BP + -0xa],0x9d6
1010:0a2d  c746f81010           MOV word ptr [BP + -0x8],0x1010
1010:0a32  c746f2ea09           MOV word ptr [BP + -0xe],0x9ea
1010:0a37  c746f41010           MOV word ptr [BP + -0xc],0x1010
1010:0a3c  8b460e               MOV AX,word ptr [BP + 0xe]
1010:0a3f  a38201               MOV [0x182],AX
1010:0a42  ff76e6               PUSH word ptr [BP + -0x1a]
1010:0a45  ff76e4               PUSH word ptr [BP + -0x1c]
1010:0a48  9a34003010           CALLF 0x1030:0034
1010:0a4d  a38401               MOV [0x184],AX
1010:0a50  9a04003010           CALLF 0x1030:0004
1010:0a55  8946ec               MOV word ptr [BP + -0x14],AX
1010:0a58  b90800               MOV CX,0x8
1010:0a5b  8b46ec               MOV AX,word ptr [BP + -0x14]
1010:0a5e  d3e8                 SHR AX,CL
1010:0a60  25ff00               AND AX,0xff
1010:0a63  25ff00               AND AX,0xff
1010:0a66  8946e2               MOV word ptr [BP + -0x1e],AX
1010:0a69  8b46ec               MOV AX,word ptr [BP + -0x14]
1010:0a6c  25ff00               AND AX,0xff
1010:0a6f  b90800               MOV CX,0x8
1010:0a72  d3e0                 SHL AX,CL
1010:0a74  8b4ee2               MOV CX,word ptr [BP + -0x1e]
1010:0a77  0bc1                 OR AX,CX
1010:0a79  a38601               MOV [0x186],AX
1010:0a7c  9a70003010           CALLF 0x1030:0070
1010:0a81  250040               AND AX,0x4000
1010:0a84  83e200               AND DX,0x0
1010:0a87  3d0000               CMP AX,0x0
1010:0a8a  7403                 JZ 0x1010:0a8f
1010:0a8c  e90800               JMP 0x1010:0a97
1010:0a8f  83fa00               CMP DX,0x0
1010:0a92  7503                 JNZ 0x1010:0a97
1010:0a94  e90900               JMP 0x1010:0aa0
1010:0a97  c70688011800         MOV word ptr [0x188],0x18
1010:0a9d  e90600               JMP 0x1010:0aa6
1010:0aa0  c70688011000         MOV word ptr [0x188],0x10
1010:0aa6  b80700               MOV AX,0x7
1010:0aa9  50                   PUSH AX
1010:0aaa  9a40013010           CALLF 0x1030:0140
1010:0aaf  05ffff               ADD AX,0xffff
1010:0ab2  a30c04               MOV [0x40c],AX
1010:0ab5  b80800               MOV AX,0x8
1010:0ab8  50                   PUSH AX
1010:0ab9  9a40013010           CALLF 0x1030:0140
1010:0abe  05ffff               ADD AX,0xffff
1010:0ac1  a30e04               MOV [0x40e],AX
1010:0ac4  b80400               MOV AX,0x4
1010:0ac7  50                   PUSH AX
1010:0ac8  9a40013010           CALLF 0x1030:0140
1010:0acd  a31004               MOV [0x410],AX
1010:0ad0  b81e00               MOV AX,0x1e
1010:0ad3  50                   PUSH AX
1010:0ad4  9a40013010           CALLF 0x1030:0140
1010:0ad9  a31204               MOV [0x412],AX
1010:0adc  813e86010a03         CMP word ptr [0x186],0x30a
1010:0ae2  7303                 JNC 0x1010:0ae7
1010:0ae4  e95e00               JMP 0x1010:0b45
1010:0ae7  ff76f0               PUSH word ptr [BP + -0x10]
1010:0aea  ff76ee               PUSH word ptr [BP + -0x12]
1010:0aed  9a5c003010           CALLF 0x1030:005c
1010:0af2  8946e2               MOV word ptr [BP + -0x1e],AX
1010:0af5  837ee220             CMP word ptr [BP + -0x1e],0x20
1010:0af9  7703                 JA 0x1010:0afe
1010:0afb  e94700               JMP 0x1010:0b45
1010:0afe  ff76e2               PUSH word ptr [BP + -0x1e]
1010:0b01  ff76ea               PUSH word ptr [BP + -0x16]
1010:0b04  ff76e8               PUSH word ptr [BP + -0x18]
1010:0b07  9a3c003010           CALLF 0x1030:003c
1010:0b0c  a31404               MOV [0x414],AX
1010:0b0f  89161604             MOV word ptr [0x416],DX
1010:0b13  ff76e2               PUSH word ptr [BP + -0x1e]
1010:0b16  ff76f8               PUSH word ptr [BP + -0x8]
1010:0b19  ff76f6               PUSH word ptr [BP + -0xa]
1010:0b1c  9a3c003010           CALLF 0x1030:003c
1010:0b21  a31c04               MOV [0x41c],AX
1010:0b24  89161e04             MOV word ptr [0x41e],DX
1010:0b28  ff76e2               PUSH word ptr [BP + -0x1e]
1010:0b2b  ff76f4               PUSH word ptr [BP + -0xc]
1010:0b2e  ff76f2               PUSH word ptr [BP + -0xe]
1010:0b31  9a3c003010           CALLF 0x1030:003c
1010:0b36  a31804               MOV [0x418],AX
1010:0b39  89161a04             MOV word ptr [0x41a],DX
1010:0b3d  ff76e2               PUSH word ptr [BP + -0x1e]
1010:0b40  9a60003010           CALLF 0x1030:0060
1010:0b45  b80100               MOV AX,0x1
1010:0b48  e90000               JMP 0x1010:0b4b
1010:0b4b  5f                   POP DI
1010:0b4c  5e                   POP SI
1010:0b4d  8d66fe               LEA SP,[BP + -0x2]
1010:0b50  1f                   POP DS
1010:0b51  5d                   POP BP
1010:0b52  4d                   DEC BP
1010:0b53  ca0a00               RETF 0xa

; ==== FUNCTION FUN_1010_0b56 entry=1010:0b56 sig=undefined2 __stdcall16near FUN_1010_0b56(uint param_1, undefined2 param_2, uint param_3, undefined2 param_4, uint param_5, undefined2 param_6, uint param_7, undefined2 param_8, uint param_9, undefined2 param_10, uint param_11, undefined2 param_12, undefined2 param_13, undefined2 param_14, undefined2 param_15)
1010:0b56  55                   PUSH BP
1010:0b57  8bec                 MOV BP,SP
1010:0b59  81ec1a00             SUB SP,0x1a
1010:0b5d  56                   PUSH SI
1010:0b5e  57                   PUSH DI
1010:0b5f  ff7620               PUSH word ptr [BP + 0x20]
1010:0b62  ff7620               PUSH word ptr [BP + 0x20]
1010:0b65  ff761e               PUSH word ptr [BP + 0x1e]
1010:0b68  ff761c               PUSH word ptr [BP + 0x1c]
1010:0b6b  b80200               MOV AX,0x2
1010:0b6e  ba0000               MOV DX,0x0
1010:0b71  52                   PUSH DX
1010:0b72  50                   PUSH AX
1010:0b73  9a48003010           CALLF 0x1030:0048
1010:0b78  50                   PUSH AX
1010:0b79  9a4c003010           CALLF 0x1030:004c
1010:0b7e  8946f4               MOV word ptr [BP + -0xc],AX
1010:0b81  ff76f4               PUSH word ptr [BP + -0xc]
1010:0b84  9a50003010           CALLF 0x1030:0050
1010:0b89  8946ec               MOV word ptr [BP + -0x14],AX
1010:0b8c  8956ee               MOV word ptr [BP + -0x12],DX
1010:0b8f  837eec00             CMP word ptr [BP + -0x14],0x0
1010:0b93  7403                 JZ 0x1010:0b98
1010:0b95  e90f00               JMP 0x1010:0ba7
1010:0b98  837eee00             CMP word ptr [BP + -0x12],0x0
1010:0b9c  7403                 JZ 0x1010:0ba1
1010:0b9e  e90600               JMP 0x1010:0ba7
1010:0ba1  b80000               MOV AX,0x0
1010:0ba4  e9bf02               JMP 0x1010:0e66
1010:0ba7  c45eec               LES BX,[BP + -0x14]
1010:0baa  268b07               MOV AX,word ptr ES:[BX]
1010:0bad  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1010:0bb1  8b4eec               MOV CX,word ptr [BP + -0x14]
1010:0bb4  8b56ee               MOV DX,word ptr [BP + -0x12]
1010:0bb7  03c8                 ADD CX,AX
1010:0bb9  894ef8               MOV word ptr [BP + -0x8],CX
1010:0bbc  8956fa               MOV word ptr [BP + -0x6],DX
1010:0bbf  b84000               MOV AX,0x40
1010:0bc2  8b4ef8               MOV CX,word ptr [BP + -0x8]
1010:0bc5  8b56fa               MOV DX,word ptr [BP + -0x6]
1010:0bc8  03c8                 ADD CX,AX
1010:0bca  894ef0               MOV word ptr [BP + -0x10],CX
1010:0bcd  8956f2               MOV word ptr [BP + -0xe],DX
1010:0bd0  8b4618               MOV AX,word ptr [BP + 0x18]
1010:0bd3  8b561a               MOV DX,word ptr [BP + 0x1a]
1010:0bd6  25ff00               AND AX,0xff
1010:0bd9  ba0000               MOV DX,0x0
1010:0bdc  b91000               MOV CX,0x10
1010:0bdf  9aa8400810           CALLF 0x1008:40a8
1010:0be4  8b4e18               MOV CX,word ptr [BP + 0x18]
1010:0be7  8b5e1a               MOV BX,word ptr [BP + 0x1a]
1010:0bea  8946e8               MOV word ptr [BP + -0x18],AX
1010:0bed  8956ea               MOV word ptr [BP + -0x16],DX
1010:0bf0  8bc1                 MOV AX,CX
1010:0bf2  b90800               MOV CX,0x8
1010:0bf5  d3e8                 SHR AX,CL
1010:0bf7  25ff00               AND AX,0xff
1010:0bfa  b90800               MOV CX,0x8
1010:0bfd  d3e0                 SHL AX,CL
1010:0bff  b91000               MOV CX,0x10
1010:0c02  8946e6               MOV word ptr [BP + -0x1a],AX
1010:0c05  8b4618               MOV AX,word ptr [BP + 0x18]
1010:0c08  8b561a               MOV DX,word ptr [BP + 0x1a]
1010:0c0b  9ab4400810           CALLF 0x1008:40b4
1010:0c10  25ff00               AND AX,0xff
1010:0c13  8b4ee6               MOV CX,word ptr [BP + -0x1a]
1010:0c16  0bc1                 OR AX,CX
1010:0c18  ba0000               MOV DX,0x0
1010:0c1b  8b4ee8               MOV CX,word ptr [BP + -0x18]
1010:0c1e  8b5eea               MOV BX,word ptr [BP + -0x16]
1010:0c21  0bc1                 OR AX,CX
1010:0c23  0bd3                 OR DX,BX
1010:0c25  c45ef8               LES BX,[BP + -0x8]
1010:0c28  268907               MOV word ptr ES:[BX],AX
1010:0c2b  26895702             MOV word ptr ES:[BX + 0x2],DX
1010:0c2f  8b4610               MOV AX,word ptr [BP + 0x10]
1010:0c32  8b5612               MOV DX,word ptr [BP + 0x12]
1010:0c35  25ff00               AND AX,0xff
1010:0c38  ba0000               MOV DX,0x0
1010:0c3b  b91000               MOV CX,0x10
1010:0c3e  9aa8400810           CALLF 0x1008:40a8
1010:0c43  8b4e10               MOV CX,word ptr [BP + 0x10]
1010:0c46  8b5e12               MOV BX,word ptr [BP + 0x12]
1010:0c49  8946e8               MOV word ptr [BP + -0x18],AX
1010:0c4c  8956ea               MOV word ptr [BP + -0x16],DX
1010:0c4f  8bc1                 MOV AX,CX
1010:0c51  b90800               MOV CX,0x8
1010:0c54  d3e8                 SHR AX,CL
1010:0c56  25ff00               AND AX,0xff
1010:0c59  b90800               MOV CX,0x8
1010:0c5c  d3e0                 SHL AX,CL
1010:0c5e  b91000               MOV CX,0x10
1010:0c61  8946e6               MOV word ptr [BP + -0x1a],AX
1010:0c64  8b4610               MOV AX,word ptr [BP + 0x10]
1010:0c67  8b5612               MOV DX,word ptr [BP + 0x12]
1010:0c6a  9ab4400810           CALLF 0x1008:40b4
1010:0c6f  25ff00               AND AX,0xff
1010:0c72  8b4ee6               MOV CX,word ptr [BP + -0x1a]
1010:0c75  0bc1                 OR AX,CX
1010:0c77  ba0000               MOV DX,0x0
1010:0c7a  8b4ee8               MOV CX,word ptr [BP + -0x18]
1010:0c7d  8b5eea               MOV BX,word ptr [BP + -0x16]
1010:0c80  0bc1                 OR AX,CX
1010:0c82  0bd3                 OR DX,BX
1010:0c84  c45ef8               LES BX,[BP + -0x8]
1010:0c87  2689471c             MOV word ptr ES:[BX + 0x1c],AX
1010:0c8b  2689571e             MOV word ptr ES:[BX + 0x1e],DX
1010:0c8f  8b4614               MOV AX,word ptr [BP + 0x14]
1010:0c92  8b5616               MOV DX,word ptr [BP + 0x16]
1010:0c95  25ff00               AND AX,0xff
1010:0c98  ba0000               MOV DX,0x0
1010:0c9b  b91000               MOV CX,0x10
1010:0c9e  9aa8400810           CALLF 0x1008:40a8
1010:0ca3  8b4e14               MOV CX,word ptr [BP + 0x14]
1010:0ca6  8b5e16               MOV BX,word ptr [BP + 0x16]
1010:0ca9  8946e8               MOV word ptr [BP + -0x18],AX
1010:0cac  8956ea               MOV word ptr [BP + -0x16],DX
1010:0caf  8bc1                 MOV AX,CX
1010:0cb1  b90800               MOV CX,0x8
1010:0cb4  d3e8                 SHR AX,CL
1010:0cb6  25ff00               AND AX,0xff
1010:0cb9  b90800               MOV CX,0x8
1010:0cbc  d3e0                 SHL AX,CL
1010:0cbe  b91000               MOV CX,0x10
1010:0cc1  8946e6               MOV word ptr [BP + -0x1a],AX
1010:0cc4  8b4614               MOV AX,word ptr [BP + 0x14]
1010:0cc7  8b5616               MOV DX,word ptr [BP + 0x16]
1010:0cca  9ab4400810           CALLF 0x1008:40b4
1010:0ccf  25ff00               AND AX,0xff
1010:0cd2  8b4ee6               MOV CX,word ptr [BP + -0x1a]
1010:0cd5  0bc1                 OR AX,CX
1010:0cd7  ba0000               MOV DX,0x0
1010:0cda  8b4ee8               MOV CX,word ptr [BP + -0x18]
1010:0cdd  8b5eea               MOV BX,word ptr [BP + -0x16]
1010:0ce0  0bc1                 OR AX,CX
1010:0ce2  0bd3                 OR DX,BX
1010:0ce4  c45ef8               LES BX,[BP + -0x8]
1010:0ce7  26894720             MOV word ptr ES:[BX + 0x20],AX
1010:0ceb  26895722             MOV word ptr ES:[BX + 0x22],DX
1010:0cef  8b460c               MOV AX,word ptr [BP + 0xc]
1010:0cf2  8b560e               MOV DX,word ptr [BP + 0xe]
1010:0cf5  25ff00               AND AX,0xff
1010:0cf8  ba0000               MOV DX,0x0
1010:0cfb  b91000               MOV CX,0x10
1010:0cfe  9aa8400810           CALLF 0x1008:40a8
1010:0d03  8b4e0c               MOV CX,word ptr [BP + 0xc]
1010:0d06  8b5e0e               MOV BX,word ptr [BP + 0xe]
1010:0d09  8946e8               MOV word ptr [BP + -0x18],AX
1010:0d0c  8956ea               MOV word ptr [BP + -0x16],DX
1010:0d0f  8bc1                 MOV AX,CX
1010:0d11  b90800               MOV CX,0x8
1010:0d14  d3e8                 SHR AX,CL
1010:0d16  25ff00               AND AX,0xff
1010:0d19  b90800               MOV CX,0x8
1010:0d1c  d3e0                 SHL AX,CL
1010:0d1e  b91000               MOV CX,0x10
1010:0d21  8946e6               MOV word ptr [BP + -0x1a],AX
1010:0d24  8b460c               MOV AX,word ptr [BP + 0xc]
1010:0d27  8b560e               MOV DX,word ptr [BP + 0xe]
1010:0d2a  9ab4400810           CALLF 0x1008:40b4
1010:0d2f  25ff00               AND AX,0xff
1010:0d32  8b4ee6               MOV CX,word ptr [BP + -0x1a]
1010:0d35  0bc1                 OR AX,CX
1010:0d37  ba0000               MOV DX,0x0
1010:0d3a  8b4ee8               MOV CX,word ptr [BP + -0x18]
1010:0d3d  8b5eea               MOV BX,word ptr [BP + -0x16]
1010:0d40  0bc1                 OR AX,CX
1010:0d42  0bd3                 OR DX,BX
1010:0d44  c45ef8               LES BX,[BP + -0x8]
1010:0d47  2689473c             MOV word ptr ES:[BX + 0x3c],AX
1010:0d4b  2689573e             MOV word ptr ES:[BX + 0x3e],DX
1010:0d4f  8b4608               MOV AX,word ptr [BP + 0x8]
1010:0d52  8b560a               MOV DX,word ptr [BP + 0xa]
1010:0d55  25ff00               AND AX,0xff
1010:0d58  ba0000               MOV DX,0x0
1010:0d5b  b91000               MOV CX,0x10
1010:0d5e  9aa8400810           CALLF 0x1008:40a8
1010:0d63  8b4e08               MOV CX,word ptr [BP + 0x8]
1010:0d66  8b5e0a               MOV BX,word ptr [BP + 0xa]
1010:0d69  8946e8               MOV word ptr [BP + -0x18],AX
1010:0d6c  8956ea               MOV word ptr [BP + -0x16],DX
1010:0d6f  8bc1                 MOV AX,CX
1010:0d71  b90800               MOV CX,0x8
1010:0d74  d3e8                 SHR AX,CL
1010:0d76  25ff00               AND AX,0xff
1010:0d79  b90800               MOV CX,0x8
1010:0d7c  d3e0                 SHL AX,CL
1010:0d7e  b91000               MOV CX,0x10
1010:0d81  8946e6               MOV word ptr [BP + -0x1a],AX
1010:0d84  8b4608               MOV AX,word ptr [BP + 0x8]
1010:0d87  8b560a               MOV DX,word ptr [BP + 0xa]
1010:0d8a  9ab4400810           CALLF 0x1008:40b4
1010:0d8f  25ff00               AND AX,0xff
1010:0d92  8b4ee6               MOV CX,word ptr [BP + -0x1a]
1010:0d95  0bc1                 OR AX,CX
1010:0d97  ba0000               MOV DX,0x0
1010:0d9a  8b4ee8               MOV CX,word ptr [BP + -0x18]
1010:0d9d  8b5eea               MOV BX,word ptr [BP + -0x16]
1010:0da0  0bc1                 OR AX,CX
1010:0da2  0bd3                 OR DX,BX
1010:0da4  c45ef8               LES BX,[BP + -0x8]
1010:0da7  2689472c             MOV word ptr ES:[BX + 0x2c],AX
1010:0dab  2689572e             MOV word ptr ES:[BX + 0x2e],DX
1010:0daf  8b4604               MOV AX,word ptr [BP + 0x4]
1010:0db2  8b5606               MOV DX,word ptr [BP + 0x6]
1010:0db5  25ff00               AND AX,0xff
1010:0db8  ba0000               MOV DX,0x0
1010:0dbb  b91000               MOV CX,0x10
1010:0dbe  9aa8400810           CALLF 0x1008:40a8
1010:0dc3  8b4e04               MOV CX,word ptr [BP + 0x4]
1010:0dc6  8b5e06               MOV BX,word ptr [BP + 0x6]
1010:0dc9  8946e8               MOV word ptr [BP + -0x18],AX
1010:0dcc  8956ea               MOV word ptr [BP + -0x16],DX
1010:0dcf  8bc1                 MOV AX,CX
1010:0dd1  b90800               MOV CX,0x8
1010:0dd4  d3e8                 SHR AX,CL
1010:0dd6  25ff00               AND AX,0xff
1010:0dd9  b90800               MOV CX,0x8
1010:0ddc  d3e0                 SHL AX,CL
1010:0dde  b91000               MOV CX,0x10
1010:0de1  8946e6               MOV word ptr [BP + -0x1a],AX
1010:0de4  8b4604               MOV AX,word ptr [BP + 0x4]
1010:0de7  8b5606               MOV DX,word ptr [BP + 0x6]
1010:0dea  9ab4400810           CALLF 0x1008:40b4
1010:0def  25ff00               AND AX,0xff
1010:0df2  8b4ee6               MOV CX,word ptr [BP + -0x1a]
1010:0df5  0bc1                 OR AX,CX
1010:0df7  ba0000               MOV DX,0x0
1010:0dfa  8b4ee8               MOV CX,word ptr [BP + -0x18]
1010:0dfd  8b5eea               MOV BX,word ptr [BP + -0x16]
1010:0e00  0bc1                 OR AX,CX
1010:0e02  0bd3                 OR DX,BX
1010:0e04  c45ef8               LES BX,[BP + -0x8]
1010:0e07  26894728             MOV word ptr ES:[BX + 0x28],AX
1010:0e0b  2689572a             MOV word ptr ES:[BX + 0x2a],DX
1010:0e0f  b80000               MOV AX,0x0
1010:0e12  50                   PUSH AX
1010:0e13  9afc003010           CALLF 0x1030:00fc
1010:0e18  8946f6               MOV word ptr [BP + -0xa],AX
1010:0e1b  ff76f6               PUSH word ptr [BP + -0xa]
1010:0e1e  ff76ee               PUSH word ptr [BP + -0x12]
1010:0e21  ff76ec               PUSH word ptr [BP + -0x14]
1010:0e24  b80400               MOV AX,0x4
1010:0e27  ba0000               MOV DX,0x0
1010:0e2a  52                   PUSH DX
1010:0e2b  50                   PUSH AX
1010:0e2c  ff76f2               PUSH word ptr [BP + -0xe]
1010:0e2f  ff76f0               PUSH word ptr [BP + -0x10]
1010:0e32  ff76ee               PUSH word ptr [BP + -0x12]
1010:0e35  ff76ec               PUSH word ptr [BP + -0x14]
1010:0e38  b80000               MOV AX,0x0
1010:0e3b  50                   PUSH AX
1010:0e3c  9ab8003010           CALLF 0x1030:00b8
1010:0e41  8946fc               MOV word ptr [BP + -0x4],AX
1010:0e44  b80000               MOV AX,0x0
1010:0e47  50                   PUSH AX
1010:0e48  ff76f6               PUSH word ptr [BP + -0xa]
1010:0e4b  9a04013010           CALLF 0x1030:0104
1010:0e50  ff76f4               PUSH word ptr [BP + -0xc]
1010:0e53  9a20003010           CALLF 0x1030:0020
1010:0e58  ff76f4               PUSH word ptr [BP + -0xc]
1010:0e5b  9a54003010           CALLF 0x1030:0054
1010:0e60  8b46fc               MOV AX,word ptr [BP + -0x4]
1010:0e63  e90000               JMP 0x1010:0e66
1010:0e66  5f                   POP DI
1010:0e67  5e                   POP SI
1010:0e68  8be5                 MOV SP,BP
1010:0e6a  5d                   POP BP
1010:0e6b  c21e00               RET 0x1e
; undefined 66 bytes at 1010:0e6e

; ==== FUNCTION entry entry=1010:0eb0 sig=undefined __cdecl16far entry(void)
1010:0eb0  8cd8                 MOV AX,DS
1010:0eb2  90                   NOP
1010:0eb3  45                   INC BP
1010:0eb4  55                   PUSH BP
1010:0eb5  8bec                 MOV BP,SP
1010:0eb7  1e                   PUSH DS
1010:0eb8  8ed8                 MOV AX,DS
1010:0eba  57                   PUSH DI
1010:0ebb  1e                   PUSH DS
1010:0ebc  51                   PUSH CX
1010:0ebd  06                   PUSH ES
1010:0ebe  56                   PUSH SI
1010:0ebf  e30e                 JCXZ 0x1010:0ecf
1010:0ec1  33c0                 XOR AX,AX
1010:0ec3  1e                   PUSH DS
1010:0ec4  50                   PUSH AX
1010:0ec5  51                   PUSH CX
1010:0ec6  9a08003010           CALLF 0x1030:0008
1010:0ecb  0bc0                 OR AX,AX
1010:0ecd  7407                 JZ 0x1010:0ed6
1010:0ecf  9afa091010           CALLF 0x1010:09fa
1010:0ed4  eb05                 JMP 0x1010:0edb
1010:0ed6  5e                   POP SI
1010:0ed7  07                   POP ES
1010:0ed8  59                   POP CX
1010:0ed9  1f                   POP DS
1010:0eda  5f                   POP DI
1010:0edb  8d66fe               LEA SP,[BP + -0x2]
1010:0ede  1f                   POP DS
1010:0edf  5d                   POP BP
1010:0ee0  4d                   DEC BP
1010:0ee1  cb                   RETF
; undefined 2 bytes at 1018:0000
1018:0002  undefined1 00h
; undefined 1 bytes at 1018:0003
1018:0004  undefined2 0005h
; undefined 4 bytes at 1018:0006
1018:000a  undefined2 0000h
1018:000c  undefined2 0000h
; undefined 14 bytes at 1018:000e
1018:001c  undefined2 0000h
1018:001e  undefined2 0000h
1018:0020  undefined2 0000h
1018:0022  undefined2 0000h
1018:0024  undefined2 0000h
; undefined 64 bytes at 1018:0026
1018:0066  undefined2 0000h
; undefined 7 bytes at 1018:0068
1018:006f  undefined1 00h
; undefined 2 bytes at 1018:0070
1018:0072  undefined2 1000h
1018:0074  undefined2 0000h
; undefined 14 bytes at 1018:0076
1018:0084  undefined2 1008h
; undefined 8 bytes at 1018:0086
1018:008e  undefined2 0000h
1018:0090  ds "R6000\r\n- stack overflow\r\n"
; undefined 2 bytes at 1018:00aa
1018:00ac  ds "R6003\r\n- integer divide by 0\r\n"
; undefined 2 bytes at 1018:00cb
1018:00cd  ds "R6009\r\n- not enough space for environment\r\n"
; undefined 2 bytes at 1018:00f9
1018:00fb  ds "R6018\r\n- unexpected heap error\r\n"
; undefined 7 bytes at 1018:011c
1018:0123  ds "run-time error "
; undefined 2 bytes at 1018:0133
1018:0135  ds "R6002\r\n- floating-point support not loaded\r\n"
; undefined 4 bytes at 1018:0162
1018:0166  undefined2 0000h
1018:0168  undefined2 0000h
1018:016a  undefined2 0000h
1018:016c  undefined2 0000h
1018:016e  undefined2 0000h
1018:0170  undefined2 0000h
1018:0172  undefined2 0000h
1018:0174  undefined2 0000h
1018:0176  undefined2 0000h
1018:0178  undefined2 0000h
1018:017a  undefined2 0000h
1018:017c  undefined2 0000h
1018:017e  undefined2 0000h
1018:0180  undefined2 0000h
1018:0182  undefined2 0000h
1018:0184  undefined2 0000h
1018:0186  undefined2 0000h
1018:0188  undefined2 0000h
1018:018a  undefined2 0000h
1018:018c  undefined2 0000h
1018:018e  undefined2 0000h
1018:0190  undefined2 0000h
; undefined 4 bytes at 1018:0192
1018:0196  undefined2 0000h
1018:0198  undefined2 0000h
; undefined 8 bytes at 1018:019a
1018:01a2  undefined2 0000h
1018:01a4  undefined2 0000h
; undefined 4 bytes at 1018:01a6
1018:01aa  undefined2 0000h
1018:01ac  undefined2 0000h
1018:01ae  undefined2 0000h
1018:01b0  undefined2 0000h
1018:01b2  undefined2 0000h
1018:01b4  undefined2 0000h
1018:01b6  undefined2 0000h
; undefined 592 bytes at 1018:01b8
1018:0408  undefined2 0000h
1018:040a  undefined2 0000h
1018:040c  undefined2 0000h
1018:040e  undefined2 0000h
1018:0410  undefined2 0000h
1018:0412  undefined2 0000h
1018:0414  undefined2 0000h
1018:0416  undefined2 0000h
1018:0418  undefined2 0000h
1018:041a  undefined2 0000h
1018:041c  undefined2 0000h
1018:041e  undefined2 0000h
1018:0420  undefined1 00h
1018:0421  undefined1 00h
; undefined 1524 bytes at 1020:0000
1028:0004  ds "VS_VERSION_INFO"
; undefined 56 bytes at 1028:0014
1028:004c  ds "StringFileInfo"
; undefined 20 bytes at 1028:005c
1028:0070  ds "CompanyName"
1028:007c  ds "Microsoft Corporation"
; undefined 4 bytes at 1028:0094
1028:0098  ds "FileDescription"
1028:00a8  ds "Ctl3D 3D Windows Controls"
; undefined 4 bytes at 1028:00c4
1028:00c8  ds "FileVersion"
; undefined 16 bytes at 1028:00d4
1028:00e4  ds "InternalName"
; undefined 12 bytes at 1028:00f4
1028:0100  ds "LegalCopyright"
; undefined 11 bytes at 1028:0110
1028:011b  ds " Microsoft Corp. 1992-1995"
; undefined 4 bytes at 1028:0138
1028:013c  ds "ProductName"
1028:0148  ds "3D Windows Controls"
; undefined 4 bytes at 1028:015c
1028:0160  ds "ProductVersion"
; undefined 16 bytes at 1028:0170
1028:0180  ds "VarFileInfo"
; undefined 4 bytes at 1028:018c
1028:0190  ds "Translation"
; undefined 384 bytes at 1028:019c
