void func_006e8e90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006e8e90: addiu $sp, $sp, -0xb0
    a2 = 0;                                                     // 0x006e8e94: move $a2, $zero
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006e8e98: sd $ra, 0x50($sp)
    a3 = sp + 0xaf;                                             // 0x006e8e9c: addiu $a3, $sp, 0xaf
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006e8ea0: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006e8ea4: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x006e8ea8: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006e8eac: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006e8eb0: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e8eb4: sq $s1, 0x10($sp)
    a1 = s4 + 0xa;                                              // 0x006e8eb8: addiu $a1, $s4, 0xa
    *(vec128_t*)(sp) = s0;                                      // 0x006e8ebc: sq $s0, 0($sp)
    a0 = sp + 0xa0;                                             // 0x006e8ec0: addiu $a0, $sp, 0xa0
    func_006f0260();  // 6f0260                                 // 0x006e8ec4: jal 0x6f0260
    *(uint8_t*)((sp) + 0xaf) = 0;                               // 0x006e8ec8: sb $zero, 0xaf($sp)
    a2 = *(int8_t*)((sp) + 0xaf);                               // 0x006e8ecc: lb $a2, 0xaf($sp)
    a0 = sp + 0x60;                                             // 0x006e8ed0: addiu $a0, $sp, 0x60
    a1 = v0;                                                    // 0x006e8ed4: move $a1, $v0
    a3 = 4;                                                     // 0x006e8ed8: addiu $a3, $zero, 4
    func_006f00c0();  // 6f00c0                                 // 0x006e8edc: jal 0x6f00c0
    t0 = sp + 0xaf;                                             // 0x006e8ee0: addiu $t0, $sp, 0xaf
    s0 = v0;                                                    // 0x006e8ee4: move $s0, $v0
    s2 = sp + 0xa4;                                             // 0x006e8ee8: addiu $s2, $sp, 0xa4
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x006e8eec: lw $v0, 0xa0($sp)
    s1 = sp + 0xa8;                                             // 0x006e8ef0: addiu $s1, $sp, 0xa8
    a0 = s3;                                                    // 0x006e8ef4: move $a0, $s3
    *(uint32_t*)((s3) + 0x10) = v0;                             // 0x006e8ef8: sw $v0, 0x10($s3)
    v0 = *(int32_t*)(s2);                                       // 0x006e8efc: lw $v0, 0($s2)
    *(uint32_t*)((s3) + 0x14) = v0;                             // 0x006e8f00: sw $v0, 0x14($s3)
    v0 = *(int32_t*)(s1);                                       // 0x006e8f04: lw $v0, 0($s1)
    *(uint32_t*)((s3) + 0x18) = v0;                             // 0x006e8f08: sw $v0, 0x18($s3)
    v0 = *(int16_t*)((s4) + 8);                                 // 0x006e8f0c: lh $v0, 8($s4)
    *(uint32_t*)((s3) + 0xc) = v0;                              // 0x006e8f10: sw $v0, 0xc($s3)
    v0 = *(uint8_t*)((s4) + 0x18);                              // 0x006e8f14: lbu $v0, 0x18($s4)
    *(uint8_t*)((s3) + 7) = v0;                                 // 0x006e8f18: sb $v0, 7($s3)
    v0 = *(int32_t*)((sp) + 0x60);                              // 0x006e8f1c: lw $v0, 0x60($sp)
    *(uint8_t*)((s3) + 0x20) = v0;                              // 0x006e8f20: sb $v0, 0x20($s3)
    v0 = *(uint8_t*)((s4) + 0x19);                              // 0x006e8f24: lbu $v0, 0x19($s4)
    func_006efe00();  // 6efe00                                 // 0x006e8f28: jal 0x6efe00
    *(uint8_t*)((s3) + 0x45) = v0;                              // 0x006e8f2c: sb $v0, 0x45($s3)
    if (v0 != 0) goto label_0x6e8f40;                           // 0x006e8f30: bnez $v0, 0x6e8f40
    s3 = v0;                                                    // 0x006e8f34: move $s3, $v0
    goto label_0x6e90ac;                                        // 0x006e8f38: b 0x6e90ac
    v0 = 0;                                                     // 0x006e8f3c: move $v0, $zero
