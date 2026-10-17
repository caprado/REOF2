void func_0054d040() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x230;                                           // 0x0054d040: addiu $sp, $sp, -0x230
    at = 0x63 << 16;                                            // 0x0054d044: lui $at, 0x63
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0054d048: sd $ra, 0x20($sp)
    v1 = 5;                                                     // 0x0054d04c: addiu $v1, $zero, 5
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054d050: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054d054: sq $s0, 0($sp)
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x0054d058: lb $a0, -0x2210($at)
    if (a0 != v1) goto label_0x54d0a8;                          // 0x0054d05c: bne $a0, $v1, 0x54d0a8
    v1 = 4;                                                     // 0x0054d060: addiu $v1, $zero, 4
    func_0055afd0();  // 55afd0                                 // 0x0054d064: jal 0x55afd0
    a0 = sp + 0x110;                                            // 0x0054d068: addiu $a0, $sp, 0x110
    at = 0x63 << 16;                                            // 0x0054d06c: lui $at, 0x63
    v1 = g_0062e766;  // Global at 0x0062e766                   // 0x0054d070: lb $v1, -0x189a($at)
    if (v1 == 0) goto label_0x54d2b8;                           // 0x0054d074: beqz $v1, 0x54d2b8
    /* nop */                                                   // 0x0054d078: nop 
    v0 = 2;                                                     // 0x0054d07c: addiu $v0, $zero, 2
    a0 = sp + 0x110;                                            // 0x0054d080: addiu $a0, $sp, 0x110
    *(uint32_t*)((sp) + 0x22c) = v0;                            // 0x0054d084: sw $v0, 0x22c($sp)
    a1 = sp + 0x228;                                            // 0x0054d088: addiu $a1, $sp, 0x228
    a2 = 8;                                                     // 0x0054d08c: addiu $a2, $zero, 8
    a3 = 0;                                                     // 0x0054d090: move $a3, $zero
    func_00560ca0();  // 560ca0                                 // 0x0054d094: jal 0x560ca0
    *(uint32_t*)((sp) + 0x228) = 0;                             // 0x0054d098: sw $zero, 0x228($sp)
    goto label_0x54d2bc;                                        // 0x0054d09c: b 0x54d2bc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0054d0a0: ld $ra, 0x20($sp)
    v1 = 4;                                                     // 0x0054d0a4: addiu $v1, $zero, 4
label_0x54d0a8:
    if (a0 == v1) goto label_0x54d0bc;                          // 0x0054d0a8: beq $a0, $v1, 0x54d0bc
    /* nop */                                                   // 0x0054d0ac: nop 
    v1 = 0xe;                                                   // 0x0054d0b0: addiu $v1, $zero, 0xe
    if (a0 != v1) goto label_0x54d2b8;                          // 0x0054d0b4: bne $a0, $v1, 0x54d2b8
    /* nop */                                                   // 0x0054d0b8: nop 
label_0x54d0bc:
    func_0055afd0();  // 55afd0                                 // 0x0054d0bc: jal 0x55afd0
    a0 = sp + 0x110;                                            // 0x0054d0c0: addiu $a0, $sp, 0x110
    s0 = sp + 0x12c;                                            // 0x0054d0c4: addiu $s0, $sp, 0x12c
    a0 = sp + 0x40;                                             // 0x0054d0c8: addiu $a0, $sp, 0x40
    a1 = s0;                                                    // 0x0054d0cc: move $a1, $s0
    func_00107ab8();  // 107ab8                                 // 0x0054d0d0: jal 0x107ab8
    a2 = 0xd0;                                                  // 0x0054d0d4: addiu $a2, $zero, 0xd0
    t2 = *(int16_t*)((sp) + 0x108);                             // 0x0054d0d8: lh $t2, 0x108($sp)
    a2 = 0x63 << 16;                                            // 0x0054d0dc: lui $a2, 0x63
    t3 = *(int16_t*)((sp) + 0x10a);                             // 0x0054d0e0: lh $t3, 0x10a($sp)
    t4 = 0;                                                     // 0x0054d0e4: move $t4, $zero
    *(uint32_t*)((sp) + 0x228) = 0;                             // 0x0054d0e8: sw $zero, 0x228($sp)
    a1 = 0x5a;                                                  // 0x0054d0ec: addiu $a1, $zero, 0x5a
    a0 = 6;                                                     // 0x0054d0f0: addiu $a0, $zero, 6
    a3 = 0x3a8;                                                 // 0x0054d0f4: addiu $a3, $zero, 0x3a8
    a2 = 0x0062ddf0;  // a2 + -0x2210                           // 0x0054d0f8: addiu $a2, $a2, -0x2210
    goto label_0x54d1cc;                                        // 0x0054d0fc: b 0x54d1cc
    t1 = t2 + -1;                                               // 0x0054d100: addiu $t1, $t2, -1
    v1 = lo = (uint64_t)t4 * a3; hi = high32;                   // 0x0054d104: mult $v1, $t4, $a3
