void func_0056ac10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0056ac10: mtc1 $a0, $f0
    sp = sp + -0x40;                                            // 0x0056ac14: addiu $sp, $sp, -0x40
    FPU_F13 = FPU_F12;                                          // 0x0056ac18: mov.s $f13, $f12
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0056ac1c: sd $ra, 0x30($sp)
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0056ac20: cvt.s.w $f12, $f0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0056ac24: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0056ac28: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0056ac2c: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0056ac30: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x0056ac34: move $s1, $a2
    s0 = a3;                                                    // 0x0056ac38: move $s0, $a3
    a1 = 0;                                                     // 0x0056ac3c: move $a1, $zero
    func_00545580();  // 545580                                 // 0x0056ac40: jal 0x545580
    a0 = s2;                                                    // 0x0056ac44: move $a0, $s2
    if (v0 == 0) goto label_0x56ac8c;                           // 0x0056ac48: beqz $v0, 0x56ac8c
    a1 = (int64_t)s1 << 0x38;                                   // 0x0056ac4c: dsll32 $a1, $s1, 0x18
    a2 = s0;                                                    // 0x0056ac50: move $a2, $s0
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0056ac54: dsra32 $a1, $a1, 0x18
    func_001b85b0();  // 1b85b0                                 // 0x0056ac58: jal 0x1b85b0
    a0 = s2;                                                    // 0x0056ac5c: move $a0, $s2
    func_001ae5c0();  // 1ae5c0                                 // 0x0056ac60: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0056ac64: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x0056ac68: andi $v1, $v0, 0xffff
    if (v1 >= 0) goto label_0x56ac80;                           // 0x0056ac6c: bgez $v1, 0x56ac80
    v0 = v1 & 1;                                                // 0x0056ac70: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x56ac84;                           // 0x0056ac74: beqz $v0, 0x56ac84
    a1 = v0 + 0xc;                                              // 0x0056ac78: addiu $a1, $v0, 0xc
    v0 = v0 + -2;                                               // 0x0056ac7c: addiu $v0, $v0, -2
label_0x56ac80:
    a1 = v0 + 0xc;                                              // 0x0056ac80: addiu $a1, $v0, 0xc
label_0x56ac84:
    func_001b83f0();  // 1b83f0                                 // 0x0056ac84: jal 0x1b83f0
    a0 = s2;                                                    // 0x0056ac88: move $a0, $s2
label_0x56ac8c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0056ac8c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0056ac90: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0056ac94: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056ac98: lq $s0, 0($sp)
    return;                                                     // 0x0056ac9c: jr $ra
    sp = sp + 0x40;                                             // 0x0056aca0: addiu $sp, $sp, 0x40
}