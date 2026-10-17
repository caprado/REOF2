void func_0063fbf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0063fbf0: addiu $sp, $sp, -0x20
    at = 0x31 << 16;                                            // 0x0063fbf4: lui $at, 0x31
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0063fbf8: sd $ra, 0x10($sp)
    v0 = 1;                                                     // 0x0063fbfc: addiu $v0, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x0063fc00: sq $s0, 0($sp)
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x0063fc04: lhu $v1, 0x37bc($at)
    s0 = a0;                                                    // 0x0063fc08: move $s0, $a0
    *(uint16_t*)((a0) + 0x1e2) = v1;                            // 0x0063fc0c: sh $v1, 0x1e2($a0)
    func_001afb10();  // 1afb10                                 // 0x0063fc10: jal 0x1afb10
    *(uint8_t*)((a0) + 1) = v0;                                 // 0x0063fc14: sb $v0, 1($a0)
    v1 = 1;                                                     // 0x0063fc18: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x63fc48;                          // 0x0063fc1c: bne $v0, $v1, 0x63fc48
    /* nop */                                                   // 0x0063fc20: nop 
    v0 = *(uint8_t*)((s0) + 0xbb4);                             // 0x0063fc24: lbu $v0, 0xbb4($s0)
    if (v0 != 0) goto label_0x63fc40;                           // 0x0063fc28: bnez $v0, 0x63fc40
    /* nop */                                                   // 0x0063fc2c: nop 
    func_00585ca0();  // 585ca0                                 // 0x0063fc30: jal 0x585ca0
    /* nop */                                                   // 0x0063fc34: nop 
    func_0068b8e0();  // 68b8e0                                 // 0x0063fc38: jal 0x68b8e0
    /* nop */                                                   // 0x0063fc3c: nop 
label_0x63fc40:
    func_007e98e0();  // 7e98e0                                 // 0x0063fc40: jal 0x7e98e0
    /* nop */                                                   // 0x0063fc44: nop 
label_0x63fc48:
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0063fc48: lbu $a0, 0xbb0($s0)
    v1 = 2;                                                     // 0x0063fc4c: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x63fc74;                          // 0x0063fc50: bne $a0, $v1, 0x63fc74
    /* nop */                                                   // 0x0063fc54: nop 
    v1 = *(uint8_t*)((s0) + 0xbb4);                             // 0x0063fc58: lbu $v1, 0xbb4($s0)
    if (v1 != 0) goto label_0x63fc74;                           // 0x0063fc5c: bnez $v1, 0x63fc74
    /* nop */                                                   // 0x0063fc60: nop 
    func_006c9730();  // 6c9730                                 // 0x0063fc64: jal 0x6c9730
    /* nop */                                                   // 0x0063fc68: nop 
    func_006c9810();  // 6c9810                                 // 0x0063fc6c: jal 0x6c9810
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x0063fc70: lhu $a0, 0x1e2($s0)
label_0x63fc74:
    v1 = *(uint8_t*)((s0) + 0xab8);                             // 0x0063fc74: lbu $v1, 0xab8($s0)
    if (v1 == 0) goto label_0x63fca8;                           // 0x0063fc78: beqz $v1, 0x63fca8
    a0 = s0;                                                    // 0x0063fc7c: move $a0, $s0
    func_00623c40();  // 623c40                                 // 0x0063fc80: jal 0x623c40
    a1 = 1;                                                     // 0x0063fc84: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x0063fc88: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x0063fc8c: jal 0x65d140
    a1 = 3;                                                     // 0x0063fc90: addiu $a1, $zero, 3
    a0 = s0;                                                    // 0x0063fc94: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x0063fc98: jal 0x65d140
    a1 = 1;                                                     // 0x0063fc9c: addiu $a1, $zero, 1
    goto label_0x63fe20;                                        // 0x0063fca0: b 0x63fe20
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0063fca4: ld $ra, 0x10($sp)
label_0x63fca8:
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x0063fca8: lbu $a0, 8($s0)
    v1 = 5;                                                     // 0x0063fcac: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x63fcf8;                          // 0x0063fcb0: beq $a0, $v1, 0x63fcf8
    v1 = 3;                                                     // 0x0063fcb4: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x63fcf8;                          // 0x0063fcb8: beq $a0, $v1, 0x63fcf8
    /* nop */                                                   // 0x0063fcbc: nop 
    v1 = 2;                                                     // 0x0063fcc0: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x63fcf8;                          // 0x0063fcc4: beq $a0, $v1, 0x63fcf8
    v1 = 1;                                                     // 0x0063fcc8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x63fcf8;                          // 0x0063fccc: beq $a0, $v1, 0x63fcf8
    /* nop */                                                   // 0x0063fcd0: nop 
    v1 = 4;                                                     // 0x0063fcd4: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x63fce8;                          // 0x0063fcd8: beq $a0, $v1, 0x63fce8
    /* nop */                                                   // 0x0063fcdc: nop 
    goto label_0x63fcfc;                                        // 0x0063fce0: b 0x63fcfc
    a0 = *(uint8_t*)((s0) + 0x54b);                             // 0x0063fce4: lbu $a0, 0x54b($s0)
