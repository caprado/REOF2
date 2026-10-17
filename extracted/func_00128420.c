void func_00128420() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a2;                                                    // 0x00128420: move $v1, $a2
    a2 = 0;                                                     // 0x00128424: move $a2, $zero
    t4 = a3;                                                    // 0x00128428: move $t4, $a3
    v0 = a1;                                                    // 0x0012842c: move $v0, $a1
    sp = sp + -0x20;                                            // 0x00128430: addiu $sp, $sp, -0x20
    t2 = t0;                                                    // 0x00128434: move $t2, $t0
    t3 = t1;                                                    // 0x00128438: move $t3, $t1
    t1 = t4;                                                    // 0x0012843c: move $t1, $t4
    a1 = 0;                                                     // 0x00128440: move $a1, $zero
    a3 = v0;                                                    // 0x00128444: move $a3, $v0
    t0 = v1;                                                    // 0x00128448: move $t0, $v1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0012844c: sd $ra, 0x10($sp)
    func_00128520();  // 128520                                 // 0x00128450: jal 0x128520
    *(uint32_t*)(sp) = 0;                                       // 0x00128454: sw $zero, 0($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00128458: ld $ra, 0x10($sp)
    return;                                                     // 0x0012845c: jr $ra
    sp = sp + 0x20;                                             // 0x00128460: addiu $sp, $sp, 0x20
}