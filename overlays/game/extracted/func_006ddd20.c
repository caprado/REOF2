void func_006ddd20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006ddd20: addiu $sp, $sp, -0x10
    at = 0x75 << 16;                                            // 0x006ddd24: lui $at, 0x75
    *(uint64_t*)(sp) = ra;                                      // 0x006ddd28: sd $ra, 0($sp)
    a1 = g_0074dd6a;  // Global at 0x0074dd6a                   // 0x006ddd2c: lh $a1, -0x2296($at)
    v1 = *(uint16_t*)((a0) + 0x1f2);                            // 0x006ddd30: lhu $v1, 0x1f2($a0)
    if (a1 != v1) goto label_0x6ddd90;                          // 0x006ddd34: bne $a1, $v1, 0x6ddd90
    /* nop */                                                   // 0x006ddd38: nop 
    FPU_F1 = *(float*)((a0) + 0x1e4);  // Load float            // 0x006ddd3c: lwc1 $f1, 0x1e4($a0)
    v1 = 0x4370 << 16;                                          // 0x006ddd40: lui $v1, 0x4370
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006ddd44: mtc1 $v1, $f0
    /* nop */                                                   // 0x006ddd48: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006ddd4c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6ddd90;                          // 0x006ddd50: bc1t 0x6ddd90
    /* nop */                                                   // 0x006ddd54: nop 
    v1 = 0x302;                                                 // 0x006ddd58: addiu $v1, $zero, 0x302
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006ddd5c: mtc1 $v1, $f0
    /* nop */                                                   // 0x006ddd60: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ddd64: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006ddd68: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6ddd90;                         // 0x006ddd6c: bc1f 0x6ddd90
    /* nop */                                                   // 0x006ddd70: nop 
    v0 = *(int16_t*)((a0) + 0x92);                              // 0x006ddd74: lh $v0, 0x92($a0)
    v0 = v0 + 0x4000;                                           // 0x006ddd78: addiu $v0, $v0, 0x4000
    *(uint16_t*)((a0) + 0x92) = v0;                             // 0x006ddd7c: sh $v0, 0x92($a0)
    v0 = *(int32_t*)((a0) + 0x34);                              // 0x006ddd80: lw $v0, 0x34($a0)
    v0 = *(int32_t*)((v0) + 0x824);                             // 0x006ddd84: lw $v0, 0x824($v0)
    func_0018fbd0();  // 18fbd0                                 // 0x006ddd88: jal 0x18fbd0
    a0 = v0 + 0x40;                                             // 0x006ddd8c: addiu $a0, $v0, 0x40
label_0x6ddd90:
    ra = *(int64_t*)(sp);                                       // 0x006ddd90: ld $ra, 0($sp)
    return;                                                     // 0x006ddd94: jr $ra
    sp = sp + 0x10;                                             // 0x006ddd98: addiu $sp, $sp, 0x10
}