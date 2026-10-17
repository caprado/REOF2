void func_00552b10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00552b10: addiu $sp, $sp, -0x40
    v0 = a0 << 1;                                               // 0x00552b14: sll $v0, $a0, 1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00552b18: sd $ra, 0x30($sp)
    a0 = v0 + a0;                                               // 0x00552b1c: addu $a0, $v0, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00552b20: sq $s2, 0x20($sp)
    v1 = 0x5e << 16;                                            // 0x00552b24: lui $v1, 0x5e
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00552b28: sq $s1, 0x10($sp)
    v1 = 0x005de100;  // v1 + -0x1f00                           // 0x00552b2c: addiu $v1, $v1, -0x1f00
    *(vec128_t*)(sp) = s0;                                      // 0x00552b30: sq $s0, 0($sp)
    a0 = a0 << 4;                                               // 0x00552b34: sll $a0, $a0, 4
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552b38: lw $v0, -0x5ddc($gp)
    v1 = v1 + a0;                                               // 0x00552b3c: addu $v1, $v1, $a0
    s2 = a1;                                                    // 0x00552b40: move $s2, $a1
    s1 = a2;                                                    // 0x00552b44: move $s1, $a2
    s0 = a3;                                                    // 0x00552b48: move $s0, $a3
    func_00555070();  // 555070                                 // 0x00552b4c: jal 0x555070
    *(uint32_t*)((v0) + 0x10) = v1;                             // 0x00552b50: sw $v1, 0x10($v0)
    func_00555040();  // 555040                                 // 0x00552b54: jal 0x555040
    /* nop */                                                   // 0x00552b58: nop 
    v0 = s1 & 0xffff;                                           // 0x00552b5c: andi $v0, $s1, 0xffff
    at = (v0 < 0x101) ? 1 : 0;                                  // 0x00552b60: slti $at, $v0, 0x101
    if (at != 0) goto label_0x552b70;                           // 0x00552b64: bnez $at, 0x552b70
    /* nop */                                                   // 0x00552b68: nop 
    s1 = 0x100;                                                 // 0x00552b6c: daddiu $s1, $zero, 0x100
label_0x552b70:
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552b70: lw $a0, -0x5ddc($gp)
    v1 = 1;                                                     // 0x00552b74: addiu $v1, $zero, 1
    v0 = 0x2a;                                                  // 0x00552b78: addiu $v0, $zero, 0x2a
    *(uint16_t*)((a0) + 0x3e) = s1;                             // 0x00552b7c: sh $s1, 0x3e($a0)
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552b80: lw $a0, -0x5ddc($gp)
    g_0024b308 = v1;  // Global at 0x0024b308 (gp-0x5de8)       // 0x00552b84: sb $v1, -0x5de8($gp)
    v1 = *(uint8_t*)((a0) + 0x660);                             // 0x00552b88: lbu $v1, 0x660($a0)
    if (v1 == v0) goto label_0x552bb0;                          // 0x00552b8c: beq $v1, $v0, 0x552bb0
    v0 = 0x29;                                                  // 0x00552b90: addiu $v0, $zero, 0x29
    if (v1 == v0) goto label_0x552bb0;                          // 0x00552b94: beq $v1, $v0, 0x552bb0
    /* nop */                                                   // 0x00552b98: nop 
    v0 = 0x28;                                                  // 0x00552b9c: addiu $v0, $zero, 0x28
    if (v1 == v0) goto label_0x552bb0;                          // 0x00552ba0: beq $v1, $v0, 0x552bb0
    /* nop */                                                   // 0x00552ba4: nop 
    goto label_0x552bbc;                                        // 0x00552ba8: b 0x552bbc
    g_0024b30c = v1;  // Global at 0x0024b30c (gp-0x5de4)       // 0x00552bac: sb $v1, -0x5de4($gp)