label_0x6e8f40:
    v1 = *(uint8_t*)((s3) + 3);                                 // 0x006e8f40: lbu $v1, 3($s3)
    v0 = 0x20;                                                  // 0x006e8f44: addiu $v0, $zero, 0x20
    if (v1 != v0) goto label_0x6e8f9c;                          // 0x006e8f48: bne $v1, $v0, 0x6e8f9c
    a2 = 0;                                                     // 0x006e8f4c: move $a2, $zero
    v1 = *(uint16_t*)((s3) + 0x1e2);                            // 0x006e8f50: lhu $v1, 0x1e2($s3)
    v0 = 7;                                                     // 0x006e8f54: addiu $v0, $zero, 7
    if (v1 != v0) goto label_0x6e8f98;                          // 0x006e8f58: bne $v1, $v0, 0x6e8f98
    /* nop */                                                   // 0x006e8f5c: nop 
    v1 = *(uint8_t*)((s3) + 8);                                 // 0x006e8f60: lbu $v1, 8($s3)
    v0 = 5;                                                     // 0x006e8f64: addiu $v0, $zero, 5
    if (v1 != v0) goto label_0x6e8f98;                          // 0x006e8f68: bne $v1, $v0, 0x6e8f98
    /* nop */                                                   // 0x006e8f6c: nop 
    v1 = *(uint8_t*)((s3) + 9);                                 // 0x006e8f70: lbu $v1, 9($s3)
    v0 = 4;                                                     // 0x006e8f74: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x6e8f98;                          // 0x006e8f78: bne $v1, $v0, 0x6e8f98
    /* nop */                                                   // 0x006e8f7c: nop 
    v0 = *(uint8_t*)((s3) + 0xa);                               // 0x006e8f80: lbu $v0, 0xa($s3)
    v0 = (v0 < 5) ? 1 : 0;                                      // 0x006e8f84: slti $v0, $v0, 5
    if (v0 != 0) goto label_0x6e8f98;                           // 0x006e8f88: bnez $v0, 0x6e8f98
    v0 = 0;                                                     // 0x006e8f8c: move $v0, $zero
    goto label_0x6e90b0;                                        // 0x006e8f90: b 0x6e90b0
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006e8f94: ld $ra, 0x50($sp)
label_0x6e8f98:
    a2 = 0;                                                     // 0x006e8f98: move $a2, $zero
label_0x6e8f9c:
    v1 = a2 & 0xffff;                                           // 0x006e8f9c: andi $v1, $a2, 0xffff
    v0 = a2 + 1;                                                // 0x006e8fa0: addiu $v0, $a2, 1
    a1 = s4 + v1;                                               // 0x006e8fa4: addu $a1, $s4, $v1
    a0 = s3 + v1;                                               // 0x006e8fa8: addu $a0, $s3, $v1
    v1 = *(uint8_t*)(a1);                                       // 0x006e8fac: lbu $v1, 0($a1)
    a2 = v0 & 0xffff;                                           // 0x006e8fb0: andi $a2, $v0, 0xffff
    v0 = (a2 < 4) ? 1 : 0;                                      // 0x006e8fb4: slti $v0, $a2, 4
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x006e8fb8: sb $v1, 8($a0)
    v1 = *(uint8_t*)(a1);                                       // 0x006e8fbc: lbu $v1, 0($a1)
    if (v0 != 0) goto label_0x6e8f9c;                           // 0x006e8fc0: bnez $v0, 0x6e8f9c
    *(uint8_t*)((a0) + 0xcda) = v1;                             // 0x006e8fc4: sb $v1, 0xcda($a0)
    a1 = 0;                                                     // 0x006e8fc8: move $a1, $zero
