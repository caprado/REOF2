void func_006e9ad0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006e9ad0: addiu $sp, $sp, -0x40
    a2 = 0;                                                     // 0x006e9ad4: move $a2, $zero
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e9ad8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e9adc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006e9ae0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006e9ae4: move $s1, $a0
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006e9ae8: lwc1 $f0, 0x38($a0)
    s0 = a1;                                                    // 0x006e9aec: move $s0, $a1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006e9af0: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006e9af4: mfc1 $v0, $f0
    /* nop */                                                   // 0x006e9af8: nop 
    *(uint32_t*)((a1) + 0x10) = v0;                             // 0x006e9afc: sw $v0, 0x10($a1)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006e9b00: lwc1 $f0, 0x3c($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006e9b04: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006e9b08: mfc1 $v0, $f0
    /* nop */                                                   // 0x006e9b0c: nop 
    *(uint32_t*)((a1) + 0x14) = v0;                             // 0x006e9b10: sw $v0, 0x14($a1)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006e9b14: lwc1 $f0, 0x40($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006e9b18: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006e9b1c: mfc1 $v0, $f0
    /* nop */                                                   // 0x006e9b20: nop 
    *(uint32_t*)((a1) + 0x18) = v0;                             // 0x006e9b24: sw $v0, 0x18($a1)
    v0 = *(int16_t*)((a0) + 0x92);                              // 0x006e9b28: lh $v0, 0x92($a0)
    *(uint32_t*)((a1) + 0xc) = v0;                              // 0x006e9b2c: sw $v0, 0xc($a1)
    v0 = *(uint8_t*)((a0) + 0xbbb);                             // 0x006e9b30: lbu $v0, 0xbbb($a0)
    *(uint8_t*)((a1) + 0x20) = v0;                              // 0x006e9b34: sb $v0, 0x20($a1)
    a0 = 0x76 << 16;                                            // 0x006e9b38: lui $a0, 0x76
    a0 = 0x00760600;  // a0 + 0x600                             // 0x006e9b3c: addiu $a0, $a0, 0x600