label_0x54d108:
    t0 = a2 + v1;                                               // 0x0054d108: addu $t0, $a2, $v1
    v1 = *(int8_t*)((t0) + 0x2e6c);                             // 0x0054d10c: lb $v1, 0x2e6c($t0)
    if (v1 == 0) goto label_0x54d1c8;                           // 0x0054d110: beqz $v1, 0x54d1c8
    /* nop */                                                   // 0x0054d114: nop 
    if (t3 == 0) goto label_0x54d15c;                           // 0x0054d118: beqz $t3, 0x54d15c
    t0 = t0 + 0x2e88;                                           // 0x0054d11c: addiu $t0, $t0, 0x2e88
    v1 = *(int16_t*)((t0) + 0xca);                              // 0x0054d120: lh $v1, 0xca($t0)
    if (v1 == 0) goto label_0x54d140;                           // 0x0054d124: beqz $v1, 0x54d140
    /* nop */                                                   // 0x0054d128: nop 
    v1 = *(int16_t*)((t0) + 0xc8);                              // 0x0054d12c: lh $v1, 0xc8($t0)
    if (v1 != t2) goto label_0x54d1c8;                          // 0x0054d130: bne $v1, $t2, 0x54d1c8
    /* nop */                                                   // 0x0054d134: nop 
    goto label_0x54d194;                                        // 0x0054d138: b 0x54d194
    /* nop */                                                   // 0x0054d13c: nop 
label_0x54d140:
    if (t1 != a1) goto label_0x54d1c8;                          // 0x0054d140: bne $t1, $a1, 0x54d1c8
    /* nop */                                                   // 0x0054d144: nop 
    v1 = *(int16_t*)((t0) + 0xc8);                              // 0x0054d148: lh $v1, 0xc8($t0)
    if (v1 != a0) goto label_0x54d1c8;                          // 0x0054d14c: bne $v1, $a0, 0x54d1c8
    /* nop */                                                   // 0x0054d150: nop 
    goto label_0x54d194;                                        // 0x0054d154: b 0x54d194
    /* nop */                                                   // 0x0054d158: nop 
label_0x54d15c:
    v1 = *(int16_t*)((t0) + 0xca);                              // 0x0054d15c: lh $v1, 0xca($t0)
    if (v1 != 0) goto label_0x54d17c;                           // 0x0054d160: bnez $v1, 0x54d17c
    /* nop */                                                   // 0x0054d164: nop 
    v1 = *(int16_t*)((t0) + 0xc8);                              // 0x0054d168: lh $v1, 0xc8($t0)
    if (v1 != t2) goto label_0x54d1c8;                          // 0x0054d16c: bne $v1, $t2, 0x54d1c8
    /* nop */                                                   // 0x0054d170: nop 
    goto label_0x54d194;                                        // 0x0054d174: b 0x54d194
    /* nop */                                                   // 0x0054d178: nop 
label_0x54d17c:
    if (t2 != a0) goto label_0x54d1c8;                          // 0x0054d17c: bne $t2, $a0, 0x54d1c8
    /* nop */                                                   // 0x0054d180: nop 
    v1 = *(int16_t*)((t0) + 0xc8);                              // 0x0054d184: lh $v1, 0xc8($t0)
    v1 = v1 + -1;                                               // 0x0054d188: addiu $v1, $v1, -1
    if (v1 != a1) goto label_0x54d1c8;                          // 0x0054d18c: bne $v1, $a1, 0x54d1c8
    /* nop */                                                   // 0x0054d190: nop 
