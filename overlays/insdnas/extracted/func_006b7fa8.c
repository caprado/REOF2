void func_006b7fa8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006b7fa8: addiu $sp, $sp, -0x70
    a1 = 0;                                                     // 0x006b7fac: move $a1, $zero
    *(uint64_t*)((sp) + 0x48) = s1;                             // 0x006b7fb0: sd $s1, 0x48($sp)
    s1 = a2;                                                    // 0x006b7fb4: move $s1, $a2
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x006b7fb8: sd $s2, 0x50($sp)
    s2 = a0;                                                    // 0x006b7fbc: move $s2, $a0
    a2 = 8;                                                     // 0x006b7fc0: addiu $a2, $zero, 8
    a0 = sp;                                                    // 0x006b7fc4: move $a0, $sp
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006b7fc8: sd $s0, 0x40($sp)
    *(uint64_t*)((sp) + 0x58) = s3;                             // 0x006b7fcc: sd $s3, 0x58($sp)
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006b7fd0: sd $ra, 0x60($sp)
    func_006c8d20();  // 6c8d20                                 // 0x006b7fd4: jal 0x6c8d20
    s0 = a3;                                                    // 0x006b7fd8: move $s0, $a3
    s3 = sp + 0x10;                                             // 0x006b7fdc: addiu $s3, $sp, 0x10
    a2 = 0x20;                                                  // 0x006b7fe0: addiu $a2, $zero, 0x20
    a1 = 0;                                                     // 0x006b7fe4: move $a1, $zero
    func_006c8d20();  // 6c8d20                                 // 0x006b7fe8: jal 0x6c8d20
    a0 = s3;                                                    // 0x006b7fec: move $a0, $s3
    a1 = s0;                                                    // 0x006b7ff0: move $a1, $s0
    func_006b8140();  // 6b8140                                 // 0x006b7ff4: jal 0x6b8140
    a0 = sp;                                                    // 0x006b7ff8: move $a0, $sp
    a0 = s3;                                                    // 0x006b7ffc: move $a0, $s3
    func_006bb698();  // 6bb698                                 // 0x006b8000: jal 0x6bb698
    a1 = sp;                                                    // 0x006b8004: move $a1, $sp
    func_006b7d00();  // 6b7d00                                 // 0x006b8008: jal 0x6b7d00
    a0 = v0;                                                    // 0x006b800c: move $a0, $v0
    a0 = s3;                                                    // 0x006b8010: move $a0, $s3
    s0 = v0;                                                    // 0x006b8014: move $s0, $v0
    a1 = s2;                                                    // 0x006b8018: move $a1, $s2
    a2 = s1;                                                    // 0x006b801c: move $a2, $s1
    if (s0 != 0) goto label_0x6b8058;                           // 0x006b8020: bnez $s0, 0x6b8058
    a3 = sp + 0x30;                                             // 0x006b8024: addiu $a3, $sp, 0x30
    func_006bb908();  // 6bb908                                 // 0x006b8028: jal 0x6bb908
    *(uint32_t*)((sp) + 0x30) = 0;                              // 0x006b802c: sw $zero, 0x30($sp)
    func_006b7d00();  // 6b7d00                                 // 0x006b8030: jal 0x6b7d00
    a0 = v0;                                                    // 0x006b8034: move $a0, $v0
    s0 = v0;                                                    // 0x006b8038: move $s0, $v0
    v0 = *(int32_t*)((sp) + 0x30);                              // 0x006b803c: lw $v0, 0x30($sp)
    if (v0 == 0) goto label_0x6b8050;                           // 0x006b8040: beqz $v0, 0x6b8050
    a0 = v0;                                                    // 0x006b8044: move $a0, $v0
    func_006c8e58();  // 6c8e58                                 // 0x006b8048: jal 0x6c8e58
    /* nop */                                                   // 0x006b804c: nop 
label_0x6b8050:
    func_006bb6e8();  // 6bb6e8                                 // 0x006b8050: jal 0x6bb6e8
    a0 = s3;                                                    // 0x006b8054: move $a0, $s3
label_0x6b8058:
    v0 = s0;                                                    // 0x006b8058: move $v0, $s0
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006b805c: ld $s0, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x48);                              // 0x006b8060: ld $s1, 0x48($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x006b8064: ld $s2, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x58);                              // 0x006b8068: ld $s3, 0x58($sp)
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006b806c: ld $ra, 0x60($sp)
    return;                                                     // 0x006b8070: jr $ra
    sp = sp + 0x70;                                             // 0x006b8074: addiu $sp, $sp, 0x70
}