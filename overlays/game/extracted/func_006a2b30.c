void func_006a2b30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006a2b30: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006a2b34: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006a2b38: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a2b3c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x006a2b40: move $s0, $a0
    func_0063c9e0();  // 63c9e0                                 // 0x006a2b44: jal 0x63c9e0
    a0 = g_0024b208;  // Global at 0x0024b208 (gp-0x5ee8)       // 0x006a2b48: lw $a0, -0x5ee8($gp)
    if (v0 != 0) goto label_0x6a2b80;                           // 0x006a2b4c: bnez $v0, 0x6a2b80
    v1 = 1;                                                     // 0x006a2b50: addiu $v1, $zero, 1
    a0 = g_0024b208;  // Global at 0x0024b208 (gp-0x5ee8)       // 0x006a2b54: lw $a0, -0x5ee8($gp)
    func_00639f10();  // 639f10                                 // 0x006a2b58: jal 0x639f10
    a1 = 0;                                                     // 0x006a2b5c: move $a1, $zero
    if (v0 != 0) goto label_0x6a2b7c;                           // 0x006a2b60: bnez $v0, 0x6a2b7c
    /* nop */                                                   // 0x006a2b64: nop 
    v1 = g_0024b208;  // Global at 0x0024b208 (gp-0x5ee8)       // 0x006a2b68: lw $v1, -0x5ee8($gp)
    v1 = *(int32_t*)((v1) + 0xbb8);                             // 0x006a2b6c: lw $v1, 0xbb8($v1)
    v1 = v1 & 8;                                                // 0x006a2b70: andi $v1, $v1, 8
    if (v1 == 0) goto label_0x6a2b9c;                           // 0x006a2b74: beqz $v1, 0x6a2b9c
    at = 0x74 << 16;                                            // 0x006a2b78: lui $at, 0x74
label_0x6a2b7c:
    v1 = 1;                                                     // 0x006a2b7c: addiu $v1, $zero, 1
label_0x6a2b80:
    a0 = 4;                                                     // 0x006a2b80: addiu $a0, $zero, 4
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006a2b84: sb $v1, 8($s0)
    v1 = 0xff;                                                  // 0x006a2b88: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x006a2b8c: sb $a0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006a2b90: sb $v1, 0xa($s0)
    goto label_0x6a2c88;                                        // 0x006a2b94: b 0x6a2c88
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006a2b98: sb $zero, 0xb($s0)
label_0x6a2b9c:
    v1 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006a2b9c: lhu $v1, 0x1f2($s0)
    a0 = g_0073cb90;  // Global at 0x0073cb90                   // 0x006a2ba0: lh $a0, -0x3470($at)
    if (a0 != v1) goto label_0x6a2bc8;                          // 0x006a2ba4: bne $a0, $v1, 0x6a2bc8
    a0 = s0;                                                    // 0x006a2ba8: move $a0, $s0
    a0 = 1;                                                     // 0x006a2bac: addiu $a0, $zero, 1
    v1 = 0xff;                                                  // 0x006a2bb0: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x006a2bb4: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006a2bb8: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006a2bbc: sb $v1, 0xa($s0)
    goto label_0x6a2c88;                                        // 0x006a2bc0: b 0x6a2c88
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006a2bc4: sb $zero, 0xb($s0)
label_0x6a2bc8:
    func_006a2ca0();  // 6a2ca0                                 // 0x006a2bc8: jal 0x6a2ca0
    /* nop */                                                   // 0x006a2bcc: nop 
    if (v0 != 0) goto label_0x6a2c88;                           // 0x006a2bd0: bnez $v0, 0x6a2c88
    /* nop */                                                   // 0x006a2bd4: nop 
    v1 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006a2bd8: lhu $v1, 0x1f2($s0)
    v0 = v1 + -0x66;                                            // 0x006a2bdc: addiu $v0, $v1, -0x66
    at = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x006a2be0: sltiu $at, $v0, 2
    if (at != 0) goto label_0x6a2bfc;                           // 0x006a2be4: bnez $at, 0x6a2bfc
    v0 = 0x4448 << 16;                                          // 0x006a2be8: lui $v0, 0x4448
    v0 = 0x70;                                                  // 0x006a2bec: addiu $v0, $zero, 0x70
    if (v1 != v0) goto label_0x6a2c20;                          // 0x006a2bf0: bne $v1, $v0, 0x6a2c20
    v0 = 0x43fa << 16;                                          // 0x006a2bf4: lui $v0, 0x43fa
    v0 = 0x4448 << 16;                                          // 0x006a2bf8: lui $v0, 0x4448