label_0x63fce8:
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x0063fce8: lw $v1, 0xbbc($s0)
    v1 = v1 | 4;                                                // 0x0063fcec: ori $v1, $v1, 4
    goto label_0x63fe1c;                                        // 0x0063fcf0: b 0x63fe1c
    *(uint32_t*)((s0) + 0xbbc) = v1;                            // 0x0063fcf4: sw $v1, 0xbbc($s0)
label_0x63fcf8:
    a0 = *(uint8_t*)((s0) + 0x54b);                             // 0x0063fcf8: lbu $a0, 0x54b($s0)
label_0x63fcfc:
    v1 = 0x28;                                                  // 0x0063fcfc: addiu $v1, $zero, 0x28
    if (a0 != v1) goto label_0x63fd18;                          // 0x0063fd00: bne $a0, $v1, 0x63fd18
    /* nop */                                                   // 0x0063fd04: nop 
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x0063fd08: lw $v1, 0xbbc($s0)
    v1 = v1 | 4;                                                // 0x0063fd0c: ori $v1, $v1, 4
    goto label_0x63fe1c;                                        // 0x0063fd10: b 0x63fe1c
    *(uint32_t*)((s0) + 0xbbc) = v1;                            // 0x0063fd14: sw $v1, 0xbbc($s0)
label_0x63fd18:
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x0063fd18: lw $a0, 0xbb8($s0)
    v1 = 0x10 << 16;                                            // 0x0063fd1c: lui $v1, 0x10
    v1 = a0 & v1;                                               // 0x0063fd20: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x63fd48;                           // 0x0063fd24: beqz $v1, 0x63fd48
    v1 = a0 & 0x70;                                             // 0x0063fd28: andi $v1, $a0, 0x70
    func_0063afa0();  // 63afa0                                 // 0x0063fd2c: jal 0x63afa0
    a0 = 0;                                                     // 0x0063fd30: move $a0, $zero
    a0 = s0;                                                    // 0x0063fd34: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x0063fd38: jal 0x65d140
    a1 = 1;                                                     // 0x0063fd3c: addiu $a1, $zero, 1
    goto label_0x63fe1c;                                        // 0x0063fd40: b 0x63fe1c
    /* nop */                                                   // 0x0063fd44: nop 
