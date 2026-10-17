/** @category game/ui @status complete @author caprado */
void func_005430d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005430d0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005430d4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005430d8: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005430dc: move $s0, $a0
    func_001a9030();  // 1a9030                                 // 0x005430e0: jal 0x1a9030
    a0 = 1;                                                     // 0x005430e4: addiu $a0, $zero, 1
    func_001dac60();  // 1dac60                                 // 0x005430e8: jal 0x1dac60
    /* nop */                                                   // 0x005430ec: nop 
    at = 0x31 << 16;                                            // 0x005430f0: lui $at, 0x31
    a1 = 0;                                                     // 0x005430f4: move $a1, $zero
    v0 = g_00313814;  // Global at 0x00313814                   // 0x005430f8: lw $v0, 0x3814($at)
    g_0024b070 = v0;  // Global at 0x0024b070 (gp-0x6080)       // 0x005430fc: sw $v0, -0x6080($gp)
    a0 = g_0024b070;  // Global at 0x0024b070 (gp-0x6080)       // 0x00543100: lw $a0, -0x6080($gp)
    func_00107c70();  // 107c70                                 // 0x00543104: jal 0x107c70
    a2 = 0x228;                                                 // 0x00543108: addiu $a2, $zero, 0x228
    at = 0x31 << 16;                                            // 0x0054310c: lui $at, 0x31
    v0 = g_003137b1;  // Global at 0x003137b1                   // 0x00543110: lbu $v0, 0x37b1($at)
    if (v0 != 0) goto label_0x54312c;                           // 0x00543114: bnez $v0, 0x54312c
    /* nop */                                                   // 0x00543118: nop 
    v0 = g_0024b070;  // Global at 0x0024b070 (gp-0x6080)       // 0x0054311c: lw $v0, -0x6080($gp)
    v1 = 5;                                                     // 0x00543120: addiu $v1, $zero, 5
    goto label_0x543138;                                        // 0x00543124: b 0x543138
    *(uint32_t*)((v0) + 0x20c) = v1;                            // 0x00543128: sw $v1, 0x20c($v0)
label_0x54312c:
    v0 = g_0024b070;  // Global at 0x0024b070 (gp-0x6080)       // 0x0054312c: lw $v0, -0x6080($gp)
    v1 = 6;                                                     // 0x00543130: addiu $v1, $zero, 6
    *(uint32_t*)((v0) + 0x20c) = v1;                            // 0x00543134: sw $v1, 0x20c($v0)
label_0x543138:
    v0 = g_0024b070;  // Global at 0x0024b070 (gp-0x6080)       // 0x00543138: lw $v0, -0x6080($gp)
    *(uint8_t*)((v0) + 4) = 0;                                  // 0x0054313c: sb $zero, 4($v0)
    v0 = g_0024b070;  // Global at 0x0024b070 (gp-0x6080)       // 0x00543140: lw $v0, -0x6080($gp)
    *(uint8_t*)(v0) = 0;                                        // 0x00543144: sb $zero, 0($v0)
    v0 = g_0024b070;  // Global at 0x0024b070 (gp-0x6080)       // 0x00543148: lw $v0, -0x6080($gp)
    func_001b7aa0();  // 1b7aa0                                 // 0x0054314c: jal 0x1b7aa0
    *(uint8_t*)((v0) + 1) = 0;                                  // 0x00543150: sb $zero, 1($v0)
    at = 0x31 << 16;                                            // 0x00543154: lui $at, 0x31
    g_003137a0 = 0;  // Global at 0x003137a0                    // 0x00543158: sb $zero, 0x37a0($at)
    at = 0x31 << 16;                                            // 0x0054315c: lui $at, 0x31
    v0 = g_003137d3;  // Global at 0x003137d3                   // 0x00543160: lbu $v0, 0x37d3($at)
    if (v0 == 0) goto label_0x543188;                           // 0x00543164: beqz $v0, 0x543188
    /* nop */                                                   // 0x00543168: nop 
    v0 = g_0024b070;  // Global at 0x0024b070 (gp-0x6080)       // 0x0054316c: lw $v0, -0x6080($gp)
    at = 0x31 << 16;                                            // 0x00543170: lui $at, 0x31
    g_003137d3 = 0;  // Global at 0x003137d3                    // 0x00543174: sb $zero, 0x37d3($at)
    v1 = 1;                                                     // 0x00543178: addiu $v1, $zero, 1
    *(uint8_t*)(v0) = v1;                                       // 0x0054317c: sb $v1, 0($v0)
    func_005433d0();  // 5433d0                                 // 0x00543180: jal 0x5433d0
    a0 = g_0024b070;  // Global at 0x0024b070 (gp-0x6080)       // 0x00543184: lw $a0, -0x6080($gp)
