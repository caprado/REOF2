void func_005c0820() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005c0820: addiu $sp, $sp, -0x10
    a0 = 0x38 << 16;                                            // 0x005c0824: lui $a0, 0x38
    *(uint64_t*)(sp) = ra;                                      // 0x005c0828: sd $ra, 0($sp)
    a0 = 0x00385130;  // a0 + 0x5130                            // 0x005c082c: addiu $a0, $a0, 0x5130
    a1 = 0;                                                     // 0x005c0830: move $a1, $zero
    a2 = 0x100;                                                 // 0x005c0834: addiu $a2, $zero, 0x100
    g_0024af30 = 0;  // Global at 0x0024af30 (gp-0x61c0)        // 0x005c0838: sh $zero, -0x61c0($gp)
    func_00107c70();  // 107c70                                 // 0x005c083c: jal 0x107c70
    g_0024af34 = 0;  // Global at 0x0024af34 (gp-0x61bc)        // 0x005c0840: sh $zero, -0x61bc($gp)
    a0 = 0x36 << 16;                                            // 0x005c0844: lui $a0, 0x36
    a1 = 0;                                                     // 0x005c0848: move $a1, $zero
    a0 = 0x003617e0;  // a0 + 0x17e0                            // 0x005c084c: addiu $a0, $a0, 0x17e0
    func_00107c70();  // 107c70                                 // 0x005c0850: jal 0x107c70
    a2 = 0xb10;                                                 // 0x005c0854: addiu $a2, $zero, 0xb10
    a0 = 0x75 << 16;                                            // 0x005c0858: lui $a0, 0x75
    a1 = 0;                                                     // 0x005c085c: move $a1, $zero
    a0 = 0x00755ba0;  // a0 + 0x5ba0                            // 0x005c0860: addiu $a0, $a0, 0x5ba0
    func_00107c70();  // 107c70                                 // 0x005c0864: jal 0x107c70
    a2 = 0x80;                                                  // 0x005c0868: addiu $a2, $zero, 0x80
    ra = *(int64_t*)(sp);                                       // 0x005c086c: ld $ra, 0($sp)
    return;                                                     // 0x005c0870: jr $ra
    sp = sp + 0x10;                                             // 0x005c0874: addiu $sp, $sp, 0x10
}