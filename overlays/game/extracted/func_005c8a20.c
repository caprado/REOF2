void func_005c8a20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x005c8a20: addiu $sp, $sp, -0x70
    v1 = 1;                                                     // 0x005c8a24: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x005c8a28: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005c8a2c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005c8a30: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x005c8a34: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005c8a38: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x005c8a3c: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c8a40: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x005c8a44: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c8a48: sq $s1, 0x10($sp)
    s2 = a3;                                                    // 0x005c8a4c: move $s2, $a3
    *(vec128_t*)(sp) = s0;                                      // 0x005c8a50: sq $s0, 0($sp)
    s1 = t0;                                                    // 0x005c8a54: move $s1, $t0
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x005c8a58: lbu $v0, 2($a0)
    if (v0 == v1) goto label_0x5c8ab0;                          // 0x005c8a5c: beq $v0, $v1, 0x5c8ab0
    s0 = 0;                                                     // 0x005c8a60: move $s0, $zero
    v0 = s4 & 0xff;                                             // 0x005c8a64: andi $v0, $s4, 0xff
    if (v0 == v1) goto label_0x5c8a98;                          // 0x005c8a68: beq $v0, $v1, 0x5c8a98
    at = 0x49 << 16;                                            // 0x005c8a6c: lui $at, 0x49
    if (v0 == 0) goto label_0x5c8a80;                           // 0x005c8a70: beqz $v0, 0x5c8a80
    at = 0x49 << 16;                                            // 0x005c8a74: lui $at, 0x49
    goto label_0x5c8ab4;                                        // 0x005c8a78: b 0x5c8ab4
    a0 = s3;                                                    // 0x005c8a7c: move $a0, $s3
label_0x5c8a80:
    v1 = *(uint8_t*)((s5) + 3);                                 // 0x005c8a80: lbu $v1, 3($s5)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x005c8a84: lbu $v0, 0x12bd($at)
    if (v1 == v0) goto label_0x5c8ab0;                          // 0x005c8a88: beq $v1, $v0, 0x5c8ab0
    v0 = -1;                                                    // 0x005c8a8c: addiu $v0, $zero, -1
    goto label_0x5c8b88;                                        // 0x005c8a90: b 0x5c8b88
    ra = *(int64_t*)((sp) + 0x60);                              // 0x005c8a94: ld $ra, 0x60($sp)
label_0x5c8a98:
    v1 = *(uint8_t*)((s5) + 3);                                 // 0x005c8a98: lbu $v1, 3($s5)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x005c8a9c: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x5c8ab0;                          // 0x005c8aa0: bne $v1, $v0, 0x5c8ab0
    v0 = -1;                                                    // 0x005c8aa4: addiu $v0, $zero, -1
    goto label_0x5c8b84;                                        // 0x005c8aa8: b 0x5c8b84
    /* nop */                                                   // 0x005c8aac: nop 
label_0x5c8ab0:
    a0 = s3;                                                    // 0x005c8ab0: move $a0, $s3
label_0x5c8ab4:
    a1 = s2;                                                    // 0x005c8ab4: move $a1, $s2
    func_005881c0();  // 5881c0                                 // 0x005c8ab8: jal 0x5881c0
    a2 = s1;                                                    // 0x005c8abc: move $a2, $s1
    v1 = (int64_t)v0 << 0x38;                                   // 0x005c8ac0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005c8ac4: dsra32 $v1, $v1, 0x18
    v0 = 3;                                                     // 0x005c8ac8: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5c8b34;                          // 0x005c8acc: beq $v1, $v0, 0x5c8b34
    /* nop */                                                   // 0x005c8ad0: nop 
    v0 = 2;                                                     // 0x005c8ad4: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5c8b10;                          // 0x005c8ad8: beq $v1, $v0, 0x5c8b10
    /* nop */                                                   // 0x005c8adc: nop 
    v0 = 1;                                                     // 0x005c8ae0: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5c8b04;                          // 0x005c8ae4: beq $v1, $v0, 0x5c8b04
    /* nop */                                                   // 0x005c8ae8: nop 
    if (v1 == 0) goto label_0x5c8afc;                           // 0x005c8aec: beqz $v1, 0x5c8afc
    v0 = 0;                                                     // 0x005c8af0: move $v0, $zero
    goto label_0x5c8b54;                                        // 0x005c8af4: b 0x5c8b54
    v1 = s4 & 0xff;                                             // 0x005c8af8: andi $v1, $s4, 0xff