label_0x552bb0:
    g_0024b30c = 0;  // Global at 0x0024b30c (gp-0x5de4)        // 0x00552bb0: sb $zero, -0x5de4($gp)
    goto label_0x552bc4;                                        // 0x00552bb4: b 0x552bc4
    g_0024b310 = 0;  // Global at 0x0024b310 (gp-0x5de0)        // 0x00552bb8: sb $zero, -0x5de0($gp)
label_0x552bbc:
    v0 = *(uint8_t*)((a0) + 0x663);                             // 0x00552bbc: lbu $v0, 0x663($a0)
    g_0024b310 = v0;  // Global at 0x0024b310 (gp-0x5de0)       // 0x00552bc0: sb $v0, -0x5de0($gp)
label_0x552bc4:
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552bc4: lw $v1, -0x5ddc($gp)
    a0 = s2;                                                    // 0x00552bc8: move $a0, $s2
    v0 = *(int32_t*)((v1) + 0x10);                              // 0x00552bcc: lw $v0, 0x10($v1)
    v0 = *(uint8_t*)((v0) + 0x1d);                              // 0x00552bd0: lbu $v0, 0x1d($v0)
    *(uint8_t*)((v1) + 0x22) = v0;                              // 0x00552bd4: sb $v0, 0x22($v1)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552bd8: lw $v0, -0x5ddc($gp)
    *(uint8_t*)((v0) + 0x38) = 0;                               // 0x00552bdc: sb $zero, 0x38($v0)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552be0: lw $v0, -0x5ddc($gp)
    *(uint8_t*)((v0) + 0x39) = 0;                               // 0x00552be4: sb $zero, 0x39($v0)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552be8: lw $v0, -0x5ddc($gp)
    func_00552d20();  // 552d20                                 // 0x00552bec: jal 0x552d20
    *(uint8_t*)((v0) + 0x3a) = 0;                               // 0x00552bf0: sb $zero, 0x3a($v0)
    func_005554f0();  // 5554f0                                 // 0x00552bf4: jal 0x5554f0
    /* nop */                                                   // 0x00552bf8: nop 
    func_00553f40();  // 553f40                                 // 0x00552bfc: jal 0x553f40
    a0 = 0;                                                     // 0x00552c00: move $a0, $zero
    func_00553f40();  // 553f40                                 // 0x00552c04: jal 0x553f40
    a0 = 8;                                                     // 0x00552c08: addiu $a0, $zero, 8
    func_00554050();  // 554050                                 // 0x00552c0c: jal 0x554050
    /* nop */                                                   // 0x00552c10: nop 
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552c14: lw $v0, -0x5ddc($gp)
    v1 = 1;                                                     // 0x00552c18: addiu $v1, $zero, 1
    *(uint8_t*)((v0) + 0x28) = v1;                              // 0x00552c1c: sb $v1, 0x28($v0)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552c20: lw $v0, -0x5ddc($gp)
    func_00552a10();  // 552a10                                 // 0x00552c24: jal 0x552a10
    *(uint8_t*)((v0) + 0x29) = 0;                               // 0x00552c28: sb $zero, 0x29($v0)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552c2c: lw $v0, -0x5ddc($gp)
    v1 = 1;                                                     // 0x00552c30: addiu $v1, $zero, 1
    *(uint8_t*)((v0) + 0x33) = 0;                               // 0x00552c34: sb $zero, 0x33($v0)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552c38: lw $v0, -0x5ddc($gp)
    *(uint8_t*)((v0) + 0x36) = 0;                               // 0x00552c3c: sb $zero, 0x36($v0)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552c40: lw $v0, -0x5ddc($gp)
    *(uint8_t*)((v0) + 0x3a) = 0;                               // 0x00552c44: sb $zero, 0x3a($v0)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552c48: lw $v0, -0x5ddc($gp)
    *(uint8_t*)((v0) + 0x2a) = 0;                               // 0x00552c4c: sb $zero, 0x2a($v0)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552c50: lw $v0, -0x5ddc($gp)
    *(uint8_t*)((v0) + 0x2b) = v1;                              // 0x00552c54: sb $v1, 0x2b($v0)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552c58: lw $v0, -0x5ddc($gp)
    *(uint8_t*)((v0) + 0x2c) = 0;                               // 0x00552c5c: sb $zero, 0x2c($v0)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552c60: lw $v0, -0x5ddc($gp)
    *(uint16_t*)((v0) + 0x30) = 0;                              // 0x00552c64: sh $zero, 0x30($v0)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552c68: lw $v0, -0x5ddc($gp)
    if (s0 != 0) goto label_0x552c94;                           // 0x00552c6c: bnez $s0, 0x552c94
    *(uint32_t*)((v0) + 0x40) = 0;                              // 0x00552c70: sw $zero, 0x40($v0)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552c74: lw $v0, -0x5ddc($gp)
    v1 = -1;                                                    // 0x00552c78: addiu $v1, $zero, -1
    *(uint16_t*)((v0) + 0x2e) = 0;                              // 0x00552c7c: sh $zero, 0x2e($v0)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552c80: lw $v0, -0x5ddc($gp)
    *(uint8_t*)((v0) + 0x4c) = 0;                               // 0x00552c84: sb $zero, 0x4c($v0)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552c88: lw $v0, -0x5ddc($gp)
    goto label_0x552cb4;                                        // 0x00552c8c: b 0x552cb4
    *(uint8_t*)((v0) + 0x2d) = v1;                              // 0x00552c90: sb $v1, 0x2d($v0)
