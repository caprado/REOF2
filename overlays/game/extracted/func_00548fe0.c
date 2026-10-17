void func_00548fe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = *(int32_t*)((a1) + 8);                                 // 0x00548fe0: lw $a3, 8($a1)
    v1 = 2;                                                     // 0x00548fe4: addiu $v1, $zero, 2
    t0 = *(uint8_t*)((a1) + 0x2a);                              // 0x00548fe8: lbu $t0, 0x2a($a1)
    t2 = a0 + 0x11c;                                            // 0x00548fec: addiu $t2, $a0, 0x11c
    a3 = *(int32_t*)((a3) + 0x28);                              // 0x00548ff0: lw $a3, 0x28($a3)
    *(uint8_t*)((a0) + 0x150) = t0;                             // 0x00548ff4: sb $t0, 0x150($a0)
    t1 = *(int32_t*)((a1) + 8);                                 // 0x00548ff8: lw $t1, 8($a1)
    t0 = *(uint8_t*)((t1) + 2);                                 // 0x00548ffc: lbu $t0, 2($t1)
    if (t0 == v1) goto label_0x549010;                          // 0x00549000: beq $t0, $v1, 0x549010
    a2 = 0;                                                     // 0x00549004: move $a2, $zero
    goto label_0x549028;                                        // 0x00549008: b 0x549028
    v1 = *(uint8_t*)((t1) + 6);                                 // 0x0054900c: lbu $v1, 6($t1)
label_0x549010:
    v1 = *(uint8_t*)((t1) + 0xbb0);                             // 0x00549010: lbu $v1, 0xbb0($t1)
    *(uint8_t*)((t2) + 0x2d) = v1;                              // 0x00549014: sb $v1, 0x2d($t2)
    v1 = *(int32_t*)((a1) + 8);                                 // 0x00549018: lw $v1, 8($a1)
    v1 = *(uint8_t*)((v1) + 2);                                 // 0x0054901c: lbu $v1, 2($v1)
    goto label_0x549038;                                        // 0x00549020: b 0x549038
    *(uint8_t*)((t2) + 0x2c) = v1;                              // 0x00549024: sb $v1, 0x2c($t2)
label_0x549028:
    *(uint8_t*)((t2) + 0x2d) = v1;                              // 0x00549028: sb $v1, 0x2d($t2)
    v1 = *(int32_t*)((a1) + 8);                                 // 0x0054902c: lw $v1, 8($a1)
    v1 = *(uint8_t*)((v1) + 2);                                 // 0x00549030: lbu $v1, 2($v1)
    *(uint8_t*)((t2) + 0x2c) = v1;                              // 0x00549034: sb $v1, 0x2c($t2)
label_0x549038:
    if (a3 != 0) goto label_0x549050;                           // 0x00549038: bnez $a3, 0x549050
    v1 = 0xff;                                                  // 0x0054903c: addiu $v1, $zero, 0xff
    *(uint8_t*)((t2) + 0x2f) = v1;                              // 0x00549040: sb $v1, 0x2f($t2)
    *(uint8_t*)((t2) + 0x2e) = v1;                              // 0x00549044: sb $v1, 0x2e($t2)
    goto label_0x54908c;                                        // 0x00549048: b 0x54908c
    a3 = *(int32_t*)((a1) + 8);                                 // 0x0054904c: lw $a3, 8($a1)
label_0x549050:
    a2 = *(uint8_t*)((a3) + 2);                                 // 0x00549050: lbu $a2, 2($a3)
    v1 = 2;                                                     // 0x00549054: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x549068;                          // 0x00549058: beq $a2, $v1, 0x549068
    /* nop */                                                   // 0x0054905c: nop 
    goto label_0x54907c;                                        // 0x00549060: b 0x54907c
    v1 = *(uint8_t*)((a3) + 6);                                 // 0x00549064: lbu $v1, 6($a3)
label_0x549068:
    v1 = *(uint8_t*)((a3) + 0xbb0);                             // 0x00549068: lbu $v1, 0xbb0($a3)
    *(uint8_t*)((t2) + 0x2f) = v1;                              // 0x0054906c: sb $v1, 0x2f($t2)
    v1 = *(uint8_t*)((a3) + 2);                                 // 0x00549070: lbu $v1, 2($a3)
    goto label_0x549088;                                        // 0x00549074: b 0x549088
    *(uint8_t*)((t2) + 0x2e) = v1;                              // 0x00549078: sb $v1, 0x2e($t2)
label_0x54907c:
    *(uint8_t*)((t2) + 0x2f) = v1;                              // 0x0054907c: sb $v1, 0x2f($t2)
    v1 = *(uint8_t*)((a3) + 2);                                 // 0x00549080: lbu $v1, 2($a3)
    *(uint8_t*)((t2) + 0x2e) = v1;                              // 0x00549084: sb $v1, 0x2e($t2)
label_0x549088:
    a2 = *(int32_t*)((a1) + 8);                                 // 0x00549088: lw $a2, 8($a1)