label_0x5c8afc:
    goto label_0x5c8b84;                                        // 0x005c8afc: b 0x5c8b84
    /* nop */                                                   // 0x005c8b00: nop 
label_0x5c8b04:
    s0 = (int64_t)v0 << 0x38;                                   // 0x005c8b04: dsll32 $s0, $v0, 0x18
    goto label_0x5c8b50;                                        // 0x005c8b08: b 0x5c8b50
    s0 = (int64_t)s0 >> 0x38;                                   // 0x005c8b0c: dsra32 $s0, $s0, 0x18
label_0x5c8b10:
    s0 = (int64_t)v0 << 0x38;                                   // 0x005c8b10: dsll32 $s0, $v0, 0x18
    a0 = s5;                                                    // 0x005c8b14: move $a0, $s5
    a1 = s3;                                                    // 0x005c8b18: move $a1, $s3
    func_005c5d70();  // 5c5d70                                 // 0x005c8b1c: jal 0x5c5d70
    s0 = (int64_t)s0 >> 0x38;                                   // 0x005c8b20: dsra32 $s0, $s0, 0x18
    func_005c5f40();  // 5c5f40                                 // 0x005c8b24: jal 0x5c5f40
    a0 = s5;                                                    // 0x005c8b28: move $a0, $s5
    goto label_0x5c8b50;                                        // 0x005c8b2c: b 0x5c8b50
    /* nop */                                                   // 0x005c8b30: nop 
label_0x5c8b34:
    s0 = (int64_t)v0 << 0x38;                                   // 0x005c8b34: dsll32 $s0, $v0, 0x18
    a0 = s5;                                                    // 0x005c8b38: move $a0, $s5
    a1 = s2;                                                    // 0x005c8b3c: move $a1, $s2
    func_005c5d70();  // 5c5d70                                 // 0x005c8b40: jal 0x5c5d70
    s0 = (int64_t)s0 >> 0x38;                                   // 0x005c8b44: dsra32 $s0, $s0, 0x18
    func_005c5f40();  // 5c5f40                                 // 0x005c8b48: jal 0x5c5f40
    a0 = s5;                                                    // 0x005c8b4c: move $a0, $s5
label_0x5c8b50:
    v1 = s4 & 0xff;                                             // 0x005c8b50: andi $v1, $s4, 0xff
label_0x5c8b54:
    v0 = 1;                                                     // 0x005c8b54: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5c8b68;                          // 0x005c8b58: bne $v1, $v0, 0x5c8b68
    v0 = s0;                                                    // 0x005c8b5c: move $v0, $s0
    goto label_0x5c8b84;                                        // 0x005c8b60: b 0x5c8b84
    /* nop */                                                   // 0x005c8b64: nop 
label_0x5c8b68:
    v1 = *(uint16_t*)((s5) + 0xd96);                            // 0x005c8b68: lhu $v1, 0xd96($s5)
    v0 = s0;                                                    // 0x005c8b6c: move $v0, $s0
    v1 = v1 | 0x1000;                                           // 0x005c8b70: ori $v1, $v1, 0x1000
    *(uint16_t*)((s5) + 0xd96) = v1;                            // 0x005c8b74: sh $v1, 0xd96($s5)
    *(uint8_t*)((s5) + 0xda6) = s3;                             // 0x005c8b78: sb $s3, 0xda6($s5)
    *(uint8_t*)((s5) + 0xda7) = s2;                             // 0x005c8b7c: sb $s2, 0xda7($s5)
    *(uint8_t*)((s5) + 0xda8) = s1;                             // 0x005c8b80: sb $s1, 0xda8($s5)
label_0x5c8b84:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x005c8b84: ld $ra, 0x60($sp)
label_0x5c8b88:
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005c8b88: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005c8b8c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005c8b90: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c8b94: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c8b98: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c8b9c: lq $s0, 0($sp)
    return;                                                     // 0x005c8ba0: jr $ra
    sp = sp + 0x70;                                             // 0x005c8ba4: addiu $sp, $sp, 0x70
}