void func_006af090() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006af090: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006af094: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006af098: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006af09c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006af0a0: move $s1, $a0
    a1 = *(int8_t*)(a0);                                        // 0x006af0a4: lb $a1, 0($a0)
    a0 = 0x64;                                                  // 0x006af0a8: addiu $a0, $zero, 0x64
    if (a1 == a0) goto label_0x6af1ac;                          // 0x006af0ac: beq $a1, $a0, 0x6af1ac
    s0 = t0;                                                    // 0x006af0b0: move $s0, $t0
    v0 = 0x63;                                                  // 0x006af0b4: addiu $v0, $zero, 0x63
    if (a1 == v0) goto label_0x6af19c;                          // 0x006af0b8: beq $a1, $v0, 0x6af19c
    v1 = 0xf;                                                   // 0x006af0bc: addiu $v1, $zero, 0xf
    if (a1 == v1) goto label_0x6af18c;                          // 0x006af0c0: beq $a1, $v1, 0x6af18c
    v0 = 0xb;                                                   // 0x006af0c4: addiu $v0, $zero, 0xb
    if (a1 == v0) goto label_0x6af160;                          // 0x006af0c8: beq $a1, $v0, 0x6af160
    /* nop */                                                   // 0x006af0cc: nop 
    v0 = 0xa;                                                   // 0x006af0d0: addiu $v0, $zero, 0xa
    if (a1 == v0) goto label_0x6af114;                          // 0x006af0d4: beq $a1, $v0, 0x6af114
    /* nop */                                                   // 0x006af0d8: nop 
    if (a1 == 0) goto label_0x6af0ec;                           // 0x006af0dc: beqz $a1, 0x6af0ec
    /* nop */                                                   // 0x006af0e0: nop 
    goto label_0x6af1bc;                                        // 0x006af0e4: b 0x6af1bc
    v0 = 0;                                                     // 0x006af0e8: move $v0, $zero
label_0x6af0ec:
    *(uint8_t*)(s1) = v0;                                       // 0x006af0ec: sb $v0, 0($s1)
    func_006c97a0();  // 6c97a0                                 // 0x006af0f0: jal 0x6c97a0
    g_0024b508 = 0;  // Global at 0x0024b508 (gp-0x5be8)        // 0x006af0f4: sw $zero, -0x5be8($gp)
    g_0024b50c = v0;  // Global at 0x0024b50c (gp-0x5be4)       // 0x006af0f8: sw $v0, -0x5be4($gp)
    v0 = g_0024b50c;  // Global at 0x0024b50c (gp-0x5be4)       // 0x006af0fc: lw $v0, -0x5be4($gp)
    if (v0 >= 0) goto label_0x6af1b8;                           // 0x006af100: bgez $v0, 0x6af1b8
    /* nop */                                                   // 0x006af104: nop 
    v0 = 0x63;                                                  // 0x006af108: addiu $v0, $zero, 0x63
    goto label_0x6af1b8;                                        // 0x006af10c: b 0x6af1b8
    *(uint8_t*)(s1) = v0;                                       // 0x006af110: sb $v0, 0($s1)
label_0x6af114:
    v0 = a1 + 1;                                                // 0x006af114: addiu $v0, $a1, 1
    a0 = a3;                                                    // 0x006af118: move $a0, $a3
    a1 = a2;                                                    // 0x006af11c: move $a1, $a2
    *(uint8_t*)(s1) = v0;                                       // 0x006af120: sb $v0, 0($s1)
    func_006cf888();  // 6cf888                                 // 0x006af124: jal 0x6cf888
    a2 = 0x0024b508;  // gp-0x5be8                              // 0x006af128: addiu $a2, $gp, -0x5be8
    g_0024b50c = v0;  // Global at 0x0024b50c (gp-0x5be4)       // 0x006af12c: sw $v0, -0x5be4($gp)
    v0 = g_0024b50c;  // Global at 0x0024b50c (gp-0x5be4)       // 0x006af130: lw $v0, -0x5be4($gp)
    if (v0 >= 0) goto label_0x6af148;                           // 0x006af134: bgez $v0, 0x6af148
    /* nop */                                                   // 0x006af138: nop 
    v0 = 0x63;                                                  // 0x006af13c: addiu $v0, $zero, 0x63
    goto label_0x6af1b8;                                        // 0x006af140: b 0x6af1b8
    *(uint8_t*)(s1) = v0;                                       // 0x006af144: sb $v0, 0($s1)
