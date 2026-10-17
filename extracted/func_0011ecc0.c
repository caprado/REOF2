void func_0011ecc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0011ecc0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x0011ecc4: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0011ecc8: sd $s2, 0x20($sp)
    s3 = a3;                                                    // 0x0011eccc: move $s3, $a3
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x0011ecd0: sd $s1, 0x10($sp)
    s2 = a2;                                                    // 0x0011ecd4: move $s2, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x0011ecd8: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x0011ecdc: move $s1, $a1
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x0011ece0: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0011ece4: sd $ra, 0x50($sp)
    func_0011d320();  // 11d320                                 // 0x0011ece8: jal 0x11d320
    s0 = a0;                                                    // 0x0011ecec: move $s0, $a0
    a0 = s0;                                                    // 0x0011ecf0: move $a0, $s0
    s4 = v0;                                                    // 0x0011ecf4: move $s4, $v0
    a1 = s1;                                                    // 0x0011ecf8: move $a1, $s1
    a2 = s2;                                                    // 0x0011ecfc: move $a2, $s2
    func_0011ebc8();  // 11ebc8                                 // 0x0011ed00: jal 0x11ebc8
    a3 = s3;                                                    // 0x0011ed04: move $a3, $s3
    if (s4 == 0) goto label_0x11ed18;                           // 0x0011ed08: beqz $s4, 0x11ed18
    s0 = v0;                                                    // 0x0011ed0c: move $s0, $v0
    func_0011d378();  // 11d378                                 // 0x0011ed10: jal 0x11d378
    /* nop */                                                   // 0x0011ed14: nop 
label_0x11ed18:
    v0 = s0;                                                    // 0x0011ed18: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0011ed1c: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x0011ed20: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x0011ed24: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0011ed28: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0011ed2c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0011ed30: ld $s0, 0($sp)
    return;                                                     // 0x0011ed34: jr $ra
    sp = sp + 0x60;                                             // 0x0011ed38: addiu $sp, $sp, 0x60
}