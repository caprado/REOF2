void func_005a7bd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x005a7bd0: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005a7bd4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a7bd8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a7bdc: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 0x10);                               // 0x005a7be0: lb $v1, 0x10($a0)
    at = ((unsigned)v1 < (unsigned)7) ? 1 : 0;                  // 0x005a7be4: sltiu $at, $v1, 7
    if (at == 0) goto label_0x5a7da4;                           // 0x005a7be8: beqz $at, 0x5a7da4
    s1 = a0;                                                    // 0x005a7bec: move $s1, $a0
    a0 = 0x60 << 16;                                            // 0x005a7bf0: lui $a0, 0x60
    v1 = v1 << 2;                                               // 0x005a7bf4: sll $v1, $v1, 2
    a0 = 0x005f8e50;  // a0 + -0x71b0                           // 0x005a7bf8: addiu $a0, $a0, -0x71b0
    v1 = v1 + a0;                                               // 0x005a7bfc: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005a7c00: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005a7c04: jr $v1
    /* nop */                                                   // 0x005a7c08: nop 
label_0x5a7c0c:
    v0 = 1;                                                     // 0x005a7c0c: addiu $v0, $zero, 1
    func_0054de20();  // 54de20                                 // 0x005a7c10: jal 0x54de20
    *(uint8_t*)((s1) + 0x10) = v0;                              // 0x005a7c14: sb $v0, 0x10($s1)
    v0 = 0xd;                                                   // 0x005a7c18: addiu $v0, $zero, 0xd
    s0 = s1 + 0x1c40;                                           // 0x005a7c1c: addiu $s0, $s1, 0x1c40
    *(uint8_t*)((s1) + 0x42b) = v0;                             // 0x005a7c20: sb $v0, 0x42b($s1)
    a0 = s0;                                                    // 0x005a7c24: move $a0, $s0
    a1 = 0;                                                     // 0x005a7c28: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005a7c2c: jal 0x107c70
    a2 = 0xd0;                                                  // 0x005a7c30: addiu $a2, $zero, 0xd0
    func_007d4b30();  // 7d4b30                                 // 0x005a7c34: jal 0x7d4b30
    a0 = s0;                                                    // 0x005a7c38: move $a0, $s0
    at = 0x63 << 16;                                            // 0x005a7c3c: lui $at, 0x63
    a2 = 0x5b << 16;                                            // 0x005a7c40: lui $a2, 0x5b
    v0 = g_0062ddf4;  // Global at 0x0062ddf4                   // 0x005a7c44: lh $v0, -0x220c($at)
    a0 = s0;                                                    // 0x005a7c48: move $a0, $s0
    a1 = 0xd0;                                                  // 0x005a7c4c: addiu $a1, $zero, 0xd0
    a2 = 0x005aa810;  // a2 + -0x57f0                           // 0x005a7c50: addiu $a2, $a2, -0x57f0
    v0 = v0 << 2;                                               // 0x005a7c54: sll $v0, $v0, 2
    at = 0x63 << 16;                                            // 0x005a7c58: lui $at, 0x63
    v0 = v0 + s1;                                               // 0x005a7c5c: addu $v0, $v0, $s1
    v0 = *(uint8_t*)((v0) + 0x1c);                              // 0x005a7c60: lbu $v0, 0x1c($v0)
    *(uint16_t*)((s0) + 0xc8) = v0;                             // 0x005a7c64: sh $v0, 0xc8($s0)
    v0 = g_0062ddf4;  // Global at 0x0062ddf4                   // 0x005a7c68: lh $v0, -0x220c($at)
    v0 = v0 << 2;                                               // 0x005a7c6c: sll $v0, $v0, 2
    at = 0x63 << 16;                                            // 0x005a7c70: lui $at, 0x63
    v0 = v0 + s1;                                               // 0x005a7c74: addu $v0, $v0, $s1
    v0 = *(int8_t*)((v0) + 0x1a);                               // 0x005a7c78: lb $v0, 0x1a($v0)
    *(uint16_t*)((s0) + 0xca) = v0;                             // 0x005a7c7c: sh $v0, 0xca($s0)
    v0 = g_0062ddf4;  // Global at 0x0062ddf4                   // 0x005a7c80: lh $v0, -0x220c($at)
    v0 = v0 << 2;                                               // 0x005a7c84: sll $v0, $v0, 2
    at = 0x31 << 16;                                            // 0x005a7c88: lui $at, 0x31
    v0 = v0 + s1;                                               // 0x005a7c8c: addu $v0, $v0, $s1
    v0 = *(int8_t*)((v0) + 0x1b);                               // 0x005a7c90: lb $v0, 0x1b($v0)
    *(uint16_t*)((s0) + 0xcc) = v0;                             // 0x005a7c94: sh $v0, 0xcc($s0)
    v0 = g_00313865;  // Global at 0x00313865                   // 0x005a7c98: lbu $v0, 0x3865($at)
    func_00555fb0();  // 555fb0                                 // 0x005a7c9c: jal 0x555fb0
    *(uint16_t*)((s0) + 0xce) = v0;                             // 0x005a7ca0: sh $v0, 0xce($s0)
    goto label_0x5a7da8;                                        // 0x005a7ca4: b 0x5a7da8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005a7ca8: ld $ra, 0x20($sp)
