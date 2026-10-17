void func_00543100() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00543100: addiu $sp, $sp, -0x20
    at = 0x63 << 16;                                            // 0x00543104: lui $at, 0x63
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00543108: sd $ra, 0x10($sp)
    a0 = 1;                                                     // 0x0054310c: addiu $a0, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x00543110: sq $s0, 0($sp)
    v0 = 2;                                                     // 0x00543114: addiu $v0, $zero, 2
    v1 = g_0062e20b;  // Global at 0x0062e20b                   // 0x00543118: lb $v1, -0x1df5($at)
    s0 = 0x63 << 16;                                            // 0x0054311c: lui $s0, 0x63
    s0 = 0x0062ddf0;  // s0 + -0x2210                           // 0x00543120: addiu $s0, $s0, -0x2210
    at = 0x63 << 16;                                            // 0x00543124: lui $at, 0x63
    if (v1 == v0) goto label_0x5431a4;                          // 0x00543128: beq $v1, $v0, 0x5431a4
    g_0062e23e = a0;  // Global at 0x0062e23e                   // 0x0054312c: sb $a0, -0x1dc2($at)
    if (v1 == a0) goto label_0x543160;                          // 0x00543130: beq $v1, $a0, 0x543160
    /* nop */                                                   // 0x00543134: nop 
    if (v1 == 0) goto label_0x543148;                           // 0x00543138: beqz $v1, 0x543148
    /* nop */                                                   // 0x0054313c: nop 
    goto label_0x5431a4;                                        // 0x00543140: b 0x5431a4
    /* nop */                                                   // 0x00543144: nop 
label_0x543148:
    func_005b3c70();  // 5b3c70                                 // 0x00543148: jal 0x5b3c70
    /* nop */                                                   // 0x0054314c: nop 
    v0 = g_0062e20b;  // Global at 0x0062e20b                   // 0x00543150: lb $v0, 0x41b($s0)
    v0 = v0 + 1;                                                // 0x00543154: addiu $v0, $v0, 1
    goto label_0x5431a4;                                        // 0x00543158: b 0x5431a4
    g_0062e20b = v0;  // Global at 0x0062e20b                   // 0x0054315c: sb $v0, 0x41b($s0)
label_0x543160:
    func_005b3c80();  // 5b3c80                                 // 0x00543160: jal 0x5b3c80
    /* nop */                                                   // 0x00543164: nop 
    if (v0 >= 0) goto label_0x543188;                           // 0x00543168: bgez $v0, 0x543188
    /* nop */                                                   // 0x0054316c: nop 
    func_00549240();  // 549240                                 // 0x00543170: jal 0x549240
    /* nop */                                                   // 0x00543174: nop 
    func_005b4ed0();  // 5b4ed0                                 // 0x00543178: jal 0x5b4ed0
    /* nop */                                                   // 0x0054317c: nop 
    goto label_0x5431a4;                                        // 0x00543180: b 0x5431a4
    /* nop */                                                   // 0x00543184: nop 
label_0x543188:
    if (v0 == 0) goto label_0x5431a4;                           // 0x00543188: beqz $v0, 0x5431a4
    /* nop */                                                   // 0x0054318c: nop 
    g_0062e20a = 0;  // Global at 0x0062e20a                    // 0x00543190: sb $zero, 0x41a($s0)
    g_0062e20b = 0;  // Global at 0x0062e20b                    // 0x00543194: sb $zero, 0x41b($s0)
    g_0062e20c = 0;  // Global at 0x0062e20c                    // 0x00543198: sb $zero, 0x41c($s0)
    func_00549240();  // 549240                                 // 0x0054319c: jal 0x549240
    g_0062e20d = 0;  // Global at 0x0062e20d                    // 0x005431a0: sb $zero, 0x41d($s0)
label_0x5431a4:
    func_00549310();  // 549310                                 // 0x005431a4: jal 0x549310
    /* nop */                                                   // 0x005431a8: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005431ac: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005431b0: lq $s0, 0($sp)
    return;                                                     // 0x005431b4: jr $ra
    sp = sp + 0x20;                                             // 0x005431b8: addiu $sp, $sp, 0x20
}