label_0x63fd48:
    if (v1 == 0) goto label_0x63fda8;                           // 0x0063fd48: beqz $v1, 0x63fda8
    /* nop */                                                   // 0x0063fd4c: nop 
    a0 = s0;                                                    // 0x0063fd50: move $a0, $s0
    func_005ca1f0();  // 5ca1f0                                 // 0x0063fd54: jal 0x5ca1f0
    a1 = 0;                                                     // 0x0063fd58: move $a1, $zero
    v0 = 0xa0;                                                  // 0x0063fd5c: addiu $v0, $zero, 0xa0
    v1 = 4;                                                     // 0x0063fd60: addiu $v1, $zero, 4
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0063fd64: sb $v0, 0x54b($s0)
    a0 = s0;                                                    // 0x0063fd68: move $a0, $s0
    v0 = 8;                                                     // 0x0063fd6c: addiu $v0, $zero, 8
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0063fd70: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0063fd74: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0063fd78: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0063fd7c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0063fd80: sb $zero, 0xb($s0)
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0063fd84: lw $v1, 0xbb8($s0)
    v0 = 0x40 << 16;                                            // 0x0063fd88: lui $v0, 0x40
    a0 = s0;                                                    // 0x0063fd8c: move $a0, $s0
    a1 = 1;                                                     // 0x0063fd90: addiu $a1, $zero, 1
    v0 = v1 | v0;                                               // 0x0063fd94: or $v0, $v1, $v0
    func_0065d140();  // 65d140                                 // 0x0063fd98: jal 0x65d140
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x0063fd9c: sw $v0, 0xbb8($s0)
    goto label_0x63fe1c;                                        // 0x0063fda0: b 0x63fe1c
    /* nop */                                                   // 0x0063fda4: nop 
label_0x63fda8:
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x0063fda8: lh $v1, 0x540($s0)
    if (v1 != 0) goto label_0x63fdcc;                           // 0x0063fdac: bnez $v1, 0x63fdcc
    v1 = a0 & 8;                                                // 0x0063fdb0: andi $v1, $a0, 8
    if (v1 != 0) goto label_0x63fdcc;                           // 0x0063fdb4: bnez $v1, 0x63fdcc
    a0 = s0;                                                    // 0x0063fdb8: move $a0, $s0
    func_00633420();  // 633420                                 // 0x0063fdbc: jal 0x633420
    a1 = 0;                                                     // 0x0063fdc0: move $a1, $zero
    goto label_0x63fe1c;                                        // 0x0063fdc4: b 0x63fe1c
    /* nop */                                                   // 0x0063fdc8: nop 
label_0x63fdcc:
    a0 = *(int32_t*)((s0) + 0xbbc);                             // 0x0063fdcc: lw $a0, 0xbbc($s0)
    v1 = a0 & 1;                                                // 0x0063fdd0: andi $v1, $a0, 1
    if (v1 == 0) goto label_0x63fe18;                           // 0x0063fdd4: beqz $v1, 0x63fe18
    v1 = a0 | 4;                                                // 0x0063fdd8: ori $v1, $a0, 4
    v1 = -2;                                                    // 0x0063fddc: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x0063fde0: addiu $v0, $zero, 1
    v1 = a0 & v1;                                               // 0x0063fde4: and $v1, $a0, $v1
    *(uint32_t*)((s0) + 0xbbc) = v1;                            // 0x0063fde8: sw $v1, 0xbbc($s0)
    a0 = s0;                                                    // 0x0063fdec: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0063fdf0: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0063fdf4: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0063fdf8: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0063fdfc: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0063fe00: sb $zero, 0xb($s0)
    a0 = s0;                                                    // 0x0063fe04: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x0063fe08: jal 0x65d140
    a1 = 1;                                                     // 0x0063fe0c: addiu $a1, $zero, 1
    goto label_0x63fe1c;                                        // 0x0063fe10: b 0x63fe1c
    /* nop */                                                   // 0x0063fe14: nop 
label_0x63fe18:
    *(uint32_t*)((s0) + 0xbbc) = v1;                            // 0x0063fe18: sw $v1, 0xbbc($s0)
label_0x63fe1c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0063fe1c: ld $ra, 0x10($sp)
label_0x63fe20:
    s0 = *(vec128_t*)(sp);                                      // 0x0063fe20: lq $s0, 0($sp)
    return;                                                     // 0x0063fe24: jr $ra
    sp = sp + 0x20;                                             // 0x0063fe28: addiu $sp, $sp, 0x20
}