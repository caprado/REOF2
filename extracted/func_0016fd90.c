void func_0016fd90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0016fd90: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0016fd94: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x0016fd98: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0016fd9c: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x0016fda0: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0016fda4: sd $ra, 0x20($sp)
    func_00169b88();  // 169b88                                 // 0x0016fda8: jal 0x169b88
    a0 = sp;                                                    // 0x0016fdac: move $a0, $sp
    a0 = s0;                                                    // 0x0016fdb0: move $a0, $s0
    func_0016fde0();  // 16fde0                                 // 0x0016fdb4: jal 0x16fde0
    a1 = s1;                                                    // 0x0016fdb8: move $a1, $s1
    a0 = sp;                                                    // 0x0016fdbc: move $a0, $sp
    func_00169ba0();  // 169ba0                                 // 0x0016fdc0: jal 0x169ba0
    s0 = v0;                                                    // 0x0016fdc4: move $s0, $v0
    v0 = s0;                                                    // 0x0016fdc8: move $v0, $s0
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0016fdcc: ld $s1, 0x18($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0016fdd0: ld $s0, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0016fdd4: ld $ra, 0x20($sp)
    return;                                                     // 0x0016fdd8: jr $ra
    sp = sp + 0x30;                                             // 0x0016fddc: addiu $sp, $sp, 0x30
}