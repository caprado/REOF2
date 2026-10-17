void func_006e09d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006e09d0: addiu $sp, $sp, -0x30
    at = 0x49 << 16;                                            // 0x006e09d4: lui $at, 0x49
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e09d8: sd $ra, 0x20($sp)
    v1 = 0x400 << 16;                                           // 0x006e09dc: lui $v1, 0x400
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e09e0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006e09e4: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006e09e8: move $s1, $a0
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x006e09ec: lbu $a2, 0x12bd($at)
    a0 = 0x48 << 16;                                            // 0x006e09f0: lui $a0, 0x48
    a0 = 0x0047c8e8;  // a0 + -0x3718                           // 0x006e09f4: addiu $a0, $a0, -0x3718
    a1 = a2 << 4;                                               // 0x006e09f8: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x006e09fc: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x006e0a00: sll $a1, $a1, 8
    a0 = a0 + a1;                                               // 0x006e0a04: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x006e0a08: lw $a0, 0($a0)
    v1 = a0 & v1;                                               // 0x006e0a0c: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x6e0a38;                           // 0x006e0a10: bnez $v1, 0x6e0a38
    s0 = s1 + 0x60;                                             // 0x006e0a14: addiu $s0, $s1, 0x60
    at = 0x49 << 16;                                            // 0x006e0a18: lui $at, 0x49
    v1 = g_004912be;  // Global at 0x004912be                   // 0x006e0a1c: lbu $v1, 0x12be($at)
    if (v1 != 0) goto label_0x6e0a3c;                           // 0x006e0a20: bnez $v1, 0x6e0a3c
    v1 = 2;                                                     // 0x006e0a24: addiu $v1, $zero, 2
    v1 = 0x800 << 16;                                           // 0x006e0a28: lui $v1, 0x800
    v1 = a0 & v1;                                               // 0x006e0a2c: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x6e0a40;                           // 0x006e0a30: beqz $v1, 0x6e0a40
    /* nop */                                                   // 0x006e0a34: nop 
label_0x6e0a38:
    v1 = 2;                                                     // 0x006e0a38: addiu $v1, $zero, 2
label_0x6e0a3c:
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e0a3c: sb $v1, 4($s1)
label_0x6e0a40:
    a0 = *(int32_t*)((s1) + 0x64);                              // 0x006e0a40: lw $a0, 0x64($s1)
    a1 = 0x49 << 16;                                            // 0x006e0a44: lui $a1, 0x49
    v1 = 1;                                                     // 0x006e0a48: addiu $v1, $zero, 1
    a1 = 0x0048fff0;  // a1 + -0x10                             // 0x006e0a4c: addiu $a1, $a1, -0x10
    a2 = (unsigned)a0 >> 5;                                     // 0x006e0a50: srl $a2, $a0, 5
    a0 = a0 & 0x1f;                                             // 0x006e0a54: andi $a0, $a0, 0x1f
    a0 = v1 << a0;                                              // 0x006e0a58: sllv $a0, $v1, $a0
    v1 = a2 << 2;                                               // 0x006e0a5c: sll $v1, $a2, 2
    v1 = a1 + v1;                                               // 0x006e0a60: addu $v1, $a1, $v1
    v1 = *(int32_t*)(v1);                                       // 0x006e0a64: lw $v1, 0($v1)
    v1 = v1 & a0;                                               // 0x006e0a68: and $v1, $v1, $a0
    if (v1 == 0) goto label_0x6e0a78;                           // 0x006e0a6c: beqz $v1, 0x6e0a78
    v1 = 2;                                                     // 0x006e0a70: addiu $v1, $zero, 2
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e0a74: sb $v1, 4($s1)
label_0x6e0a78:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e0a78: lb $a0, 4($s1)
    v1 = 2;                                                     // 0x006e0a7c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6e0b88;                          // 0x006e0a80: beq $a0, $v1, 0x6e0b88
    a1 = 1;                                                     // 0x006e0a84: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x6e0b28;                          // 0x006e0a88: beq $a0, $a1, 0x6e0b28
    /* nop */                                                   // 0x006e0a8c: nop 
    if (a0 == 0) goto label_0x6e0aa0;                           // 0x006e0a90: beqz $a0, 0x6e0aa0
    /* nop */                                                   // 0x006e0a94: nop 
    goto label_0x6e0c0c;                                        // 0x006e0a98: b 0x6e0c0c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e0a9c: ld $ra, 0x20($sp)
