void func_005a8a90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a8a90: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a8a94: sd $ra, 0x10($sp)
    func_001afb10();  // 1afb10                                 // 0x005a8a98: jal 0x1afb10
    *(vec128_t*)(sp) = s0;                                      // 0x005a8a9c: sq $s0, 0($sp)
    v1 = 1;                                                     // 0x005a8aa0: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5a8b14;                          // 0x005a8aa4: bne $v0, $v1, 0x5a8b14
    at = 0x49 << 16;                                            // 0x005a8aa8: lui $at, 0x49
    goto label_0x5a8afc;                                        // 0x005a8aac: b 0x5a8afc
    s0 = 0;                                                     // 0x005a8ab0: move $s0, $zero
label_0x5a8ab4:
    v0 = v0 + 0x47e0;                                           // 0x005a8ab4: addiu $v0, $v0, 0x47e0
    v0 = v0 + s0;                                               // 0x005a8ab8: addu $v0, $v0, $s0
    a1 = v0 + 0x7545;                                           // 0x005a8abc: addiu $a1, $v0, 0x7545
    v0 = *(uint8_t*)((v0) + 0x7545);                            // 0x005a8ac0: lbu $v0, 0x7545($v0)
    if (v0 == 0) goto label_0x5a8af8;                           // 0x005a8ac4: beqz $v0, 0x5a8af8
    v0 = s0 << 4;                                               // 0x005a8ac8: sll $v0, $s0, 4
    v1 = 0x48 << 16;                                            // 0x005a8acc: lui $v1, 0x48
    a0 = v0 + s0;                                               // 0x005a8ad0: addu $a0, $v0, $s0
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x005a8ad4: addiu $v1, $v1, -0x42d0
    a0 = a0 << 8;                                               // 0x005a8ad8: sll $a0, $a0, 8
    v0 = 0x32;                                                  // 0x005a8adc: addiu $v0, $zero, 0x32
    a0 = v1 + a0;                                               // 0x005a8ae0: addu $a0, $v1, $a0
    v1 = *(uint8_t*)((a0) + 0x54b);                             // 0x005a8ae4: lbu $v1, 0x54b($a0)
    if (v1 == v0) goto label_0x5a8af8;                          // 0x005a8ae8: beq $v1, $v0, 0x5a8af8
    /* nop */                                                   // 0x005a8aec: nop 
    func_00543780();  // 543780                                 // 0x005a8af0: jal 0x543780
    *(uint8_t*)(a1) = 0;                                        // 0x005a8af4: sb $zero, 0($a1)
label_0x5a8af8:
    s0 = s0 + 1;                                                // 0x005a8af8: addiu $s0, $s0, 1
label_0x5a8afc:
    v0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x005a8afc: lw $v0, -0x6124($gp)
    v0 = ((unsigned)s0 < (unsigned)v0) ? 1 : 0;                 // 0x005a8b00: sltu $v0, $s0, $v0
    if (v0 != 0) goto label_0x5a8ab4;                           // 0x005a8b04: bnez $v0, 0x5a8ab4
    v0 = 0x47 << 16;                                            // 0x005a8b08: lui $v0, 0x47
    goto label_0x5a8b6c;                                        // 0x005a8b0c: b 0x5a8b6c
    s0 = 0;                                                     // 0x005a8b10: move $s0, $zero
