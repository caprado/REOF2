void func_006d7f90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006d7f90: addiu $sp, $sp, -0x70
    a3 = -1;                                                    // 0x006d7f94: addiu $a3, $zero, -1
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d7f98: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d7f9c: sd $s3, 0x30($sp)
    s4 = a2;                                                    // 0x006d7fa0: move $s4, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d7fa4: sd $s2, 0x20($sp)
    s3 = a1;                                                    // 0x006d7fa8: move $s3, $a1
    s2 = a0;                                                    // 0x006d7fac: move $s2, $a0
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006d7fb0: sd $s5, 0x50($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d7fb4: sd $s0, 0($sp)
    a0 = 0;                                                     // 0x006d7fb8: move $a0, $zero
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006d7fbc: sd $ra, 0x60($sp)
    a1 = 0;                                                     // 0x006d7fc0: move $a1, $zero
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d7fc4: sd $s1, 0x10($sp)
    func_006be358();  // 6be358                                 // 0x006d7fc8: jal 0x6be358
    a2 = s2;                                                    // 0x006d7fcc: move $a2, $s2
    s0 = v0;                                                    // 0x006d7fd0: move $s0, $v0
    if (s0 > 0) goto label_0x6d7fe4;                            // 0x006d7fd4: bgtz $s0, 0x6d7fe4
    s5 = 0;                                                     // 0x006d7fd8: move $s5, $zero
    goto label_0x6d8078;                                        // 0x006d7fdc: b 0x6d8078
    v0 = 0;                                                     // 0x006d7fe0: move $v0, $zero
label_0x6d7fe4:
    func_006e0128();  // 6e0128                                 // 0x006d7fe4: jal 0x6e0128
    a0 = s0;                                                    // 0x006d7fe8: move $a0, $s0
    s1 = v0;                                                    // 0x006d7fec: move $s1, $v0
    if (s1 != 0) goto label_0x6d8018;                           // 0x006d7ff0: bnez $s1, 0x6d8018
    a1 = s0;                                                    // 0x006d7ff4: move $a1, $s0
    a0 = 8;                                                     // 0x006d7ff8: addiu $a0, $zero, 8
    a1 = 0x64;                                                  // 0x006d7ffc: addiu $a1, $zero, 0x64
    a2 = 0x64;                                                  // 0x006d8000: addiu $a2, $zero, 0x64
    a3 = 0;                                                     // 0x006d8004: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006d8008: jal 0x6d2f80
    t0 = 0;                                                     // 0x006d800c: move $t0, $zero
    goto label_0x6d8078;                                        // 0x006d8010: b 0x6d8078
    v0 = 0;                                                     // 0x006d8014: move $v0, $zero
label_0x6d8018:
    a2 = s2;                                                    // 0x006d8018: move $a2, $s2
    a0 = s1;                                                    // 0x006d801c: move $a0, $s1
    func_006be358();  // 6be358                                 // 0x006d8020: jal 0x6be358
    a3 = -1;                                                    // 0x006d8024: addiu $a3, $zero, -1
    s0 = v0;                                                    // 0x006d8028: move $s0, $v0
    func_006d7700();  // 6d7700                                 // 0x006d802c: jal 0x6d7700
    a0 = 1;                                                     // 0x006d8030: addiu $a0, $zero, 1
    a2 = s0;                                                    // 0x006d8034: move $a2, $s0
    a0 = v0;                                                    // 0x006d8038: move $a0, $v0
    a3 = s3;                                                    // 0x006d803c: move $a3, $s3
    t0 = s4;                                                    // 0x006d8040: move $t0, $s4
    func_006beab0();  // 6beab0                                 // 0x006d8044: jal 0x6beab0
    a1 = s1;                                                    // 0x006d8048: move $a1, $s1
    s0 = v0;                                                    // 0x006d804c: move $s0, $v0
    if (s0 == 0) goto label_0x6d8064;                           // 0x006d8050: beqz $s0, 0x6d8064
    /* nop */                                                   // 0x006d8054: nop 
    func_006d7718();  // 6d7718                                 // 0x006d8058: jal 0x6d7718
    a0 = s0;                                                    // 0x006d805c: move $a0, $s0
    s5 = v0;                                                    // 0x006d8060: move $s5, $v0
label_0x6d8064:
    func_006bea08();  // 6bea08                                 // 0x006d8064: jal 0x6bea08
    a0 = s0;                                                    // 0x006d8068: move $a0, $s0
    func_006e0178();  // 6e0178                                 // 0x006d806c: jal 0x6e0178
    a0 = s1;                                                    // 0x006d8070: move $a0, $s1
    v0 = s5;                                                    // 0x006d8074: move $v0, $s5
label_0x6d8078:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006d8078: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006d807c: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d8080: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d8084: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d8088: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d808c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d8090: ld $s0, 0($sp)
    return;                                                     // 0x006d8094: jr $ra
    sp = sp + 0x70;                                             // 0x006d8098: addiu $sp, $sp, 0x70
}