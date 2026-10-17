void func_0063e290() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0063e290: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0063e294: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0063e298: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0063e29c: move $s0, $a0
    a0 = sp + 0x28;                                             // 0x0063e2a0: addiu $a0, $sp, 0x28
    func_0068be80();  // 68be80                                 // 0x0063e2a4: jal 0x68be80
    a1 = s0 + 0x38;                                             // 0x0063e2a8: addiu $a1, $s0, 0x38
    v0 = (int64_t)v0 << 0x38;                                   // 0x0063e2ac: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0063e2b0: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x63e2c4;                           // 0x0063e2b4: bnez $v0, 0x63e2c4
    /* nop */                                                   // 0x0063e2b8: nop 
    goto label_0x63e338;                                        // 0x0063e2bc: b 0x63e338
    v0 = 0;                                                     // 0x0063e2c0: move $v0, $zero
label_0x63e2c4:
    a1 = *(int8_t*)((sp) + 0x2c);                               // 0x0063e2c4: lb $a1, 0x2c($sp)
    func_0068b020();  // 68b020                                 // 0x0063e2c8: jal 0x68b020
    a0 = *(int8_t*)((sp) + 0x28);                               // 0x0063e2cc: lb $a0, 0x28($sp)
    v0 = (int64_t)v0 << 0x38;                                   // 0x0063e2d0: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0063e2d4: dsra32 $v0, $v0, 0x18
    if (v0 > 0) goto label_0x63e2e8;                            // 0x0063e2d8: bgtz $v0, 0x63e2e8
    v1 = 0x39 << 16;                                            // 0x0063e2dc: lui $v1, 0x39
    goto label_0x63e338;                                        // 0x0063e2e0: b 0x63e338
    v0 = 0;                                                     // 0x0063e2e4: move $v0, $zero
label_0x63e2e8:
    a0 = v0 << 6;                                               // 0x0063e2e8: sll $a0, $v0, 6
    v1 = 0x00396e1c;  // v1 + 0x6e1c                            // 0x0063e2ec: addiu $v1, $v1, 0x6e1c
    v0 = 0x42b4 << 16;                                          // 0x0063e2f0: lui $v0, 0x42b4
    v1 = v1 + a0;                                               // 0x0063e2f4: addu $v1, $v1, $a0
    FPU_F3 = *(float*)(v1);  // Load float                      // 0x0063e2f8: lwc1 $f3, 0($v1)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0063e2fc: mtc1 $v0, $f1
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x0063e300: lwc1 $f2, 0x3c($s0)
    FPU_F0 = FPU_F1 + FPU_F3;                                   // 0x0063e304: add.s $f0, $f1, $f3
    FPU_cond = (FPU_F2 <= FPU_F0);                              // 0x0063e308: c.le.s $f2, $f0
    if (FPU_cond) goto label_0x63e31c;                          // 0x0063e30c: bc1t 0x63e31c
    FPU_F0 = FPU_F1 + FPU_F2;                                   // 0x0063e310: add.s $f0, $f1, $f2
    goto label_0x63e338;                                        // 0x0063e314: b 0x63e338
    v0 = 0;                                                     // 0x0063e318: move $v0, $zero
label_0x63e31c:
    FPU_cond = (FPU_F0 < FPU_F3);                               // 0x0063e31c: c.lt.s $f0, $f3
    if (!FPU_cond) goto label_0x63e330;                         // 0x0063e320: bc1f 0x63e330
    v0 = 0x39 << 16;                                            // 0x0063e324: lui $v0, 0x39
    goto label_0x63e338;                                        // 0x0063e328: b 0x63e338
    v0 = 0;                                                     // 0x0063e32c: move $v0, $zero
label_0x63e330:
    v0 = 0x00396e10;  // v0 + 0x6e10                            // 0x0063e330: addiu $v0, $v0, 0x6e10
    v0 = v0 + a0;                                               // 0x0063e334: addu $v0, $v0, $a0
label_0x63e338:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0063e338: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0063e33c: lq $s0, 0($sp)
    return;                                                     // 0x0063e340: jr $ra
    sp = sp + 0x30;                                             // 0x0063e344: addiu $sp, $sp, 0x30
}