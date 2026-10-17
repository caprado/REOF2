void func_006f64c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f64c0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f64c4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f64c8: sq $s0, 0($sp)
    v1 = *(int16_t*)((a0) + 0xc);                               // 0x006f64cc: lh $v1, 0xc($a0)
    if (v1 == 0) goto label_0x6f64f8;                           // 0x006f64d0: beqz $v1, 0x6f64f8
    s0 = a0;                                                    // 0x006f64d4: move $s0, $a0
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006f64d8: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0xd40);  // Load float            // 0x006f64dc: lwc1 $f0, 0xd40($s0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006f64e0: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6f64f8;                         // 0x006f64e4: bc1f 0x6f64f8
    a1 = 0;                                                     // 0x006f64e8: move $a1, $zero
    func_005b29c0();  // 5b29c0                                 // 0x006f64ec: jal 0x5b29c0
    /* nop */                                                   // 0x006f64f0: nop 
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x006f64f4: sh $zero, 0xc($s0)
label_0x6f64f8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f64f8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f64fc: lq $s0, 0($sp)
    return;                                                     // 0x006f6500: jr $ra
    sp = sp + 0x20;                                             // 0x006f6504: addiu $sp, $sp, 0x20
}