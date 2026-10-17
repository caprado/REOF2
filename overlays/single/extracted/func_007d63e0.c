void func_007d63e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007d63e0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x007d63e4: sd $ra, 0($sp)
    func_007d6050();  // 7d6050                                 // 0x007d63e8: jal 0x7d6050
    /* nop */                                                   // 0x007d63ec: nop 
    if (v0 == 0) goto label_0x7d6400;                           // 0x007d63f0: beqz $v0, 0x7d6400
    /* nop */                                                   // 0x007d63f4: nop 
    goto label_0x7d6404;                                        // 0x007d63f8: b 0x7d6404
    v0 = *(int32_t*)((v0) + 8);                                 // 0x007d63fc: lw $v0, 8($v0)
label_0x7d6400:
    v0 = -1;                                                    // 0x007d6400: addiu $v0, $zero, -1
label_0x7d6404:
    ra = *(int64_t*)(sp);                                       // 0x007d6404: ld $ra, 0($sp)
    return;                                                     // 0x007d6408: jr $ra
    sp = sp + 0x10;                                             // 0x007d640c: addiu $sp, $sp, 0x10
}