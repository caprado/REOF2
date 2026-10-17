void func_006e9cb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006e9cb0: addiu $sp, $sp, -0xb0
    a2 = 0;                                                     // 0x006e9cb4: move $a2, $zero
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006e9cb8: sd $ra, 0x50($sp)
    a3 = sp + 0xaf;                                             // 0x006e9cbc: addiu $a3, $sp, 0xaf
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006e9cc0: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006e9cc4: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x006e9cc8: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006e9ccc: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006e9cd0: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e9cd4: sq $s1, 0x10($sp)
    a1 = s4 + 0xc;                                              // 0x006e9cd8: addiu $a1, $s4, 0xc
    *(vec128_t*)(sp) = s0;                                      // 0x006e9cdc: sq $s0, 0($sp)
    a0 = sp + 0xa0;                                             // 0x006e9ce0: addiu $a0, $sp, 0xa0
    func_006f0260();  // 6f0260                                 // 0x006e9ce4: jal 0x6f0260
    *(uint8_t*)((sp) + 0xaf) = 0;                               // 0x006e9ce8: sb $zero, 0xaf($sp)
    a2 = *(int8_t*)((sp) + 0xaf);                               // 0x006e9cec: lb $a2, 0xaf($sp)
    a0 = sp + 0x60;                                             // 0x006e9cf0: addiu $a0, $sp, 0x60
    a1 = v0;                                                    // 0x006e9cf4: move $a1, $v0
    a3 = 4;                                                     // 0x006e9cf8: addiu $a3, $zero, 4
    func_006f00c0();  // 6f00c0                                 // 0x006e9cfc: jal 0x6f00c0
    t0 = sp + 0xaf;                                             // 0x006e9d00: addiu $t0, $sp, 0xaf
    s0 = v0;                                                    // 0x006e9d04: move $s0, $v0
    s2 = sp + 0xa4;                                             // 0x006e9d08: addiu $s2, $sp, 0xa4
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x006e9d0c: lw $v0, 0xa0($sp)
    s1 = sp + 0xa8;                                             // 0x006e9d10: addiu $s1, $sp, 0xa8
    a0 = s3;                                                    // 0x006e9d14: move $a0, $s3
    *(uint32_t*)((s3) + 0x10) = v0;                             // 0x006e9d18: sw $v0, 0x10($s3)
    v0 = *(int32_t*)(s2);                                       // 0x006e9d1c: lw $v0, 0($s2)
    *(uint32_t*)((s3) + 0x14) = v0;                             // 0x006e9d20: sw $v0, 0x14($s3)
    v0 = *(int32_t*)(s1);                                       // 0x006e9d24: lw $v0, 0($s1)
    *(uint32_t*)((s3) + 0x18) = v0;                             // 0x006e9d28: sw $v0, 0x18($s3)
    v0 = *(int16_t*)((s4) + 6);                                 // 0x006e9d2c: lh $v0, 6($s4)
    *(uint32_t*)((s3) + 0xc) = v0;                              // 0x006e9d30: sw $v0, 0xc($s3)
    v0 = *(uint8_t*)((s4) + 0xb);                               // 0x006e9d34: lbu $v0, 0xb($s4)
    *(uint8_t*)((s3) + 7) = v0;                                 // 0x006e9d38: sb $v0, 7($s3)
    v0 = *(int32_t*)((sp) + 0x60);                              // 0x006e9d3c: lw $v0, 0x60($sp)
    *(uint8_t*)((s3) + 0x20) = v0;                              // 0x006e9d40: sb $v0, 0x20($s3)
    v0 = *(uint8_t*)((s4) + 0x24);                              // 0x006e9d44: lbu $v0, 0x24($s4)
    func_006efe00();  // 6efe00                                 // 0x006e9d48: jal 0x6efe00
    *(uint8_t*)((s3) + 0x45) = v0;                              // 0x006e9d4c: sb $v0, 0x45($s3)
    if (v0 != 0) goto label_0x6e9d60;                           // 0x006e9d50: bnez $v0, 0x6e9d60
    s3 = v0;                                                    // 0x006e9d54: move $s3, $v0
    goto label_0x6e9ec0;                                        // 0x006e9d58: b 0x6e9ec0
    v0 = 0;                                                     // 0x006e9d5c: move $v0, $zero
label_0x6e9d60:
    a2 = 0;                                                     // 0x006e9d60: move $a2, $zero
