void func_0068e710() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0068e710: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x0068e714: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x0068e718: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0068e71c: sq $s3, 0x40($sp)
    s4 = a0;                                                    // 0x0068e720: move $s4, $a0
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0068e724: sq $s2, 0x30($sp)
    s3 = a1;                                                    // 0x0068e728: move $s3, $a1
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0068e72c: sq $s1, 0x20($sp)
    s2 = -1;                                                    // 0x0068e730: addiu $s2, $zero, -1
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0068e734: sq $s0, 0x10($sp)
    s1 = 0;                                                     // 0x0068e738: move $s1, $zero
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0068e73c: swc1 $f20, 0($sp)
    s0 = a1 & 0xff;                                             // 0x0068e740: andi $s0, $a1, 0xff
    FPU_F20 = 0;  // move to FPU (bit copy)                     // 0x0068e744: mtc1 $zero, $f20
    a0 = (int64_t)s1 << 0x30;                                   // 0x0068e748: dsll32 $a0, $s1, 0x10
label_0x68e74c:
    v0 = 0x76 << 16;                                            // 0x0068e74c: lui $v0, 0x76
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0068e750: dsra32 $a0, $a0, 0x10
    v0 = 0x00759a60;  // v0 + -0x65a0                           // 0x0068e754: addiu $v0, $v0, -0x65a0
    v1 = a0 << 3;                                               // 0x0068e758: sll $v1, $a0, 3
    v1 = v1 - a0;                                               // 0x0068e75c: subu $v1, $v1, $a0
    v1 = v1 << 3;                                               // 0x0068e760: sll $v1, $v1, 3
    v1 = v0 + v1;                                               // 0x0068e764: addu $v1, $v0, $v1
    v0 = *(uint8_t*)(v1);                                       // 0x0068e768: lbu $v0, 0($v1)
    if (v0 == 0) goto label_0x68e7d4;                           // 0x0068e76c: beqz $v0, 0x68e7d4
    v0 = s1 + 1;                                                // 0x0068e770: addiu $v0, $s1, 1
    FPU_F1 = *(float*)((v1) + 0x30);  // Load float             // 0x0068e774: lwc1 $f1, 0x30($v1)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0068e778: mtc1 $zero, $f0
    /* nop */                                                   // 0x0068e77c: nop 
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x0068e780: c.eq.s $f0, $f1
    if (FPU_cond) goto label_0x68e7d0;                          // 0x0068e784: bc1t 0x68e7d0
    /* nop */                                                   // 0x0068e788: nop 
    if (s3 == 0) goto label_0x68e7b0;                           // 0x0068e78c: beqz $s3, 0x68e7b0
    a0 = v1 + 4;                                                // 0x0068e790: addiu $a0, $v1, 4
    v0 = *(uint8_t*)((v1) + 1);                                 // 0x0068e794: lbu $v0, 1($v1)
    if (v0 == 0) goto label_0x68e7ac;                           // 0x0068e798: beqz $v0, 0x68e7ac
    /* nop */                                                   // 0x0068e79c: nop 
    v0 = v0 & 0xff;                                             // 0x0068e7a0: andi $v0, $v0, 0xff
    if (s0 != v0) goto label_0x68e7d0;                          // 0x0068e7a4: bne $s0, $v0, 0x68e7d0
    /* nop */                                                   // 0x0068e7a8: nop 
label_0x68e7ac:
    a0 = v1 + 4;                                                // 0x0068e7ac: addiu $a0, $v1, 4
label_0x68e7b0:
    func_0068e9d0();  // 68e9d0                                 // 0x0068e7b0: jal 0x68e9d0
    a1 = s4;                                                    // 0x0068e7b4: move $a1, $s4
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x0068e7b8: c.lt.s $f20, $f0
    if (!FPU_cond) goto label_0x68e7d0;                         // 0x0068e7bc: bc1f 0x68e7d0
    /* nop */                                                   // 0x0068e7c0: nop 
    s2 = (int64_t)s1 << 0x30;                                   // 0x0068e7c4: dsll32 $s2, $s1, 0x10
    FPU_F20 = FPU_F0;                                           // 0x0068e7c8: mov.s $f20, $f0
    s2 = (int64_t)s2 >> 0x30;                                   // 0x0068e7cc: dsra32 $s2, $s2, 0x10
label_0x68e7d0:
    v0 = s1 + 1;                                                // 0x0068e7d0: addiu $v0, $s1, 1
label_0x68e7d4:
    s1 = (int64_t)v0 << 0x30;                                   // 0x0068e7d4: dsll32 $s1, $v0, 0x10
    s1 = (int64_t)s1 >> 0x30;                                   // 0x0068e7d8: dsra32 $s1, $s1, 0x10
    v0 = (s1 < 0x40) ? 1 : 0;                                   // 0x0068e7dc: slti $v0, $s1, 0x40
    if (v0 != 0) goto label_0x68e74c;                           // 0x0068e7e0: bnez $v0, 0x68e74c
    a0 = (int64_t)s1 << 0x30;                                   // 0x0068e7e4: dsll32 $a0, $s1, 0x10
    a0 = (int64_t)s2 << 0x30;                                   // 0x0068e7e8: dsll32 $a0, $s2, 0x10
    func_0068e610();  // 68e610                                 // 0x0068e7ec: jal 0x68e610
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0068e7f0: dsra32 $a0, $a0, 0x10
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0068e7f4: ld $ra, 0x60($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0068e7f8: lwc1 $f20, 0($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x0068e7fc: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x0068e800: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0068e804: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0068e808: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0068e80c: lq $s0, 0x10($sp)
    return;                                                     // 0x0068e810: jr $ra
    sp = sp + 0x70;                                             // 0x0068e814: addiu $sp, $sp, 0x70
}