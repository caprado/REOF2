void func_006c2ac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c2ac0: addiu $sp, $sp, -0x30
    at = 0x39 << 16;                                            // 0x006c2ac4: lui $at, 0x39
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c2ac8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006c2acc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006c2ad0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006c2ad4: move $s1, $a0
    v0 = *(uint8_t*)(a1);                                       // 0x006c2ad8: lbu $v0, 0($a1)
    s0 = a1;                                                    // 0x006c2adc: move $s0, $a1
    *(uint8_t*)((a0) + 0xda6) = v0;                             // 0x006c2ae0: sb $v0, 0xda6($a0)
    v0 = g_0038ae32;  // Global at 0x0038ae32                   // 0x006c2ae4: lbu $v0, -0x51ce($at)
    v0 = v0 + a0;                                               // 0x006c2ae8: addu $v0, $v0, $a0
    at = 0x39 << 16;                                            // 0x006c2aec: lui $at, 0x39
    v0 = *(uint8_t*)((v0) + 0xc98);                             // 0x006c2af0: lbu $v0, 0xc98($v0)
    *(uint8_t*)((a0) + 0xda7) = v0;                             // 0x006c2af4: sb $v0, 0xda7($a0)
    v0 = g_0038ae32;  // Global at 0x0038ae32                   // 0x006c2af8: lbu $v0, -0x51ce($at)
    v0 = v0 + a0;                                               // 0x006c2afc: addu $v0, $v0, $a0
    a0 = *(uint8_t*)(a1);                                       // 0x006c2b00: lbu $a0, 0($a1)
    func_005871e0();  // 5871e0                                 // 0x006c2b04: jal 0x5871e0
    a1 = *(uint8_t*)((v0) + 0xc98);                             // 0x006c2b08: lbu $a1, 0xc98($v0)
    a0 = (int64_t)v0 << 0x38;                                   // 0x006c2b0c: dsll32 $a0, $v0, 0x18
    v1 = 3;                                                     // 0x006c2b10: addiu $v1, $zero, 3
    a0 = (int64_t)a0 >> 0x38;                                   // 0x006c2b14: dsra32 $a0, $a0, 0x18
    if (a0 == v1) goto label_0x6c2c1c;                          // 0x006c2b18: beq $a0, $v1, 0x6c2c1c
    v1 = 2;                                                     // 0x006c2b1c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6c2b90;                          // 0x006c2b20: beq $a0, $v1, 0x6c2b90
    /* nop */                                                   // 0x006c2b24: nop 
    v1 = 1;                                                     // 0x006c2b28: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6c2b54;                          // 0x006c2b2c: beq $a0, $v1, 0x6c2b54
    /* nop */                                                   // 0x006c2b30: nop 
    if (a0 == 0) goto label_0x6c2b44;                           // 0x006c2b34: beqz $a0, 0x6c2b44
    /* nop */                                                   // 0x006c2b38: nop 
    goto label_0x6c2cac;                                        // 0x006c2b3c: b 0x6c2cac
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c2b40: ld $ra, 0x20($sp)
label_0x6c2b44:
    func_001b7fe0();  // 1b7fe0                                 // 0x006c2b44: jal 0x1b7fe0
    /* nop */                                                   // 0x006c2b48: nop 
    goto label_0x6c2ca8;                                        // 0x006c2b4c: b 0x6c2ca8
    /* nop */                                                   // 0x006c2b50: nop 
label_0x6c2b54:
    a0 = 5;                                                     // 0x006c2b54: addiu $a0, $zero, 5
    func_001b7f90();  // 1b7f90                                 // 0x006c2b58: jal 0x1b7f90
    a1 = 0;                                                     // 0x006c2b5c: move $a1, $zero
    func_006c9500();  // 6c9500                                 // 0x006c2b60: jal 0x6c9500
    a0 = s1;                                                    // 0x006c2b64: move $a0, $s1
    v0 = *(uint16_t*)((s1) + 0xd96);                            // 0x006c2b68: lhu $v0, 0xd96($s1)
    if (v0 == 0) goto label_0x6c2b80;                           // 0x006c2b6c: beqz $v0, 0x6c2b80
    a0 = s1;                                                    // 0x006c2b70: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x006c2b74: jal 0x65d140
    a1 = 7;                                                     // 0x006c2b78: addiu $a1, $zero, 7
    *(uint16_t*)((s1) + 0xd96) = 0;                             // 0x006c2b7c: sh $zero, 0xd96($s1)
