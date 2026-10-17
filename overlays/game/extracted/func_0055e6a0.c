void func_0055e6a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0055e6a0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0055e6a4: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0055e6a8: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0055e6ac: sq $s2, 0x30($sp)
    s3 = 0;                                                     // 0x0055e6b0: move $s3, $zero
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0055e6b4: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x0055e6b8: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0055e6bc: sq $s0, 0x10($sp)
    s1 = a1;                                                    // 0x0055e6c0: move $s1, $a1
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x0055e6c4: swc1 $f21, 4($sp)
    s0 = a2;                                                    // 0x0055e6c8: move $s0, $a2
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0055e6cc: swc1 $f20, 0($sp)
    FPU_F21 = FPU_F12;                                          // 0x0055e6d0: mov.s $f21, $f12
    goto label_0x55e704;                                        // 0x0055e6d4: b 0x55e704
    FPU_F20 = FPU_F13;                                          // 0x0055e6d8: mov.s $f20, $f13
label_0x55e6dc:
    a0 = s2;                                                    // 0x0055e6dc: move $a0, $s2
    a1 = s1;                                                    // 0x0055e6e0: move $a1, $s1
    a2 = s0;                                                    // 0x0055e6e4: move $a2, $s0
    FPU_F12 = FPU_F21;                                          // 0x0055e6e8: mov.s $f12, $f21
    func_0055e190();  // 55e190                                 // 0x0055e6ec: jal 0x55e190
    FPU_F13 = FPU_F20;                                          // 0x0055e6f0: mov.s $f13, $f20
    v1 = s3 << 5;                                               // 0x0055e6f4: sll $v1, $s3, 5
    v1 = s2 + v1;                                               // 0x0055e6f8: addu $v1, $s2, $v1
    s3 = s3 + 1;                                                // 0x0055e6fc: addiu $s3, $s3, 1
    *(uint16_t*)((v1) + 0x1f2) = s0;                            // 0x0055e700: sh $s0, 0x1f2($v1)
label_0x55e704:
    v1 = *(uint8_t*)((s1) + 1);                                 // 0x0055e704: lbu $v1, 1($s1)
    v1 = ((unsigned)s3 < (unsigned)v1) ? 1 : 0;                 // 0x0055e708: sltu $v1, $s3, $v1
    if (v1 != 0) goto label_0x55e6dc;                           // 0x0055e70c: bnez $v1, 0x55e6dc
    a3 = s3 & 0xffff;                                           // 0x0055e710: andi $a3, $s3, 0xffff
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0055e714: ld $ra, 0x50($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x0055e718: lwc1 $f21, 4($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x0055e71c: lq $s3, 0x40($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0055e720: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0055e724: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0055e728: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0055e72c: lq $s0, 0x10($sp)
    return;                                                     // 0x0055e730: jr $ra
    sp = sp + 0x60;                                             // 0x0055e734: addiu $sp, $sp, 0x60
}