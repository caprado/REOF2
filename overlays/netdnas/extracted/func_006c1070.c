void func_006c1070() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = *(int32_t*)((a1) + 0x10);                              // 0x006c1070: lw $a3, 0x10($a1)
    v0 = *(uint8_t*)((a1) + 0x14);                              // 0x006c1074: lbu $v0, 0x14($a1)
    v1 = ((unsigned)a3 < (unsigned)0x1f) ? 1 : 0;               // 0x006c1078: sltiu $v1, $a3, 0x1f
    if (v1 == 0) goto label_0x6c1094;                           // 0x006c107c: beqz $v1, 0x6c1094
    v0 = v0 & 0xe0;                                             // 0x006c1080: andi $v0, $v0, 0xe0
    v0 = v0 | a3;                                               // 0x006c1084: or $v0, $v0, $a3
    a2 = a0 + 1;                                                // 0x006c1088: addiu $a2, $a0, 1
    goto label_0x6c10e0;                                        // 0x006c108c: b 0x6c10e0
    *(uint8_t*)(a0) = v0;                                       // 0x006c1090: sb $v0, 0($a0)
label_0x6c1094:
    v0 = v0 | 0x1f;                                             // 0x006c1094: ori $v0, $v0, 0x1f
    *(uint8_t*)(a0) = v0;                                       // 0x006c1098: sb $v0, 0($a0)
    v0 = ((unsigned)a3 < (unsigned)0x4000) ? 1 : 0;             // 0x006c109c: sltiu $v0, $a3, 0x4000
    if (v0 != 0) goto label_0x6c10b8;                           // 0x006c10a0: bnez $v0, 0x6c10b8
    a2 = a0 + 1;                                                // 0x006c10a4: addiu $a2, $a0, 1
    v0 = (unsigned)a3 >> 0xe;                                   // 0x006c10a8: srl $v0, $a3, 0xe
    a2 = a0 + 2;                                                // 0x006c10ac: addiu $a2, $a0, 2
    v0 = v0 & 0x7f;                                             // 0x006c10b0: andi $v0, $v0, 0x7f
    *(uint8_t*)((a0) + 1) = v0;                                 // 0x006c10b4: sb $v0, 1($a0)
label_0x6c10b8:
    v0 = ((unsigned)a3 < (unsigned)0x80) ? 1 : 0;               // 0x006c10b8: sltiu $v0, $a3, 0x80
    if (v0 != 0) goto label_0x6c10d8;                           // 0x006c10bc: bnez $v0, 0x6c10d8
    v0 = a3 & 0x7f;                                             // 0x006c10c0: andi $v0, $a3, 0x7f
    v0 = (unsigned)a3 >> 7;                                     // 0x006c10c4: srl $v0, $a3, 7
    v0 = v0 & 0x7f;                                             // 0x006c10c8: andi $v0, $v0, 0x7f
    *(uint8_t*)(a2) = v0;                                       // 0x006c10cc: sb $v0, 0($a2)
    a2 = a2 + 1;                                                // 0x006c10d0: addiu $a2, $a2, 1
    v0 = a3 & 0x7f;                                             // 0x006c10d4: andi $v0, $a3, 0x7f
label_0x6c10d8:
    *(uint8_t*)(a2) = v0;                                       // 0x006c10d8: sb $v0, 0($a2)
    a2 = a2 + 1;                                                // 0x006c10dc: addiu $a2, $a2, 1
label_0x6c10e0:
    v0 = *(uint8_t*)((a1) + 0x14);                              // 0x006c10e0: lbu $v0, 0x14($a1)
    v0 = v0 & 2;                                                // 0x006c10e4: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x6c10fc;                           // 0x006c10e8: beqz $v0, 0x6c10fc
    a1 = *(int64_t*)(a1);                                       // 0x006c10ec: ld $a1, 0($a1)
    v0 = 0x50;                                                  // 0x006c10f0: addiu $v0, $zero, 0x50
    goto label_0x6c1190;                                        // 0x006c10f4: b 0x6c1190
    *(uint8_t*)(a2) = v0;                                       // 0x006c10f8: sb $v0, 0($a2)