label_0x6e8fcc:
    v1 = a1 & 0xffff;                                           // 0x006e8fcc: andi $v1, $a1, 0xffff
    v0 = a1 + 1;                                                // 0x006e8fd0: addiu $v0, $a1, 1
    v1 = v1 << 1;                                               // 0x006e8fd4: sll $v1, $v1, 1
    a1 = v0 & 0xffff;                                           // 0x006e8fd8: andi $a1, $v0, 0xffff
    a0 = s4 + v1;                                               // 0x006e8fdc: addu $a0, $s4, $v1
    a2 = s3 + v1;                                               // 0x006e8fe0: addu $a2, $s3, $v1
    v1 = *(int16_t*)((a0) + 4);                                 // 0x006e8fe4: lh $v1, 4($a0)
    v0 = (a1 < 2) ? 1 : 0;                                      // 0x006e8fe8: slti $v0, $a1, 2
    *(uint16_t*)((a2) + 0xc) = v1;                              // 0x006e8fec: sh $v1, 0xc($a2)
    v1 = *(int16_t*)((a0) + 4);                                 // 0x006e8ff0: lh $v1, 4($a0)
    if (v0 != 0) goto label_0x6e8fcc;                           // 0x006e8ff4: bnez $v0, 0x6e8fcc
    *(uint16_t*)((a2) + 0xcde) = v1;                            // 0x006e8ff8: sh $v1, 0xcde($a2)
    v0 = *(int16_t*)((s4) + 8);                                 // 0x006e8ffc: lh $v0, 8($s4)
    a0 = s3;                                                    // 0x006e9000: move $a0, $s3
    *(uint16_t*)((s3) + 0xcd6) = v0;                            // 0x006e9004: sh $v0, 0xcd6($s3)
    FPU_F0 = *(float*)((sp) + 0xa0);  // Load float             // 0x006e9008: lwc1 $f0, 0xa0($sp)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006e900c: cvt.s.w $f0, $f0
    *(float*)((s3) + 0xcbc) = FPU_F0;  // Store float           // 0x006e9010: swc1 $f0, 0xcbc($s3)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x006e9014: lwc1 $f0, 0($s2)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006e9018: cvt.s.w $f0, $f0
    *(float*)((s3) + 0xcc0) = FPU_F0;  // Store float           // 0x006e901c: swc1 $f0, 0xcc0($s3)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x006e9020: lwc1 $f0, 0($s1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006e9024: cvt.s.w $f0, $f0
    *(float*)((s3) + 0xcc4) = FPU_F0;  // Store float           // 0x006e9028: swc1 $f0, 0xcc4($s3)
    v0 = *(int32_t*)((sp) + 0x60);                              // 0x006e902c: lw $v0, 0x60($sp)
    func_006f0480();  // 6f0480                                 // 0x006e9030: jal 0x6f0480
    *(uint8_t*)((s3) + 0xce3) = v0;                             // 0x006e9034: sb $v0, 0xce3($s3)
    if (v0 == 0) goto label_0x6e9050;                           // 0x006e9038: beqz $v0, 0x6e9050
    a0 = s3;                                                    // 0x006e903c: move $a0, $s3
    func_006f04a0();  // 6f04a0                                 // 0x006e9040: jal 0x6f04a0
    /* nop */                                                   // 0x006e9044: nop 
    goto label_0x6e9074;                                        // 0x006e9048: b 0x6e9074
    v0 = *(int32_t*)((sp) + 0x60);                              // 0x006e904c: lw $v0, 0x60($sp)
label_0x6e9050:
    v0 = *(int16_t*)((s3) + 0xcd6);                             // 0x006e9050: lh $v0, 0xcd6($s3)
    *(uint16_t*)((s3) + 0x92) = v0;                             // 0x006e9054: sh $v0, 0x92($s3)
    FPU_F2 = *(float*)((s3) + 0xcbc);  // Load float            // 0x006e9058: lwc1 $f2, 0xcbc($s3)
    FPU_F1 = *(float*)((s3) + 0xcc0);  // Load float            // 0x006e905c: lwc1 $f1, 0xcc0($s3)
    FPU_F0 = *(float*)((s3) + 0xcc4);  // Load float            // 0x006e9060: lwc1 $f0, 0xcc4($s3)
    *(float*)((s3) + 0x38) = FPU_F2;  // Store float            // 0x006e9064: swc1 $f2, 0x38($s3)
    *(float*)((s3) + 0x3c) = FPU_F1;  // Store float            // 0x006e9068: swc1 $f1, 0x3c($s3)
    *(float*)((s3) + 0x40) = FPU_F0;  // Store float            // 0x006e906c: swc1 $f0, 0x40($s3)
    v0 = *(int32_t*)((sp) + 0x60);                              // 0x006e9070: lw $v0, 0x60($sp)
label_0x6e9074:
    a1 = s0;                                                    // 0x006e9074: move $a1, $s0
    a0 = s3;                                                    // 0x006e9078: move $a0, $s3
    a3 = sp + 0xaf;                                             // 0x006e907c: addiu $a3, $sp, 0xaf
    t0 = 0;                                                     // 0x006e9080: move $t0, $zero
    *(uint8_t*)((s3) + 0xbbb) = v0;                             // 0x006e9084: sb $v0, 0xbbb($s3)
    a2 = *(int8_t*)((sp) + 0xaf);                               // 0x006e9088: lb $a2, 0xaf($sp)
    func_006f03b0();  // 6f03b0                                 // 0x006e908c: jal 0x6f03b0
    t1 = 4;                                                     // 0x006e9090: addiu $t1, $zero, 4
    a1 = *(uint8_t*)((s4) + 0x18);                              // 0x006e9094: lbu $a1, 0x18($s4)
    func_006eff00();  // 6eff00                                 // 0x006e9098: jal 0x6eff00
    a0 = s3;                                                    // 0x006e909c: move $a0, $s3
    func_00614320();  // 614320                                 // 0x006e90a0: jal 0x614320
    a0 = s3;                                                    // 0x006e90a4: move $a0, $s3
    v0 = s3;                                                    // 0x006e90a8: move $v0, $s3
label_0x6e90ac:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006e90ac: ld $ra, 0x50($sp)
label_0x6e90b0:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006e90b0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006e90b4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006e90b8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e90bc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e90c0: lq $s0, 0($sp)
    return;                                                     // 0x006e90c4: jr $ra
    sp = sp + 0xb0;                                             // 0x006e90c8: addiu $sp, $sp, 0xb0
}