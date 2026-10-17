void func_006e9ee0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006e9ee0: addiu $sp, $sp, -0x40
    a2 = 0;                                                     // 0x006e9ee4: move $a2, $zero
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e9ee8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e9eec: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006e9ef0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006e9ef4: move $s1, $a0
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006e9ef8: lwc1 $f0, 0x38($a0)
    s0 = a1;                                                    // 0x006e9efc: move $s0, $a1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006e9f00: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006e9f04: mfc1 $v0, $f0
    /* nop */                                                   // 0x006e9f08: nop 
    *(uint32_t*)((a1) + 0x10) = v0;                             // 0x006e9f0c: sw $v0, 0x10($a1)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006e9f10: lwc1 $f0, 0x3c($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006e9f14: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006e9f18: mfc1 $v0, $f0
    /* nop */                                                   // 0x006e9f1c: nop 
    *(uint32_t*)((a1) + 0x14) = v0;                             // 0x006e9f20: sw $v0, 0x14($a1)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006e9f24: lwc1 $f0, 0x40($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006e9f28: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006e9f2c: mfc1 $v0, $f0
    /* nop */                                                   // 0x006e9f30: nop 
    *(uint32_t*)((a1) + 0x18) = v0;                             // 0x006e9f34: sw $v0, 0x18($a1)
    v0 = *(int16_t*)((a0) + 0x92);                              // 0x006e9f38: lh $v0, 0x92($a0)
    *(uint32_t*)((a1) + 0xc) = v0;                              // 0x006e9f3c: sw $v0, 0xc($a1)
    v0 = *(uint8_t*)((a0) + 0xbbb);                             // 0x006e9f40: lbu $v0, 0xbbb($a0)
    *(uint8_t*)((a1) + 0x20) = v0;                              // 0x006e9f44: sb $v0, 0x20($a1)
    a0 = 0x76 << 16;                                            // 0x006e9f48: lui $a0, 0x76
    a0 = 0x00760600;  // a0 + 0x600                             // 0x006e9f4c: addiu $a0, $a0, 0x600
