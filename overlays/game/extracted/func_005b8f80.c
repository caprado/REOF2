void func_005b8f80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b8f80: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b8f84: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b8f88: sq $s0, 0($sp)
    v1 = *(int16_t*)((a0) + 0xc);                               // 0x005b8f8c: lh $v1, 0xc($a0)
    if (v1 == 0) goto label_0x5b8fb8;                           // 0x005b8f90: beqz $v1, 0x5b8fb8
    s0 = a0;                                                    // 0x005b8f94: move $s0, $a0
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x005b8f98: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0xd40);  // Load float            // 0x005b8f9c: lwc1 $f0, 0xd40($s0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005b8fa0: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5b8fb8;                         // 0x005b8fa4: bc1f 0x5b8fb8
    a1 = 0;                                                     // 0x005b8fa8: move $a1, $zero
    func_005b29c0();  // 5b29c0                                 // 0x005b8fac: jal 0x5b29c0
    /* nop */                                                   // 0x005b8fb0: nop 
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x005b8fb4: sh $zero, 0xc($s0)
label_0x5b8fb8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b8fb8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b8fbc: lq $s0, 0($sp)
    return;                                                     // 0x005b8fc0: jr $ra
    sp = sp + 0x20;                                             // 0x005b8fc4: addiu $sp, $sp, 0x20
}