label_0x6af148:
    v0 = g_0024b508;  // Global at 0x0024b508 (gp-0x5be8)       // 0x006af148: lw $v0, -0x5be8($gp)
    at = (s0 < v0) ? 1 : 0;                                     // 0x006af14c: slt $at, $s0, $v0
    if (at == 0) goto label_0x6af1b8;                           // 0x006af150: beqz $at, 0x6af1b8
    v0 = 0x63;                                                  // 0x006af154: addiu $v0, $zero, 0x63
    goto label_0x6af1b8;                                        // 0x006af158: b 0x6af1b8
    *(uint8_t*)(s1) = v0;                                       // 0x006af15c: sb $v0, 0($s1)
label_0x6af160:
    *(uint8_t*)(s1) = v1;                                       // 0x006af160: sb $v1, 0($s1)
    a1 = g_0024b508;  // Global at 0x0024b508 (gp-0x5be8)       // 0x006af164: lw $a1, -0x5be8($gp)
    func_006cf8d8();  // 6cf8d8                                 // 0x006af168: jal 0x6cf8d8
    a0 = a3;                                                    // 0x006af16c: move $a0, $a3
    g_0024b50c = v0;  // Global at 0x0024b50c (gp-0x5be4)       // 0x006af170: sw $v0, -0x5be4($gp)
    v0 = g_0024b50c;  // Global at 0x0024b50c (gp-0x5be4)       // 0x006af174: lw $v0, -0x5be4($gp)
    if (v0 >= 0) goto label_0x6af1b8;                           // 0x006af178: bgez $v0, 0x6af1b8
    /* nop */                                                   // 0x006af17c: nop 
    v0 = 0x63;                                                  // 0x006af180: addiu $v0, $zero, 0x63
    goto label_0x6af1b8;                                        // 0x006af184: b 0x6af1b8
    *(uint8_t*)(s1) = v0;                                       // 0x006af188: sb $v0, 0($s1)
label_0x6af18c:
    func_006c97d0();  // 6c97d0                                 // 0x006af18c: jal 0x6c97d0
    *(uint8_t*)(s1) = a0;                                       // 0x006af190: sb $a0, 0($s1)
    goto label_0x6af1b8;                                        // 0x006af194: b 0x6af1b8
    /* nop */                                                   // 0x006af198: nop 
label_0x6af19c:
    func_006c97d0();  // 6c97d0                                 // 0x006af19c: jal 0x6c97d0
    *(uint8_t*)(s1) = 0;                                        // 0x006af1a0: sb $zero, 0($s1)
    goto label_0x6af1bc;                                        // 0x006af1a4: b 0x6af1bc
    v0 = -1;                                                    // 0x006af1a8: addiu $v0, $zero, -1
label_0x6af1ac:
    *(uint8_t*)(s1) = 0;                                        // 0x006af1ac: sb $zero, 0($s1)
    goto label_0x6af1bc;                                        // 0x006af1b0: b 0x6af1bc
    v0 = g_0024b508;  // Global at 0x0024b508 (gp-0x5be8)       // 0x006af1b4: lw $v0, -0x5be8($gp)
label_0x6af1b8:
    v0 = 0;                                                     // 0x006af1b8: move $v0, $zero
label_0x6af1bc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006af1bc: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006af1c0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006af1c4: lq $s0, 0($sp)
    return;                                                     // 0x006af1c8: jr $ra
    sp = sp + 0x30;                                             // 0x006af1cc: addiu $sp, $sp, 0x30
}