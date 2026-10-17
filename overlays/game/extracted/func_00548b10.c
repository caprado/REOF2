void func_00548b10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00548b10: addiu $sp, $sp, -0x30
    a2 = 0xd;                                                   // 0x00548b14: addiu $a2, $zero, 0xd
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00548b18: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00548b1c: sq $s0, 0($sp)
    FPU_F12 = *(float*)((a0) + 0xbe4);  // Load float           // 0x00548b20: lwc1 $f12, 0xbe4($a0)
    a1 = *(int32_t*)((a0) + 0xca8);                             // 0x00548b24: lw $a1, 0xca8($a0)
    FPU_F13 = *(float*)((a0) + 0xbe8);  // Load float           // 0x00548b28: lwc1 $f13, 0xbe8($a0)
    func_006129c0();  // 6129c0                                 // 0x00548b2c: jal 0x6129c0
    s0 = a0;                                                    // 0x00548b30: move $s0, $a0
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00548b34: lbu $a0, 0xa($s0)
    v1 = 1;                                                     // 0x00548b38: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x548cac;                          // 0x00548b3c: beq $a0, $v1, 0x548cac
    /* nop */                                                   // 0x00548b40: nop 
    if (a0 == 0) goto label_0x548b54;                           // 0x00548b44: beqz $a0, 0x548b54
    /* nop */                                                   // 0x00548b48: nop 
    goto label_0x548d58;                                        // 0x00548b4c: b 0x548d58
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00548b50: ld $ra, 0x10($sp)
label_0x548b54:
    v0 = a0 + 1;                                                // 0x00548b54: addiu $v0, $a0, 1
    a1 = 0xfa;                                                  // 0x00548b58: addiu $a1, $zero, 0xfa
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00548b5c: sb $v0, 0xa($s0)
    a0 = s0;                                                    // 0x00548b60: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x00548b64: lbu $v0, 0x115($s0)
    v0 = v0 & 0xfe;                                             // 0x00548b68: andi $v0, $v0, 0xfe
    func_00548e30();  // 548e30                                 // 0x00548b6c: jal 0x548e30
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x00548b70: sb $v0, 0x115($s0)
    a0 = s0;                                                    // 0x00548b74: move $a0, $s0
    a1 = 0xe;                                                   // 0x00548b78: addiu $a1, $zero, 0xe
    func_005abda0();  // 5abda0                                 // 0x00548b7c: jal 0x5abda0
    a2 = 1;                                                     // 0x00548b80: addiu $a2, $zero, 1
    a0 = s0;                                                    // 0x00548b84: move $a0, $s0
    a1 = 0xb9;                                                  // 0x00548b88: addiu $a1, $zero, 0xb9
    func_005abda0();  // 5abda0                                 // 0x00548b8c: jal 0x5abda0
    a2 = 1;                                                     // 0x00548b90: addiu $a2, $zero, 1
    a0 = s0;                                                    // 0x00548b94: move $a0, $s0
    a1 = 2;                                                     // 0x00548b98: addiu $a1, $zero, 2
    func_001b8a80();  // 1b8a80                                 // 0x00548b9c: jal 0x1b8a80
    a2 = 0;                                                     // 0x00548ba0: move $a2, $zero
    *(uint8_t*)((s0) + 0xc55) = 0;                              // 0x00548ba4: sb $zero, 0xc55($s0)
    at = 0x31 << 16;                                            // 0x00548ba8: lui $at, 0x31
    a1 = g_003137ba;  // Global at 0x003137ba                   // 0x00548bac: lhu $a1, 0x37ba($at)
    v1 = 0x1e;                                                  // 0x00548bb0: addiu $v1, $zero, 0x1e
    if (a1 != v1) goto label_0x548bd4;                          // 0x00548bb4: bne $a1, $v1, 0x548bd4
    v1 = 0x1a;                                                  // 0x00548bb8: addiu $v1, $zero, 0x1a
    at = 0x31 << 16;                                            // 0x00548bbc: lui $at, 0x31
    v1 = 2;                                                     // 0x00548bc0: addiu $v1, $zero, 2
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x00548bc4: lhu $a0, 0x37bc($at)
    if (a0 == v1) goto label_0x548bf0;                          // 0x00548bc8: beq $a0, $v1, 0x548bf0
    /* nop */                                                   // 0x00548bcc: nop 
    v1 = 0x1a;                                                  // 0x00548bd0: addiu $v1, $zero, 0x1a
