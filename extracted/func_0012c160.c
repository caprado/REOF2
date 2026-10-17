void func_0012c160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0012c160: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0012c164: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0012c168: sd $ra, 8($sp)
    func_0013c7f0();  // 13c7f0                                 // 0x0012c16c: jal 0x13c7f0
    s0 = a0;                                                    // 0x0012c170: move $s0, $a0
    ra = *(int64_t*)((sp) + 8);                                 // 0x0012c174: ld $ra, 8($sp)
    a0 = s0;                                                    // 0x0012c178: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x0012c17c: ld $s0, 0($sp)
    return func_00139cf8();  // Tail call                       // 0x0012c180: j 0x139cf8
    sp = sp + 0x10;                                             // 0x0012c184: addiu $sp, $sp, 0x10
}