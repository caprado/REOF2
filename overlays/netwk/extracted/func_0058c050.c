void func_0058c050() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0058c050: addiu $sp, $sp, -0x20
    a1 = 0x36 << 16;                                            // 0x0058c054: lui $a1, 0x36
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0058c058: sd $ra, 0x10($sp)
    at = 0x6b << 16;                                            // 0x0058c05c: lui $at, 0x6b
    *(vec128_t*)(sp) = s0;                                      // 0x0058c060: sq $s0, 0($sp)
    a1 = 0x0035fa80;  // a1 + -0x580                            // 0x0058c064: addiu $a1, $a1, -0x580
    a0 = g_006ae221;  // Global at 0x006ae221                   // 0x0058c068: lbu $a0, -0x1ddf($at)
    at = ((unsigned)a0 < (unsigned)8) ? 1 : 0;                  // 0x0058c06c: sltiu $at, $a0, 8
    if (at == 0) goto label_0x58c218;                           // 0x0058c070: beqz $at, 0x58c218
    s0 = 0;                                                     // 0x0058c074: move $s0, $zero
    v1 = 0x5f << 16;                                            // 0x0058c078: lui $v1, 0x5f
    v0 = a0 << 2;                                               // 0x0058c07c: sll $v0, $a0, 2
    v1 = 0x005f3ae0;  // v1 + 0x3ae0                            // 0x0058c080: addiu $v1, $v1, 0x3ae0
    v0 = v0 + v1;                                               // 0x0058c084: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0058c088: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x0058c08c: jr $v0
    /* nop */                                                   // 0x0058c090: nop 
    v1 = g_00360701;  // Global at 0x00360701                   // 0x0058c094: lb $v1, 0xc81($a1)
    v0 = 1;                                                     // 0x0058c098: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x58c0c4;                          // 0x0058c09c: bne $v1, $v0, 0x58c0c4
    v0 = 1;                                                     // 0x0058c0a0: addiu $v0, $zero, 1
    at = 0x6b << 16;                                            // 0x0058c0a4: lui $at, 0x6b
    v0 = g_006ae248;  // Global at 0x006ae248                   // 0x0058c0a8: lbu $v0, -0x1db8($at)
    if (v0 != 0) goto label_0x58c0c0;                           // 0x0058c0ac: bnez $v0, 0x58c0c0
    v0 = 6;                                                     // 0x0058c0b0: addiu $v0, $zero, 6
    at = 0x6b << 16;                                            // 0x0058c0b4: lui $at, 0x6b
    goto label_0x58c218;                                        // 0x0058c0b8: b 0x58c218
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058c0bc: sb $v0, -0x1ddf($at)
label_0x58c0c0:
    v0 = 1;                                                     // 0x0058c0c0: addiu $v0, $zero, 1
