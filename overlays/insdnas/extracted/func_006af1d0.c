void func_006af1d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006af1d0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006af1d4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006af1d8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006af1dc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006af1e0: move $s1, $a0
    a1 = *(int8_t*)(a0);                                        // 0x006af1e4: lb $a1, 0($a0)
    a0 = 0x64;                                                  // 0x006af1e8: addiu $a0, $zero, 0x64
    if (a1 == a0) goto label_0x6af2ec;                          // 0x006af1ec: beq $a1, $a0, 0x6af2ec
    s0 = t0;                                                    // 0x006af1f0: move $s0, $t0
    v0 = 0x63;                                                  // 0x006af1f4: addiu $v0, $zero, 0x63
    if (a1 == v0) goto label_0x6af2dc;                          // 0x006af1f8: beq $a1, $v0, 0x6af2dc
    v1 = 0xf;                                                   // 0x006af1fc: addiu $v1, $zero, 0xf
    if (a1 == v1) goto label_0x6af2cc;                          // 0x006af200: beq $a1, $v1, 0x6af2cc
    v0 = 0xb;                                                   // 0x006af204: addiu $v0, $zero, 0xb
    if (a1 == v0) goto label_0x6af2a0;                          // 0x006af208: beq $a1, $v0, 0x6af2a0
    /* nop */                                                   // 0x006af20c: nop 
    v0 = 0xa;                                                   // 0x006af210: addiu $v0, $zero, 0xa
    if (a1 == v0) goto label_0x6af254;                          // 0x006af214: beq $a1, $v0, 0x6af254
    /* nop */                                                   // 0x006af218: nop 
    if (a1 == 0) goto label_0x6af22c;                           // 0x006af21c: beqz $a1, 0x6af22c
    /* nop */                                                   // 0x006af220: nop 
    goto label_0x6af2fc;                                        // 0x006af224: b 0x6af2fc
    v0 = 0;                                                     // 0x006af228: move $v0, $zero
label_0x6af22c:
    *(uint8_t*)(s1) = v0;                                       // 0x006af22c: sb $v0, 0($s1)
    func_006c97a0();  // 6c97a0                                 // 0x006af230: jal 0x6c97a0
    g_0024b508 = 0;  // Global at 0x0024b508 (gp-0x5be8)        // 0x006af234: sw $zero, -0x5be8($gp)
    g_0024b50c = v0;  // Global at 0x0024b50c (gp-0x5be4)       // 0x006af238: sw $v0, -0x5be4($gp)
    v0 = g_0024b50c;  // Global at 0x0024b50c (gp-0x5be4)       // 0x006af23c: lw $v0, -0x5be4($gp)
    if (v0 >= 0) goto label_0x6af2f8;                           // 0x006af240: bgez $v0, 0x6af2f8
    /* nop */                                                   // 0x006af244: nop 
    v0 = 0x63;                                                  // 0x006af248: addiu $v0, $zero, 0x63
    goto label_0x6af2f8;                                        // 0x006af24c: b 0x6af2f8
    *(uint8_t*)(s1) = v0;                                       // 0x006af250: sb $v0, 0($s1)
label_0x6af254:
    v0 = a1 + 1;                                                // 0x006af254: addiu $v0, $a1, 1
    a0 = a3;                                                    // 0x006af258: move $a0, $a3
    a1 = a2;                                                    // 0x006af25c: move $a1, $a2
    *(uint8_t*)(s1) = v0;                                       // 0x006af260: sb $v0, 0($s1)
    func_006c97e8();  // 6c97e8                                 // 0x006af264: jal 0x6c97e8
    a2 = 0x0024b508;  // gp-0x5be8                              // 0x006af268: addiu $a2, $gp, -0x5be8
    g_0024b50c = v0;  // Global at 0x0024b50c (gp-0x5be4)       // 0x006af26c: sw $v0, -0x5be4($gp)
    v0 = g_0024b50c;  // Global at 0x0024b50c (gp-0x5be4)       // 0x006af270: lw $v0, -0x5be4($gp)
    if (v0 >= 0) goto label_0x6af288;                           // 0x006af274: bgez $v0, 0x6af288
    /* nop */                                                   // 0x006af278: nop 
    v0 = 0x63;                                                  // 0x006af27c: addiu $v0, $zero, 0x63
    goto label_0x6af2f8;                                        // 0x006af280: b 0x6af2f8
    *(uint8_t*)(s1) = v0;                                       // 0x006af284: sb $v0, 0($s1)