label_0x552c94:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552c94: lw $v0, -0x5ddc($gp)
    a1 = s0;                                                    // 0x00552c98: move $a1, $s0
    func_0010ac68();  // 10ac68                                 // 0x00552c9c: jal 0x10ac68
    a0 = v0 + 0x4c;                                             // 0x00552ca0: addiu $a0, $v0, 0x4c
    func_0010ae00();  // 10ae00                                 // 0x00552ca4: jal 0x10ae00
    a0 = s0;                                                    // 0x00552ca8: move $a0, $s0
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552cac: lw $v1, -0x5ddc($gp)
    *(uint16_t*)((v1) + 0x2e) = v0;                             // 0x00552cb0: sh $v0, 0x2e($v1)
label_0x552cb4:
    a0 = 0;                                                     // 0x00552cb4: move $a0, $zero
    func_00552e80();  // 552e80                                 // 0x00552cb8: jal 0x552e80
    a1 = 0;                                                     // 0x00552cbc: move $a1, $zero
    func_00555020();  // 555020                                 // 0x00552cc0: jal 0x555020
    /* nop */                                                   // 0x00552cc4: nop 
    func_00555060();  // 555060                                 // 0x00552cc8: jal 0x555060
    /* nop */                                                   // 0x00552ccc: nop 
    func_005b6830();  // 5b6830                                 // 0x00552cd0: jal 0x5b6830
    a0 = s0;                                                    // 0x00552cd4: move $a0, $s0
    func_005b7a70();  // 5b7a70                                 // 0x00552cd8: jal 0x5b7a70
    /* nop */                                                   // 0x00552cdc: nop 
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552ce0: lw $v0, -0x5ddc($gp)
    a1 = 0;                                                     // 0x00552ce4: move $a1, $zero
    a2 = 0xa;                                                   // 0x00552ce8: addiu $a2, $zero, 0xa
    func_00107c70();  // 107c70                                 // 0x00552cec: jal 0x107c70
    a0 = v0 + 0x660;                                            // 0x00552cf0: addiu $a0, $v0, 0x660
    a0 = 0;                                                     // 0x00552cf4: move $a0, $zero
    a1 = 0x14;                                                  // 0x00552cf8: addiu $a1, $zero, 0x14
    func_001dc930();  // 1dc930                                 // 0x00552cfc: jal 0x1dc930
    a2 = 4;                                                     // 0x00552d00: addiu $a2, $zero, 4
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00552d04: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00552d08: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00552d0c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00552d10: lq $s0, 0($sp)
    return;                                                     // 0x00552d14: jr $ra
    sp = sp + 0x40;                                             // 0x00552d18: addiu $sp, $sp, 0x40
}