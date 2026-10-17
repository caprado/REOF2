void func_006d4d88() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d4d88: addiu $sp, $sp, -0x10
    v0 = a3;                                                    // 0x006d4d8c: move $v0, $a3
    *(uint64_t*)(sp) = ra;                                      // 0x006d4d90: sd $ra, 0($sp)
    v1 = t0;                                                    // 0x006d4d94: move $v1, $t0
    t2 = t1;                                                    // 0x006d4d98: move $t2, $t1
    t1 = v1;                                                    // 0x006d4d9c: move $t1, $v1
    ra = *(int64_t*)(sp);                                       // 0x006d4da0: ld $ra, 0($sp)
    a3 = a1;                                                    // 0x006d4da4: move $a3, $a1
    t0 = v0;                                                    // 0x006d4da8: move $t0, $v0
    return func_006d4c18();  // Tail call                       // 0x006d4dac: j 0x6d4c18
    sp = sp + 0x10;                                             // 0x006d4db0: addiu $sp, $sp, 0x10
}