void func_006fbee0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x71 << 16;                                            // 0x006fbee0: lui $v1, 0x71
    t5 = a0;                                                    // 0x006fbee4: move $t5, $a0
    a0 = g_00708abc;  // Global at 0x00708abc                   // 0x006fbee8: lw $a0, -0x7544($v1)
    t3 = a1;                                                    // 0x006fbeec: move $t3, $a1
    t4 = a2;                                                    // 0x006fbef0: move $t4, $a2
    sp = sp + -0x10;                                            // 0x006fbef4: addiu $sp, $sp, -0x10
    t1 = a3;                                                    // 0x006fbef8: move $t1, $a3
    t2 = t0;                                                    // 0x006fbefc: move $t2, $t0
    v0 = a0 + 1;                                                // 0x006fbf00: addiu $v0, $a0, 1
    a1 = 0x71 << 16;                                            // 0x006fbf04: lui $a1, 0x71
    *(uint64_t*)(sp) = ra;                                      // 0x006fbf08: sd $ra, 0($sp)
    a1 = 0x00708ab8;  // a1 + -0x7548                           // 0x006fbf0c: addiu $a1, $a1, -0x7548
    g_00708abc = v0;  // Global at 0x00708abc                   // 0x006fbf10: sw $v0, -0x7544($v1)
    a2 = t5;                                                    // 0x006fbf14: move $a2, $t5
    a3 = t3;                                                    // 0x006fbf18: move $a3, $t3
    func_006d4b28();  // 6d4b28                                 // 0x006fbf1c: jal 0x6d4b28
    t0 = t4;                                                    // 0x006fbf20: move $t0, $t4
    ra = *(int64_t*)(sp);                                       // 0x006fbf24: ld $ra, 0($sp)
    return;                                                     // 0x006fbf28: jr $ra
    sp = sp + 0x10;                                             // 0x006fbf2c: addiu $sp, $sp, 0x10
}