label_0x5a8b14:
    v0 = 0x48 << 16;                                            // 0x005a8b14: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x005a8b18: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd25;  // v0 + -0x42db                           // 0x005a8b1c: addiu $v0, $v0, -0x42db
    a1 = v0 + a0;                                               // 0x005a8b20: addu $a1, $v0, $a0
    v0 = *(uint8_t*)(a1);                                       // 0x005a8b24: lbu $v0, 0($a1)
    if (v0 == 0) goto label_0x5a8b68;                           // 0x005a8b28: beqz $v0, 0x5a8b68
    v0 = a0 << 4;                                               // 0x005a8b2c: sll $v0, $a0, 4
    v1 = 0x48 << 16;                                            // 0x005a8b30: lui $v1, 0x48
    a0 = v0 + a0;                                               // 0x005a8b34: addu $a0, $v0, $a0
    v1 = 0x0047c27b;  // v1 + -0x3d85                           // 0x005a8b38: addiu $v1, $v1, -0x3d85
    a0 = a0 << 8;                                               // 0x005a8b3c: sll $a0, $a0, 8
    v0 = 0x32;                                                  // 0x005a8b40: addiu $v0, $zero, 0x32
    v1 = v1 + a0;                                               // 0x005a8b44: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005a8b48: lbu $v1, 0($v1)
    if (v1 == v0) goto label_0x5a8b68;                          // 0x005a8b4c: beq $v1, $v0, 0x5a8b68
    /* nop */                                                   // 0x005a8b50: nop 
    v0 = 0x48 << 16;                                            // 0x005a8b54: lui $v0, 0x48
    *(uint8_t*)(a1) = 0;                                        // 0x005a8b58: sb $zero, 0($a1)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x005a8b5c: addiu $v0, $v0, -0x42d0
    func_00543780();  // 543780                                 // 0x005a8b60: jal 0x543780
    a0 = v0 + a0;                                               // 0x005a8b64: addu $a0, $v0, $a0
label_0x5a8b68:
    s0 = 0;                                                     // 0x005a8b68: move $s0, $zero
label_0x5a8b6c:
    func_00690680();  // 690680                                 // 0x005a8b6c: jal 0x690680
    a0 = s0 & 0xff;                                             // 0x005a8b70: andi $a0, $s0, 0xff
    a0 = s0 << 1;                                               // 0x005a8b74: sll $a0, $s0, 1
    v1 = 0x47 << 16;                                            // 0x005a8b78: lui $v1, 0x47
    a0 = a0 + s0;                                               // 0x005a8b7c: addu $a0, $a0, $s0
    v1 = 0x004747e0;  // v1 + 0x47e0                            // 0x005a8b80: addiu $v1, $v1, 0x47e0
    a0 = a0 << 5;                                               // 0x005a8b84: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x005a8b88: addu $v1, $v1, $a0
    a0 = *(int16_t*)((v1) + 0x4f56);                            // 0x005a8b8c: lh $a0, 0x4f56($v1)
    if (a0 == 0) goto label_0x5a8bb0;                           // 0x005a8b90: beqz $a0, 0x5a8bb0
    /* nop */                                                   // 0x005a8b94: nop 
    a0 = a0 + -1;                                               // 0x005a8b98: addiu $a0, $a0, -1
    *(uint16_t*)((v1) + 0x4f56) = a0;                           // 0x005a8b9c: sh $a0, 0x4f56($v1)
    a0 = *(int16_t*)((v1) + 0x4f56);                            // 0x005a8ba0: lh $a0, 0x4f56($v1)
    if (a0 != 0) goto label_0x5a8bb0;                           // 0x005a8ba4: bnez $a0, 0x5a8bb0
    /* nop */                                                   // 0x005a8ba8: nop 
    *(uint8_t*)((v1) + 0x4f55) = 0;                             // 0x005a8bac: sb $zero, 0x4f55($v1)
