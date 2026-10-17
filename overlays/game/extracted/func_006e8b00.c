void func_006e8b00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006e8b00: addiu $sp, $sp, -0xb0
    a2 = 0;                                                     // 0x006e8b04: move $a2, $zero
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006e8b08: sd $ra, 0x50($sp)
    a3 = sp + 0xaf;                                             // 0x006e8b0c: addiu $a3, $sp, 0xaf
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006e8b10: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006e8b14: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x006e8b18: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006e8b1c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006e8b20: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e8b24: sq $s1, 0x10($sp)
    a1 = s4 + 0xa;                                              // 0x006e8b28: addiu $a1, $s4, 0xa
    *(vec128_t*)(sp) = s0;                                      // 0x006e8b2c: sq $s0, 0($sp)
    a0 = sp + 0xa0;                                             // 0x006e8b30: addiu $a0, $sp, 0xa0
    func_006f0260();  // 6f0260                                 // 0x006e8b34: jal 0x6f0260
    *(uint8_t*)((sp) + 0xaf) = 0;                               // 0x006e8b38: sb $zero, 0xaf($sp)
    a2 = *(int8_t*)((sp) + 0xaf);                               // 0x006e8b3c: lb $a2, 0xaf($sp)
    a0 = sp + 0x60;                                             // 0x006e8b40: addiu $a0, $sp, 0x60
    a1 = v0;                                                    // 0x006e8b44: move $a1, $v0
    a3 = 4;                                                     // 0x006e8b48: addiu $a3, $zero, 4
    func_006f00c0();  // 6f00c0                                 // 0x006e8b4c: jal 0x6f00c0
    t0 = sp + 0xaf;                                             // 0x006e8b50: addiu $t0, $sp, 0xaf
    s0 = v0;                                                    // 0x006e8b54: move $s0, $v0
    s2 = sp + 0xa4;                                             // 0x006e8b58: addiu $s2, $sp, 0xa4
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x006e8b5c: lw $v0, 0xa0($sp)
    s1 = sp + 0xa8;                                             // 0x006e8b60: addiu $s1, $sp, 0xa8
    a0 = s3;                                                    // 0x006e8b64: move $a0, $s3
    *(uint32_t*)((s3) + 0x10) = v0;                             // 0x006e8b68: sw $v0, 0x10($s3)
    v0 = *(int32_t*)(s2);                                       // 0x006e8b6c: lw $v0, 0($s2)
    *(uint32_t*)((s3) + 0x14) = v0;                             // 0x006e8b70: sw $v0, 0x14($s3)
    v0 = *(int32_t*)(s1);                                       // 0x006e8b74: lw $v0, 0($s1)
    *(uint32_t*)((s3) + 0x18) = v0;                             // 0x006e8b78: sw $v0, 0x18($s3)
    v0 = *(int16_t*)((s4) + 8);                                 // 0x006e8b7c: lh $v0, 8($s4)
    *(uint32_t*)((s3) + 0xc) = v0;                              // 0x006e8b80: sw $v0, 0xc($s3)
    v0 = *(uint8_t*)((s4) + 0x22);                              // 0x006e8b84: lbu $v0, 0x22($s4)
    *(uint8_t*)((s3) + 7) = v0;                                 // 0x006e8b88: sb $v0, 7($s3)
    v0 = *(int32_t*)((sp) + 0x60);                              // 0x006e8b8c: lw $v0, 0x60($sp)
    *(uint8_t*)((s3) + 0x20) = v0;                              // 0x006e8b90: sb $v0, 0x20($s3)
    v0 = *(uint8_t*)((s4) + 0x23);                              // 0x006e8b94: lbu $v0, 0x23($s4)
    func_006efe00();  // 6efe00                                 // 0x006e8b98: jal 0x6efe00
    *(uint8_t*)((s3) + 0x45) = v0;                              // 0x006e8b9c: sb $v0, 0x45($s3)
    if (v0 != 0) goto label_0x6e8bb0;                           // 0x006e8ba0: bnez $v0, 0x6e8bb0
    s3 = v0;                                                    // 0x006e8ba4: move $s3, $v0
    goto label_0x6e8ce0;                                        // 0x006e8ba8: b 0x6e8ce0
    v0 = 0;                                                     // 0x006e8bac: move $v0, $zero
label_0x6e8bb0:
    a2 = 0;                                                     // 0x006e8bb0: move $a2, $zero
