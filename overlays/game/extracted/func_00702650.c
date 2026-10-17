void func_00702650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x4220 << 16;                                          // 0x00702650: lui $v0, 0x4220
    sp = sp + -0x10;                                            // 0x00702654: addiu $sp, $sp, -0x10
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00702658: mtc1 $v0, $f12
    *(uint64_t*)(sp) = ra;                                      // 0x0070265c: sd $ra, 0($sp)
    func_00702680();  // 702680                                 // 0x00702660: jal 0x702680
    /* nop */                                                   // 0x00702664: nop 
    ra = *(int64_t*)(sp);                                       // 0x00702668: ld $ra, 0($sp)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x0070266c: sltu $v0, $zero, $v0
    return;                                                     // 0x00702670: jr $ra
    sp = sp + 0x10;                                             // 0x00702674: addiu $sp, $sp, 0x10
}