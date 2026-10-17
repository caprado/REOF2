void func_005c5b60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005c5b60: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005c5b64: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005c5b68: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c5b6c: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x005c5b70: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c5b74: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005c5b78: move $s2, $a0
    s1 = a1;                                                    // 0x005c5b7c: move $s1, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x005c5b80: sq $s0, 0($sp)
    func_005867a0();  // 5867a0                                 // 0x005c5b84: jal 0x5867a0
    a1 = s3;                                                    // 0x005c5b88: move $a1, $s3
    *(uint8_t*)((s1) + 0xc92) = s2;                             // 0x005c5b8c: sb $s2, 0xc92($s1)
    s0 = (int64_t)v0 << 0x38;                                   // 0x005c5b90: dsll32 $s0, $v0, 0x18
    *(uint8_t*)((s1) + 0xc8f) = s2;                             // 0x005c5b94: sb $s2, 0xc8f($s1)
    a0 = s1;                                                    // 0x005c5b98: move $a0, $s1
    v0 = *(uint16_t*)((s1) + 0xd96);                            // 0x005c5b9c: lhu $v0, 0xd96($s1)
    a1 = 1;                                                     // 0x005c5ba0: addiu $a1, $zero, 1
    a2 = 2;                                                     // 0x005c5ba4: addiu $a2, $zero, 2
    s0 = (int64_t)s0 >> 0x38;                                   // 0x005c5ba8: dsra32 $s0, $s0, 0x18
    v0 = v0 | 0x10;                                             // 0x005c5bac: ori $v0, $v0, 0x10
    *(uint16_t*)((s1) + 0xd96) = v0;                            // 0x005c5bb0: sh $v0, 0xd96($s1)
    v0 = *(uint8_t*)((s3) + 3);                                 // 0x005c5bb4: lbu $v0, 3($s3)
    func_006370e0();  // 6370e0                                 // 0x005c5bb8: jal 0x6370e0
    *(uint8_t*)((s1) + 0xda6) = v0;                             // 0x005c5bbc: sb $v0, 0xda6($s1)
    v1 = (int64_t)s0 << 0x38;                                   // 0x005c5bc0: dsll32 $v1, $s0, 0x18
    v0 = 2;                                                     // 0x005c5bc4: addiu $v0, $zero, 2
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005c5bc8: dsra32 $v1, $v1, 0x18
    if (v1 == v0) goto label_0x5c5cac;                          // 0x005c5bcc: beq $v1, $v0, 0x5c5cac
    at = 0x39 << 16;                                            // 0x005c5bd0: lui $at, 0x39
    v0 = 1;                                                     // 0x005c5bd4: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5c5c68;                          // 0x005c5bd8: beq $v1, $v0, 0x5c5c68
    at = 0x39 << 16;                                            // 0x005c5bdc: lui $at, 0x39
    if (v1 == 0) goto label_0x5c5bf0;                           // 0x005c5be0: beqz $v1, 0x5c5bf0
    a1 = s2 & 0xff;                                             // 0x005c5be4: andi $a1, $s2, 0xff
    goto label_0x5c5cec;                                        // 0x005c5be8: b 0x5c5cec
    v0 = s0;                                                    // 0x005c5bec: move $v0, $s0
label_0x5c5bf0:
    v1 = 0x39 << 16;                                            // 0x005c5bf0: lui $v1, 0x39
    a0 = a1 << 4;                                               // 0x005c5bf4: sll $a0, $a1, 4
    v1 = 0x00397b46;  // v1 + 0x7b46                            // 0x005c5bf8: addiu $v1, $v1, 0x7b46
    a0 = a0 - a1;                                               // 0x005c5bfc: subu $a0, $a0, $a1
    v0 = 0x2cf4;                                                // 0x005c5c00: addiu $v0, $zero, 0x2cf4
    a0 = a0 << 2;                                               // 0x005c5c04: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x005c5c08: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x005c5c0c: lhu $v1, 0($v1)
    if (v1 == v0) goto label_0x5c5c34;                          // 0x005c5c10: beq $v1, $v0, 0x5c5c34
    v0 = 0x2b02;                                                // 0x005c5c14: addiu $v0, $zero, 0x2b02
    if (v1 == v0) goto label_0x5c5c34;                          // 0x005c5c18: beq $v1, $v0, 0x5c5c34
    /* nop */                                                   // 0x005c5c1c: nop 
    v0 = 0x3201;                                                // 0x005c5c20: addiu $v0, $zero, 0x3201
    if (v1 == v0) goto label_0x5c5c34;                          // 0x005c5c24: beq $v1, $v0, 0x5c5c34
    /* nop */                                                   // 0x005c5c28: nop 
    goto label_0x5c5c44;                                        // 0x005c5c2c: b 0x5c5c44
    a0 = s2;                                                    // 0x005c5c30: move $a0, $s2
label_0x5c5c34:
    v0 = *(uint16_t*)((s1) + 0xd96);                            // 0x005c5c34: lhu $v0, 0xd96($s1)
    v0 = v0 & 0xffef;                                           // 0x005c5c38: andi $v0, $v0, 0xffef
    *(uint16_t*)((s1) + 0xd96) = v0;                            // 0x005c5c3c: sh $v0, 0xd96($s1)
    a0 = s2;                                                    // 0x005c5c40: move $a0, $s2
