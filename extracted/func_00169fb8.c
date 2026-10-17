void func_00169fb8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00169fb8: addiu $sp, $sp, -0x10
    a2 = a1;                                                    // 0x00169fbc: move $a2, $a1
    *(uint64_t*)(sp) = ra;                                      // 0x00169fc0: sd $ra, 0($sp)
    func_00166da0();  // 166da0                                 // 0x00169fc4: jal 0x166da0
    a1 = *(int32_t*)((a0) + 0x1af4);                            // 0x00169fc8: lw $a1, 0x1af4($a0)
    ra = *(int64_t*)(sp);                                       // 0x00169fcc: ld $ra, 0($sp)
    return;                                                     // 0x00169fd0: jr $ra
    sp = sp + 0x10;                                             // 0x00169fd4: addiu $sp, $sp, 0x10
}