label_0x6a2bfc:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a2bfc: mtc1 $v0, $f12
    func_006a2ee0();  // 6a2ee0                                 // 0x006a2c00: jal 0x6a2ee0
    a0 = s0;                                                    // 0x006a2c04: move $a0, $s0
    if (v0 == 0) goto label_0x6a2c18;                           // 0x006a2c08: beqz $v0, 0x6a2c18
    s1 = 2;                                                     // 0x006a2c0c: daddiu $s1, $zero, 2
    goto label_0x6a2c38;                                        // 0x006a2c10: b 0x6a2c38
    s1 = 3;                                                     // 0x006a2c14: daddiu $s1, $zero, 3
label_0x6a2c18:
    goto label_0x6a2c3c;                                        // 0x006a2c18: b 0x6a2c3c
    a0 = 1;                                                     // 0x006a2c1c: addiu $a0, $zero, 1
label_0x6a2c20:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a2c20: mtc1 $v0, $f12
    func_006a2ee0();  // 6a2ee0                                 // 0x006a2c24: jal 0x6a2ee0
    a0 = s0;                                                    // 0x006a2c28: move $a0, $s0
    if (v0 == 0) goto label_0x6a2c38;                           // 0x006a2c2c: beqz $v0, 0x6a2c38
    s1 = 0;                                                     // 0x006a2c30: move $s1, $zero
    s1 = 1;                                                     // 0x006a2c34: daddiu $s1, $zero, 1
label_0x6a2c38:
    a0 = 1;                                                     // 0x006a2c38: addiu $a0, $zero, 1
label_0x6a2c3c:
    func_001ae5c0();  // 1ae5c0                                 // 0x006a2c3c: jal 0x1ae5c0
    /* nop */                                                   // 0x006a2c40: nop 
    a0 = v0 & 0xffff;                                           // 0x006a2c44: andi $a0, $v0, 0xffff
    v1 = s1 & 0xff;                                             // 0x006a2c48: andi $v1, $s1, 0xff
    a1 = a0 & 7;                                                // 0x006a2c4c: andi $a1, $a0, 7
    a0 = v1 << 3;                                               // 0x006a2c50: sll $a0, $v1, 3
    g_0024b20c = a1;  // Global at 0x0024b20c (gp-0x5ee4)       // 0x006a2c54: sb $a1, -0x5ee4($gp)
    v1 = 1;                                                     // 0x006a2c58: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006a2c5c: sb $v1, 8($s0)
    v1 = 0x74 << 16;                                            // 0x006a2c60: lui $v1, 0x74
    v1 = 0x0073c9e0;  // v1 + -0x3620                           // 0x006a2c64: addiu $v1, $v1, -0x3620
    a1 = v1 + a0;                                               // 0x006a2c68: addu $a1, $v1, $a0
    a0 = g_0024b20c;  // Global at 0x0024b20c (gp-0x5ee4)       // 0x006a2c6c: lbu $a0, -0x5ee4($gp)
    v1 = 0xff;                                                  // 0x006a2c70: addiu $v1, $zero, 0xff
    a0 = a0 + a1;                                               // 0x006a2c74: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x006a2c78: lbu $a0, 0($a0)
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x006a2c7c: sb $a0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006a2c80: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006a2c84: sb $zero, 0xb($s0)
label_0x6a2c88:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006a2c88: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006a2c8c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006a2c90: lq $s0, 0($sp)
    return;                                                     // 0x006a2c94: jr $ra
    sp = sp + 0x30;                                             // 0x006a2c98: addiu $sp, $sp, 0x30
}