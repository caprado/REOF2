void func_0071e8d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0071e8d8: addiu $sp, $sp, -0x10
    t0 = a0;                                                    // 0x0071e8dc: move $t0, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x0071e8e0: sd $ra, 0($sp)
    a0 = a1;                                                    // 0x0071e8e4: move $a0, $a1
    a1 = a2;                                                    // 0x0071e8e8: move $a1, $a2
    t2 = 1;                                                     // 0x0071e8ec: addiu $t2, $zero, 1
    ra = *(int64_t*)(sp);                                       // 0x0071e8f0: ld $ra, 0($sp)
    a2 = a1 + 8;                                                // 0x0071e8f4: addiu $a2, $a1, 8
    a3 = a1 + 0x10;                                             // 0x0071e8f8: addiu $a3, $a1, 0x10
    t1 = a1 + 0x18;                                             // 0x0071e8fc: addiu $t1, $a1, 0x18
    return func_0071b6d0();  // Tail call                       // 0x0071e900: j 0x71b6d0
    sp = sp + 0x10;                                             // 0x0071e904: addiu $sp, $sp, 0x10
}