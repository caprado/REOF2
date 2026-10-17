void func_0063aca0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0063aca0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0063aca4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0063aca8: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0063acac: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x0063acb0: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0063acb4: sq $s0, 0x10($sp)
    s1 = a1;                                                    // 0x0063acb8: move $s1, $a1
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0063acbc: swc1 $f20, 0($sp)
    a0 = sp + 0x50;                                             // 0x0063acc0: addiu $a0, $sp, 0x50
    FPU_F20 = FPU_F12;                                          // 0x0063acc4: mov.s $f20, $f12
    a1 = s2 + 0x530;                                            // 0x0063acc8: addiu $a1, $s2, 0x530
    *(uint32_t*)((sp) + 0x50) = 0;                              // 0x0063accc: sw $zero, 0x50($sp)
    *(uint32_t*)((sp) + 0x54) = 0;                              // 0x0063acd0: sw $zero, 0x54($sp)
    func_00349ed0();  // 349ed0                                 // 0x0063acd4: jal 0x349ed0
    *(uint32_t*)((sp) + 0x58) = 0;                              // 0x0063acd8: sw $zero, 0x58($sp)
    s0 = (int64_t)v0 << 0x30;                                   // 0x0063acdc: dsll32 $s0, $v0, 0x10
    v0 = (int64_t)s1 << 0x30;                                   // 0x0063ace0: dsll32 $v0, $s1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0063ace4: dsra32 $v0, $v0, 0x10
    if (v0 == 0) goto label_0x63ad3c;                           // 0x0063ace8: beqz $v0, 0x63ad3c
    s0 = (int64_t)s0 >> 0x30;                                   // 0x0063acec: dsra32 $s0, $s0, 0x10
    v1 = *(int16_t*)((s2) + 0x92);                              // 0x0063acf0: lh $v1, 0x92($s2)
    v0 = (int64_t)s0 << 0x30;                                   // 0x0063acf4: dsll32 $v0, $s0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0063acf8: dsra32 $v0, $v0, 0x10
    v0 = v0 + 0x7fff;                                           // 0x0063acfc: addiu $v0, $v0, 0x7fff
    v0 = v0 + 1;                                                // 0x0063ad00: addiu $v0, $v0, 1
    v0 = v1 - v0;                                               // 0x0063ad04: subu $v0, $v1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x0063ad08: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0063ad0c: dsra32 $v0, $v0, 0x10
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063ad10: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x0063ad14: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0063ad18: cvt.s.w $f12, $f0
    FPU_F1 = s1;  // move to FPU (bit copy)                     // 0x0063ad1c: mtc1 $s1, $f1
    /* nop */                                                   // 0x0063ad20: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0063ad24: cvt.s.w $f1, $f1
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0063ad28: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x63ad40;                          // 0x0063ad2c: bc1t 0x63ad40
    a0 = s0;                                                    // 0x0063ad30: move $a0, $s0
    goto label_0x63ad90;                                        // 0x0063ad34: b 0x63ad90
    v0 = 0;                                                     // 0x0063ad38: move $v0, $zero
label_0x63ad3c:
    a0 = s0;                                                    // 0x0063ad3c: move $a0, $s0
label_0x63ad40:
    func_003430c0();  // 3430c0                                 // 0x0063ad40: jal 0x3430c0
    /* nop */                                                   // 0x0063ad44: nop 
    FPU_F1 = FPU_F20 * FPU_F0;                                  // 0x0063ad48: mul.s $f1, $f20, $f0
    a0 = s0;                                                    // 0x0063ad4c: move $a0, $s0
    FPU_F0 = *(float*)((s2) + 0x524);  // Load float            // 0x0063ad50: lwc1 $f0, 0x524($s2)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0063ad54: add.s $f0, $f0, $f1
    func_00343100();  // 343100                                 // 0x0063ad58: jal 0x343100
    *(float*)((s2) + 0xabc) = FPU_F0;  // Store float           // 0x0063ad5c: swc1 $f0, 0xabc($s2)
    FPU_F1 = FPU_F20 * FPU_F0;                                  // 0x0063ad60: mul.s $f1, $f20, $f0
    v0 = (int64_t)s0 << 0x30;                                   // 0x0063ad64: dsll32 $v0, $s0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0063ad68: dsra32 $v0, $v0, 0x10
    v0 = v0 + 0x7fff;                                           // 0x0063ad6c: addiu $v0, $v0, 0x7fff
    v1 = v0 + 1;                                                // 0x0063ad70: addiu $v1, $v0, 1
    v0 = 1;                                                     // 0x0063ad74: addiu $v0, $zero, 1
    FPU_F0 = *(float*)((s2) + 0x52c);  // Load float            // 0x0063ad78: lwc1 $f0, 0x52c($s2)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0063ad7c: add.s $f0, $f0, $f1
    *(float*)((s2) + 0xac4) = FPU_F0;  // Store float           // 0x0063ad80: swc1 $f0, 0xac4($s2)
    FPU_F0 = *(float*)((s2) + 0x3c);  // Load float             // 0x0063ad84: lwc1 $f0, 0x3c($s2)
    *(float*)((s2) + 0xac0) = FPU_F0;  // Store float           // 0x0063ad88: swc1 $f0, 0xac0($s2)
    *(uint32_t*)((s2) + 0xac8) = v1;                            // 0x0063ad8c: sw $v1, 0xac8($s2)
label_0x63ad90:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0063ad90: ld $ra, 0x40($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0063ad94: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0063ad98: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0063ad9c: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0063ada0: lq $s0, 0x10($sp)
    return;                                                     // 0x0063ada4: jr $ra
    sp = sp + 0x60;                                             // 0x0063ada8: addiu $sp, $sp, 0x60
}