void func_006b8de8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b8de8: addiu $sp, $sp, -0x10
    v0 = a0;                                                    // 0x006b8dec: move $v0, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x006b8df0: sd $ra, 0($sp)
    a3 = a1;                                                    // 0x006b8df4: move $a3, $a1
    a0 = 0x30;                                                  // 0x006b8df8: addiu $a0, $zero, 0x30
    t0 = a3 + 4;                                                // 0x006b8dfc: addiu $t0, $a3, 4
    a1 = *(int32_t*)((v0) + 0xc);                               // 0x006b8e00: lw $a1, 0xc($v0)
    a2 = *(int32_t*)((v0) + 0x10);                              // 0x006b8e04: lw $a2, 0x10($v0)
    ra = *(int64_t*)(sp);                                       // 0x006b8e08: ld $ra, 0($sp)
    return func_006bb798();  // Tail call                       // 0x006b8e0c: j 0x6bb798
    sp = sp + 0x10;                                             // 0x006b8e10: addiu $sp, $sp, 0x10
}