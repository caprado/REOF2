void func_006c8ee0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t2 = a2 + -1;                                               // 0x006c8ee0: addiu $t2, $a2, -1
    v1 = -1;                                                    // 0x006c8ee4: addiu $v1, $zero, -1
    sp = sp + -0xb0;                                            // 0x006c8ee8: addiu $sp, $sp, -0xb0
    v0 = a2 + 6;                                                // 0x006c8eec: addiu $v0, $a2, 6
    t1 = (v1 < t2) ? 1 : 0;                                     // 0x006c8ef0: slt $t1, $v1, $t2
    t3 = a2 + 7;                                                // 0x006c8ef4: addiu $t3, $a2, 7
    if (t1 != 0) v0 = t2;                                       // 0x006c8ef8: movn $v0, $t2, $t1
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006c8efc: sd $s1, 0x20($sp)
    s1 = v0 >> 3;                                               // 0x006c8f00: sra $s1, $v0, 3
    a2 = a2 + 0xe;                                              // 0x006c8f04: addiu $a2, $a2, 0xe
    v1 = (v1 < t3) ? 1 : 0;                                     // 0x006c8f08: slt $v1, $v1, $t3
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006c8f0c: sd $s3, 0x40($sp)
    if (v1 != 0) a2 = t3;                                       // 0x006c8f10: movn $a2, $t3, $v1
    v0 = s1 << 3;                                               // 0x006c8f14: sll $v0, $s1, 3
    s1 = t2 - v0;                                               // 0x006c8f18: subu $s1, $t2, $v0
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006c8f1c: sd $s2, 0x30($sp)
    s3 = a2 >> 3;                                               // 0x006c8f20: sra $s3, $a2, 3
    *(uint64_t*)((sp) + 0x90) = fp;                             // 0x006c8f24: sd $fp, 0x90($sp)
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006c8f28: sd $s6, 0x70($sp)
    v0 = 0xff;                                                  // 0x006c8f2c: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006c8f30: sd $s5, 0x60($sp)
    s2 = s3 + 1;                                                // 0x006c8f34: addiu $s2, $s3, 1
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006c8f38: sd $s4, 0x50($sp)
    s6 = v0 << s1;                                              // 0x006c8f3c: sllv $s6, $v0, $s1
    *(uint32_t*)(sp) = a0;                                      // 0x006c8f40: sw $a0, 0($sp)
    s4 = a1;                                                    // 0x006c8f44: move $s4, $a1
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006c8f48: sd $s7, 0x80($sp)
    s5 = a3;                                                    // 0x006c8f4c: move $s5, $a3
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c8f50: sd $s0, 0x10($sp)
    fp = t0;                                                    // 0x006c8f54: move $fp, $t0
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006c8f58: sd $ra, 0xa0($sp)
    func_006e0128();  // 6e0128                                 // 0x006c8f5c: jal 0x6e0128
    a0 = s2;                                                    // 0x006c8f60: move $a0, $s2
    s0 = v0;                                                    // 0x006c8f64: move $s0, $v0
    if (s0 == 0) goto label_0x6c9030;                           // 0x006c8f68: beqz $s0, 0x6c9030
    s7 = 0;                                                     // 0x006c8f6c: move $s7, $zero
    a0 = s4;                                                    // 0x006c8f70: move $a0, $s4
    a2 = s2;                                                    // 0x006c8f74: move $a2, $s2
    func_006e0558();  // 6e0558                                 // 0x006c8f78: jal 0x6e0558
    a1 = s0;                                                    // 0x006c8f7c: move $a1, $s0
    if (s5 == 0) { v0 = *(uint8_t*)(s0); goto label_0x6c8fd4; } // 0x006c8f80: beqzl $s5, 0x6c8fd4
    /* (delay slot executed only when the branch above is taken) */  // 0x006c8f84: lbu $v0, 0($s0)
    if (s1 != 0) { a0 = *(uint8_t*)(s0); goto label_0x6c8fb0; } // 0x006c8f88: bnezl $s1, 0x6c8fb0
    /* (delay slot executed only when the branch above is taken) */  // 0x006c8f8c: lbu $a0, 0($s0)
    v0 = 1;                                                     // 0x006c8f90: addiu $v0, $zero, 1
    v1 = (s3 < 2) ? 1 : 0;                                      // 0x006c8f94: slti $v1, $s3, 2
    if (v1 != 0) goto label_0x6c8ff0;                           // 0x006c8f98: bnez $v1, 0x6c8ff0
    *(uint8_t*)(s0) = v0;                                       // 0x006c8f9c: sb $v0, 0($s0)
    v0 = *(uint8_t*)((s0) + 1);                                 // 0x006c8fa0: lbu $v0, 1($s0)
    v0 = v0 | 0x80;                                             // 0x006c8fa4: ori $v0, $v0, 0x80
    goto label_0x6c8ff0;                                        // 0x006c8fa8: b 0x6c8ff0
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x006c8fac: sb $v0, 1($s0)
label_0x6c8fb0:
    a1 = s1 + -1;                                               // 0x006c8fb0: addiu $a1, $s1, -1
    v0 = 3;                                                     // 0x006c8fb4: addiu $v0, $zero, 3
    v1 = s6 << 1;                                               // 0x006c8fb8: sll $v1, $s6, 1
    v0 = v0 << a1;                                              // 0x006c8fbc: sllv $v0, $v0, $a1
    v1 = ~v1;                                                   // 0x006c8fc0: not $v1, $v1
    a0 = a0 | v0;                                               // 0x006c8fc4: or $a0, $a0, $v0
    a0 = a0 & v1;                                               // 0x006c8fc8: and $a0, $a0, $v1
    goto label_0x6c8ff0;                                        // 0x006c8fcc: b 0x6c8ff0
    *(uint8_t*)(s0) = a0;                                       // 0x006c8fd0: sb $a0, 0($s0)