label_0x543188:
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x00543188: lbu $v0, 8($s0)
    a1 = 0x54 << 16;                                            // 0x0054318c: lui $a1, 0x54
    a0 = 4;                                                     // 0x00543190: addiu $a0, $zero, 4
    a1 = 0x00543c10;  // a1 + 0x3c10                            // 0x00543194: addiu $a1, $a1, 0x3c10
    v0 = v0 + 1;                                                // 0x00543198: addiu $v0, $v0, 1
    func_001b7890();  // 1b7890                                 // 0x0054319c: jal 0x1b7890
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005431a0: sb $v0, 8($s0)
    v0 = g_0024b070;  // Global at 0x0024b070 (gp-0x6080)       // 0x005431a4: lw $v0, -0x6080($gp)
    func_001d9170();  // 1d9170                                 // 0x005431a8: jal 0x1d9170
    a0 = v0 + 0x10;                                             // 0x005431ac: addiu $a0, $v0, 0x10
    a0 = g_0024b070;  // Global at 0x0024b070 (gp-0x6080)       // 0x005431b0: lw $a0, -0x6080($gp)
    at = 0x31 << 16;                                            // 0x005431b4: lui $at, 0x31
    v1 = 3;                                                     // 0x005431b8: addiu $v1, $zero, 3
    *(uint32_t*)((a0) + 0x68) = 0;                              // 0x005431bc: sw $zero, 0x68($a0)
    a0 = g_00313879;  // Global at 0x00313879                   // 0x005431c0: lbu $a0, 0x3879($at)
    if (a0 == v1) goto label_0x543214;                          // 0x005431c4: beq $a0, $v1, 0x543214
    v1 = 2;                                                     // 0x005431c8: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x54320c;                          // 0x005431cc: beq $a0, $v1, 0x54320c
    at = 0x31 << 16;                                            // 0x005431d0: lui $at, 0x31
    if (a0 == 0) goto label_0x54320c;                           // 0x005431d4: beqz $a0, 0x54320c
    v1 = 1;                                                     // 0x005431d8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5431ec;                          // 0x005431dc: beq $a0, $v1, 0x5431ec
    at = 0x31 << 16;                                            // 0x005431e0: lui $at, 0x31
    goto label_0x543220;                                        // 0x005431e4: b 0x543220
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005431e8: ld $ra, 0x10($sp)
label_0x5431ec:
    a0 = 6;                                                     // 0x005431ec: addiu $a0, $zero, 6
    func_001b45a0();  // 1b45a0                                 // 0x005431f0: jal 0x1b45a0
    g_003137cb = 0;  // Global at 0x003137cb                    // 0x005431f4: sb $zero, 0x37cb($at)
    func_005433d0();  // 5433d0                                 // 0x005431f8: jal 0x5433d0
    a0 = g_0024b070;  // Global at 0x0024b070 (gp-0x6080)       // 0x005431fc: lw $a0, -0x6080($gp)
    at = 0x31 << 16;                                            // 0x00543200: lui $at, 0x31
    goto label_0x54321c;                                        // 0x00543204: b 0x54321c
    g_00313879 = 0;  // Global at 0x00313879                    // 0x00543208: sb $zero, 0x3879($at)
label_0x54320c:
    goto label_0x54321c;                                        // 0x0054320c: b 0x54321c
    g_00313879 = 0;  // Global at 0x00313879                    // 0x00543210: sb $zero, 0x3879($at)
label_0x543214:
    func_00543bb0();  // 543bb0                                 // 0x00543214: jal 0x543bb0
    a0 = g_0024b070;  // Global at 0x0024b070 (gp-0x6080)       // 0x00543218: lw $a0, -0x6080($gp)
label_0x54321c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054321c: ld $ra, 0x10($sp)
label_0x543220:
    s0 = *(vec128_t*)(sp);                                      // 0x00543220: lq $s0, 0($sp)
    return;                                                     // 0x00543224: jr $ra
    sp = sp + 0x20;                                             // 0x00543228: addiu $sp, $sp, 0x20
}