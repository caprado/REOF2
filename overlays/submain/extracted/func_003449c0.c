void func_003449c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x003449c0: mtc1 $zero, $f0
    sp = sp + -0x10;                                            // 0x003449c4: addiu $sp, $sp, -0x10
    FPU_cond = (FPU_F0 == FPU_F12);                             // 0x003449c8: c.eq.s $f0, $f12
    if (!FPU_cond) goto label_0x3449dc;                         // 0x003449cc: bc1f 0x3449dc
    *(uint64_t*)(sp) = ra;                                      // 0x003449d0: sd $ra, 0($sp)
    goto label_0x3449e8;                                        // 0x003449d4: b 0x3449e8
    ra = *(int64_t*)(sp);                                       // 0x003449d8: ld $ra, 0($sp)
label_0x3449dc:
    func_00191fd0();  // 191fd0                                 // 0x003449dc: jal 0x191fd0
    /* nop */                                                   // 0x003449e0: nop 
    ra = *(int64_t*)(sp);                                       // 0x003449e4: ld $ra, 0($sp)
label_0x3449e8:
    return;                                                     // 0x003449e8: jr $ra
    sp = sp + 0x10;                                             // 0x003449ec: addiu $sp, $sp, 0x10
}