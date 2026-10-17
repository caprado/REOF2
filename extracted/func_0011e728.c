void func_0011e728() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0011e728: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x0011e72c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x0011e730: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x0011e734: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0011e738: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0011e73c: sd $ra, 0x30($sp)
    func_0011d320();  // 11d320                                 // 0x0011e740: jal 0x11d320
    s0 = a0;                                                    // 0x0011e744: move $s0, $a0
    a0 = s0;                                                    // 0x0011e748: move $a0, $s0
    s2 = v0;                                                    // 0x0011e74c: move $s2, $v0
    func_0011e6d8();  // 11e6d8                                 // 0x0011e750: jal 0x11e6d8
    a1 = s1;                                                    // 0x0011e754: move $a1, $s1
    if (s2 == 0) goto label_0x11e768;                           // 0x0011e758: beqz $s2, 0x11e768
    s0 = v0;                                                    // 0x0011e75c: move $s0, $v0
    func_0011d378();  // 11d378                                 // 0x0011e760: jal 0x11d378
    /* nop */                                                   // 0x0011e764: nop 
label_0x11e768:
    v0 = s0;                                                    // 0x0011e768: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0011e76c: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0011e770: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0011e774: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0011e778: ld $s0, 0($sp)
    return;                                                     // 0x0011e77c: jr $ra
    sp = sp + 0x40;                                             // 0x0011e780: addiu $sp, $sp, 0x40
}