label_0x6e0aa0:
    *(uint8_t*)((s1) + 3) = v1;                                 // 0x006e0aa0: sb $v1, 3($s1)
    v0 = 0xff;                                                  // 0x006e0aa4: addiu $v0, $zero, 0xff
    v1 = *(int8_t*)((s1) + 4);                                  // 0x006e0aa8: lb $v1, 4($s1)
    v1 = v1 + 1;                                                // 0x006e0aac: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e0ab0: sb $v1, 4($s1)
    v1 = *(int32_t*)((s1) + 0x68);                              // 0x006e0ab4: lw $v1, 0x68($s1)
    if (v1 == v0) goto label_0x6e0acc;                          // 0x006e0ab8: beq $v1, $v0, 0x6e0acc
    /* nop */                                                   // 0x006e0abc: nop 
    a0 = v1 & 0xff;                                             // 0x006e0ac0: andi $a0, $v1, 0xff
    func_005952d0();  // 5952d0                                 // 0x006e0ac4: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x006e0ac8: ori $a1, $zero, 0xffff
label_0x6e0acc:
    at = 0x49 << 16;                                            // 0x006e0acc: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006e0ad0: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e0ad4: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e0ad8: addiu $v0, $v0, -0x42d0
    a1 = 5;                                                     // 0x006e0adc: addiu $a1, $zero, 5
    v1 = a0 << 4;                                               // 0x006e0ae0: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e0ae4: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e0ae8: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006e0aec: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006e0af0: addu $a0, $v0, $v1
    at = 0x49 << 16;                                            // 0x006e0af4: lui $at, 0x49
    a0 = 0x48 << 16;                                            // 0x006e0af8: lui $a0, 0x48
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x006e0afc: lbu $a2, 0x12bd($at)
    a0 = 0x0047c804;  // a0 + -0x37fc                           // 0x006e0b00: addiu $a0, $a0, -0x37fc
    a3 = 2;                                                     // 0x006e0b04: addiu $a3, $zero, 2
    v1 = 0x3c;                                                  // 0x006e0b08: addiu $v1, $zero, 0x3c
    a1 = a2 << 4;                                               // 0x006e0b0c: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x006e0b10: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x006e0b14: sll $a1, $a1, 8
    a0 = a0 + a1;                                               // 0x006e0b18: addu $a0, $a0, $a1
    *(uint8_t*)(a0) = a3;                                       // 0x006e0b1c: sb $a3, 0($a0)
    goto label_0x6e0c08;                                        // 0x006e0b20: b 0x6e0c08
    *(uint8_t*)((s0) + 0x28) = v1;                              // 0x006e0b24: sb $v1, 0x28($s0)
