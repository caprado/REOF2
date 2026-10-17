void func_00164048() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00164048: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0016404c: sd $ra, 0($sp)
    func_00163f58();  // 163f58                                 // 0x00164050: jal 0x163f58
    /* nop */                                                   // 0x00164054: nop 
    v0 = v0 ^ 1;                                                // 0x00164058: xori $v0, $v0, 1
    ra = *(int64_t*)(sp);                                       // 0x0016405c: ld $ra, 0($sp)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x00164060: sltu $v0, $zero, $v0
    return;                                                     // 0x00164064: jr $ra
    sp = sp + 0x10;                                             // 0x00164068: addiu $sp, $sp, 0x10
}