label_0x5c5c44:
    func_005c5a20();  // 5c5a20                                 // 0x005c5c44: jal 0x5c5a20
    /* nop */                                                   // 0x005c5c48: nop 
    g_0024b0e0 = v0;  // Global at 0x0024b0e0 (gp-0x6010)       // 0x005c5c4c: sw $v0, -0x6010($gp)
    a1 = 0x78;                                                  // 0x005c5c50: addiu $a1, $zero, 0x78
    a0 = g_0024b0e0;  // Global at 0x0024b0e0 (gp-0x6010)       // 0x005c5c54: lw $a0, -0x6010($gp)
    func_006c9410();  // 6c9410                                 // 0x005c5c58: jal 0x6c9410
    g_0024b0dc = a1;  // Global at 0x0024b0dc (gp-0x6014)       // 0x005c5c5c: sh $a1, -0x6014($gp)
    goto label_0x5c5ce8;                                        // 0x005c5c60: b 0x5c5ce8
    /* nop */                                                   // 0x005c5c64: nop 
label_0x5c5c68:
    v1 = 0x39 << 16;                                            // 0x005c5c68: lui $v1, 0x39
    a0 = g_0038ae31;  // Global at 0x0038ae31                   // 0x005c5c6c: lbu $a0, -0x51cf($at)
    v1 = 0x0038ae38;  // v1 + -0x51c8                           // 0x005c5c70: addiu $v1, $v1, -0x51c8
    v0 = 7;                                                     // 0x005c5c74: addiu $v0, $zero, 7
    v1 = v1 + a0;                                               // 0x005c5c78: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005c5c7c: lbu $v1, 0($v1)
    if (v1 == v0) goto label_0x5c5ce8;                          // 0x005c5c80: beq $v1, $v0, 0x5c5ce8
    /* nop */                                                   // 0x005c5c84: nop 
    func_006c5570();  // 6c5570                                 // 0x005c5c88: jal 0x6c5570
    /* nop */                                                   // 0x005c5c8c: nop 
    g_0024b0e0 = v0;  // Global at 0x0024b0e0 (gp-0x6010)       // 0x005c5c90: sw $v0, -0x6010($gp)
    a1 = 0x78;                                                  // 0x005c5c94: addiu $a1, $zero, 0x78
    a0 = g_0024b0e0;  // Global at 0x0024b0e0 (gp-0x6010)       // 0x005c5c98: lw $a0, -0x6010($gp)
    func_006c9410();  // 6c9410                                 // 0x005c5c9c: jal 0x6c9410
    g_0024b0dc = a1;  // Global at 0x0024b0dc (gp-0x6014)       // 0x005c5ca0: sh $a1, -0x6014($gp)
    goto label_0x5c5ce8;                                        // 0x005c5ca4: b 0x5c5ce8
    /* nop */                                                   // 0x005c5ca8: nop 
label_0x5c5cac:
    v1 = 0x39 << 16;                                            // 0x005c5cac: lui $v1, 0x39
    a0 = g_0038ae31;  // Global at 0x0038ae31                   // 0x005c5cb0: lbu $a0, -0x51cf($at)
    v1 = 0x0038ae38;  // v1 + -0x51c8                           // 0x005c5cb4: addiu $v1, $v1, -0x51c8
    v0 = 7;                                                     // 0x005c5cb8: addiu $v0, $zero, 7
    v1 = v1 + a0;                                               // 0x005c5cbc: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005c5cc0: lbu $v1, 0($v1)
    if (v1 == v0) goto label_0x5c5ce8;                          // 0x005c5cc4: beq $v1, $v0, 0x5c5ce8
    /* nop */                                                   // 0x005c5cc8: nop 
    func_006c5570();  // 6c5570                                 // 0x005c5ccc: jal 0x6c5570
    /* nop */                                                   // 0x005c5cd0: nop 
    g_0024b0e0 = v0;  // Global at 0x0024b0e0 (gp-0x6010)       // 0x005c5cd4: sw $v0, -0x6010($gp)
    a1 = 0x78;                                                  // 0x005c5cd8: addiu $a1, $zero, 0x78
    a0 = g_0024b0e0;  // Global at 0x0024b0e0 (gp-0x6010)       // 0x005c5cdc: lw $a0, -0x6010($gp)
    func_006c9410();  // 6c9410                                 // 0x005c5ce0: jal 0x6c9410
    g_0024b0dc = a1;  // Global at 0x0024b0dc (gp-0x6014)       // 0x005c5ce4: sh $a1, -0x6014($gp)
label_0x5c5ce8:
    v0 = s0;                                                    // 0x005c5ce8: move $v0, $s0
label_0x5c5cec:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005c5cec: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005c5cf0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c5cf4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c5cf8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c5cfc: lq $s0, 0($sp)
    return;                                                     // 0x005c5d00: jr $ra
    sp = sp + 0x50;                                             // 0x005c5d04: addiu $sp, $sp, 0x50
}