label_0x6e9f50:
    v1 = a2 & 0xffff;                                           // 0x006e9f50: andi $v1, $a2, 0xffff
    v0 = a2 + 1;                                                // 0x006e9f54: addiu $v0, $a2, 1
    a2 = v0 & 0xffff;                                           // 0x006e9f58: andi $a2, $v0, 0xffff
    v0 = s1 + v1;                                               // 0x006e9f5c: addu $v0, $s1, $v1
    a1 = *(uint8_t*)((v0) + 8);                                 // 0x006e9f60: lbu $a1, 8($v0)
    v1 = a0 + v1;                                               // 0x006e9f64: addu $v1, $a0, $v1
    v0 = (a2 < 4) ? 1 : 0;                                      // 0x006e9f68: slti $v0, $a2, 4
    if (v0 != 0) goto label_0x6e9f50;                           // 0x006e9f6c: bnez $v0, 0x6e9f50
    *(uint8_t*)((v1) + 4) = a1;                                 // 0x006e9f70: sb $a1, 4($v1)
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x006e9f74: lh $v1, 0xe($s1)
    v0 = 0x3fc0 << 16;                                          // 0x006e9f78: lui $v0, 0x3fc0
    at = 0x76 << 16;                                            // 0x006e9f7c: lui $at, 0x76
    a1 = 0x76 << 16;                                            // 0x006e9f80: lui $a1, 0x76
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006e9f84: mtc1 $v0, $f1
    a1 = 0x00760610;  // a1 + 0x610                             // 0x006e9f88: addiu $a1, $a1, 0x610
    a0 = s1 + 0x38;                                             // 0x006e9f8c: addiu $a0, $s1, 0x38
    a2 = 0;                                                     // 0x006e9f90: move $a2, $zero
    a3 = sp + 0x3f;                                             // 0x006e9f94: addiu $a3, $sp, 0x3f
    g_00760608 = v1;  // Global at 0x00760608                   // 0x006e9f98: sh $v1, 0x608($at)
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x006e9f9c: lh $v0, 0x92($s1)
    at = 0x76 << 16;                                            // 0x006e9fa0: lui $at, 0x76
    g_0076060a = v0;  // Global at 0x0076060a                   // 0x006e9fa4: sh $v0, 0x60a($at)
    v0 = *(uint8_t*)((s0) + 0x45);                              // 0x006e9fa8: lbu $v0, 0x45($s0)
    at = 0x76 << 16;                                            // 0x006e9fac: lui $at, 0x76
    g_0076061e = v0;  // Global at 0x0076061e                   // 0x006e9fb0: sb $v0, 0x61e($at)
    FPU_F0 = *(float*)((s1) + 0xd18);  // Load float            // 0x006e9fb4: lwc1 $f0, 0xd18($s1)
    at = 0x76 << 16;                                            // 0x006e9fb8: lui $at, 0x76
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006e9fbc: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006e9fc0: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006e9fc4: mfc1 $v0, $f0
    /* nop */                                                   // 0x006e9fc8: nop 
    g_0076060c = v0;  // Global at 0x0076060c                   // 0x006e9fcc: sb $v0, 0x60c($at)
    FPU_F0 = *(float*)((s1) + 0xd1c);  // Load float            // 0x006e9fd0: lwc1 $f0, 0xd1c($s1)
    at = 0x76 << 16;                                            // 0x006e9fd4: lui $at, 0x76
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006e9fd8: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006e9fdc: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006e9fe0: mfc1 $v0, $f0
    /* nop */                                                   // 0x006e9fe4: nop 
    g_0076060d = v0;  // Global at 0x0076060d                   // 0x006e9fe8: sb $v0, 0x60d($at)
    FPU_F0 = *(float*)((s1) + 0xd20);  // Load float            // 0x006e9fec: lwc1 $f0, 0xd20($s1)
    at = 0x76 << 16;                                            // 0x006e9ff0: lui $at, 0x76
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006e9ff4: mul.s $f0, $f1, $f0
    *(uint8_t*)((sp) + 0x3f) = 0;                               // 0x006e9ff8: sb $zero, 0x3f($sp)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006e9ffc: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ea000: mfc1 $v0, $f0
    func_006f01d0();  // 6f01d0                                 // 0x006ea004: jal 0x6f01d0
    g_0076060e = v0;  // Global at 0x0076060e                   // 0x006ea008: sb $v0, 0x60e($at)
    a0 = *(uint8_t*)((s1) + 0xbbb);                             // 0x006ea00c: lbu $a0, 0xbbb($s1)
    a1 = v0;                                                    // 0x006ea010: move $a1, $v0
    a2 = *(int8_t*)((sp) + 0x3f);                               // 0x006ea014: lb $a2, 0x3f($sp)
    a3 = 4;                                                     // 0x006ea018: addiu $a3, $zero, 4
    func_006eff90();  // 6eff90                                 // 0x006ea01c: jal 0x6eff90
    t0 = sp + 0x3f;                                             // 0x006ea020: addiu $t0, $sp, 0x3f
    a2 = *(int8_t*)((sp) + 0x3f);                               // 0x006ea024: lb $a2, 0x3f($sp)
    a1 = v0;                                                    // 0x006ea028: move $a1, $v0
    a0 = s1;                                                    // 0x006ea02c: move $a0, $s1
    a3 = sp + 0x3f;                                             // 0x006ea030: addiu $a3, $sp, 0x3f
    t0 = 0;                                                     // 0x006ea034: move $t0, $zero
    func_006f0310();  // 6f0310                                 // 0x006ea038: jal 0x6f0310
    t1 = 4;                                                     // 0x006ea03c: addiu $t1, $zero, 4
    v1 = *(uint8_t*)((s1) + 0xc43);                             // 0x006ea040: lbu $v1, 0xc43($s1)
    at = 0x76 << 16;                                            // 0x006ea044: lui $at, 0x76
    v0 = 1;                                                     // 0x006ea048: addiu $v0, $zero, 1
    g_0076060f = v1;  // Global at 0x0076060f                   // 0x006ea04c: sb $v1, 0x60f($at)
    v1 = *(uint8_t*)((s1) + 0xc42);                             // 0x006ea050: lbu $v1, 0xc42($s1)
    if (v1 != v0) goto label_0x6ea070;                          // 0x006ea054: bne $v1, $v0, 0x6ea070
    /* nop */                                                   // 0x006ea058: nop 
    at = 0x76 << 16;                                            // 0x006ea05c: lui $at, 0x76
    v0 = g_0076060f;  // Global at 0x0076060f                   // 0x006ea060: lbu $v0, 0x60f($at)
    v0 = v0 | 0x80;                                             // 0x006ea064: ori $v0, $v0, 0x80
    at = 0x76 << 16;                                            // 0x006ea068: lui $at, 0x76
    g_0076060f = v0;  // Global at 0x0076060f                   // 0x006ea06c: sb $v0, 0x60f($at)
label_0x6ea070:
    at = 0x76 << 16;                                            // 0x006ea070: lui $at, 0x76
    a0 = s0;                                                    // 0x006ea074: move $a0, $s0
    v0 = g_0076060f;  // Global at 0x0076060f                   // 0x006ea078: lbu $v0, 0x60f($at)
    func_006144a0();  // 6144a0                                 // 0x006ea07c: jal 0x6144a0
    *(uint8_t*)((s0) + 7) = v0;                                 // 0x006ea080: sb $v0, 7($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ea084: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006ea088: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ea08c: lq $s0, 0($sp)
    return;                                                     // 0x006ea090: jr $ra
    sp = sp + 0x40;                                             // 0x006ea094: addiu $sp, $sp, 0x40
}