label_0x6e9b40:
    v1 = a2 & 0xffff;                                           // 0x006e9b40: andi $v1, $a2, 0xffff
    v0 = a2 + 1;                                                // 0x006e9b44: addiu $v0, $a2, 1
    a2 = v0 & 0xffff;                                           // 0x006e9b48: andi $a2, $v0, 0xffff
    v0 = s1 + v1;                                               // 0x006e9b4c: addu $v0, $s1, $v1
    a1 = *(uint8_t*)((v0) + 8);                                 // 0x006e9b50: lbu $a1, 8($v0)
    v1 = a0 + v1;                                               // 0x006e9b54: addu $v1, $a0, $v1
    v0 = (a2 < 4) ? 1 : 0;                                      // 0x006e9b58: slti $v0, $a2, 4
    if (v0 != 0) goto label_0x6e9b40;                           // 0x006e9b5c: bnez $v0, 0x6e9b40
    *(uint8_t*)((v1) + 4) = a1;                                 // 0x006e9b60: sb $a1, 4($v1)
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x006e9b64: lh $v1, 0xe($s1)
    v0 = 0x3fc0 << 16;                                          // 0x006e9b68: lui $v0, 0x3fc0
    at = 0x76 << 16;                                            // 0x006e9b6c: lui $at, 0x76
    a1 = 0x76 << 16;                                            // 0x006e9b70: lui $a1, 0x76
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006e9b74: mtc1 $v0, $f1
    a1 = 0x00760610;  // a1 + 0x610                             // 0x006e9b78: addiu $a1, $a1, 0x610
    a0 = s1 + 0x38;                                             // 0x006e9b7c: addiu $a0, $s1, 0x38
    a2 = 0;                                                     // 0x006e9b80: move $a2, $zero
    a3 = sp + 0x3f;                                             // 0x006e9b84: addiu $a3, $sp, 0x3f
    g_00760608 = v1;  // Global at 0x00760608                   // 0x006e9b88: sh $v1, 0x608($at)
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x006e9b8c: lh $v0, 0x92($s1)
    at = 0x76 << 16;                                            // 0x006e9b90: lui $at, 0x76
    g_0076060a = v0;  // Global at 0x0076060a                   // 0x006e9b94: sh $v0, 0x60a($at)
    v0 = *(uint8_t*)((s0) + 0x45);                              // 0x006e9b98: lbu $v0, 0x45($s0)
    at = 0x76 << 16;                                            // 0x006e9b9c: lui $at, 0x76
    g_00760628 = v0;  // Global at 0x00760628                   // 0x006e9ba0: sb $v0, 0x628($at)
    FPU_F0 = *(float*)((s1) + 0xd18);  // Load float            // 0x006e9ba4: lwc1 $f0, 0xd18($s1)
    at = 0x76 << 16;                                            // 0x006e9ba8: lui $at, 0x76
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006e9bac: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006e9bb0: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006e9bb4: mfc1 $v0, $f0
    /* nop */                                                   // 0x006e9bb8: nop 
    g_0076060c = v0;  // Global at 0x0076060c                   // 0x006e9bbc: sb $v0, 0x60c($at)
    FPU_F0 = *(float*)((s1) + 0xd1c);  // Load float            // 0x006e9bc0: lwc1 $f0, 0xd1c($s1)
    at = 0x76 << 16;                                            // 0x006e9bc4: lui $at, 0x76
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006e9bc8: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006e9bcc: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006e9bd0: mfc1 $v0, $f0
    /* nop */                                                   // 0x006e9bd4: nop 
    g_0076060d = v0;  // Global at 0x0076060d                   // 0x006e9bd8: sb $v0, 0x60d($at)
    FPU_F0 = *(float*)((s1) + 0xd20);  // Load float            // 0x006e9bdc: lwc1 $f0, 0xd20($s1)
    at = 0x76 << 16;                                            // 0x006e9be0: lui $at, 0x76
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006e9be4: mul.s $f0, $f1, $f0
    *(uint8_t*)((sp) + 0x3f) = 0;                               // 0x006e9be8: sb $zero, 0x3f($sp)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006e9bec: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006e9bf0: mfc1 $v0, $f0
    func_006f01d0();  // 6f01d0                                 // 0x006e9bf4: jal 0x6f01d0
    g_0076060e = v0;  // Global at 0x0076060e                   // 0x006e9bf8: sb $v0, 0x60e($at)
    a0 = *(uint8_t*)((s1) + 0xbbb);                             // 0x006e9bfc: lbu $a0, 0xbbb($s1)
    a1 = v0;                                                    // 0x006e9c00: move $a1, $v0
    a2 = *(int8_t*)((sp) + 0x3f);                               // 0x006e9c04: lb $a2, 0x3f($sp)
    a3 = 4;                                                     // 0x006e9c08: addiu $a3, $zero, 4
    func_006eff90();  // 6eff90                                 // 0x006e9c0c: jal 0x6eff90
    t0 = sp + 0x3f;                                             // 0x006e9c10: addiu $t0, $sp, 0x3f
    a2 = *(int8_t*)((sp) + 0x3f);                               // 0x006e9c14: lb $a2, 0x3f($sp)
    a0 = s1;                                                    // 0x006e9c18: move $a0, $s1
    a1 = v0;                                                    // 0x006e9c1c: move $a1, $v0
    a3 = sp + 0x3f;                                             // 0x006e9c20: addiu $a3, $sp, 0x3f
    t0 = 0;                                                     // 0x006e9c24: move $t0, $zero
    func_006f0310();  // 6f0310                                 // 0x006e9c28: jal 0x6f0310
    t1 = 4;                                                     // 0x006e9c2c: addiu $t1, $zero, 4
    a2 = *(int8_t*)((sp) + 0x3f);                               // 0x006e9c30: lb $a2, 0x3f($sp)
    a1 = v0;                                                    // 0x006e9c34: move $a1, $v0
    a0 = s1;                                                    // 0x006e9c38: move $a0, $s1
    a3 = sp + 0x3f;                                             // 0x006e9c3c: addiu $a3, $sp, 0x3f
    t0 = 1;                                                     // 0x006e9c40: addiu $t0, $zero, 1
    func_006f0310();  // 6f0310                                 // 0x006e9c44: jal 0x6f0310
    t1 = 6;                                                     // 0x006e9c48: addiu $t1, $zero, 6
    v1 = *(uint8_t*)((s1) + 0xc43);                             // 0x006e9c4c: lbu $v1, 0xc43($s1)
    at = 0x76 << 16;                                            // 0x006e9c50: lui $at, 0x76
    v0 = 1;                                                     // 0x006e9c54: addiu $v0, $zero, 1
    g_0076060f = v1;  // Global at 0x0076060f                   // 0x006e9c58: sb $v1, 0x60f($at)
    v1 = *(uint8_t*)((s1) + 0xc42);                             // 0x006e9c5c: lbu $v1, 0xc42($s1)
    if (v1 != v0) goto label_0x6e9c7c;                          // 0x006e9c60: bne $v1, $v0, 0x6e9c7c
    /* nop */                                                   // 0x006e9c64: nop 
    at = 0x76 << 16;                                            // 0x006e9c68: lui $at, 0x76
    v0 = g_0076060f;  // Global at 0x0076060f                   // 0x006e9c6c: lbu $v0, 0x60f($at)
    v0 = v0 | 0x80;                                             // 0x006e9c70: ori $v0, $v0, 0x80
    at = 0x76 << 16;                                            // 0x006e9c74: lui $at, 0x76
    g_0076060f = v0;  // Global at 0x0076060f                   // 0x006e9c78: sb $v0, 0x60f($at)
label_0x6e9c7c:
    at = 0x76 << 16;                                            // 0x006e9c7c: lui $at, 0x76
    a0 = s0;                                                    // 0x006e9c80: move $a0, $s0
    v0 = g_0076060f;  // Global at 0x0076060f                   // 0x006e9c84: lbu $v0, 0x60f($at)
    func_006144a0();  // 6144a0                                 // 0x006e9c88: jal 0x6144a0
    *(uint8_t*)((s0) + 7) = v0;                                 // 0x006e9c8c: sb $v0, 7($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e9c90: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e9c94: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e9c98: lq $s0, 0($sp)
    return;                                                     // 0x006e9c9c: jr $ra
    sp = sp + 0x40;                                             // 0x006e9ca0: addiu $sp, $sp, 0x40
}