label_0x5a7cac:
    func_0054de20();  // 54de20                                 // 0x005a7cac: jal 0x54de20
    /* nop */                                                   // 0x005a7cb0: nop 
    v1 = 0xe;                                                   // 0x005a7cb4: addiu $v1, $zero, 0xe
    at = 0x31 << 16;                                            // 0x005a7cb8: lui $at, 0x31
    *(uint8_t*)((s1) + 0x42b) = v1;                             // 0x005a7cbc: sb $v1, 0x42b($s1)
    v0 = 2;                                                     // 0x005a7cc0: addiu $v0, $zero, 2
    v1 = g_003137b1;  // Global at 0x003137b1                   // 0x005a7cc4: lbu $v1, 0x37b1($at)
    if (v1 != v0) goto label_0x5a7cd4;                          // 0x005a7cc8: bne $v1, $v0, 0x5a7cd4
    a0 = 1 << 16;                                               // 0x005a7ccc: lui $a0, 1
    a0 = 2 << 16;                                               // 0x005a7cd0: lui $a0, 2
label_0x5a7cd4:
    at = 0x31 << 16;                                            // 0x005a7cd4: lui $at, 0x31
    a1 = 0x5b << 16;                                            // 0x005a7cd8: lui $a1, 0x5b
    v1 = g_00313865;  // Global at 0x00313865                   // 0x005a7cdc: lbu $v1, 0x3865($at)
    a1 = 0x005aa7c0;  // a1 + -0x5840                           // 0x005a7ce0: addiu $a1, $a1, -0x5840
    v0 = *(int16_t*)((s1) + 6);                                 // 0x005a7ce4: lh $v0, 6($s1)
    v1 = v1 << 0x14;                                            // 0x005a7ce8: sll $v1, $v1, 0x14
    a0 = a0 | v1;                                               // 0x005a7cec: or $a0, $a0, $v1
    func_0055aee0();  // 55aee0                                 // 0x005a7cf0: jal 0x55aee0
    a0 = a0 | v0;                                               // 0x005a7cf4: or $a0, $a0, $v0
    v1 = 3;                                                     // 0x005a7cf8: addiu $v1, $zero, 3
    goto label_0x5a7da4;                                        // 0x005a7cfc: b 0x5a7da4
    *(uint8_t*)((s1) + 0x10) = v1;                              // 0x005a7d00: sb $v1, 0x10($s1)