label_0x6af288:
    v0 = g_0024b508;  // Global at 0x0024b508 (gp-0x5be8)       // 0x006af288: lw $v0, -0x5be8($gp)
    at = (s0 < v0) ? 1 : 0;                                     // 0x006af28c: slt $at, $s0, $v0
    if (at == 0) goto label_0x6af2f8;                           // 0x006af290: beqz $at, 0x6af2f8
    v0 = 0x63;                                                  // 0x006af294: addiu $v0, $zero, 0x63
    goto label_0x6af2f8;                                        // 0x006af298: b 0x6af2f8
    *(uint8_t*)(s1) = v0;                                       // 0x006af29c: sb $v0, 0($s1)
label_0x6af2a0:
    *(uint8_t*)(s1) = v1;                                       // 0x006af2a0: sb $v1, 0($s1)
    a1 = g_0024b508;  // Global at 0x0024b508 (gp-0x5be8)       // 0x006af2a4: lw $a1, -0x5be8($gp)
    func_006ca128();  // 6ca128                                 // 0x006af2a8: jal 0x6ca128
    a0 = *(int32_t*)((sp) + 0x3c);                              // 0x006af2ac: lw $a0, 0x3c($sp)
    g_0024b50c = v0;  // Global at 0x0024b50c (gp-0x5be4)       // 0x006af2b0: sw $v0, -0x5be4($gp)
    v0 = g_0024b50c;  // Global at 0x0024b50c (gp-0x5be4)       // 0x006af2b4: lw $v0, -0x5be4($gp)
    if (v0 >= 0) goto label_0x6af2f8;                           // 0x006af2b8: bgez $v0, 0x6af2f8
    /* nop */                                                   // 0x006af2bc: nop 
    v0 = 0x63;                                                  // 0x006af2c0: addiu $v0, $zero, 0x63
    goto label_0x6af2f8;                                        // 0x006af2c4: b 0x6af2f8
    *(uint8_t*)(s1) = v0;                                       // 0x006af2c8: sb $v0, 0($s1)
label_0x6af2cc:
    func_006c97d0();  // 6c97d0                                 // 0x006af2cc: jal 0x6c97d0
    *(uint8_t*)(s1) = a0;                                       // 0x006af2d0: sb $a0, 0($s1)
    goto label_0x6af2f8;                                        // 0x006af2d4: b 0x6af2f8
    /* nop */                                                   // 0x006af2d8: nop 
label_0x6af2dc:
    func_006c97d0();  // 6c97d0                                 // 0x006af2dc: jal 0x6c97d0
    *(uint8_t*)(s1) = 0;                                        // 0x006af2e0: sb $zero, 0($s1)
    goto label_0x6af2fc;                                        // 0x006af2e4: b 0x6af2fc
    v0 = -1;                                                    // 0x006af2e8: addiu $v0, $zero, -1
label_0x6af2ec:
    *(uint8_t*)(s1) = 0;                                        // 0x006af2ec: sb $zero, 0($s1)
    goto label_0x6af2fc;                                        // 0x006af2f0: b 0x6af2fc
    v0 = g_0024b508;  // Global at 0x0024b508 (gp-0x5be8)       // 0x006af2f4: lw $v0, -0x5be8($gp)
label_0x6af2f8:
    v0 = 0;                                                     // 0x006af2f8: move $v0, $zero
label_0x6af2fc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006af2fc: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006af300: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006af304: lq $s0, 0($sp)
    return;                                                     // 0x006af308: jr $ra
    sp = sp + 0x40;                                             // 0x006af30c: addiu $sp, $sp, 0x40
}