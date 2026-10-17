void func_006d6368() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d6368: addiu $sp, $sp, -0x10
    v0 = a2;                                                    // 0x006d636c: move $v0, $a2
    *(uint64_t*)(sp) = ra;                                      // 0x006d6370: sd $ra, 0($sp)
    t0 = a3;                                                    // 0x006d6374: move $t0, $a3
    a2 = a0;                                                    // 0x006d6378: move $a2, $a0
    t1 = 0x10;                                                  // 0x006d637c: addiu $t1, $zero, 0x10
    ra = *(int64_t*)(sp);                                       // 0x006d6380: ld $ra, 0($sp)
    a3 = v0;                                                    // 0x006d6384: move $a3, $v0
    return func_006d5e48();  // Tail call                       // 0x006d6388: j 0x6d5e48
    sp = sp + 0x10;                                             // 0x006d638c: addiu $sp, $sp, 0x10
}