label_0x548bd4:
    if (a1 != v1) goto label_0x548c68;                          // 0x00548bd4: bne $a1, $v1, 0x548c68
    v1 = 0x1e;                                                  // 0x00548bd8: addiu $v1, $zero, 0x1e
    at = 0x31 << 16;                                            // 0x00548bdc: lui $at, 0x31
    v1 = 4;                                                     // 0x00548be0: addiu $v1, $zero, 4
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x00548be4: lhu $a0, 0x37bc($at)
    if (a0 != v1) goto label_0x548c64;                          // 0x00548be8: bne $a0, $v1, 0x548c64
    /* nop */                                                   // 0x00548bec: nop 
label_0x548bf0:
    a1 = 0x71 << 16;                                            // 0x00548bf0: lui $a1, 0x71
    a2 = sp + 0x20;                                             // 0x00548bf4: addiu $a2, $sp, 0x20
    a1 = 0x00715c80;  // a1 + 0x5c80                            // 0x00548bf8: addiu $a1, $a1, 0x5c80
    v1 = 1;                                                     // 0x00548bfc: addiu $v1, $zero, 1
    a0 = g_00715c80;  // Global at 0x00715c80                   // 0x00548c00: ld $a0, 0($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x00548c04: lwc1 $f0, 8($a1)
    *(uint64_t*)(a2) = a0;                                      // 0x00548c08: sd $a0, 0($a2)
    *(float*)((a2) + 8) = FPU_F0;  // Store float               // 0x00548c0c: swc1 $f0, 8($a2)
    *(uint8_t*)((s0) + 0xc55) = v1;                             // 0x00548c10: sb $v1, 0xc55($s0)
    a0 = *(uint8_t*)((s0) + 0xc56);                             // 0x00548c14: lbu $a0, 0xc56($s0)
    if (a0 < 0) goto label_0x548d54;                            // 0x00548c18: bltz $a0, 0x548d54
    /* nop */                                                   // 0x00548c1c: nop 
    v0 = 3;                                                     // 0x00548c20: addiu $v0, $zero, 3
    v1 = 0x71 << 16;                                            // 0x00548c24: lui $v1, 0x71
    lo = a0 / v0; hi = a0 % v0;                                 // 0x00548c28: div $zero, $a0, $v0
    v1 = 0x00715c70;  // v1 + 0x5c70                            // 0x00548c2c: addiu $v1, $v1, 0x5c70
    a1 = 0;                                                     // 0x00548c30: move $a1, $zero
    a3 = 0;                                                     // 0x00548c34: move $a3, $zero
    v0 = 0x4000 << 16;                                          // 0x00548c38: lui $v0, 0x4000
    a0 = 0x31;                                                  // 0x00548c3c: addiu $a0, $zero, 0x31
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00548c40: mtc1 $v0, $f12
    v0 = hi;                                                    // 0x00548c44: mfhi $v0
    v0 = v0 << 2;                                               // 0x00548c48: sll $v0, $v0, 2
    v0 = v1 + v0;                                               // 0x00548c4c: addu $v0, $v1, $v0
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x00548c50: lwc1 $f0, 0($v0)
    func_005b27f0();  // 5b27f0                                 // 0x00548c54: jal 0x5b27f0
    *(float*)((sp) + 0x20) = FPU_F0;  // Store float            // 0x00548c58: swc1 $f0, 0x20($sp)
    goto label_0x548d54;                                        // 0x00548c5c: b 0x548d54
    /* nop */                                                   // 0x00548c60: nop 
label_0x548c64:
    v1 = 0x1e;                                                  // 0x00548c64: addiu $v1, $zero, 0x1e
label_0x548c68:
    if (a1 != v1) goto label_0x548c88;                          // 0x00548c68: bne $a1, $v1, 0x548c88
    v1 = 0x1a;                                                  // 0x00548c6c: addiu $v1, $zero, 0x1a
    at = 0x31 << 16;                                            // 0x00548c70: lui $at, 0x31
    v1 = 7;                                                     // 0x00548c74: addiu $v1, $zero, 7
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x00548c78: lhu $a0, 0x37bc($at)
    if (a0 == v1) goto label_0x548ca4;                          // 0x00548c7c: beq $a0, $v1, 0x548ca4
    v1 = 2;                                                     // 0x00548c80: addiu $v1, $zero, 2
    v1 = 0x1a;                                                  // 0x00548c84: addiu $v1, $zero, 0x1a
