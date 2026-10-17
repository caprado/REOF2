void func_0056ad50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0056ad50: mtc1 $a0, $f0
    sp = sp + -0x40;                                            // 0x0056ad54: addiu $sp, $sp, -0x40
    FPU_F13 = FPU_F12;                                          // 0x0056ad58: mov.s $f13, $f12
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0056ad5c: sd $ra, 0x30($sp)
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0056ad60: cvt.s.w $f12, $f0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0056ad64: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0056ad68: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0056ad6c: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0056ad70: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x0056ad74: move $s1, $a2
    s0 = a3;                                                    // 0x0056ad78: move $s0, $a3
    a1 = 1;                                                     // 0x0056ad7c: addiu $a1, $zero, 1
    func_00545580();  // 545580                                 // 0x0056ad80: jal 0x545580
    a0 = s2;                                                    // 0x0056ad84: move $a0, $s2
    if (v0 == 0) goto label_0x56add0;                           // 0x0056ad88: beqz $v0, 0x56add0
    /* nop */                                                   // 0x0056ad8c: nop 
    if (s1 == 0) goto label_0x56adc8;                           // 0x0056ad90: beqz $s1, 0x56adc8
    a1 = s0 & 0xffff;                                           // 0x0056ad94: andi $a1, $s0, 0xffff
    func_001ae5c0();  // 1ae5c0                                 // 0x0056ad98: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0056ad9c: addiu $a0, $zero, 1
    a1 = s1 & 0xffff;                                           // 0x0056ada0: andi $a1, $s1, 0xffff
    v0 = v0 & 0xffff;                                           // 0x0056ada4: andi $v0, $v0, 0xffff
    lo = v0 / a1; hi = v0 % a1;                                 // 0x0056ada8: div $zero, $v0, $a1
    v1 = s0 & 0xffff;                                           // 0x0056adac: andi $v1, $s0, 0xffff
    a0 = s2;                                                    // 0x0056adb0: move $a0, $s2
    v0 = hi;                                                    // 0x0056adb4: mfhi $v0
    func_001b8380();  // 1b8380                                 // 0x0056adb8: jal 0x1b8380
    a1 = v1 + v0;                                               // 0x0056adbc: addu $a1, $v1, $v0
    goto label_0x56add4;                                        // 0x0056adc0: b 0x56add4
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0056adc4: ld $ra, 0x30($sp)
label_0x56adc8:
    func_001b8380();  // 1b8380                                 // 0x0056adc8: jal 0x1b8380
    a0 = s2;                                                    // 0x0056adcc: move $a0, $s2
label_0x56add0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0056add0: ld $ra, 0x30($sp)
label_0x56add4:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0056add4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0056add8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056addc: lq $s0, 0($sp)
    return;                                                     // 0x0056ade0: jr $ra
    sp = sp + 0x40;                                             // 0x0056ade4: addiu $sp, $sp, 0x40
}