label_0x5a8bb0:
    a0 = *(uint8_t*)((v1) + 0x4f43);                            // 0x005a8bb0: lbu $a0, 0x4f43($v1)
    t0 = 2;                                                     // 0x005a8bb4: addiu $t0, $zero, 2
    if (a0 != t0) goto label_0x5a8ce0;                          // 0x005a8bb8: bne $a0, $t0, 0x5a8ce0
    a2 = v1 + 0x4f43;                                           // 0x005a8bbc: addiu $a2, $v1, 0x4f43
    a3 = *(uint8_t*)((v1) + 0x4f47);                            // 0x005a8bc0: lbu $a3, 0x4f47($v1)
    a0 = 0x73 << 16;                                            // 0x005a8bc4: lui $a0, 0x73
    a0 = 0x0072ef20;  // a0 + -0x10e0                           // 0x005a8bc8: addiu $a0, $a0, -0x10e0
    a1 = *(uint8_t*)((v1) + 0x4f42);                            // 0x005a8bcc: lbu $a1, 0x4f42($v1)
    a3 = a3 << 2;                                               // 0x005a8bd0: sll $a3, $a3, 2
    a0 = a0 + a3;                                               // 0x005a8bd4: addu $a0, $a0, $a3
    if (a1 == 0) goto label_0x5a8c6c;                           // 0x005a8bd8: beqz $a1, 0x5a8c6c
    a0 = *(int32_t*)(a0);                                       // 0x005a8bdc: lw $a0, 0($a0)
    a1 = *(uint8_t*)((v1) + 0x4f41);                            // 0x005a8be0: lbu $a1, 0x4f41($v1)
    if (a1 != t0) goto label_0x5a8c6c;                          // 0x005a8be4: bne $a1, $t0, 0x5a8c6c
    a3 = v1 + 0x4f41;                                           // 0x005a8be8: addiu $a3, $v1, 0x4f41
    a1 = *(uint8_t*)((v1) + 0x4f48);                            // 0x005a8bec: lbu $a1, 0x4f48($v1)
    t2 = v1 + 0x4f48;                                           // 0x005a8bf0: addiu $t2, $v1, 0x4f48
    t1 = a0 + a1;                                               // 0x005a8bf4: addu $t1, $a0, $a1
    v1 = 0xff;                                                  // 0x005a8bf8: addiu $v1, $zero, 0xff
    a1 = *(uint8_t*)((t1) + 1);                                 // 0x005a8bfc: lbu $a1, 1($t1)
    if (a1 == v1) goto label_0x5a8c48;                          // 0x005a8c00: beq $a1, $v1, 0x5a8c48
    /* nop */                                                   // 0x005a8c04: nop 
    v1 = 0x73 << 16;                                            // 0x005a8c08: lui $v1, 0x73
    a1 = a1 << 1;                                               // 0x005a8c0c: sll $a1, $a1, 1
    v1 = 0x0072ee60;  // v1 + -0x11a0                           // 0x005a8c10: addiu $v1, $v1, -0x11a0
    v1 = v1 + a1;                                               // 0x005a8c14: addu $v1, $v1, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x005a8c18: lbu $v1, 0($v1)
    if (v1 == t0) goto label_0x5a8ce0;                          // 0x005a8c1c: beq $v1, $t0, 0x5a8ce0
    /* nop */                                                   // 0x005a8c20: nop 
    v0 = 1;                                                     // 0x005a8c24: addiu $v0, $zero, 1
    *(uint8_t*)(a2) = v0;                                       // 0x005a8c28: sb $v0, 0($a2)
    v0 = *(uint8_t*)(t2);                                       // 0x005a8c2c: lbu $v0, 0($t2)
    v0 = a0 + v0;                                               // 0x005a8c30: addu $v0, $a0, $v0
    a0 = *(uint8_t*)(v0);                                       // 0x005a8c34: lbu $a0, 0($v0)
    func_00691b80();  // 691b80                                 // 0x005a8c38: jal 0x691b80
    a1 = s0 & 0xff;                                             // 0x005a8c3c: andi $a1, $s0, 0xff
    goto label_0x5a8ce4;                                        // 0x005a8c40: b 0x5a8ce4
    s0 = s0 + 1;                                                // 0x005a8c44: addiu $s0, $s0, 1
label_0x5a8c48:
    a0 = *(uint8_t*)((t1) + -1);                                // 0x005a8c48: lbu $a0, -1($t1)
    v1 = 0x73 << 16;                                            // 0x005a8c4c: lui $v1, 0x73
    v1 = 0x0072ee60;  // v1 + -0x11a0                           // 0x005a8c50: addiu $v1, $v1, -0x11a0
    a0 = a0 << 1;                                               // 0x005a8c54: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x005a8c58: addu $v1, $v1, $a0
    v1 = *(uint8_t*)((v1) + 1);                                 // 0x005a8c5c: lbu $v1, 1($v1)
    *(uint8_t*)(a3) = v1;                                       // 0x005a8c60: sb $v1, 0($a3)
    goto label_0x5a8ce0;                                        // 0x005a8c64: b 0x5a8ce0
    *(uint8_t*)(a2) = 0;                                        // 0x005a8c68: sb $zero, 0($a2)
