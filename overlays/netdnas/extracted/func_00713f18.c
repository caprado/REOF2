void func_00713f18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00713f18: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x00713f1c: sd $s6, 0x40($sp)
    s6 = a2;                                                    // 0x00713f20: move $s6, $a2
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00713f24: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x00713f28: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00713f2c: sd $s2, 0x20($sp)
    s2 = t1;                                                    // 0x00713f30: move $s2, $t1
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x00713f34: sd $s3, 0x28($sp)
    s3 = t0;                                                    // 0x00713f38: move $s3, $t0
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x00713f3c: sd $s4, 0x30($sp)
    s4 = a3;                                                    // 0x00713f40: move $s4, $a3
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x00713f44: sd $s5, 0x38($sp)
    s5 = a1;                                                    // 0x00713f48: move $s5, $a1
    *(uint64_t*)((sp) + 0x48) = s7;                             // 0x00713f4c: sd $s7, 0x48($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00713f50: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00713f54: sd $ra, 0x50($sp)
    *(uint32_t*)(s6) = 0;                                       // 0x00713f58: sw $zero, 0($s6)
    v1 = *(int32_t*)((s1) + 8);                                 // 0x00713f5c: lw $v1, 8($s1)
    s0 = *(int32_t*)(s1);                                       // 0x00713f60: lw $s0, 0($s1)
    v0 = v1 + s2;                                               // 0x00713f64: addu $v0, $v1, $s2
    v0 = ((unsigned)v0 < (unsigned)s0) ? 1 : 0;                 // 0x00713f68: sltu $v0, $v0, $s0
    if (v0 == 0) goto label_0x713fa0;                           // 0x00713f6c: beqz $v0, 0x713fa0
    s7 = t2;                                                    // 0x00713f70: move $s7, $t2
    a0 = *(int32_t*)((s1) + 4);                                 // 0x00713f74: lw $a0, 4($s1)
    a1 = s3;                                                    // 0x00713f78: move $a1, $s3
    a2 = s2;                                                    // 0x00713f7c: move $a2, $s2
    func_007142b0();  // 7142b0                                 // 0x00713f80: jal 0x7142b0
    a0 = a0 + v1;                                               // 0x00713f84: addu $a0, $a0, $v1
    v1 = *(int32_t*)((s1) + 8);                                 // 0x00713f88: lw $v1, 8($s1)
    v0 = 0;                                                     // 0x00713f8c: move $v0, $zero
    v1 = v1 + s2;                                               // 0x00713f90: addu $v1, $v1, $s2
    goto label_0x71408c;                                        // 0x00713f94: b 0x71408c
    *(uint32_t*)((s1) + 8) = v1;                                // 0x00713f98: sw $v1, 8($s1)
    /* nop */                                                   // 0x00713f9c: nop 
label_0x713fa0:
    if (v1 == 0) goto label_0x714010;                           // 0x00713fa0: beqz $v1, 0x714010
    a1 = s3;                                                    // 0x00713fa4: move $a1, $s3
    a0 = *(int32_t*)((s1) + 4);                                 // 0x00713fa8: lw $a0, 4($s1)
    s0 = s0 - v1;                                               // 0x00713fac: subu $s0, $s0, $v1
    s3 = s3 + s0;                                               // 0x00713fb0: addu $s3, $s3, $s0
    a0 = a0 + v1;                                               // 0x00713fb4: addu $a0, $a0, $v1
    func_007142b0();  // 7142b0                                 // 0x00713fb8: jal 0x7142b0
    a2 = s0;                                                    // 0x00713fbc: move $a2, $s0
    a0 = s1;                                                    // 0x00713fc0: move $a0, $s1
    t0 = *(int32_t*)((s1) + 4);                                 // 0x00713fc4: lw $t0, 4($s1)
    a1 = s5;                                                    // 0x00713fc8: move $a1, $s5
    a2 = sp;                                                    // 0x00713fcc: move $a2, $sp
    a3 = s4;                                                    // 0x00713fd0: move $a3, $s4
    t1 = s7;                                                    // 0x00713fd4: move $t1, $s7
    func_007140d8();  // 7140d8                                 // 0x00713fd8: jal 0x7140d8
    s2 = s2 - s0;                                               // 0x00713fdc: subu $s2, $s2, $s0
    if (v0 == 0) { v0 = *(int32_t*)(sp); goto label_0x713ff8; } // 0x00713fe0: beqzl $v0, 0x713ff8
    /* (delay slot executed only when the branch above is taken) */  // 0x00713fe4: lw $v0, 0($sp)