label_0x6c2b80:
    func_001b7fb0();  // 1b7fb0                                 // 0x006c2b80: jal 0x1b7fb0
    /* nop */                                                   // 0x006c2b84: nop 
    goto label_0x6c2ca8;                                        // 0x006c2b88: b 0x6c2ca8
    /* nop */                                                   // 0x006c2b8c: nop 
label_0x6c2b90:
    a0 = 5;                                                     // 0x006c2b90: addiu $a0, $zero, 5
    func_001b7f90();  // 1b7f90                                 // 0x006c2b94: jal 0x1b7f90
    a1 = 0;                                                     // 0x006c2b98: move $a1, $zero
    a0 = *(uint8_t*)(s0);                                       // 0x006c2b9c: lbu $a0, 0($s0)
    v0 = *(uint8_t*)((s1) + 0xc8c);                             // 0x006c2ba0: lbu $v0, 0xc8c($s1)
    if (a0 != v0) goto label_0x6c2bbc;                          // 0x006c2ba4: bne $a0, $v0, 0x6c2bbc
    /* nop */                                                   // 0x006c2ba8: nop 
    func_00586060();  // 586060                                 // 0x006c2bac: jal 0x586060
    /* nop */                                                   // 0x006c2bb0: nop 
    *(uint8_t*)((s1) + 0xc8c) = 0;                              // 0x006c2bb4: sb $zero, 0xc8c($s1)
    *(uint16_t*)((s1) + 0xcb8) = 0;                             // 0x006c2bb8: sh $zero, 0xcb8($s1)
label_0x6c2bbc:
    *(uint8_t*)(s0) = 0;                                        // 0x006c2bbc: sb $zero, 0($s0)
    at = 0x39 << 16;                                            // 0x006c2bc0: lui $at, 0x39
    v0 = g_0038ae32;  // Global at 0x0038ae32                   // 0x006c2bc4: lbu $v0, -0x51ce($at)
    a0 = s1;                                                    // 0x006c2bc8: move $a0, $s1
    v0 = v0 + s1;                                               // 0x006c2bcc: addu $v0, $v0, $s1
    at = 0x39 << 16;                                            // 0x006c2bd0: lui $at, 0x39
    v0 = *(uint8_t*)((v0) + 0xc98);                             // 0x006c2bd4: lbu $v0, 0xc98($v0)
    *(uint8_t*)((s1) + 0xcb4) = v0;                             // 0x006c2bd8: sb $v0, 0xcb4($s1)
    v0 = g_0038ae32;  // Global at 0x0038ae32                   // 0x006c2bdc: lbu $v0, -0x51ce($at)
    v0 = v0 + s1;                                               // 0x006c2be0: addu $v0, $v0, $s1
    func_005c5f40();  // 5c5f40                                 // 0x006c2be4: jal 0x5c5f40
    *(uint8_t*)((v0) + 0xc98) = 0;                              // 0x006c2be8: sb $zero, 0xc98($v0)
    func_006c9500();  // 6c9500                                 // 0x006c2bec: jal 0x6c9500
    a0 = s1;                                                    // 0x006c2bf0: move $a0, $s1
    v0 = *(uint16_t*)((s1) + 0xd96);                            // 0x006c2bf4: lhu $v0, 0xd96($s1)
    if (v0 == 0) goto label_0x6c2c0c;                           // 0x006c2bf8: beqz $v0, 0x6c2c0c
    a0 = s1;                                                    // 0x006c2bfc: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x006c2c00: jal 0x65d140
    a1 = 7;                                                     // 0x006c2c04: addiu $a1, $zero, 7
    *(uint16_t*)((s1) + 0xd96) = 0;                             // 0x006c2c08: sh $zero, 0xd96($s1)
label_0x6c2c0c:
    func_001b7fb0();  // 1b7fb0                                 // 0x006c2c0c: jal 0x1b7fb0
    /* nop */                                                   // 0x006c2c10: nop 
    goto label_0x6c2ca8;                                        // 0x006c2c14: b 0x6c2ca8
    /* nop */                                                   // 0x006c2c18: nop 