label_0x6e8bb4:
    v1 = a2 & 0xffff;                                           // 0x006e8bb4: andi $v1, $a2, 0xffff
    v0 = a2 + 1;                                                // 0x006e8bb8: addiu $v0, $a2, 1
    a1 = s4 + v1;                                               // 0x006e8bbc: addu $a1, $s4, $v1
    a0 = s3 + v1;                                               // 0x006e8bc0: addu $a0, $s3, $v1
    v1 = *(uint8_t*)(a1);                                       // 0x006e8bc4: lbu $v1, 0($a1)
    a2 = v0 & 0xffff;                                           // 0x006e8bc8: andi $a2, $v0, 0xffff
    v0 = (a2 < 4) ? 1 : 0;                                      // 0x006e8bcc: slti $v0, $a2, 4
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x006e8bd0: sb $v1, 8($a0)
    v1 = *(uint8_t*)(a1);                                       // 0x006e8bd4: lbu $v1, 0($a1)
    if (v0 != 0) goto label_0x6e8bb4;                           // 0x006e8bd8: bnez $v0, 0x6e8bb4
    *(uint8_t*)((a0) + 0xcda) = v1;                             // 0x006e8bdc: sb $v1, 0xcda($a0)
    a1 = 0;                                                     // 0x006e8be0: move $a1, $zero
label_0x6e8be4:
    v1 = a1 & 0xffff;                                           // 0x006e8be4: andi $v1, $a1, 0xffff
    v0 = a1 + 1;                                                // 0x006e8be8: addiu $v0, $a1, 1
    v1 = v1 << 1;                                               // 0x006e8bec: sll $v1, $v1, 1
    a1 = v0 & 0xffff;                                           // 0x006e8bf0: andi $a1, $v0, 0xffff
    a0 = s4 + v1;                                               // 0x006e8bf4: addu $a0, $s4, $v1
    a2 = s3 + v1;                                               // 0x006e8bf8: addu $a2, $s3, $v1
    v1 = *(int16_t*)((a0) + 4);                                 // 0x006e8bfc: lh $v1, 4($a0)
    v0 = (a1 < 2) ? 1 : 0;                                      // 0x006e8c00: slti $v0, $a1, 2
    *(uint16_t*)((a2) + 0xc) = v1;                              // 0x006e8c04: sh $v1, 0xc($a2)
    v1 = *(int16_t*)((a0) + 4);                                 // 0x006e8c08: lh $v1, 4($a0)
    if (v0 != 0) goto label_0x6e8be4;                           // 0x006e8c0c: bnez $v0, 0x6e8be4
    *(uint16_t*)((a2) + 0xcde) = v1;                            // 0x006e8c10: sh $v1, 0xcde($a2)
    v0 = *(int16_t*)((s4) + 8);                                 // 0x006e8c14: lh $v0, 8($s4)
    a0 = s3;                                                    // 0x006e8c18: move $a0, $s3
    *(uint16_t*)((s3) + 0xcd6) = v0;                            // 0x006e8c1c: sh $v0, 0xcd6($s3)
    FPU_F0 = *(float*)((sp) + 0xa0);  // Load float             // 0x006e8c20: lwc1 $f0, 0xa0($sp)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006e8c24: cvt.s.w $f0, $f0
    *(float*)((s3) + 0xcbc) = FPU_F0;  // Store float           // 0x006e8c28: swc1 $f0, 0xcbc($s3)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x006e8c2c: lwc1 $f0, 0($s2)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006e8c30: cvt.s.w $f0, $f0
    *(float*)((s3) + 0xcc0) = FPU_F0;  // Store float           // 0x006e8c34: swc1 $f0, 0xcc0($s3)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x006e8c38: lwc1 $f0, 0($s1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006e8c3c: cvt.s.w $f0, $f0
    *(float*)((s3) + 0xcc4) = FPU_F0;  // Store float           // 0x006e8c40: swc1 $f0, 0xcc4($s3)
    v0 = *(int32_t*)((sp) + 0x60);                              // 0x006e8c44: lw $v0, 0x60($sp)
    func_006f0480();  // 6f0480                                 // 0x006e8c48: jal 0x6f0480
    *(uint8_t*)((s3) + 0xce3) = v0;                             // 0x006e8c4c: sb $v0, 0xce3($s3)
    if (v0 == 0) goto label_0x6e8c68;                           // 0x006e8c50: beqz $v0, 0x6e8c68
    a0 = s3;                                                    // 0x006e8c54: move $a0, $s3
    func_006f04a0();  // 6f04a0                                 // 0x006e8c58: jal 0x6f04a0
    /* nop */                                                   // 0x006e8c5c: nop 
    goto label_0x6e8c8c;                                        // 0x006e8c60: b 0x6e8c8c
    v0 = *(int32_t*)((sp) + 0x60);                              // 0x006e8c64: lw $v0, 0x60($sp)