label_0x6e0b28:
    v1 = *(int32_t*)((s1) + 0x64);                              // 0x006e0b28: lw $v1, 0x64($s1)
    a2 = 0x49 << 16;                                            // 0x006e0b2c: lui $a2, 0x49
    a2 = 0x0048fff0;  // a2 + -0x10                             // 0x006e0b30: addiu $a2, $a2, -0x10
    a0 = (unsigned)v1 >> 5;                                     // 0x006e0b34: srl $a0, $v1, 5
    v1 = v1 & 0x1f;                                             // 0x006e0b38: andi $v1, $v1, 0x1f
    a3 = a0 << 2;                                               // 0x006e0b3c: sll $a3, $a0, 2
    a0 = a1 << v1;                                              // 0x006e0b40: sllv $a0, $a1, $v1
    v1 = a2 + a3;                                               // 0x006e0b44: addu $v1, $a2, $a3
    v1 = *(int32_t*)(v1);                                       // 0x006e0b48: lw $v1, 0($v1)
    v1 = v1 & a0;                                               // 0x006e0b4c: and $v1, $v1, $a0
    if (v1 != 0) goto label_0x6e0b60;                           // 0x006e0b50: bnez $v1, 0x6e0b60
    a0 = 0xe;                                                   // 0x006e0b54: addiu $a0, $zero, 0xe
    func_00579000();  // 579000                                 // 0x006e0b58: jal 0x579000
    /* nop */                                                   // 0x006e0b5c: nop 
label_0x6e0b60:
    v1 = *(uint8_t*)((s0) + 0x28);                              // 0x006e0b60: lbu $v1, 0x28($s0)
    v1 = v1 + -1;                                               // 0x006e0b64: addiu $v1, $v1, -1
    *(uint8_t*)((s0) + 0x28) = v1;                              // 0x006e0b68: sb $v1, 0x28($s0)
    v1 = v1 & 0xff;                                             // 0x006e0b6c: andi $v1, $v1, 0xff
    if (v1 != 0) goto label_0x6e0c08;                           // 0x006e0b70: bnez $v1, 0x6e0c08
    /* nop */                                                   // 0x006e0b74: nop 
    v1 = *(int8_t*)((s1) + 4);                                  // 0x006e0b78: lb $v1, 4($s1)
    v1 = v1 + 1;                                                // 0x006e0b7c: addiu $v1, $v1, 1
    goto label_0x6e0c08;                                        // 0x006e0b80: b 0x6e0c08
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e0b84: sb $v1, 4($s1)
label_0x6e0b88:
    a0 = *(int32_t*)((s1) + 0x60);                              // 0x006e0b88: lw $a0, 0x60($s1)
    a2 = *(uint8_t*)((s1) + 0x100);                             // 0x006e0b8c: lbu $a2, 0x100($s1)
    func_00543620();  // 543620                                 // 0x006e0b90: jal 0x543620
    a1 = 0;                                                     // 0x006e0b94: move $a1, $zero
    at = 0x3b << 16;                                            // 0x006e0b98: lui $at, 0x3b
    v0 = *(int32_t*)((s1) + 0x68);                              // 0x006e0b9c: lw $v0, 0x68($s1)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x006e0ba0: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x6e0bd8;                          // 0x006e0ba4: bne $v1, $v0, 0x6e0bd8
    /* nop */                                                   // 0x006e0ba8: nop 
    v0 = v1 << 4;                                               // 0x006e0bac: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x006e0bb0: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x006e0bb4: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x006e0bb8: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x006e0bbc: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x006e0bc0: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x006e0bc4: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x006e0bc8: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x006e0bcc: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006e0bd0: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x006e0bd4: sb $zero, 0($v0)
label_0x6e0bd8:
    at = 0x49 << 16;                                            // 0x006e0bd8: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006e0bdc: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e0be0: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e0be4: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006e0be8: move $a1, $zero
    v1 = a0 << 4;                                               // 0x006e0bec: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e0bf0: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e0bf4: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006e0bf8: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006e0bfc: addu $a0, $v0, $v1
    func_0058e1a0();  // 58e1a0                                 // 0x006e0c00: jal 0x58e1a0
    a0 = s1;                                                    // 0x006e0c04: move $a0, $s1
label_0x6e0c08:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e0c08: ld $ra, 0x20($sp)
label_0x6e0c0c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e0c0c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e0c10: lq $s0, 0($sp)
    return;                                                     // 0x006e0c14: jr $ra
    sp = sp + 0x30;                                             // 0x006e0c18: addiu $sp, $sp, 0x30
}