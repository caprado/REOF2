void func_003449f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x003449f0: mtc1 $zero, $f0
    sp = sp + -0x10;                                            // 0x003449f4: addiu $sp, $sp, -0x10
    FPU_cond = (FPU_F0 == FPU_F12);                             // 0x003449f8: c.eq.s $f0, $f12
    if (!FPU_cond) goto label_0x344a0c;                         // 0x003449fc: bc1f 0x344a0c
    *(uint64_t*)(sp) = ra;                                      // 0x00344a00: sd $ra, 0($sp)
    goto label_0x344a18;                                        // 0x00344a04: b 0x344a18
    ra = *(int64_t*)(sp);                                       // 0x00344a08: ld $ra, 0($sp)
label_0x344a0c:
    func_00191e80();  // 191e80                                 // 0x00344a0c: jal 0x191e80
    /* nop */                                                   // 0x00344a10: nop 
    ra = *(int64_t*)(sp);                                       // 0x00344a14: ld $ra, 0($sp)
label_0x344a18:
    return;                                                     // 0x00344a18: jr $ra
    sp = sp + 0x10;                                             // 0x00344a1c: addiu $sp, $sp, 0x10
}