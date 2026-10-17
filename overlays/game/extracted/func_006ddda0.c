void func_006ddda0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006ddda0: addiu $sp, $sp, -0x70
    a1 = (int64_t)a1 << 0x30;                                   // 0x006ddda4: dsll32 $a1, $a1, 0x10
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006ddda8: sd $ra, 0x60($sp)
    v1 = 0x75 << 16;                                            // 0x006dddac: lui $v1, 0x75
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x006dddb0: sq $s4, 0x50($sp)
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006dddb4: dsra32 $a1, $a1, 0x10
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x006dddb8: sq $s3, 0x40($sp)
    s4 = a0;                                                    // 0x006dddbc: move $s4, $a0
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x006dddc0: sq $s2, 0x30($sp)
    a0 = a1 << 1;                                               // 0x006dddc4: sll $a0, $a1, 1
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x006dddc8: sq $s1, 0x20($sp)
    a0 = a0 + a1;                                               // 0x006dddcc: addu $a0, $a0, $a1
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006dddd0: sq $s0, 0x10($sp)
    v1 = 0x0074dd60;  // v1 + -0x22a0                           // 0x006dddd4: addiu $v1, $v1, -0x22a0
    a0 = a0 << 1;                                               // 0x006dddd8: sll $a0, $a0, 1
    s3 = a2;                                                    // 0x006ddddc: move $s3, $a2
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006ddde0: swc1 $f20, 0($sp)
    v1 = v1 + a0;                                               // 0x006ddde4: addu $v1, $v1, $a0
    FPU_F20 = FPU_F12;                                          // 0x006ddde8: mov.s $f20, $f12
    s2 = 0;                                                     // 0x006dddec: move $s2, $zero
    goto label_0x6dde5c;                                        // 0x006dddf0: b 0x6dde5c
    s1 = v1 + 4;                                                // 0x006dddf4: addiu $s1, $v1, 4
label_0x6dddf8:
    s0 = s4 + v1;                                               // 0x006dddf8: addu $s0, $s4, $v1
    v1 = *(uint8_t*)((s0) + 0x1ff);                             // 0x006dddfc: lbu $v1, 0x1ff($s0)
    if (v1 != 0) goto label_0x6dde54;                           // 0x006dde00: bnez $v1, 0x6dde54
    v1 = s2 + 1;                                                // 0x006dde04: addiu $v1, $s2, 1
    if (s3 < 0) goto label_0x6dde1c;                            // 0x006dde08: bltz $s3, 0x6dde1c
    v1 = (unsigned)s3 >> 1;                                     // 0x006dde0c: srl $v1, $s3, 1
    FPU_F0 = s3;  // move to FPU (bit copy)                     // 0x006dde10: mtc1 $s3, $f0
    goto label_0x6dde34;                                        // 0x006dde14: b 0x6dde34
    FPU_F13 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006dde18: cvt.s.w $f13, $f0
label_0x6dde1c:
    v0 = s3 & 1;                                                // 0x006dde1c: andi $v0, $s3, 1
    v1 = v1 | v0;                                               // 0x006dde20: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006dde24: mtc1 $v1, $f0
    /* nop */                                                   // 0x006dde28: nop 
    FPU_F13 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006dde2c: cvt.s.w $f13, $f0
    FPU_F13 = FPU_F13 + FPU_F13;                                // 0x006dde30: add.s $f13, $f13, $f13
label_0x6dde34:
    a2 = *(int16_t*)(s1);                                       // 0x006dde34: lh $a2, 0($s1)
    a3 = s2 & 0xffff;                                           // 0x006dde38: andi $a3, $s2, 0xffff
    a0 = s4;                                                    // 0x006dde3c: move $a0, $s4
    func_0055e190();  // 55e190                                 // 0x006dde40: jal 0x55e190
    FPU_F12 = FPU_F20;                                          // 0x006dde44: mov.s $f12, $f20
    v1 = *(int16_t*)(s1);                                       // 0x006dde48: lh $v1, 0($s1)
    *(uint16_t*)((s0) + 0x1f2) = v1;                            // 0x006dde4c: sh $v1, 0x1f2($s0)
    v1 = s2 + 1;                                                // 0x006dde50: addiu $v1, $s2, 1
label_0x6dde54:
    s2 = (int64_t)v1 << 0x30;                                   // 0x006dde54: dsll32 $s2, $v1, 0x10
    s2 = (int64_t)s2 >> 0x30;                                   // 0x006dde58: dsra32 $s2, $s2, 0x10
label_0x6dde5c:
    a1 = *(int32_t*)((s4) + 0x51c);                             // 0x006dde5c: lw $a1, 0x51c($s4)
    a0 = (int64_t)s2 << 0x30;                                   // 0x006dde60: dsll32 $a0, $s2, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006dde64: dsra32 $a0, $a0, 0x10
    v1 = *(uint8_t*)((a1) + 1);                                 // 0x006dde68: lbu $v1, 1($a1)
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x006dde6c: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x6dddf8;                           // 0x006dde70: bnez $v1, 0x6dddf8
    v1 = a0 << 5;                                               // 0x006dde74: sll $v1, $a0, 5
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006dde78: ld $ra, 0x60($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006dde7c: lwc1 $f20, 0($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x006dde80: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x006dde84: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x006dde88: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x006dde8c: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006dde90: lq $s0, 0x10($sp)
    return;                                                     // 0x006dde94: jr $ra
    sp = sp + 0x70;                                             // 0x006dde98: addiu $sp, $sp, 0x70
}