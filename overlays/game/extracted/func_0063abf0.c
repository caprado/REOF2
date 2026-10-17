void func_0063abf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0063abf0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0063abf4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0063abf8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0063abfc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0063ac00: move $s1, $a0
    s0 = a1;                                                    // 0x0063ac04: move $s0, $a1
    a0 = sp + 0x30;                                             // 0x0063ac08: addiu $a0, $sp, 0x30
    a1 = s1 + 0x530;                                            // 0x0063ac0c: addiu $a1, $s1, 0x530
    *(uint32_t*)((sp) + 0x30) = 0;                              // 0x0063ac10: sw $zero, 0x30($sp)
    *(uint32_t*)((sp) + 0x34) = 0;                              // 0x0063ac14: sw $zero, 0x34($sp)
    func_00349ed0();  // 349ed0                                 // 0x0063ac18: jal 0x349ed0
    *(uint32_t*)((sp) + 0x38) = 0;                              // 0x0063ac1c: sw $zero, 0x38($sp)
    a0 = (int64_t)v0 << 0x30;                                   // 0x0063ac20: dsll32 $a0, $v0, 0x10
    v0 = (int64_t)s0 << 0x30;                                   // 0x0063ac24: dsll32 $v0, $s0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0063ac28: dsra32 $v0, $v0, 0x10
    if (v0 == 0) goto label_0x63ac80;                           // 0x0063ac2c: beqz $v0, 0x63ac80
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0063ac30: dsra32 $a0, $a0, 0x10
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x0063ac34: lh $v1, 0x92($s1)
    v0 = (int64_t)a0 << 0x30;                                   // 0x0063ac38: dsll32 $v0, $a0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0063ac3c: dsra32 $v0, $v0, 0x10
    v0 = v0 + 0x7fff;                                           // 0x0063ac40: addiu $v0, $v0, 0x7fff
    v0 = v0 + 1;                                                // 0x0063ac44: addiu $v0, $v0, 1
    v0 = v1 - v0;                                               // 0x0063ac48: subu $v0, $v1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x0063ac4c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0063ac50: dsra32 $v0, $v0, 0x10
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063ac54: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x0063ac58: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0063ac5c: cvt.s.w $f12, $f0
    FPU_F1 = s0;  // move to FPU (bit copy)                     // 0x0063ac60: mtc1 $s0, $f1
    /* nop */                                                   // 0x0063ac64: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0063ac68: cvt.s.w $f1, $f1
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0063ac6c: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x63ac84;                          // 0x0063ac70: bc1t 0x63ac84
    v0 = 1;                                                     // 0x0063ac74: addiu $v0, $zero, 1
    goto label_0x63ac84;                                        // 0x0063ac78: b 0x63ac84
    v0 = 0;                                                     // 0x0063ac7c: move $v0, $zero
label_0x63ac80:
    v0 = 1;                                                     // 0x0063ac80: addiu $v0, $zero, 1
label_0x63ac84:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0063ac84: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0063ac88: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0063ac8c: lq $s0, 0($sp)
    return;                                                     // 0x0063ac90: jr $ra
    sp = sp + 0x40;                                             // 0x0063ac94: addiu $sp, $sp, 0x40
}