label_0x713fe8:
    func_00704878();  // 704878                                 // 0x00713fe8: jal 0x704878
    a0 = v0;                                                    // 0x00713fec: move $a0, $v0
    goto label_0x714090;                                        // 0x00713ff0: b 0x714090
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00713ff4: ld $s0, 0x10($sp)
label_0x713ff8:
    v1 = *(int32_t*)(s6);                                       // 0x00713ff8: lw $v1, 0($s6)
    s4 = s4 - v0;                                               // 0x00713ffc: subu $s4, $s4, $v0
    s5 = s5 + v0;                                               // 0x00714000: addu $s5, $s5, $v0
    v1 = v1 + v0;                                               // 0x00714004: addu $v1, $v1, $v0
    *(uint32_t*)(s6) = v1;                                      // 0x00714008: sw $v1, 0($s6)
    s0 = *(int32_t*)(s1);                                       // 0x0071400c: lw $s0, 0($s1)
label_0x714010:
    v0 = ((unsigned)s2 < (unsigned)s0) ? 1 : 0;                 // 0x00714010: sltu $v0, $s2, $s0
    if (v0 != 0) { a0 = *(int32_t*)((s1) + 4); goto label_0x714078; }  // 0x00714014: bnezl $v0, 0x714078
    /* (delay slot executed only when the branch above is taken) */  // 0x00714018: lw $a0, 4($s1)
    /* nop */                                                   // 0x0071401c: nop 
label_0x714020:
    a1 = s5;                                                    // 0x00714020: move $a1, $s5
    a3 = s4;                                                    // 0x00714024: move $a3, $s4
    t0 = s3;                                                    // 0x00714028: move $t0, $s3
    a0 = s1;                                                    // 0x0071402c: move $a0, $s1
    a2 = sp;                                                    // 0x00714030: move $a2, $sp
    func_007140d8();  // 7140d8                                 // 0x00714034: jal 0x7140d8
    t1 = s7;                                                    // 0x00714038: move $t1, $s7
    if (v0 != 0) goto label_0x713fe8;                           // 0x0071403c: bnez $v0, 0x713fe8
    /* nop */                                                   // 0x00714040: nop 
    v0 = *(int32_t*)(sp);                                       // 0x00714044: lw $v0, 0($sp)
    v1 = *(int32_t*)(s6);                                       // 0x00714048: lw $v1, 0($s6)
    a0 = *(int32_t*)(s1);                                       // 0x0071404c: lw $a0, 0($s1)
    s4 = s4 - v0;                                               // 0x00714050: subu $s4, $s4, $v0
    v1 = v1 + v0;                                               // 0x00714054: addu $v1, $v1, $v0
    s5 = s5 + v0;                                               // 0x00714058: addu $s5, $s5, $v0
    *(uint32_t*)(s6) = v1;                                      // 0x0071405c: sw $v1, 0($s6)
    s2 = s2 - a0;                                               // 0x00714060: subu $s2, $s2, $a0
    v0 = *(int32_t*)(s1);                                       // 0x00714064: lw $v0, 0($s1)
    v0 = ((unsigned)s2 < (unsigned)v0) ? 1 : 0;                 // 0x00714068: sltu $v0, $s2, $v0
    if (v0 == 0) goto label_0x714020;                           // 0x0071406c: beqz $v0, 0x714020
    s3 = s3 + a0;                                               // 0x00714070: addu $s3, $s3, $a0
    a0 = *(int32_t*)((s1) + 4);                                 // 0x00714074: lw $a0, 4($s1)
label_0x714078:
    a1 = s3;                                                    // 0x00714078: move $a1, $s3
    *(uint32_t*)((s1) + 8) = s2;                                // 0x0071407c: sw $s2, 8($s1)
    func_007142b0();  // 7142b0                                 // 0x00714080: jal 0x7142b0
    a2 = s2;                                                    // 0x00714084: move $a2, $s2
    v0 = 0;                                                     // 0x00714088: move $v0, $zero
label_0x71408c:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0071408c: ld $s0, 0x10($sp)
label_0x714090:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00714090: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00714094: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x00714098: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x0071409c: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x007140a0: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x007140a4: ld $s6, 0x40($sp)
    s7 = *(int64_t*)((sp) + 0x48);                              // 0x007140a8: ld $s7, 0x48($sp)
    ra = *(int64_t*)((sp) + 0x50);                              // 0x007140ac: ld $ra, 0x50($sp)
    return;                                                     // 0x007140b0: jr $ra
    sp = sp + 0x60;                                             // 0x007140b4: addiu $sp, $sp, 0x60
}