label_0x58c0c4:
    at = 0x6b << 16;                                            // 0x0058c0c4: lui $at, 0x6b
    g_00360701 = v0;  // Global at 0x00360701                   // 0x0058c0c8: sb $v0, 0xc81($a1)
    v0 = g_006ae221;  // Global at 0x006ae221                   // 0x0058c0cc: lbu $v0, -0x1ddf($at)
    v0 = v0 + 1;                                                // 0x0058c0d0: addiu $v0, $v0, 1
    at = 0x6b << 16;                                            // 0x0058c0d4: lui $at, 0x6b
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058c0d8: sb $v0, -0x1ddf($at)
    func_0058ae10();  // 58ae10                                 // 0x0058c0dc: jal 0x58ae10
    /* nop */                                                   // 0x0058c0e0: nop 
    if (v0 == 0) goto label_0x58c218;                           // 0x0058c0e4: beqz $v0, 0x58c218
    at = 0x6b << 16;                                            // 0x0058c0e8: lui $at, 0x6b
    a0 = 0;                                                     // 0x0058c0ec: move $a0, $zero
    g_006ae228 = 0;  // Global at 0x006ae228                    // 0x0058c0f0: sh $zero, -0x1dd8($at)
    at = 0x6b << 16;                                            // 0x0058c0f4: lui $at, 0x6b
    v0 = g_006ae221;  // Global at 0x006ae221                   // 0x0058c0f8: lbu $v0, -0x1ddf($at)
    v0 = v0 + 1;                                                // 0x0058c0fc: addiu $v0, $v0, 1
    at = 0x6b << 16;                                            // 0x0058c100: lui $at, 0x6b
    func_0058d670();  // 58d670                                 // 0x0058c104: jal 0x58d670
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058c108: sb $v0, -0x1ddf($at)
    func_0058d5a0();  // 58d5a0                                 // 0x0058c10c: jal 0x58d5a0
    /* nop */                                                   // 0x0058c110: nop 
    goto label_0x58c21c;                                        // 0x0058c114: b 0x58c21c
    v0 = s0;                                                    // 0x0058c118: move $v0, $s0
    func_0058ae70();  // 58ae70                                 // 0x0058c11c: jal 0x58ae70
    /* nop */                                                   // 0x0058c120: nop 
    if (v0 == 0) goto label_0x58c218;                           // 0x0058c124: beqz $v0, 0x58c218
    at = 0x6b << 16;                                            // 0x0058c128: lui $at, 0x6b
    v0 = 0xa;                                                   // 0x0058c12c: addiu $v0, $zero, 0xa
    v1 = g_006ae221;  // Global at 0x006ae221                   // 0x0058c130: lbu $v1, -0x1ddf($at)
    at = 0x6b << 16;                                            // 0x0058c134: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0058c138: sh $v0, -0x1ddc($at)
    v0 = v1 + 1;                                                // 0x0058c13c: addiu $v0, $v1, 1
    at = 0x6b << 16;                                            // 0x0058c140: lui $at, 0x6b
    func_0058da70();  // 58da70                                 // 0x0058c144: jal 0x58da70
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058c148: sb $v0, -0x1ddf($at)
    func_0058daa0();  // 58daa0                                 // 0x0058c14c: jal 0x58daa0
    /* nop */                                                   // 0x0058c150: nop 
    a0 = 0;                                                     // 0x0058c154: move $a0, $zero
    a1 = 0x14;                                                  // 0x0058c158: addiu $a1, $zero, 0x14
    func_0058d5c0();  // 58d5c0                                 // 0x0058c15c: jal 0x58d5c0
    a2 = 0;                                                     // 0x0058c160: move $a2, $zero
    at = 0x6b << 16;                                            // 0x0058c164: lui $at, 0x6b
    goto label_0x58c218;                                        // 0x0058c168: b 0x58c218
    g_006ae222 = 0;  // Global at 0x006ae222                    // 0x0058c16c: sb $zero, -0x1dde($at)
    v0 = a0 + 1;                                                // 0x0058c170: addiu $v0, $a0, 1
    at = 0x6b << 16;                                            // 0x0058c174: lui $at, 0x6b
    goto label_0x58c218;                                        // 0x0058c178: b 0x58c218
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058c17c: sb $v0, -0x1ddf($at)
    v0 = a0 + 1;                                                // 0x0058c180: addiu $v0, $a0, 1
    at = 0x6b << 16;                                            // 0x0058c184: lui $at, 0x6b
    goto label_0x58c218;                                        // 0x0058c188: b 0x58c218
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058c18c: sb $v0, -0x1ddf($at)
    func_00591670();  // 591670                                 // 0x0058c190: jal 0x591670
    /* nop */                                                   // 0x0058c194: nop 
    v1 = -1;                                                    // 0x0058c198: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x58c1c4;                          // 0x0058c19c: beq $v0, $v1, 0x58c1c4
    /* nop */                                                   // 0x0058c1a0: nop 
    v1 = 1;                                                     // 0x0058c1a4: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x58c1c0;                          // 0x0058c1a8: beq $v0, $v1, 0x58c1c0
    at = 0x6b << 16;                                            // 0x0058c1ac: lui $at, 0x6b
    if (v0 == 0) goto label_0x58c218;                           // 0x0058c1b0: beqz $v0, 0x58c218
    /* nop */                                                   // 0x0058c1b4: nop 
    goto label_0x58c218;                                        // 0x0058c1b8: b 0x58c218
    /* nop */                                                   // 0x0058c1bc: nop 
label_0x58c1c0:
    g_006ae248 = 0;  // Global at 0x006ae248                    // 0x0058c1c0: sb $zero, -0x1db8($at)
label_0x58c1c4:
    at = 0x6b << 16;                                            // 0x0058c1c4: lui $at, 0x6b
    a0 = 0;                                                     // 0x0058c1c8: move $a0, $zero
    v0 = g_006ae221;  // Global at 0x006ae221                   // 0x0058c1cc: lbu $v0, -0x1ddf($at)
    a1 = 0x14;                                                  // 0x0058c1d0: addiu $a1, $zero, 0x14
    a2 = 1;                                                     // 0x0058c1d4: addiu $a2, $zero, 1
    v0 = v0 + 1;                                                // 0x0058c1d8: addiu $v0, $v0, 1
    at = 0x6b << 16;                                            // 0x0058c1dc: lui $at, 0x6b
    func_0058d5c0();  // 58d5c0                                 // 0x0058c1e0: jal 0x58d5c0
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058c1e4: sb $v0, -0x1ddf($at)
    goto label_0x58c218;                                        // 0x0058c1e8: b 0x58c218
    /* nop */                                                   // 0x0058c1ec: nop 
    func_0058d570();  // 58d570                                 // 0x0058c1f0: jal 0x58d570
    /* nop */                                                   // 0x0058c1f4: nop 
    if (v0 != 0) goto label_0x58c218;                           // 0x0058c1f8: bnez $v0, 0x58c218
    at = 0x6b << 16;                                            // 0x0058c1fc: lui $at, 0x6b
    v0 = g_006ae221;  // Global at 0x006ae221                   // 0x0058c200: lbu $v0, -0x1ddf($at)
    v0 = v0 + 1;                                                // 0x0058c204: addiu $v0, $v0, 1
    at = 0x6b << 16;                                            // 0x0058c208: lui $at, 0x6b
    func_0058d9a0();  // 58d9a0                                 // 0x0058c20c: jal 0x58d9a0
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058c210: sb $v0, -0x1ddf($at)
    s0 = 1;                                                     // 0x0058c214: addiu $s0, $zero, 1
label_0x58c218:
    v0 = s0;                                                    // 0x0058c218: move $v0, $s0
label_0x58c21c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058c21c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058c220: lq $s0, 0($sp)
    return;                                                     // 0x0058c224: jr $ra
    sp = sp + 0x20;                                             // 0x0058c228: addiu $sp, $sp, 0x20
}