label_0x6e8c68:
    v0 = *(int16_t*)((s3) + 0xcd6);                             // 0x006e8c68: lh $v0, 0xcd6($s3)
    *(uint16_t*)((s3) + 0x92) = v0;                             // 0x006e8c6c: sh $v0, 0x92($s3)
    FPU_F2 = *(float*)((s3) + 0xcbc);  // Load float            // 0x006e8c70: lwc1 $f2, 0xcbc($s3)
    FPU_F1 = *(float*)((s3) + 0xcc0);  // Load float            // 0x006e8c74: lwc1 $f1, 0xcc0($s3)
    FPU_F0 = *(float*)((s3) + 0xcc4);  // Load float            // 0x006e8c78: lwc1 $f0, 0xcc4($s3)
    *(float*)((s3) + 0x38) = FPU_F2;  // Store float            // 0x006e8c7c: swc1 $f2, 0x38($s3)
    *(float*)((s3) + 0x3c) = FPU_F1;  // Store float            // 0x006e8c80: swc1 $f1, 0x3c($s3)
    *(float*)((s3) + 0x40) = FPU_F0;  // Store float            // 0x006e8c84: swc1 $f0, 0x40($s3)
    v0 = *(int32_t*)((sp) + 0x60);                              // 0x006e8c88: lw $v0, 0x60($sp)
label_0x6e8c8c:
    a1 = s0;                                                    // 0x006e8c8c: move $a1, $s0
    a0 = s3;                                                    // 0x006e8c90: move $a0, $s3
    a3 = sp + 0xaf;                                             // 0x006e8c94: addiu $a3, $sp, 0xaf
    t0 = 0;                                                     // 0x006e8c98: move $t0, $zero
    *(uint8_t*)((s3) + 0xbbb) = v0;                             // 0x006e8c9c: sb $v0, 0xbbb($s3)
    a2 = *(int8_t*)((sp) + 0xaf);                               // 0x006e8ca0: lb $a2, 0xaf($sp)
    func_006f03b0();  // 6f03b0                                 // 0x006e8ca4: jal 0x6f03b0
    t1 = 4;                                                     // 0x006e8ca8: addiu $t1, $zero, 4
    a2 = *(int8_t*)((sp) + 0xaf);                               // 0x006e8cac: lb $a2, 0xaf($sp)
    a1 = v0;                                                    // 0x006e8cb0: move $a1, $v0
    a0 = s3;                                                    // 0x006e8cb4: move $a0, $s3
    a3 = sp + 0xaf;                                             // 0x006e8cb8: addiu $a3, $sp, 0xaf
    t0 = 1;                                                     // 0x006e8cbc: addiu $t0, $zero, 1
    func_006f03b0();  // 6f03b0                                 // 0x006e8cc0: jal 0x6f03b0
    t1 = 6;                                                     // 0x006e8cc4: addiu $t1, $zero, 6
    a1 = *(uint8_t*)((s4) + 0x22);                              // 0x006e8cc8: lbu $a1, 0x22($s4)
    func_006eff00();  // 6eff00                                 // 0x006e8ccc: jal 0x6eff00
    a0 = s3;                                                    // 0x006e8cd0: move $a0, $s3
    func_00614320();  // 614320                                 // 0x006e8cd4: jal 0x614320
    a0 = s3;                                                    // 0x006e8cd8: move $a0, $s3
    v0 = s3;                                                    // 0x006e8cdc: move $v0, $s3
label_0x6e8ce0:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006e8ce0: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006e8ce4: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006e8ce8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006e8cec: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e8cf0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e8cf4: lq $s0, 0($sp)
    return;                                                     // 0x006e8cf8: jr $ra
    sp = sp + 0xb0;                                             // 0x006e8cfc: addiu $sp, $sp, 0xb0
}