label_0x5a8c6c:
    a3 = *(uint8_t*)((v1) + 0x4f48);                            // 0x005a8c6c: lbu $a3, 0x4f48($v1)
    a1 = 0xff;                                                  // 0x005a8c70: addiu $a1, $zero, 0xff
    a3 = a3 + 1;                                                // 0x005a8c74: addiu $a3, $a3, 1
    *(uint8_t*)((v1) + 0x4f48) = a3;                            // 0x005a8c78: sb $a3, 0x4f48($v1)
    a3 = *(uint8_t*)((v1) + 0x4f48);                            // 0x005a8c7c: lbu $a3, 0x4f48($v1)
    a3 = a0 + a3;                                               // 0x005a8c80: addu $a3, $a0, $a3
    a0 = *(uint8_t*)(a3);                                       // 0x005a8c84: lbu $a0, 0($a3)
    if (a0 == a1) goto label_0x5a8cc0;                          // 0x005a8c88: beq $a0, $a1, 0x5a8cc0
    /* nop */                                                   // 0x005a8c8c: nop 
    v0 = 0x73 << 16;                                            // 0x005a8c90: lui $v0, 0x73
    a0 = a0 << 1;                                               // 0x005a8c94: sll $a0, $a0, 1
    v0 = 0x0072ee60;  // v0 + -0x11a0                           // 0x005a8c98: addiu $v0, $v0, -0x11a0
    a0 = v0 + a0;                                               // 0x005a8c9c: addu $a0, $v0, $a0
    a1 = *(uint8_t*)(a0);                                       // 0x005a8ca0: lbu $a1, 0($a0)
    v0 = 1;                                                     // 0x005a8ca4: addiu $v0, $zero, 1
    *(uint8_t*)((v1) + 0x4f41) = a1;                            // 0x005a8ca8: sb $a1, 0x4f41($v1)
    a0 = s0 & 0xff;                                             // 0x005a8cac: andi $a0, $s0, 0xff
    func_00691b20();  // 691b20                                 // 0x005a8cb0: jal 0x691b20
    *(uint8_t*)(a2) = v0;                                       // 0x005a8cb4: sb $v0, 0($a2)
    goto label_0x5a8ce0;                                        // 0x005a8cb8: b 0x5a8ce0
    /* nop */                                                   // 0x005a8cbc: nop 
label_0x5a8cc0:
    a1 = *(uint8_t*)((a3) + -1);                                // 0x005a8cc0: lbu $a1, -1($a3)
    a0 = 0x73 << 16;                                            // 0x005a8cc4: lui $a0, 0x73
    a0 = 0x0072ee60;  // a0 + -0x11a0                           // 0x005a8cc8: addiu $a0, $a0, -0x11a0
    a1 = a1 << 1;                                               // 0x005a8ccc: sll $a1, $a1, 1
    a0 = a0 + a1;                                               // 0x005a8cd0: addu $a0, $a0, $a1
    a0 = *(uint8_t*)((a0) + 1);                                 // 0x005a8cd4: lbu $a0, 1($a0)
    *(uint8_t*)((v1) + 0x4f41) = a0;                            // 0x005a8cd8: sb $a0, 0x4f41($v1)
    *(uint8_t*)(a2) = 0;                                        // 0x005a8cdc: sb $zero, 0($a2)
label_0x5a8ce0:
    s0 = s0 + 1;                                                // 0x005a8ce0: addiu $s0, $s0, 1
label_0x5a8ce4:
    v1 = (s0 < 0x10) ? 1 : 0;                                   // 0x005a8ce4: slti $v1, $s0, 0x10
    if (v1 != 0) goto label_0x5a8b6c;                           // 0x005a8ce8: bnez $v1, 0x5a8b6c
    /* nop */                                                   // 0x005a8cec: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a8cf0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a8cf4: lq $s0, 0($sp)
    return;                                                     // 0x005a8cf8: jr $ra
    sp = sp + 0x20;                                             // 0x005a8cfc: addiu $sp, $sp, 0x20
}