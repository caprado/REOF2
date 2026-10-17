void func_00632cc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00632cc0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00632cc4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x00632cc8: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00632ccc: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x00632cd0: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00632cd4: sq $s0, 0x10($sp)
    s1 = a1;                                                    // 0x00632cd8: move $s1, $a1
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00632cdc: swc1 $f20, 0($sp)
    s0 = a2;                                                    // 0x00632ce0: move $s0, $a2
    if (s1 != 0) goto label_0x632cf4;                           // 0x00632ce4: bnez $s1, 0x632cf4
    FPU_F20 = FPU_F12;                                          // 0x00632ce8: mov.s $f20, $f12
    v0 = 0xffff << 16;                                          // 0x00632cec: lui $v0, 0xffff
    s1 = 0xffff003e;  // v0 | 0x3e                              // 0x00632cf0: ori $s1, $v0, 0x3e
label_0x632cf4:
    func_003430c0();  // 3430c0                                 // 0x00632cf4: jal 0x3430c0
    a0 = *(int16_t*)((s2) + 0x92);                              // 0x00632cf8: lh $a0, 0x92($s2)
    FPU_F1 = FPU_F20 * FPU_F0;                                  // 0x00632cfc: mul.s $f1, $f20, $f0
    FPU_F0 = *(float*)((s2) + 0x38);  // Load float             // 0x00632d00: lwc1 $f0, 0x38($s2)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00632d04: add.s $f0, $f0, $f1
    *(float*)((sp) + 0x50) = FPU_F0;  // Store float            // 0x00632d08: swc1 $f0, 0x50($sp)
    func_00343100();  // 343100                                 // 0x00632d0c: jal 0x343100
    a0 = *(int16_t*)((s2) + 0x92);                              // 0x00632d10: lh $a0, 0x92($s2)
    FPU_F1 = *(float*)((s2) + 0x40);  // Load float             // 0x00632d14: lwc1 $f1, 0x40($s2)
    v0 = 0x4120 << 16;                                          // 0x00632d18: lui $v0, 0x4120
    FPU_F2 = FPU_F20 * FPU_F0;                                  // 0x00632d1c: mul.s $f2, $f20, $f0
    t0 = s1;                                                    // 0x00632d20: move $t0, $s1
    t1 = s0;                                                    // 0x00632d24: move $t1, $s0
    a0 = s2 + 0x38;                                             // 0x00632d28: addiu $a0, $s2, 0x38
    a1 = sp + 0x50;                                             // 0x00632d2c: addiu $a1, $sp, 0x50
    a2 = s2 + 0x524;                                            // 0x00632d30: addiu $a2, $s2, 0x524
    a3 = s2 + 0x530;                                            // 0x00632d34: addiu $a3, $s2, 0x530
    t2 = sp + 0x5c;                                             // 0x00632d38: addiu $t2, $sp, 0x5c
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x00632d3c: add.s $f1, $f1, $f2
    *(float*)((sp) + 0x58) = FPU_F1;  // Store float            // 0x00632d40: swc1 $f1, 0x58($sp)
    FPU_F1 = *(float*)((s2) + 0x3c);  // Load float             // 0x00632d44: lwc1 $f1, 0x3c($s2)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00632d48: mtc1 $v0, $f0
    /* nop */                                                   // 0x00632d4c: nop 
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00632d50: add.s $f0, $f0, $f1
    func_00549660();  // 549660                                 // 0x00632d54: jal 0x549660
    *(float*)((sp) + 0x54) = FPU_F0;  // Store float            // 0x00632d58: swc1 $f0, 0x54($sp)
    *(uint8_t*)((s2) + 0x53c) = v0;                             // 0x00632d5c: sb $v0, 0x53c($s2)
    v0 = *(uint8_t*)((s2) + 0x53c);                             // 0x00632d60: lbu $v0, 0x53c($s2)
    if (v0 == 0) goto label_0x632d74;                           // 0x00632d64: beqz $v0, 0x632d74
    /* nop */                                                   // 0x00632d68: nop 
    goto label_0x632d78;                                        // 0x00632d6c: b 0x632d78
    v0 = *(int32_t*)((sp) + 0x5c);                              // 0x00632d70: lw $v0, 0x5c($sp)
label_0x632d74:
    v0 = 0;                                                     // 0x00632d74: move $v0, $zero
label_0x632d78:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00632d78: ld $ra, 0x40($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00632d7c: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00632d80: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00632d84: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00632d88: lq $s0, 0x10($sp)
    return;                                                     // 0x00632d8c: jr $ra
    sp = sp + 0x60;                                             // 0x00632d90: addiu $sp, $sp, 0x60
}