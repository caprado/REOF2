void func_006a1bd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a1bd0: addiu $sp, $sp, -0x20
    v1 = 3;                                                     // 0x006a1bd4: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a1bd8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a1bdc: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x006a1be0: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 9);                                 // 0x006a1be4: lbu $a0, 9($a0)
    if (a0 != v1) goto label_0x6a1bf8;                          // 0x006a1be8: bne $a0, $v1, 0x6a1bf8
    /* nop */                                                   // 0x006a1bec: nop 
    v1 = 1;                                                     // 0x006a1bf0: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xd0b) = v1;                             // 0x006a1bf4: sb $v1, 0xd0b($s0)
label_0x6a1bf8:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x006a1bf8: lbu $a0, 0xa($s0)
    v1 = 2;                                                     // 0x006a1bfc: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6a1d18;                          // 0x006a1c00: beq $a0, $v1, 0x6a1d18
    /* nop */                                                   // 0x006a1c04: nop 
    v1 = 1;                                                     // 0x006a1c08: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6a1c68;                          // 0x006a1c0c: beq $a0, $v1, 0x6a1c68
    /* nop */                                                   // 0x006a1c10: nop 
    if (a0 == 0) goto label_0x6a1c3c;                           // 0x006a1c14: beqz $a0, 0x6a1c3c
    /* nop */                                                   // 0x006a1c18: nop 
    v1 = 0xff;                                                  // 0x006a1c1c: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x6a1c30;                          // 0x006a1c20: beq $a0, $v1, 0x6a1c30
    /* nop */                                                   // 0x006a1c24: nop 
    goto label_0x6a1d88;                                        // 0x006a1c28: b 0x6a1d88
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a1c2c: ld $ra, 0x10($sp)
label_0x6a1c30:
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006a1c30: sb $zero, 0xa($s0)
    v0 = 0x4a;                                                  // 0x006a1c34: addiu $v0, $zero, 0x4a
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x006a1c38: sb $v0, 0xc54($s0)
label_0x6a1c3c:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006a1c3c: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a1c40: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006a1c44: move $a0, $s0
    a1 = 0xc;                                                   // 0x006a1c48: addiu $a1, $zero, 0xc
    a2 = 0xa;                                                   // 0x006a1c4c: addiu $a2, $zero, 0xa
    a3 = 0;                                                     // 0x006a1c50: move $a3, $zero
    v0 = v0 + 1;                                                // 0x006a1c54: addiu $v0, $v0, 1
    func_006a2850();  // 6a2850                                 // 0x006a1c58: jal 0x6a2850
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a1c5c: sb $v0, 0xa($s0)
    goto label_0x6a1d84;                                        // 0x006a1c60: b 0x6a1d84
    /* nop */                                                   // 0x006a1c64: nop 
