void func_0071b7f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0071b7f0: addiu $sp, $sp, -0x10
    v0 = a3;                                                    // 0x0071b7f4: move $v0, $a3
    *(uint64_t*)(sp) = ra;                                      // 0x0071b7f8: sd $ra, 0($sp)
    t1 = t0;                                                    // 0x0071b7fc: move $t1, $t0
    a3 = a1;                                                    // 0x0071b800: move $a3, $a1
    t0 = v0;                                                    // 0x0071b804: move $t0, $v0
    ra = *(int64_t*)(sp);                                       // 0x0071b808: ld $ra, 0($sp)
    return func_0071b5b0();  // Tail call                       // 0x0071b80c: j 0x71b5b0
    sp = sp + 0x10;                                             // 0x0071b810: addiu $sp, $sp, 0x10
}