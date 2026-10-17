void func_007e10e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 0x1026);                            // 0x007e10e0: lbu $v1, 0x1026($a0)
    v0 = 2;                                                     // 0x007e10e4: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x7e1138;                          // 0x007e10e8: beq $v1, $v0, 0x7e1138
    v0 = 1;                                                     // 0x007e10ec: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7e110c;                          // 0x007e10f0: beq $v1, $v0, 0x7e110c
    /* nop */                                                   // 0x007e10f4: nop 
    if (v1 == 0) goto label_0x7e1108;                           // 0x007e10f8: beqz $v1, 0x7e1108
    v0 = v1 + 1;                                                // 0x007e10fc: addiu $v0, $v1, 1
    goto label_0x7e118c;                                        // 0x007e1100: b 0x7e118c
    v0 = 0xff;                                                  // 0x007e1104: addiu $v0, $zero, 0xff
label_0x7e1108:
    *(uint8_t*)((a0) + 0x1026) = v0;                            // 0x007e1108: sb $v0, 0x1026($a0)
label_0x7e110c:
    v1 = *(int32_t*)((a0) + 0xf90);                             // 0x007e110c: lw $v1, 0xf90($a0)
    v0 = 0x80;                                                  // 0x007e1110: addiu $v0, $zero, 0x80
    v1 = v1 | 0x400;                                            // 0x007e1114: ori $v1, $v1, 0x400
    *(uint32_t*)((a0) + 0xf90) = v1;                            // 0x007e1118: sw $v1, 0xf90($a0)
    v1 = *(uint8_t*)((a0) + 0x54b);                             // 0x007e111c: lbu $v1, 0x54b($a0)
    if (v1 != v0) goto label_0x7e1190;                          // 0x007e1120: bne $v1, $v0, 0x7e1190
    /* nop */                                                   // 0x007e1124: nop 
    v0 = *(uint8_t*)((a0) + 0x1026);                            // 0x007e1128: lbu $v0, 0x1026($a0)
    v0 = v0 + 1;                                                // 0x007e112c: addiu $v0, $v0, 1
    goto label_0x7e1190;                                        // 0x007e1130: b 0x7e1190
    *(uint8_t*)((a0) + 0x1026) = v0;                            // 0x007e1134: sb $v0, 0x1026($a0)
label_0x7e1138:
    v1 = *(int32_t*)((a0) + 0xf90);                             // 0x007e1138: lw $v1, 0xf90($a0)
    v0 = 1;                                                     // 0x007e113c: addiu $v0, $zero, 1
    v1 = v1 | 0x400;                                            // 0x007e1140: ori $v1, $v1, 0x400
    *(uint32_t*)((a0) + 0xf90) = v1;                            // 0x007e1144: sw $v1, 0xf90($a0)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x007e1148: lbu $v1, 9($a0)
    if (v1 != v0) goto label_0x7e1158;                          // 0x007e114c: bne $v1, $v0, 0x7e1158
    v0 = 0xff;                                                  // 0x007e1150: addiu $v0, $zero, 0xff
    *(uint8_t*)((a0) + 0x1026) = v0;                            // 0x007e1154: sb $v0, 0x1026($a0)
label_0x7e1158:
    a1 = *(uint16_t*)((a0) + 0xcb8);                            // 0x007e1158: lhu $a1, 0xcb8($a0)
    v0 = 0x72 << 16;                                            // 0x007e115c: lui $v0, 0x72
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x007e1160: addiu $v0, $v0, 0x6f90
    v1 = a1 << 4;                                               // 0x007e1164: sll $v1, $a1, 4
    v1 = v1 + a1;                                               // 0x007e1168: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x007e116c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007e1170: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007e1174: lw $v0, 0($v0)
    v0 = v0 & 2;                                                // 0x007e1178: andi $v0, $v0, 2
    if (v0 != 0) goto label_0x7e1190;                           // 0x007e117c: bnez $v0, 0x7e1190
    v0 = 0xff;                                                  // 0x007e1180: addiu $v0, $zero, 0xff
    goto label_0x7e1190;                                        // 0x007e1184: b 0x7e1190
    *(uint8_t*)((a0) + 0x1026) = v0;                            // 0x007e1188: sb $v0, 0x1026($a0)
label_0x7e118c:
    *(uint8_t*)((a0) + 0x1026) = v0;                            // 0x007e118c: sb $v0, 0x1026($a0)
label_0x7e1190:
    v1 = *(uint8_t*)((a0) + 0x1026);                            // 0x007e1190: lbu $v1, 0x1026($a0)
    v0 = 0xff;                                                  // 0x007e1194: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x7e11b4;                          // 0x007e1198: bne $v1, $v0, 0x7e11b4
    v0 = 0;                                                     // 0x007e119c: move $v0, $zero
    v1 = *(int32_t*)((a0) + 0xf90);                             // 0x007e11a0: lw $v1, 0xf90($a0)
    v0 = 1;                                                     // 0x007e11a4: addiu $v0, $zero, 1
    v1 = v1 | 0x400;                                            // 0x007e11a8: ori $v1, $v1, 0x400
    *(uint32_t*)((a0) + 0xf90) = v1;                            // 0x007e11ac: sw $v1, 0xf90($a0)
    *(uint8_t*)((a0) + 0x1026) = 0;                             // 0x007e11b0: sb $zero, 0x1026($a0)
label_0x7e11b4:
    return;                                                     // 0x007e11b4: jr $ra
}