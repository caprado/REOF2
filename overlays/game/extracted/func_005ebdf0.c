void func_005ebdf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ebdf0: addiu $sp, $sp, -0x20
    a1 = 2;                                                     // 0x005ebdf4: addiu $a1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ebdf8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ebdfc: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x005ebe00: lbu $a2, 0xa($a0)
    if (a2 == a1) goto label_0x5ebeec;                          // 0x005ebe04: beq $a2, $a1, 0x5ebeec
    s0 = a0;                                                    // 0x005ebe08: move $s0, $a0
    v1 = 1;                                                     // 0x005ebe0c: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x5ebe88;                          // 0x005ebe10: beq $a2, $v1, 0x5ebe88
    /* nop */                                                   // 0x005ebe14: nop 
    if (a2 == 0) goto label_0x5ebe28;                           // 0x005ebe18: beqz $a2, 0x5ebe28
    /* nop */                                                   // 0x005ebe1c: nop 
    goto label_0x5ebf3c;                                        // 0x005ebe20: b 0x5ebf3c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ebe24: ld $ra, 0x10($sp)
label_0x5ebe28:
    v0 = a2 + 1;                                                // 0x005ebe28: addiu $v0, $a2, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005ebe2c: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0xc42);                             // 0x005ebe30: lbu $v0, 0xc42($s0)
    if (v0 != a1) goto label_0x5ebe5c;                          // 0x005ebe34: bne $v0, $a1, 0x5ebe5c
    /* nop */                                                   // 0x005ebe38: nop 
    func_005eb980();  // 5eb980                                 // 0x005ebe3c: jal 0x5eb980
    a1 = *(int32_t*)((s0) + 0x24);                              // 0x005ebe40: lw $a1, 0x24($s0)
    v1 = (int64_t)v0 << 0x30;                                   // 0x005ebe44: dsll32 $v1, $v0, 0x10
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005ebe48: lh $v0, 0x92($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005ebe4c: dsra32 $v1, $v1, 0x10
    v0 = v1 + v0;                                               // 0x005ebe50: addu $v0, $v1, $v0
    goto label_0x5ebe6c;                                        // 0x005ebe54: b 0x5ebe6c
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x005ebe58: sh $v0, 0x10($s0)
label_0x5ebe5c:
    v1 = *(int16_t*)((s0) + 0xbf4);                             // 0x005ebe5c: lh $v1, 0xbf4($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005ebe60: lh $v0, 0x92($s0)
    v0 = v1 + v0;                                               // 0x005ebe64: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x005ebe68: sh $v0, 0x10($s0)
label_0x5ebe6c:
    a0 = s0;                                                    // 0x005ebe6c: move $a0, $s0
    func_005f0c30();  // 5f0c30                                 // 0x005ebe70: jal 0x5f0c30
    a1 = 0x15;                                                  // 0x005ebe74: addiu $a1, $zero, 0x15
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x005ebe78: lbu $v1, 0x115($s0)
    v1 = v1 & 0xfe;                                             // 0x005ebe7c: andi $v1, $v1, 0xfe
    goto label_0x5ebf38;                                        // 0x005ebe80: b 0x5ebf38
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x005ebe84: sb $v1, 0x115($s0)
label_0x5ebe88:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x005ebe88: lwc1 $f1, 0x1e4($s0)
    v0 = 0x41e0 << 16;                                          // 0x005ebe8c: lui $v0, 0x41e0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005ebe90: mtc1 $v0, $f0
    /* nop */                                                   // 0x005ebe94: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005ebe98: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5ebef0;                          // 0x005ebe9c: bc1t 0x5ebef0
    v0 = 0x3f80 << 16;                                          // 0x005ebea0: lui $v0, 0x3f80
    v0 = 0x4288 << 16;                                          // 0x005ebea4: lui $v0, 0x4288
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005ebea8: mtc1 $v0, $f0
    /* nop */                                                   // 0x005ebeac: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005ebeb0: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5ebeec;                         // 0x005ebeb4: bc1f 0x5ebeec
    /* nop */                                                   // 0x005ebeb8: nop 
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x005ebebc: lh $v1, 0x10($s0)
    a2 = 0xc00;                                                 // 0x005ebec0: addiu $a2, $zero, 0xc00
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005ebec4: lh $v0, 0x92($s0)
    v0 = v1 - v0;                                               // 0x005ebec8: subu $v0, $v1, $v0
    a1 = (int64_t)v0 << 0x30;                                   // 0x005ebecc: dsll32 $a1, $v0, 0x10
    func_00614d00();  // 614d00                                 // 0x005ebed0: jal 0x614d00
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005ebed4: dsra32 $a1, $a1, 0x10
    if (v0 == 0) goto label_0x5ebeec;                           // 0x005ebed8: beqz $v0, 0x5ebeec
    /* nop */                                                   // 0x005ebedc: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005ebee0: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x005ebee4: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005ebee8: sb $v0, 0xa($s0)
label_0x5ebeec:
    v0 = 0x3f80 << 16;                                          // 0x005ebeec: lui $v0, 0x3f80
label_0x5ebef0:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ebef0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ebef4: jal 0x55eb00
    a0 = s0;                                                    // 0x005ebef8: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x005ebefc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005ebf00: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5ebf38;                           // 0x005ebf04: blez $v1, 0x5ebf38
    /* nop */                                                   // 0x005ebf08: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005ebf0c: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x005ebf10: move $a0, $s0
    a1 = 0;                                                     // 0x005ebf14: move $a1, $zero
    v0 = v0 | 1;                                                // 0x005ebf18: ori $v0, $v0, 1
    func_005f0d10();  // 5f0d10                                 // 0x005ebf1c: jal 0x5f0d10
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005ebf20: sb $v0, 0x115($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005ebf24: lh $v0, 0x92($s0)
    a0 = s0;                                                    // 0x005ebf28: move $a0, $s0
    v0 = v0 + 0x5000;                                           // 0x005ebf2c: addiu $v0, $v0, 0x5000
    func_005f06e0();  // 5f06e0                                 // 0x005ebf30: jal 0x5f06e0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005ebf34: sh $v0, 0x92($s0)
label_0x5ebf38:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ebf38: ld $ra, 0x10($sp)
label_0x5ebf3c:
    s0 = *(vec128_t*)(sp);                                      // 0x005ebf3c: lq $s0, 0($sp)
    return;                                                     // 0x005ebf40: jr $ra
    sp = sp + 0x20;                                             // 0x005ebf44: addiu $sp, $sp, 0x20
}