label_0x54d194:
    at = 0x63 << 16;                                            // 0x0054d194: lui $at, 0x63
    v1 = g_0062e766;  // Global at 0x0062e766                   // 0x0054d198: lb $v1, -0x189a($at)
    if (v1 == 0) goto label_0x54d2b8;                           // 0x0054d19c: beqz $v1, 0x54d2b8
    /* nop */                                                   // 0x0054d1a0: nop 
    v0 = 1;                                                     // 0x0054d1a4: addiu $v0, $zero, 1
    a0 = sp + 0x110;                                            // 0x0054d1a8: addiu $a0, $sp, 0x110
    *(uint32_t*)((sp) + 0x22c) = v0;                            // 0x0054d1ac: sw $v0, 0x22c($sp)
    a1 = sp + 0x228;                                            // 0x0054d1b0: addiu $a1, $sp, 0x228
    a2 = 8;                                                     // 0x0054d1b4: addiu $a2, $zero, 8
    func_00560ca0();  // 560ca0                                 // 0x0054d1b8: jal 0x560ca0
    a3 = 0;                                                     // 0x0054d1bc: move $a3, $zero
    goto label_0x54d2b8;                                        // 0x0054d1c0: b 0x54d2b8
    /* nop */                                                   // 0x0054d1c4: nop 
label_0x54d1c8:
    t4 = t4 + 1;                                                // 0x0054d1c8: addiu $t4, $t4, 1
label_0x54d1cc:
    v1 = (t4 < 4) ? 1 : 0;                                      // 0x0054d1cc: slti $v1, $t4, 4
    if (v1 != 0) goto label_0x54d108;                           // 0x0054d1d0: bnez $v1, 0x54d108
    v1 = lo = (uint64_t)t4 * a3; hi = high32;                   // 0x0054d1d4: mult $v1, $t4, $a3
    at = 0x63 << 16;                                            // 0x0054d1d8: lui $at, 0x63
    v1 = g_0062e766;  // Global at 0x0062e766                   // 0x0054d1dc: lb $v1, -0x189a($at)
    if (v1 == 0) goto label_0x54d200;                           // 0x0054d1e0: beqz $v1, 0x54d200
    /* nop */                                                   // 0x0054d1e4: nop 
    a0 = sp + 0x110;                                            // 0x0054d1e8: addiu $a0, $sp, 0x110
    a1 = sp + 0x228;                                            // 0x0054d1ec: addiu $a1, $sp, 0x228
    a2 = 8;                                                     // 0x0054d1f0: addiu $a2, $zero, 8
    a3 = 0;                                                     // 0x0054d1f4: move $a3, $zero
    func_00560ca0();  // 560ca0                                 // 0x0054d1f8: jal 0x560ca0
    *(uint32_t*)((sp) + 0x22c) = 0;                             // 0x0054d1fc: sw $zero, 0x22c($sp)
label_0x54d200:
    a0 = 0x63 << 16;                                            // 0x0054d200: lui $a0, 0x63
    a2 = 0;                                                     // 0x0054d204: move $a2, $zero
    a1 = 0x3a8;                                                 // 0x0054d208: addiu $a1, $zero, 0x3a8
    goto label_0x54d25c;                                        // 0x0054d20c: b 0x54d25c
    a0 = 0x0062ddf0;  // a0 + -0x2210                           // 0x0054d210: addiu $a0, $a0, -0x2210
    v1 = lo = (uint64_t)a2 * a1; hi = high32;                   // 0x0054d214: mult $v1, $a2, $a1