label_0x6c2c1c:
    a0 = 5;                                                     // 0x006c2c1c: addiu $a0, $zero, 5
    func_001b7f90();  // 1b7f90                                 // 0x006c2c20: jal 0x1b7f90
    a1 = 0;                                                     // 0x006c2c24: move $a1, $zero
    at = 0x39 << 16;                                            // 0x006c2c28: lui $at, 0x39
    a0 = *(uint8_t*)((s1) + 0xc8c);                             // 0x006c2c2c: lbu $a0, 0xc8c($s1)
    v0 = g_0038ae32;  // Global at 0x0038ae32                   // 0x006c2c30: lbu $v0, -0x51ce($at)
    v0 = v0 + s1;                                               // 0x006c2c34: addu $v0, $v0, $s1
    v0 = *(uint8_t*)((v0) + 0xc98);                             // 0x006c2c38: lbu $v0, 0xc98($v0)
    if (v0 != a0) goto label_0x6c2c54;                          // 0x006c2c3c: bne $v0, $a0, 0x6c2c54
    /* nop */                                                   // 0x006c2c40: nop 
    func_00586060();  // 586060                                 // 0x006c2c44: jal 0x586060
    /* nop */                                                   // 0x006c2c48: nop 
    *(uint8_t*)((s1) + 0xc8c) = 0;                              // 0x006c2c4c: sb $zero, 0xc8c($s1)
    *(uint16_t*)((s1) + 0xcb8) = 0;                             // 0x006c2c50: sh $zero, 0xcb8($s1)
label_0x6c2c54:
    at = 0x39 << 16;                                            // 0x006c2c54: lui $at, 0x39
    v0 = s1 + 0xcb4;                                            // 0x006c2c58: addiu $v0, $s1, 0xcb4
    v1 = g_0038ae32;  // Global at 0x0038ae32                   // 0x006c2c5c: lbu $v1, -0x51ce($at)
    v1 = v1 + s1;                                               // 0x006c2c60: addu $v1, $v1, $s1
    if (s0 == v0) goto label_0x6c2c78;                          // 0x006c2c64: beq $s0, $v0, 0x6c2c78
    *(uint8_t*)((v1) + 0xc98) = 0;                              // 0x006c2c68: sb $zero, 0xc98($v1)
    v0 = *(uint8_t*)(s0);                                       // 0x006c2c6c: lbu $v0, 0($s0)
    *(uint8_t*)((s1) + 0xcb4) = v0;                             // 0x006c2c70: sb $v0, 0xcb4($s1)
    *(uint8_t*)(s0) = 0;                                        // 0x006c2c74: sb $zero, 0($s0)
label_0x6c2c78:
    func_005c5f40();  // 5c5f40                                 // 0x006c2c78: jal 0x5c5f40
    a0 = s1;                                                    // 0x006c2c7c: move $a0, $s1
    func_006c9500();  // 6c9500                                 // 0x006c2c80: jal 0x6c9500
    a0 = s1;                                                    // 0x006c2c84: move $a0, $s1
    v0 = *(uint16_t*)((s1) + 0xd96);                            // 0x006c2c88: lhu $v0, 0xd96($s1)
    if (v0 == 0) goto label_0x6c2ca0;                           // 0x006c2c8c: beqz $v0, 0x6c2ca0
    a0 = s1;                                                    // 0x006c2c90: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x006c2c94: jal 0x65d140
    a1 = 7;                                                     // 0x006c2c98: addiu $a1, $zero, 7
    *(uint16_t*)((s1) + 0xd96) = 0;                             // 0x006c2c9c: sh $zero, 0xd96($s1)
label_0x6c2ca0:
    func_001b7fb0();  // 1b7fb0                                 // 0x006c2ca0: jal 0x1b7fb0
    /* nop */                                                   // 0x006c2ca4: nop 
label_0x6c2ca8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c2ca8: ld $ra, 0x20($sp)
label_0x6c2cac:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006c2cac: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006c2cb0: lq $s0, 0($sp)
    return;                                                     // 0x006c2cb4: jr $ra
    sp = sp + 0x30;                                             // 0x006c2cb8: addiu $sp, $sp, 0x30
}