label_0x54908c:
    t0 = *(uint8_t*)((a3) + 0x116);                             // 0x0054908c: lbu $t0, 0x116($a3)
    a1 = 2;                                                     // 0x00549090: addiu $a1, $zero, 2
    t0 = t0 + 1;                                                // 0x00549094: addiu $t0, $t0, 1
    *(uint8_t*)((a3) + 0x116) = t0;                             // 0x00549098: sb $t0, 0x116($a3)
    t0 = *(uint8_t*)((a0) + 2);                                 // 0x0054909c: lbu $t0, 2($a0)
    if (t0 == a1) goto label_0x5490b0;                          // 0x005490a0: beq $t0, $a1, 0x5490b0
    v1 = a3 + 0x114;                                            // 0x005490a4: addiu $v1, $a3, 0x114
    goto label_0x5490c4;                                        // 0x005490a8: b 0x5490c4
    a1 = *(uint8_t*)((a0) + 6);                                 // 0x005490ac: lbu $a1, 6($a0)
label_0x5490b0:
    a1 = *(uint8_t*)((a0) + 0xbb0);                             // 0x005490b0: lbu $a1, 0xbb0($a0)
    *(uint8_t*)((v1) + 4) = a1;                                 // 0x005490b4: sb $a1, 4($v1)
    a1 = *(uint8_t*)((a0) + 2);                                 // 0x005490b8: lbu $a1, 2($a0)
    goto label_0x5490d0;                                        // 0x005490bc: b 0x5490d0
    *(uint8_t*)((v1) + 3) = a1;                                 // 0x005490c0: sb $a1, 3($v1)
label_0x5490c4:
    *(uint8_t*)((v1) + 4) = a1;                                 // 0x005490c4: sb $a1, 4($v1)
    a1 = *(uint8_t*)((a0) + 2);                                 // 0x005490c8: lbu $a1, 2($a0)
    *(uint8_t*)((v1) + 3) = a1;                                 // 0x005490cc: sb $a1, 3($v1)
label_0x5490d0:
    a0 = *(int32_t*)((a0) + 0x28);                              // 0x005490d0: lw $a0, 0x28($a0)
    if (a0 != 0) goto label_0x5490ec;                           // 0x005490d4: bnez $a0, 0x5490ec
    /* nop */                                                   // 0x005490d8: nop 
    a0 = 0xff;                                                  // 0x005490dc: addiu $a0, $zero, 0xff
    *(uint8_t*)((v1) + 6) = a0;                                 // 0x005490e0: sb $a0, 6($v1)
    goto label_0x549124;                                        // 0x005490e4: b 0x549124
    *(uint8_t*)((v1) + 5) = a0;                                 // 0x005490e8: sb $a0, 5($v1)
label_0x5490ec:
    a1 = *(uint8_t*)((a0) + 2);                                 // 0x005490ec: lbu $a1, 2($a0)
    a0 = 2;                                                     // 0x005490f0: addiu $a0, $zero, 2
    if (a1 == a0) goto label_0x549104;                          // 0x005490f4: beq $a1, $a0, 0x549104
    /* nop */                                                   // 0x005490f8: nop 
    goto label_0x549118;                                        // 0x005490fc: b 0x549118
    a0 = *(uint8_t*)((a3) + 6);                                 // 0x00549100: lbu $a0, 6($a3)
label_0x549104:
    a0 = *(uint8_t*)((a3) + 0xbb0);                             // 0x00549104: lbu $a0, 0xbb0($a3)
    *(uint8_t*)((v1) + 6) = a0;                                 // 0x00549108: sb $a0, 6($v1)
    a0 = *(uint8_t*)((a3) + 2);                                 // 0x0054910c: lbu $a0, 2($a3)
    goto label_0x549124;                                        // 0x00549110: b 0x549124
    *(uint8_t*)((v1) + 5) = a0;                                 // 0x00549114: sb $a0, 5($v1)
label_0x549118:
    *(uint8_t*)((v1) + 6) = a0;                                 // 0x00549118: sb $a0, 6($v1)
    a0 = *(uint8_t*)((a3) + 2);                                 // 0x0054911c: lbu $a0, 2($a3)
    *(uint8_t*)((v1) + 5) = a0;                                 // 0x00549120: sb $a0, 5($v1)
label_0x549124:
    if (a2 == 0) goto label_0x549154;                           // 0x00549124: beqz $a2, 0x549154
    /* nop */                                                   // 0x00549128: nop 
    a0 = *(uint8_t*)((v1) + 2);                                 // 0x0054912c: lbu $a0, 2($v1)
    *(uint8_t*)((a2) + 0x116) = a0;                             // 0x00549130: sb $a0, 0x116($a2)
    a0 = *(uint8_t*)((v1) + 6);                                 // 0x00549134: lbu $a0, 6($v1)
    *(uint8_t*)((a2) + 0x11a) = a0;                             // 0x00549138: sb $a0, 0x11a($a2)
    a0 = *(uint8_t*)((v1) + 5);                                 // 0x0054913c: lbu $a0, 5($v1)
    *(uint8_t*)((a2) + 0x119) = a0;                             // 0x00549140: sb $a0, 0x119($a2)
    a0 = *(uint8_t*)((v1) + 4);                                 // 0x00549144: lbu $a0, 4($v1)
    *(uint8_t*)((a2) + 0x118) = a0;                             // 0x00549148: sb $a0, 0x118($a2)
    v1 = *(uint8_t*)((v1) + 3);                                 // 0x0054914c: lbu $v1, 3($v1)
    *(uint8_t*)((a2) + 0x117) = v1;                             // 0x00549150: sb $v1, 0x117($a2)
label_0x549154:
    return;                                                     // 0x00549154: jr $ra
}