label_0x6e9d64:
    v1 = a2 & 0xffff;                                           // 0x006e9d64: andi $v1, $a2, 0xffff
    v0 = a2 + 1;                                                // 0x006e9d68: addiu $v0, $a2, 1
    a1 = s4 + v1;                                               // 0x006e9d6c: addu $a1, $s4, $v1
    a0 = s3 + v1;                                               // 0x006e9d70: addu $a0, $s3, $v1
    v1 = *(uint8_t*)(a1);                                       // 0x006e9d74: lbu $v1, 0($a1)
    a2 = v0 & 0xffff;                                           // 0x006e9d78: andi $a2, $v0, 0xffff
    v0 = (a2 < 4) ? 1 : 0;                                      // 0x006e9d7c: slti $v0, $a2, 4
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x006e9d80: sb $v1, 8($a0)
    v1 = *(uint8_t*)(a1);                                       // 0x006e9d84: lbu $v1, 0($a1)
    if (v0 != 0) goto label_0x6e9d64;                           // 0x006e9d88: bnez $v0, 0x6e9d64
    *(uint8_t*)((a0) + 0xcda) = v1;                             // 0x006e9d8c: sb $v1, 0xcda($a0)
    *(uint16_t*)((s3) + 0xcde) = 0;                             // 0x006e9d90: sh $zero, 0xcde($s3)
    a0 = s3;                                                    // 0x006e9d94: move $a0, $s3
    v0 = *(int16_t*)((s4) + 4);                                 // 0x006e9d98: lh $v0, 4($s4)
    *(uint16_t*)((s3) + 0xce0) = v0;                            // 0x006e9d9c: sh $v0, 0xce0($s3)
    v0 = *(int16_t*)((s4) + 6);                                 // 0x006e9da0: lh $v0, 6($s4)
    *(uint16_t*)((s3) + 0xcd6) = v0;                            // 0x006e9da4: sh $v0, 0xcd6($s3)
    FPU_F0 = *(float*)((sp) + 0xa0);  // Load float             // 0x006e9da8: lwc1 $f0, 0xa0($sp)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006e9dac: cvt.s.w $f0, $f0
    *(float*)((s3) + 0xcbc) = FPU_F0;  // Store float           // 0x006e9db0: swc1 $f0, 0xcbc($s3)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x006e9db4: lwc1 $f0, 0($s2)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006e9db8: cvt.s.w $f0, $f0
    *(float*)((s3) + 0xcc0) = FPU_F0;  // Store float           // 0x006e9dbc: swc1 $f0, 0xcc0($s3)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x006e9dc0: lwc1 $f0, 0($s1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006e9dc4: cvt.s.w $f0, $f0
    *(float*)((s3) + 0xcc4) = FPU_F0;  // Store float           // 0x006e9dc8: swc1 $f0, 0xcc4($s3)
    v0 = *(int32_t*)((sp) + 0x60);                              // 0x006e9dcc: lw $v0, 0x60($sp)
    func_006f0480();  // 6f0480                                 // 0x006e9dd0: jal 0x6f0480
    *(uint8_t*)((s3) + 0xce3) = v0;                             // 0x006e9dd4: sb $v0, 0xce3($s3)
    if (v0 == 0) goto label_0x6e9df0;                           // 0x006e9dd8: beqz $v0, 0x6e9df0
    a0 = s3;                                                    // 0x006e9ddc: move $a0, $s3
    func_006f04a0();  // 6f04a0                                 // 0x006e9de0: jal 0x6f04a0
    /* nop */                                                   // 0x006e9de4: nop 
    goto label_0x6e9e28;                                        // 0x006e9de8: b 0x6e9e28
    v0 = *(int32_t*)((sp) + 0x60);                              // 0x006e9dec: lw $v0, 0x60($sp)
label_0x6e9df0:
    v0 = *(int16_t*)((s3) + 0xcd6);                             // 0x006e9df0: lh $v0, 0xcd6($s3)
    *(uint16_t*)((s3) + 0x92) = v0;                             // 0x006e9df4: sh $v0, 0x92($s3)
    FPU_F2 = *(float*)((s3) + 0xcbc);  // Load float            // 0x006e9df8: lwc1 $f2, 0xcbc($s3)
    FPU_F1 = *(float*)((s3) + 0xcc0);  // Load float            // 0x006e9dfc: lwc1 $f1, 0xcc0($s3)
    FPU_F0 = *(float*)((s3) + 0xcc4);  // Load float            // 0x006e9e00: lwc1 $f0, 0xcc4($s3)
    *(float*)((s3) + 0x38) = FPU_F2;  // Store float            // 0x006e9e04: swc1 $f2, 0x38($s3)
    *(float*)((s3) + 0x3c) = FPU_F1;  // Store float            // 0x006e9e08: swc1 $f1, 0x3c($s3)
    *(float*)((s3) + 0x40) = FPU_F0;  // Store float            // 0x006e9e0c: swc1 $f0, 0x40($s3)
    *(uint16_t*)((s3) + 0x12) = 0;                              // 0x006e9e10: sh $zero, 0x12($s3)
    *(uint16_t*)((s3) + 0x10) = 0;                              // 0x006e9e14: sh $zero, 0x10($s3)
    *(uint16_t*)((s3) + 0xc) = 0;                               // 0x006e9e18: sh $zero, 0xc($s3)
    v0 = *(int16_t*)((s4) + 4);                                 // 0x006e9e1c: lh $v0, 4($s4)
    *(uint16_t*)((s3) + 0xe) = v0;                              // 0x006e9e20: sh $v0, 0xe($s3)
    v0 = *(int32_t*)((sp) + 0x60);                              // 0x006e9e24: lw $v0, 0x60($sp)