label_0x6c10fc:
    v0 = ((unsigned)a1 < (unsigned)0x80) ? 1 : 0;               // 0x006c10fc: sltiu $v0, $a1, 0x80
    if (v0 == 0) goto label_0x6c1110;                           // 0x006c1100: beqz $v0, 0x6c1110
    v0 = a1 & 0xff;                                             // 0x006c1104: andi $v0, $a1, 0xff
    goto label_0x6c1190;                                        // 0x006c1108: b 0x6c1190
    *(uint8_t*)(a2) = v0;                                       // 0x006c110c: sb $v0, 0($a2)
label_0x6c1110:
    a3 = a2;                                                    // 0x006c1110: move $a3, $a2
    v0 = 0xff << 16;                                            // 0x006c1114: lui $v0, 0xff
    v0 = 0x00ffffff;  // v0 | 0xffff                            // 0x006c1118: ori $v0, $v0, 0xffff
    v0 = ((unsigned)v0 < (unsigned)a1) ? 1 : 0;                 // 0x006c111c: sltu $v0, $v0, $a1
    a2 = a2 + 1;                                                // 0x006c1120: addiu $a2, $a2, 1
    if (v0 == 0) goto label_0x6c1140;                           // 0x006c1124: beqz $v0, 0x6c1140
    v1 = 1;                                                     // 0x006c1128: addiu $v1, $zero, 1
    v0 = (unsigned)a1 >> 0x18;  // 64-bit                       // 0x006c112c: dsrl $v0, $a1, 0x18
    v1 = 2;                                                     // 0x006c1130: addiu $v1, $zero, 2
    v0 = v0 & 0xff;                                             // 0x006c1134: andi $v0, $v0, 0xff
    *(uint8_t*)(a2) = v0;                                       // 0x006c1138: sb $v0, 0($a2)
    a2 = a2 + 1;                                                // 0x006c113c: addiu $a2, $a2, 1
label_0x6c1140:
    v0 = 0 | 0xffff;                                            // 0x006c1140: ori $v0, $zero, 0xffff
    v0 = ((unsigned)v0 < (unsigned)a1) ? 1 : 0;                 // 0x006c1144: sltu $v0, $v0, $a1
    if (v0 == 0) goto label_0x6c1160;                           // 0x006c1148: beqz $v0, 0x6c1160
    v0 = (unsigned)a1 >> 0x10;  // 64-bit                       // 0x006c114c: dsrl $v0, $a1, 0x10
    v1 = v1 + 1;                                                // 0x006c1150: addiu $v1, $v1, 1
    v0 = v0 & 0xff;                                             // 0x006c1154: andi $v0, $v0, 0xff
    *(uint8_t*)(a2) = v0;                                       // 0x006c1158: sb $v0, 0($a2)
    a2 = a2 + 1;                                                // 0x006c115c: addiu $a2, $a2, 1
label_0x6c1160:
    v0 = ((unsigned)a1 < (unsigned)0x100) ? 1 : 0;              // 0x006c1160: sltiu $v0, $a1, 0x100
    if (v0 != 0) { v0 = a1 & 0xff; goto label_0x6c1184; }       // 0x006c1164: bnezl $v0, 0x6c1184
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1168: andi $v0, $a1, 0xff
    v0 = (unsigned)a1 >> 8;  // 64-bit                          // 0x006c116c: dsrl $v0, $a1, 8
    v1 = v1 + 1;                                                // 0x006c1170: addiu $v1, $v1, 1
    v0 = v0 & 0xff;                                             // 0x006c1174: andi $v0, $v0, 0xff
    *(uint8_t*)(a2) = v0;                                       // 0x006c1178: sb $v0, 0($a2)
    a2 = a2 + 1;                                                // 0x006c117c: addiu $a2, $a2, 1
    v0 = a1 & 0xff;                                             // 0x006c1180: andi $v0, $a1, 0xff
label_0x6c1184:
    v1 = v1 | 0x80;                                             // 0x006c1184: ori $v1, $v1, 0x80
    *(uint8_t*)(a2) = v0;                                       // 0x006c1188: sb $v0, 0($a2)
    *(uint8_t*)(a3) = v1;                                       // 0x006c118c: sb $v1, 0($a3)
label_0x6c1190:
    a2 = a2 + 1;                                                // 0x006c1190: addiu $a2, $a2, 1
    return;                                                     // 0x006c1194: jr $ra
    v0 = a2 - a0;                                               // 0x006c1198: subu $v0, $a2, $a0
}