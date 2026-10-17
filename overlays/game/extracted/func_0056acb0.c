void func_0056acb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0056acb0: mtc1 $a0, $f0
    sp = sp + -0x40;                                            // 0x0056acb4: addiu $sp, $sp, -0x40
    FPU_F13 = FPU_F12;                                          // 0x0056acb8: mov.s $f13, $f12
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0056acbc: sd $ra, 0x30($sp)
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0056acc0: cvt.s.w $f12, $f0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0056acc4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0056acc8: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0056accc: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0056acd0: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x0056acd4: move $s1, $a2
    s0 = a3;                                                    // 0x0056acd8: move $s0, $a3
    a1 = 1;                                                     // 0x0056acdc: addiu $a1, $zero, 1
    func_00545580();  // 545580                                 // 0x0056ace0: jal 0x545580
    a0 = s2;                                                    // 0x0056ace4: move $a0, $s2
    if (v0 == 0) goto label_0x56ad30;                           // 0x0056ace8: beqz $v0, 0x56ad30
    /* nop */                                                   // 0x0056acec: nop 
    if (s1 == 0) goto label_0x56ad28;                           // 0x0056acf0: beqz $s1, 0x56ad28
    a1 = s0 & 0xffff;                                           // 0x0056acf4: andi $a1, $s0, 0xffff
    func_001ae5c0();  // 1ae5c0                                 // 0x0056acf8: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0056acfc: addiu $a0, $zero, 1
    a1 = s1 & 0xffff;                                           // 0x0056ad00: andi $a1, $s1, 0xffff
    v0 = v0 & 0xffff;                                           // 0x0056ad04: andi $v0, $v0, 0xffff
    lo = v0 / a1; hi = v0 % a1;                                 // 0x0056ad08: div $zero, $v0, $a1
    v1 = s0 & 0xffff;                                           // 0x0056ad0c: andi $v1, $s0, 0xffff
    a0 = s2;                                                    // 0x0056ad10: move $a0, $s2
    v0 = hi;                                                    // 0x0056ad14: mfhi $v0
    func_001b83f0();  // 1b83f0                                 // 0x0056ad18: jal 0x1b83f0
    a1 = v1 + v0;                                               // 0x0056ad1c: addu $a1, $v1, $v0
    goto label_0x56ad34;                                        // 0x0056ad20: b 0x56ad34
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0056ad24: ld $ra, 0x30($sp)
label_0x56ad28:
    func_001b83f0();  // 1b83f0                                 // 0x0056ad28: jal 0x1b83f0
    a0 = s2;                                                    // 0x0056ad2c: move $a0, $s2
label_0x56ad30:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0056ad30: ld $ra, 0x30($sp)
label_0x56ad34:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0056ad34: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0056ad38: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056ad3c: lq $s0, 0($sp)
    return;                                                     // 0x0056ad40: jr $ra
    sp = sp + 0x40;                                             // 0x0056ad44: addiu $sp, $sp, 0x40
}