label_0x6e9e28:
    a0 = s3;                                                    // 0x006e9e28: move $a0, $s3
    *(uint8_t*)((s3) + 0xbbb) = v0;                             // 0x006e9e2c: sb $v0, 0xbbb($s3)
    v0 = *(int8_t*)((s4) + 8);                                  // 0x006e9e30: lb $v0, 8($s4)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006e9e34: mtc1 $v0, $f0
    /* nop */                                                   // 0x006e9e38: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006e9e3c: cvt.s.w $f0, $f0
    *(float*)((s3) + 0xd18) = FPU_F0;  // Store float           // 0x006e9e40: swc1 $f0, 0xd18($s3)
    v0 = *(int8_t*)((s4) + 9);                                  // 0x006e9e44: lb $v0, 9($s4)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006e9e48: mtc1 $v0, $f0
    /* nop */                                                   // 0x006e9e4c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006e9e50: cvt.s.w $f0, $f0
    *(float*)((s3) + 0xd1c) = FPU_F0;  // Store float           // 0x006e9e54: swc1 $f0, 0xd1c($s3)
    v0 = *(int8_t*)((s4) + 0xa);                                // 0x006e9e58: lb $v0, 0xa($s4)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006e9e5c: mtc1 $v0, $f0
    /* nop */                                                   // 0x006e9e60: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006e9e64: cvt.s.w $f0, $f0
    func_0057c900();  // 57c900                                 // 0x006e9e68: jal 0x57c900
    *(float*)((s3) + 0xd20) = FPU_F0;  // Store float           // 0x006e9e6c: swc1 $f0, 0xd20($s3)
    a2 = *(int8_t*)((sp) + 0xaf);                               // 0x006e9e70: lb $a2, 0xaf($sp)
    a1 = s0;                                                    // 0x006e9e74: move $a1, $s0
    a0 = s3;                                                    // 0x006e9e78: move $a0, $s3
    a3 = sp + 0xaf;                                             // 0x006e9e7c: addiu $a3, $sp, 0xaf
    t0 = 0;                                                     // 0x006e9e80: move $t0, $zero
    func_006f03b0();  // 6f03b0                                 // 0x006e9e84: jal 0x6f03b0
    t1 = 4;                                                     // 0x006e9e88: addiu $t1, $zero, 4
    a2 = *(int8_t*)((sp) + 0xaf);                               // 0x006e9e8c: lb $a2, 0xaf($sp)
    a1 = v0;                                                    // 0x006e9e90: move $a1, $v0
    a0 = s3;                                                    // 0x006e9e94: move $a0, $s3
    a3 = sp + 0xaf;                                             // 0x006e9e98: addiu $a3, $sp, 0xaf
    t0 = 1;                                                     // 0x006e9e9c: addiu $t0, $zero, 1
    func_006f03b0();  // 6f03b0                                 // 0x006e9ea0: jal 0x6f03b0
    t1 = 6;                                                     // 0x006e9ea4: addiu $t1, $zero, 6
    a1 = *(uint8_t*)((s4) + 0xb);                               // 0x006e9ea8: lbu $a1, 0xb($s4)
    func_006eff00();  // 6eff00                                 // 0x006e9eac: jal 0x6eff00
    a0 = s3;                                                    // 0x006e9eb0: move $a0, $s3
    func_00614320();  // 614320                                 // 0x006e9eb4: jal 0x614320
    a0 = s3;                                                    // 0x006e9eb8: move $a0, $s3
    v0 = s3;                                                    // 0x006e9ebc: move $v0, $s3
label_0x6e9ec0:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006e9ec0: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006e9ec4: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006e9ec8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006e9ecc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e9ed0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e9ed4: lq $s0, 0($sp)
    return;                                                     // 0x006e9ed8: jr $ra
    sp = sp + 0xb0;                                             // 0x006e9edc: addiu $sp, $sp, 0xb0
}