label_0x548c88:
    if (a1 != v1) goto label_0x548d54;                          // 0x00548c88: bne $a1, $v1, 0x548d54
    at = 0x31 << 16;                                            // 0x00548c8c: lui $at, 0x31
    v1 = 5;                                                     // 0x00548c90: addiu $v1, $zero, 5
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x00548c94: lhu $a0, 0x37bc($at)
    if (a0 != v1) goto label_0x548d54;                          // 0x00548c98: bne $a0, $v1, 0x548d54
    /* nop */                                                   // 0x00548c9c: nop 
    v1 = 2;                                                     // 0x00548ca0: addiu $v1, $zero, 2
label_0x548ca4:
    goto label_0x548d54;                                        // 0x00548ca4: b 0x548d54
    *(uint8_t*)((s0) + 0xc55) = v1;                             // 0x00548ca8: sb $v1, 0xc55($s0)
label_0x548cac:
    v0 = 0x3f80 << 16;                                          // 0x00548cac: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00548cb0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00548cb4: jal 0x55eb00
    a0 = s0;                                                    // 0x00548cb8: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x00548cbc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00548cc0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x548cd4;                           // 0x00548cc4: blez $v1, 0x548cd4
    a0 = s0;                                                    // 0x00548cc8: move $a0, $s0
    func_00548d70();  // 548d70                                 // 0x00548ccc: jal 0x548d70
    a1 = 1;                                                     // 0x00548cd0: addiu $a1, $zero, 1
label_0x548cd4:
    v1 = *(int32_t*)((s0) + 0x34);                              // 0x00548cd4: lw $v1, 0x34($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00548cd8: mtc1 $zero, $f0
    v1 = *(int32_t*)((v1) + 0x854);                             // 0x00548cdc: lw $v1, 0x854($v1)
    FPU_F1 = *(float*)((v1) + 0x34);  // Load float             // 0x00548ce0: lwc1 $f1, 0x34($v1)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00548ce4: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x548d54;                          // 0x00548ce8: bc1t 0x548d54
    /* nop */                                                   // 0x00548cec: nop 
    a1 = *(uint8_t*)((s0) + 0xc55);                             // 0x00548cf0: lbu $a1, 0xc55($s0)
    a0 = 1;                                                     // 0x00548cf4: addiu $a0, $zero, 1
    if (a1 != a0) goto label_0x548d28;                          // 0x00548cf8: bne $a1, $a0, 0x548d28
    v1 = 2;                                                     // 0x00548cfc: addiu $v1, $zero, 2
    func_001ae5c0();  // 1ae5c0                                 // 0x00548d00: jal 0x1ae5c0
    /* nop */                                                   // 0x00548d04: nop 
    v0 = v0 & 0xffff;                                           // 0x00548d08: andi $v0, $v0, 0xffff
    a0 = s0;                                                    // 0x00548d0c: move $a0, $s0
    v0 = v0 & 1;                                                // 0x00548d10: andi $v0, $v0, 1
    a2 = 0;                                                     // 0x00548d14: move $a2, $zero
    func_001b8a80();  // 1b8a80                                 // 0x00548d18: jal 0x1b8a80
    a1 = v0 + 3;                                                // 0x00548d1c: addiu $a1, $v0, 3
    goto label_0x548d54;                                        // 0x00548d20: b 0x548d54
    *(uint8_t*)((s0) + 0xc55) = 0;                              // 0x00548d24: sb $zero, 0xc55($s0)
label_0x548d28:
    if (a1 != v1) goto label_0x548d50;                          // 0x00548d28: bne $a1, $v1, 0x548d50
    /* nop */                                                   // 0x00548d2c: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x00548d30: jal 0x1ae5c0
    /* nop */                                                   // 0x00548d34: nop 
    v0 = v0 & 0xffff;                                           // 0x00548d38: andi $v0, $v0, 0xffff
    a0 = s0;                                                    // 0x00548d3c: move $a0, $s0
    v0 = v0 & 1;                                                // 0x00548d40: andi $v0, $v0, 1
    a2 = 0;                                                     // 0x00548d44: move $a2, $zero
    func_001b8a80();  // 1b8a80                                 // 0x00548d48: jal 0x1b8a80
    a1 = v0 + 8;                                                // 0x00548d4c: addiu $a1, $v0, 8
label_0x548d50:
    *(uint8_t*)((s0) + 0xc55) = 0;                              // 0x00548d50: sb $zero, 0xc55($s0)
label_0x548d54:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00548d54: ld $ra, 0x10($sp)
label_0x548d58:
    s0 = *(vec128_t*)(sp);                                      // 0x00548d58: lq $s0, 0($sp)
    return;                                                     // 0x00548d5c: jr $ra
    sp = sp + 0x30;                                             // 0x00548d60: addiu $sp, $sp, 0x30
}