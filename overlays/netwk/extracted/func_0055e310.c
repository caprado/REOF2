void func_0055e310() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055e310: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0055e314: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055e318: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x0055e31c: move $s0, $a1
    a1 = 0x67 << 16;                                            // 0x0055e320: lui $a1, 0x67
    func_005582f0();  // 5582f0                                 // 0x0055e324: jal 0x5582f0
    a1 = 0x00671c50;  // a1 + 0x1c50                            // 0x0055e328: addiu $a1, $a1, 0x1c50
    a0 = s0;                                                    // 0x0055e32c: move $a0, $s0
    func_00558340();  // 558340                                 // 0x0055e330: jal 0x558340
    a1 = v0;                                                    // 0x0055e334: move $a1, $v0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055e338: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055e33c: lq $s0, 0($sp)
    return;                                                     // 0x0055e340: jr $ra
    sp = sp + 0x20;                                             // 0x0055e344: addiu $sp, $sp, 0x20
}