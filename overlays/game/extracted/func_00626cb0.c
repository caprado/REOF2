void func_00626cb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00626cb0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00626cb4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00626cb8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00626cbc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00626cc0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00626cc4: sq $s0, 0($sp)
    s3 = g_0024af90;  // Global at 0x0024af90 (gp-0x6160)       // 0x00626cc8: lw $s3, -0x6160($gp)
    if (s3 == 0) goto label_0x626de0;                           // 0x00626ccc: beqz $s3, 0x626de0
    /* nop */                                                   // 0x00626cd0: nop 
    s2 = sp + 0x54;                                             // 0x00626cd4: addiu $s2, $sp, 0x54
    s1 = sp + 0x58;                                             // 0x00626cd8: addiu $s1, $sp, 0x58
    s0 = sp + 0x5c;                                             // 0x00626cdc: addiu $s0, $sp, 0x5c
label_0x626ce0:
    v1 = *(int32_t*)((s3) + 0x2c);                              // 0x00626ce0: lw $v1, 0x2c($s3)
    if (v1 == 0) goto label_0x626cf8;                           // 0x00626ce4: beqz $v1, 0x626cf8
    /* nop */                                                   // 0x00626ce8: nop 
    v1 = *(uint8_t*)((v1) + 0x198);                             // 0x00626cec: lbu $v1, 0x198($v1)
    if (v1 == 0) goto label_0x626dd4;                           // 0x00626cf0: beqz $v1, 0x626dd4
    /* nop */                                                   // 0x00626cf4: nop 
label_0x626cf8:
    v1 = *(int8_t*)(s3);                                        // 0x00626cf8: lb $v1, 0($s3)
    if (v1 == 0) goto label_0x626dd4;                           // 0x00626cfc: beqz $v1, 0x626dd4
    /* nop */                                                   // 0x00626d00: nop 
    v1 = *(int8_t*)((s3) + 1);                                  // 0x00626d04: lb $v1, 1($s3)
    if (v1 == 0) goto label_0x626dd4;                           // 0x00626d08: beqz $v1, 0x626dd4
    /* nop */                                                   // 0x00626d0c: nop 
    v1 = *(int32_t*)((s3) + 0x200);                             // 0x00626d10: lw $v1, 0x200($s3)
    v0 = v1 & 0x8000;                                           // 0x00626d14: andi $v0, $v1, 0x8000
    if (v0 == 0) goto label_0x626db8;                           // 0x00626d18: beqz $v0, 0x626db8
    a0 = s3 + 0x38;                                             // 0x00626d1c: addiu $a0, $s3, 0x38
    v0 = v1 & 0x2000;                                           // 0x00626d20: andi $v0, $v1, 0x2000
    if (v0 == 0) goto label_0x626d3c;                           // 0x00626d24: beqz $v0, 0x626d3c
    a0 = s3;                                                    // 0x00626d28: move $a0, $s3
    func_00626bb0();  // 626bb0                                 // 0x00626d2c: jal 0x626bb0
    /* nop */                                                   // 0x00626d30: nop 
    goto label_0x626dd8;                                        // 0x00626d34: b 0x626dd8
    s3 = *(int32_t*)((s3) + 0x1c);                              // 0x00626d38: lw $s3, 0x1c($s3)
label_0x626d3c:
    FPU_F0 = *(float*)((s3) + 0x38);  // Load float             // 0x00626d3c: lwc1 $f0, 0x38($s3)
    v0 = 0x3f80 << 16;                                          // 0x00626d40: lui $v0, 0x3f80
    *(float*)((sp) + 0x50) = FPU_F0;  // Store float            // 0x00626d44: swc1 $f0, 0x50($sp)
    FPU_F0 = *(float*)((s3) + 0x3c);  // Load float             // 0x00626d48: lwc1 $f0, 0x3c($s3)
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x00626d4c: swc1 $f0, 0($s2)
    FPU_F0 = *(float*)((s3) + 0x40);  // Load float             // 0x00626d50: lwc1 $f0, 0x40($s3)
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x00626d54: swc1 $f0, 0($s1)
    *(uint32_t*)(s0) = v0;                                      // 0x00626d58: sw $v0, 0($s0)
    v0 = *(int32_t*)((s3) + 0x1f0);                             // 0x00626d5c: lw $v0, 0x1f0($s3)
    if (v0 == 0) goto label_0x626da0;                           // 0x00626d60: beqz $v0, 0x626da0
    a0 = 0x34 << 16;                                            // 0x00626d64: lui $a0, 0x34
    FPU_F1 = *(float*)((v0) + 0x30);  // Load float             // 0x00626d68: lwc1 $f1, 0x30($v0)
    FPU_F0 = *(float*)((sp) + 0x50);  // Load float             // 0x00626d6c: lwc1 $f0, 0x50($sp)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00626d70: add.s $f0, $f0, $f1
    *(float*)((sp) + 0x50) = FPU_F0;  // Store float            // 0x00626d74: swc1 $f0, 0x50($sp)
    v0 = *(int32_t*)((s3) + 0x1f0);                             // 0x00626d78: lw $v0, 0x1f0($s3)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x00626d7c: lwc1 $f0, 0($s2)
    FPU_F1 = *(float*)((v0) + 0x34);  // Load float             // 0x00626d80: lwc1 $f1, 0x34($v0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00626d84: add.s $f0, $f0, $f1
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x00626d88: swc1 $f0, 0($s2)
    v0 = *(int32_t*)((s3) + 0x1f0);                             // 0x00626d8c: lw $v0, 0x1f0($s3)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x00626d90: lwc1 $f0, 0($s1)
    FPU_F1 = *(float*)((v0) + 0x38);  // Load float             // 0x00626d94: lwc1 $f1, 0x38($v0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00626d98: add.s $f0, $f0, $f1
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x00626d9c: swc1 $f0, 0($s1)
label_0x626da0:
    a1 = s3;                                                    // 0x00626da0: move $a1, $s3
    a0 = 0x003466b0;  // a0 + 0x66b0                            // 0x00626da4: addiu $a0, $a0, 0x66b0
    func_001b2110();  // 1b2110                                 // 0x00626da8: jal 0x1b2110
    a2 = sp + 0x50;                                             // 0x00626dac: addiu $a2, $sp, 0x50
    goto label_0x626dd4;                                        // 0x00626db0: b 0x626dd4
    /* nop */                                                   // 0x00626db4: nop 
label_0x626db8:
    func_0034a250();  // 34a250                                 // 0x00626db8: jal 0x34a250
    /* nop */                                                   // 0x00626dbc: nop 
    v1 = 1;                                                     // 0x00626dc0: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x626dd4;                          // 0x00626dc4: bne $v0, $v1, 0x626dd4
    a0 = s3;                                                    // 0x00626dc8: move $a0, $s3
    func_00348f60();  // 348f60                                 // 0x00626dcc: jal 0x348f60
    /* nop */                                                   // 0x00626dd0: nop 
label_0x626dd4:
    s3 = *(int32_t*)((s3) + 0x1c);                              // 0x00626dd4: lw $s3, 0x1c($s3)
label_0x626dd8:
    if (s3 != 0) goto label_0x626ce0;                           // 0x00626dd8: bnez $s3, 0x626ce0
    /* nop */                                                   // 0x00626ddc: nop 
label_0x626de0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00626de0: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00626de4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00626de8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00626dec: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00626df0: lq $s0, 0($sp)
    return;                                                     // 0x00626df4: jr $ra
    sp = sp + 0x60;                                             // 0x00626df8: addiu $sp, $sp, 0x60
}