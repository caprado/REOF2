void func_007e3730() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007e3730: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007e3734: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e3738: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e373c: sq $s0, 0($sp)
    a3 = *(uint8_t*)((a0) + 0xc8c);                             // 0x007e3740: lbu $a3, 0xc8c($a0)
    s0 = *(int32_t*)((a0) + 0x1084);                            // 0x007e3744: lw $s0, 0x1084($a0)
    if (a3 == 0) goto label_0x7e37b0;                           // 0x007e3748: beqz $a3, 0x7e37b0
    s1 = a0;                                                    // 0x007e374c: move $s1, $a0
    a2 = *(uint16_t*)((s1) + 0xcb8);                            // 0x007e3750: lhu $a2, 0xcb8($s1)
    v1 = 0x72 << 16;                                            // 0x007e3754: lui $v1, 0x72
    v1 = 0x00726f90;  // v1 + 0x6f90                            // 0x007e3758: addiu $v1, $v1, 0x6f90
    a1 = a2 << 4;                                               // 0x007e375c: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x007e3760: addu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x007e3764: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x007e3768: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x007e376c: lw $v1, 0($v1)
    v1 = v1 & 0x10;                                             // 0x007e3770: andi $v1, $v1, 0x10
    if (v1 == 0) goto label_0x7e37b0;                           // 0x007e3774: beqz $v1, 0x7e37b0
    a2 = a3 & 0xff;                                             // 0x007e3778: andi $a2, $a3, 0xff
    v1 = 0x39 << 16;                                            // 0x007e377c: lui $v1, 0x39
    a1 = a2 << 4;                                               // 0x007e3780: sll $a1, $a2, 4
    v1 = 0x00397b64;  // v1 + 0x7b64                            // 0x007e3784: addiu $v1, $v1, 0x7b64
    a1 = a1 - a2;                                               // 0x007e3788: subu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x007e378c: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x007e3790: addu $v1, $v1, $a1
    v1 = *(int16_t*)(v1);                                       // 0x007e3794: lh $v1, 0($v1)
    if (v1 == 0) goto label_0x7e37b0;                           // 0x007e3798: beqz $v1, 0x7e37b0
    /* nop */                                                   // 0x007e379c: nop 
    func_007e2800();  // 7e2800                                 // 0x007e37a0: jal 0x7e2800
    /* nop */                                                   // 0x007e37a4: nop 
    if (v0 != 0) goto label_0x7e37dc;                           // 0x007e37a8: bnez $v0, 0x7e37dc
    /* nop */                                                   // 0x007e37ac: nop 
label_0x7e37b0:
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x007e37b0: lwc1 $f1, 0x3c($s0)
    v1 = 0x4248 << 16;                                          // 0x007e37b4: lui $v1, 0x4248
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x007e37b8: mtc1 $v1, $f0
    FPU_F2 = *(float*)((s1) + 0x3c);  // Load float             // 0x007e37bc: lwc1 $f2, 0x3c($s1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x007e37c0: add.s $f0, $f0, $f1
    FPU_cond = (FPU_F2 <= FPU_F0);                              // 0x007e37c4: c.le.s $f2, $f0
    if (FPU_cond) goto label_0x7e37dc;                          // 0x007e37c8: bc1t 0x7e37dc
    a0 = 2;                                                     // 0x007e37cc: addiu $a0, $zero, 2
    v1 = 0xc8;                                                  // 0x007e37d0: addiu $v1, $zero, 0xc8
    *(uint8_t*)((s1) + 0x1057) = a0;                            // 0x007e37d4: sb $a0, 0x1057($s1)
    *(uint8_t*)((s1) + 0x1019) = v1;                            // 0x007e37d8: sb $v1, 0x1019($s1)
label_0x7e37dc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007e37dc: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e37e0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e37e4: lq $s0, 0($sp)
    return;                                                     // 0x007e37e8: jr $ra
    sp = sp + 0x30;                                             // 0x007e37ec: addiu $sp, $sp, 0x30
}