label_0x5a7d04:
    v0 = 5;                                                     // 0x005a7d04: addiu $v0, $zero, 5
    func_0054de20();  // 54de20                                 // 0x005a7d08: jal 0x54de20
    *(uint8_t*)((s1) + 0x10) = v0;                              // 0x005a7d0c: sb $v0, 0x10($s1)
    v0 = 0xc;                                                   // 0x005a7d10: addiu $v0, $zero, 0xc
    a1 = 0x60 << 16;                                            // 0x005a7d14: lui $a1, 0x60
    a0 = sp + 0x30;                                             // 0x005a7d18: addiu $a0, $sp, 0x30
    *(uint8_t*)((s1) + 0x42b) = v0;                             // 0x005a7d1c: sb $v0, 0x42b($s1)
    func_0010ac68();  // 10ac68                                 // 0x005a7d20: jal 0x10ac68
    a1 = 0x005ff6f2;  // a1 + -0x90e                            // 0x005a7d24: addiu $a1, $a1, -0x90e
    a1 = 0x60 << 16;                                            // 0x005a7d28: lui $a1, 0x60
    a0 = sp + 0x71;                                             // 0x005a7d2c: addiu $a0, $sp, 0x71
    func_0010ac68();  // 10ac68                                 // 0x005a7d30: jal 0x10ac68
    a1 = 0x005ff6e2;  // a1 + -0x91e                            // 0x005a7d34: addiu $a1, $a1, -0x91e
    at = 0x60 << 16;                                            // 0x005a7d38: lui $at, 0x60
    a0 = 0x60 << 16;                                            // 0x005a7d3c: lui $a0, 0x60
    a2 = g_005ff734;  // Global at 0x005ff734                   // 0x005a7d40: lbu $a2, -0x8cc($at)
    a3 = 0;                                                     // 0x005a7d44: move $a3, $zero
    a1 = 0x14a8;                                                // 0x005a7d48: addiu $a1, $zero, 0x14a8
    goto label_0x5a7d68;                                        // 0x005a7d4c: b 0x5a7d68
    a0 = 0x005ff6e0;  // a0 + -0x920                            // 0x005a7d50: addiu $a0, $a0, -0x920
label_0x5a7d54:
    v0 = a3 + sp;                                               // 0x005a7d54: addu $v0, $a3, $sp
    v1 = a0 + v1;                                               // 0x005a7d58: addu $v1, $a0, $v1
    a3 = a3 + 1;                                                // 0x005a7d5c: addiu $a3, $a3, 1
    v1 = *(uint8_t*)((v1) + 0x9a);                              // 0x005a7d60: lbu $v1, 0x9a($v1)
    *(uint8_t*)((v0) + 0x7a) = v1;                              // 0x005a7d64: sb $v1, 0x7a($v0)
label_0x5a7d68:
    v0 = (a3 < a2) ? 1 : 0;                                     // 0x005a7d68: slt $v0, $a3, $a2
    if (v0 != 0) goto label_0x5a7d54;                           // 0x005a7d6c: bnez $v0, 0x5a7d54
    v1 = lo = (uint64_t)a3 * a1; hi = high32;                   // 0x005a7d70: mult $v1, $a3, $a1
    a1 = 0x5b << 16;                                            // 0x005a7d74: lui $a1, 0x5b
    a0 = sp + 0x30;                                             // 0x005a7d78: addiu $a0, $sp, 0x30
    func_0055ab10();  // 55ab10                                 // 0x005a7d7c: jal 0x55ab10
    a1 = 0x005aa770;  // a1 + -0x5890                           // 0x005a7d80: addiu $a1, $a1, -0x5890
    goto label_0x5a7da4;                                        // 0x005a7d84: b 0x5a7da4
    /* nop */                                                   // 0x005a7d88: nop 
label_0x5a7d8c:
    func_005ac770();  // 5ac770                                 // 0x005a7d8c: jal 0x5ac770
    /* nop */                                                   // 0x005a7d90: nop 
    goto label_0x5a7da4;                                        // 0x005a7d94: b 0x5a7da4
    /* nop */                                                   // 0x005a7d98: nop 
label_0x5a7d9c:
    func_0054de40();  // 54de40                                 // 0x005a7d9c: jal 0x54de40
    /* nop */                                                   // 0x005a7da0: nop 
label_0x5a7da4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005a7da4: ld $ra, 0x20($sp)
label_0x5a7da8:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a7da8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a7dac: lq $s0, 0($sp)
    return;                                                     // 0x005a7db0: jr $ra
    sp = sp + 0xa0;                                             // 0x005a7db4: addiu $sp, $sp, 0xa0
}