label_0x54d218:
    s1 = a0 + v1;                                               // 0x0054d218: addu $s1, $a0, $v1
    v1 = *(int8_t*)((s1) + 0x2e6c);                             // 0x0054d21c: lb $v1, 0x2e6c($s1)
    if (v1 != 0) goto label_0x54d258;                           // 0x0054d220: bnez $v1, 0x54d258
    /* nop */                                                   // 0x0054d224: nop 
    a0 = s1 + 0x2e6c;                                           // 0x0054d228: addiu $a0, $s1, 0x2e6c
    func_0010ac68();  // 10ac68                                 // 0x0054d22c: jal 0x10ac68
    a1 = sp + 0x110;                                            // 0x0054d230: addiu $a1, $sp, 0x110
    a0 = s1 + 0x2e74;                                           // 0x0054d234: addiu $a0, $s1, 0x2e74
    func_0010ac68();  // 10ac68                                 // 0x0054d238: jal 0x10ac68
    a1 = sp + 0x118;                                            // 0x0054d23c: addiu $a1, $sp, 0x118
    a0 = s1 + 0x2e88;                                           // 0x0054d240: addiu $a0, $s1, 0x2e88
    a1 = s0;                                                    // 0x0054d244: move $a1, $s0
    func_00107ab8();  // 107ab8                                 // 0x0054d248: jal 0x107ab8
    a2 = 0xf0;                                                  // 0x0054d24c: addiu $a2, $zero, 0xf0
    goto label_0x54d268;                                        // 0x0054d250: b 0x54d268
    /* nop */                                                   // 0x0054d254: nop 
label_0x54d258:
    a2 = a2 + 1;                                                // 0x0054d258: addiu $a2, $a2, 1
label_0x54d25c:
    v1 = (a2 < 4) ? 1 : 0;                                      // 0x0054d25c: slti $v1, $a2, 4
    if (v1 != 0) goto label_0x54d218;                           // 0x0054d260: bnez $v1, 0x54d218
    v1 = lo = (uint64_t)a2 * a1; hi = high32;                   // 0x0054d264: mult $v1, $a2, $a1
label_0x54d268:
    at = 0x63 << 16;                                            // 0x0054d268: lui $at, 0x63
    v1 = 0xe;                                                   // 0x0054d26c: addiu $v1, $zero, 0xe
    a1 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x0054d270: lb $a1, -0x2210($at)
    if (a1 != v1) goto label_0x54d2b8;                          // 0x0054d274: bne $a1, $v1, 0x54d2b8
    a0 = 0;                                                     // 0x0054d278: move $a0, $zero
    at = 0x63 << 16;                                            // 0x0054d27c: lui $at, 0x63
    v1 = g_0062e766;  // Global at 0x0062e766                   // 0x0054d280: lb $v1, -0x189a($at)
    if (v1 == 0) goto label_0x54d2b8;                           // 0x0054d284: beqz $v1, 0x54d2b8
    /* nop */                                                   // 0x0054d288: nop 
    at = 0x31 << 16;                                            // 0x0054d28c: lui $at, 0x31
    v0 = 2;                                                     // 0x0054d290: addiu $v0, $zero, 2
    v1 = g_003137b1;  // Global at 0x003137b1                   // 0x0054d294: lbu $v1, 0x37b1($at)
    if (v1 != v0) goto label_0x54d2ac;                          // 0x0054d298: bne $v1, $v0, 0x54d2ac
    v0 = 1 << 16;                                               // 0x0054d29c: lui $v0, 1
    goto label_0x54d2ac;                                        // 0x0054d2a0: b 0x54d2ac
    v0 = 2 << 16;                                               // 0x0054d2a4: lui $v0, 2
    v0 = 1 << 16;                                               // 0x0054d2a8: lui $v0, 1
label_0x54d2ac:
    a0 = a0 | v0;                                               // 0x0054d2ac: or $a0, $a0, $v0
    func_0055aee0();  // 55aee0                                 // 0x0054d2b0: jal 0x55aee0
    a1 = 0;                                                     // 0x0054d2b4: move $a1, $zero
label_0x54d2b8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0054d2b8: ld $ra, 0x20($sp)
label_0x54d2bc:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054d2bc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054d2c0: lq $s0, 0($sp)
    return;                                                     // 0x0054d2c4: jr $ra
    sp = sp + 0x230;                                            // 0x0054d2c8: addiu $sp, $sp, 0x230
}