label_0x6a1c68:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x006a1c68: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x006a1c6c: lui $v0, 0x73
    v0 = 0x00735198;  // v0 + 0x5198                            // 0x006a1c70: addiu $v0, $v0, 0x5198
    v1 = a1 << 1;                                               // 0x006a1c74: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006a1c78: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006a1c7c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006a1c80: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006a1c84: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x006a1c88: jal 0x55eb00
    a0 = s0;                                                    // 0x006a1c8c: move $a0, $s0
    v1 = *(int8_t*)((s0) + 0x1f1);                              // 0x006a1c90: lb $v1, 0x1f1($s0)
    v1 = v1 & 0x40;                                             // 0x006a1c94: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x6a1d84;                           // 0x006a1c98: beqz $v1, 0x6a1d84
    /* nop */                                                   // 0x006a1c9c: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006a1ca0: lbu $v1, 0xa($s0)
    v0 = 0x00249fe8;  // gp-0x7108                              // 0x006a1ca4: addiu $v0, $gp, -0x7108
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a1ca8: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006a1cac: move $a0, $s0
    a2 = 0xa;                                                   // 0x006a1cb0: addiu $a2, $zero, 0xa
    v1 = v1 + 1;                                                // 0x006a1cb4: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006a1cb8: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006a1cbc: lbu $v1, 9($s0)
    v0 = v0 + v1;                                               // 0x006a1cc0: addu $v0, $v0, $v1
    a1 = *(uint8_t*)(v0);                                       // 0x006a1cc4: lbu $a1, 0($v0)
    func_006a2850();  // 6a2850                                 // 0x006a1cc8: jal 0x6a2850
    a3 = 0;                                                     // 0x006a1ccc: move $a3, $zero
    v0 = 2;                                                     // 0x006a1cd0: addiu $v0, $zero, 2
    v1 = 0xa;                                                   // 0x006a1cd4: addiu $v1, $zero, 0xa
    *(uint32_t*)((s0) + 0xd00) = v0;                            // 0x006a1cd8: sw $v0, 0xd00($s0)
    a0 = s0;                                                    // 0x006a1cdc: move $a0, $s0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006a1ce0: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006a1ce4: div $zero, $v1, $v0
    /* nop */                                                   // 0x006a1ce8: nop 
    /* nop */                                                   // 0x006a1cec: nop 
    v0 = lo;                                                    // 0x006a1cf0: mflo $v0
    func_0055ef80();  // 55ef80                                 // 0x006a1cf4: jal 0x55ef80
    *(uint16_t*)((s0) + 0xd04) = v0;                            // 0x006a1cf8: sh $v0, 0xd04($s0)
    func_001ae5c0();  // 1ae5c0                                 // 0x006a1cfc: jal 0x1ae5c0
    a0 = 1;                                                     // 0x006a1d00: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x006a1d04: andi $v1, $v0, 0xffff
    v1 = v1 & 7;                                                // 0x006a1d08: andi $v1, $v1, 7
    *(uint8_t*)((s0) + 0xc55) = v1;                             // 0x006a1d0c: sb $v1, 0xc55($s0)
    goto label_0x6a1d84;                                        // 0x006a1d10: b 0x6a1d84
    /* nop */                                                   // 0x006a1d14: nop 
label_0x6a1d18:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x006a1d18: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x006a1d1c: lui $v0, 0x73
    v0 = 0x00735198;  // v0 + 0x5198                            // 0x006a1d20: addiu $v0, $v0, 0x5198
    v1 = a1 << 1;                                               // 0x006a1d24: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006a1d28: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006a1d2c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006a1d30: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006a1d34: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x006a1d38: jal 0x55eb00
    a0 = s0;                                                    // 0x006a1d3c: move $a0, $s0
    v1 = *(int8_t*)((s0) + 0x1f1);                              // 0x006a1d40: lb $v1, 0x1f1($s0)
    v1 = v1 & 0x40;                                             // 0x006a1d44: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x6a1d84;                           // 0x006a1d48: beqz $v1, 0x6a1d84
    /* nop */                                                   // 0x006a1d4c: nop 
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x006a1d50: lbu $v0, 9($s0)
    if (v0 != 0) goto label_0x6a1d7c;                           // 0x006a1d54: bnez $v0, 0x6a1d7c
    a0 = s0;                                                    // 0x006a1d58: move $a0, $s0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006a1d5c: lbu $v0, -0x5f20($gp)
    v1 = 0x168;                                                 // 0x006a1d60: addiu $v1, $zero, 0x168
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006a1d64: div $zero, $v1, $v0
    /* nop */                                                   // 0x006a1d68: nop 
    /* nop */                                                   // 0x006a1d6c: nop 
    v0 = lo;                                                    // 0x006a1d70: mflo $v0
    *(uint16_t*)((s0) + 0xd06) = v0;                            // 0x006a1d74: sh $v0, 0xd06($s0)
    a0 = s0;                                                    // 0x006a1d78: move $a0, $s0
label_0x6a1d7c:
    func_006a28d0();  // 6a28d0                                 // 0x006a1d7c: jal 0x6a28d0
    a1 = 0;                                                     // 0x006a1d80: move $a1, $zero
label_0x6a1d84:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a1d84: ld $ra, 0x10($sp)
label_0x6a1d88:
    s0 = *(vec128_t*)(sp);                                      // 0x006a1d88: lq $s0, 0($sp)
    return;                                                     // 0x006a1d8c: jr $ra
    sp = sp + 0x20;                                             // 0x006a1d90: addiu $sp, $sp, 0x20
}