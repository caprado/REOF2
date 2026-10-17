void func_006d47f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d47f0: addiu $sp, $sp, -0x10
    at = 0x75 << 16;                                            // 0x006d47f4: lui $at, 0x75
    *(uint64_t*)(sp) = ra;                                      // 0x006d47f8: sd $ra, 0($sp)
    a1 = g_0074dd6a;  // Global at 0x0074dd6a                   // 0x006d47fc: lh $a1, -0x2296($at)
    v1 = *(uint16_t*)((a0) + 0x1f2);                            // 0x006d4800: lhu $v1, 0x1f2($a0)
    if (a1 != v1) goto label_0x6d4860;                          // 0x006d4804: bne $a1, $v1, 0x6d4860
    /* nop */                                                   // 0x006d4808: nop 
    FPU_F1 = *(float*)((a0) + 0x1e4);  // Load float            // 0x006d480c: lwc1 $f1, 0x1e4($a0)
    v1 = 0x4370 << 16;                                          // 0x006d4810: lui $v1, 0x4370
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006d4814: mtc1 $v1, $f0
    /* nop */                                                   // 0x006d4818: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006d481c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6d4860;                          // 0x006d4820: bc1t 0x6d4860
    /* nop */                                                   // 0x006d4824: nop 
    v1 = 0x302;                                                 // 0x006d4828: addiu $v1, $zero, 0x302
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006d482c: mtc1 $v1, $f0
    /* nop */                                                   // 0x006d4830: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006d4834: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006d4838: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6d4860;                         // 0x006d483c: bc1f 0x6d4860
    /* nop */                                                   // 0x006d4840: nop 
    v0 = *(int16_t*)((a0) + 0x92);                              // 0x006d4844: lh $v0, 0x92($a0)
    v0 = v0 + 0x4000;                                           // 0x006d4848: addiu $v0, $v0, 0x4000
    *(uint16_t*)((a0) + 0x92) = v0;                             // 0x006d484c: sh $v0, 0x92($a0)
    v0 = *(int32_t*)((a0) + 0x34);                              // 0x006d4850: lw $v0, 0x34($a0)
    v0 = *(int32_t*)((v0) + 0x824);                             // 0x006d4854: lw $v0, 0x824($v0)
    func_0018fbd0();  // 18fbd0                                 // 0x006d4858: jal 0x18fbd0
    a0 = v0 + 0x40;                                             // 0x006d485c: addiu $a0, $v0, 0x40
label_0x6d4860:
    ra = *(int64_t*)(sp);                                       // 0x006d4860: ld $ra, 0($sp)
    return;                                                     // 0x006d4864: jr $ra
    sp = sp + 0x10;                                             // 0x006d4868: addiu $sp, $sp, 0x10
}