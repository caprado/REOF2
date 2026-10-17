void func_005b27f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b27f0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b27f4: sd $ra, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005b27f8: swc1 $f20, 0($sp)
    func_005b2910();  // 5b2910                                 // 0x005b27fc: jal 0x5b2910
    FPU_F20 = FPU_F12;                                          // 0x005b2800: mov.s $f20, $f12
    if (v0 == 0) goto label_0x5b2834;                           // 0x005b2804: beqz $v0, 0x5b2834
    v1 = 0x3f80 << 16;                                          // 0x005b2808: lui $v1, 0x3f80
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005b280c: mtc1 $v1, $f0
    /* nop */                                                   // 0x005b2810: nop 
    FPU_cond = (FPU_F0 == FPU_F20);                             // 0x005b2814: c.eq.s $f0, $f20
    if (FPU_cond) goto label_0x5b2834;                          // 0x005b2818: bc1t 0x5b2834
    /* nop */                                                   // 0x005b281c: nop 
    *(float*)((v0) + 0xbc) = FPU_F20;  // Store float           // 0x005b2820: swc1 $f20, 0xbc($v0)
    v1 = 4;                                                     // 0x005b2824: addiu $v1, $zero, 4
    *(float*)((v0) + 0xb8) = FPU_F20;  // Store float           // 0x005b2828: swc1 $f20, 0xb8($v0)
    *(float*)((v0) + 0xb4) = FPU_F20;  // Store float           // 0x005b282c: swc1 $f20, 0xb4($v0)
    *(uint16_t*)((v0) + 0x23e) = v1;                            // 0x005b2830: sh $v1, 0x23e($v0)
label_0x5b2834:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b2834: ld $ra, 0x10($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005b2838: lwc1 $f20, 0($sp)
    return;                                                     // 0x005b283c: jr $ra
    sp = sp + 0x20;                                             // 0x005b2840: addiu $sp, $sp, 0x20
}