label_0x6c8fd4:
    v1 = 1;                                                     // 0x006c8fd4: addiu $v1, $zero, 1
    v1 = v1 << s1;                                              // 0x006c8fd8: sllv $v1, $v1, $s1
    a0 = s6 << 1;                                               // 0x006c8fdc: sll $a0, $s6, 1
    v0 = v0 | v1;                                               // 0x006c8fe0: or $v0, $v0, $v1
    a0 = ~a0;                                                   // 0x006c8fe4: not $a0, $a0
    v0 = v0 & a0;                                               // 0x006c8fe8: and $v0, $v0, $a0
    *(uint8_t*)(s0) = v0;                                       // 0x006c8fec: sb $v0, 0($s0)
label_0x6c8ff0:
    if (fp == 0) goto label_0x6c9004;                           // 0x006c8ff0: beqz $fp, 0x6c9004
    v1 = s3 + s0;                                               // 0x006c8ff4: addu $v1, $s3, $s0
    v0 = *(uint8_t*)((v1) + -1);                                // 0x006c8ff8: lbu $v0, -1($v1)
    v0 = v0 | 1;                                                // 0x006c8ffc: ori $v0, $v0, 1
    *(uint8_t*)((v1) + -1) = v0;                                // 0x006c9000: sb $v0, -1($v1)
label_0x6c9004:
    a2 = *(int32_t*)(sp);                                       // 0x006c9004: lw $a2, 0($sp)
    a0 = s0;                                                    // 0x006c9008: move $a0, $s0
    func_006c4960();  // 6c4960                                 // 0x006c900c: jal 0x6c4960
    a1 = s3;                                                    // 0x006c9010: move $a1, $s3
    s7 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006c9014: sltu $s7, $zero, $v0
    a2 = s3;                                                    // 0x006c9018: move $a2, $s3
    a0 = s0;                                                    // 0x006c901c: move $a0, $s0
    func_00107c70();  // 107c70                                 // 0x006c9020: jal 0x107c70
    a1 = 0;                                                     // 0x006c9024: move $a1, $zero
    func_006e0178();  // 6e0178                                 // 0x006c9028: jal 0x6e0178
    a0 = s0;                                                    // 0x006c902c: move $a0, $s0
label_0x6c9030:
    v0 = s7;                                                    // 0x006c9030: move $v0, $s7
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006c9034: ld $ra, 0xa0($sp)
    fp = *(int64_t*)((sp) + 0x90);                              // 0x006c9038: ld $fp, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006c903c: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006c9040: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006c9044: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006c9048: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006c904c: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006c9050: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006c9054: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c9058: ld $s0, 0x10($sp)
    return;                                                     // 0x006c905c: jr $ra
    sp = sp + 0xb0;                                             // 0x006c9060: addiu $sp, $sp, 0xb0
}