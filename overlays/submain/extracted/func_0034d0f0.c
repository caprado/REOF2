void func_0034d0f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = 0x49 << 16;                                            // 0x0034d0f0: lui $a2, 0x49
    sp = sp + -0x30;                                            // 0x0034d0f4: addiu $sp, $sp, -0x30
    t1 = 0;                                                     // 0x0034d0f8: move $t1, $zero
    t2 = a0 + 1;                                                // 0x0034d0fc: addiu $t2, $a0, 1
    goto label_0x34d140;                                        // 0x0034d100: b 0x34d140
    a2 = 0x004912a0;  // a2 + 0x12a0                            // 0x0034d104: addiu $a2, $a2, 0x12a0
label_0x34d108:
    v1 = t1 << 1;                                               // 0x0034d108: sll $v1, $t1, 1
    a3 = a3 + t2;                                               // 0x0034d10c: addu $a3, $a3, $t2
    v1 = v1 + t1;                                               // 0x0034d110: addu $v1, $v1, $t1
    t0 = a2 + a3;                                               // 0x0034d114: addu $t0, $a2, $a3
    v1 = v1 + sp;                                               // 0x0034d118: addu $v1, $v1, $sp
    a3 = v1 + 0;                                                // 0x0034d11c: addiu $a3, $v1, 0
    t2 = t2 + 1;                                                // 0x0034d120: addiu $t2, $t2, 1
    v1 = *(uint8_t*)((t0) + 0x66);                              // 0x0034d124: lbu $v1, 0x66($t0)
    t1 = t1 + 1;                                                // 0x0034d128: addiu $t1, $t1, 1
    *(uint8_t*)(a3) = v1;                                       // 0x0034d12c: sb $v1, 0($a3)
    v1 = *(uint8_t*)((t0) + 0x67);                              // 0x0034d130: lbu $v1, 0x67($t0)
    *(uint8_t*)((a3) + 1) = v1;                                 // 0x0034d134: sb $v1, 1($a3)
    v1 = *(uint8_t*)((t0) + 0x68);                              // 0x0034d138: lbu $v1, 0x68($t0)
    *(uint8_t*)((a3) + 2) = v1;                                 // 0x0034d13c: sb $v1, 2($a3)
label_0x34d140:
    v1 = (t2 < a1) ? 1 : 0;                                     // 0x0034d140: slt $v1, $t2, $a1
    if (v1 != 0) goto label_0x34d108;                           // 0x0034d144: bnez $v1, 0x34d108
    a3 = t2 << 1;                                               // 0x0034d148: sll $a3, $t2, 1
    v1 = a0 << 1;                                               // 0x0034d14c: sll $v1, $a0, 1
    a1 = t1 + 1;                                                // 0x0034d150: addiu $a1, $t1, 1
    a0 = v1 + a0;                                               // 0x0034d154: addu $a0, $v1, $a0
    a2 = 0x16;                                                  // 0x0034d158: addiu $a2, $zero, 0x16
    v1 = 0x49 << 16;                                            // 0x0034d15c: lui $v1, 0x49
    at = 0x49 << 16;                                            // 0x0034d160: lui $at, 0x49
    v1 = 0x00491308;  // v1 + 0x1308                            // 0x0034d164: addiu $v1, $v1, 0x1308
    a3 = 0x1e;                                                  // 0x0034d168: addiu $a3, $zero, 0x1e
    v1 = v1 + a0;                                               // 0x0034d16c: addu $v1, $v1, $a0
    t1 = 0;                                                     // 0x0034d170: move $t1, $zero
    t0 = *(uint8_t*)(v1);                                       // 0x0034d174: lbu $t0, 0($v1)
    a0 = 0x49 << 16;                                            // 0x0034d178: lui $a0, 0x49
    a0 = 0x004912a0;  // a0 + 0x12a0                            // 0x0034d17c: addiu $a0, $a0, 0x12a0
    g_00491309 = a2;  // Global at 0x00491309                   // 0x0034d180: sb $a2, 0x1309($at)
    v1 = 1;                                                     // 0x0034d184: addiu $v1, $zero, 1
    at = 0x49 << 16;                                            // 0x0034d188: lui $at, 0x49
    g_0049130b = t0;  // Global at 0x0049130b                   // 0x0034d18c: sb $t0, 0x130b($at)
    at = 0x49 << 16;                                            // 0x0034d190: lui $at, 0x49
    g_0049130d = v1;  // Global at 0x0049130d                   // 0x0034d194: sb $v1, 0x130d($at)
    at = 0x49 << 16;                                            // 0x0034d198: lui $at, 0x49
    g_00491306 = a3;  // Global at 0x00491306                   // 0x0034d19c: sb $a3, 0x1306($at)
    at = 0x49 << 16;                                            // 0x0034d1a0: lui $at, 0x49
    g_0049130c = a3;  // Global at 0x0049130c                   // 0x0034d1a4: sb $a3, 0x130c($at)
    at = 0x49 << 16;                                            // 0x0034d1a8: lui $at, 0x49
    g_00491307 = 0;  // Global at 0x00491307                    // 0x0034d1ac: sb $zero, 0x1307($at)
    at = 0x49 << 16;                                            // 0x0034d1b0: lui $at, 0x49
    g_00491308 = 0;  // Global at 0x00491308                    // 0x0034d1b4: sb $zero, 0x1308($at)
    at = 0x49 << 16;                                            // 0x0034d1b8: lui $at, 0x49
    g_0049130a = 0;  // Global at 0x0049130a                    // 0x0034d1bc: sb $zero, 0x130a($at)
    at = 0x49 << 16;                                            // 0x0034d1c0: lui $at, 0x49
    goto label_0x34d1f8;                                        // 0x0034d1c4: b 0x34d1f8
    g_0049130e = 0;  // Global at 0x0049130e                    // 0x0034d1c8: sb $zero, 0x130e($at)
label_0x34d1cc:
    a2 = v1 + t1;                                               // 0x0034d1cc: addu $a2, $v1, $t1
    v1 = a2 + sp;                                               // 0x0034d1d0: addu $v1, $a2, $sp
    t1 = t1 + 1;                                                // 0x0034d1d4: addiu $t1, $t1, 1
    a3 = v1 + 0;                                                // 0x0034d1d8: addiu $a3, $v1, 0
    a2 = a0 + a2;                                               // 0x0034d1dc: addu $a2, $a0, $a2
    v1 = *(uint8_t*)(a3);                                       // 0x0034d1e0: lbu $v1, 0($a3)
    *(uint8_t*)((a2) + 0x6f) = v1;                              // 0x0034d1e4: sb $v1, 0x6f($a2)
    v1 = *(uint8_t*)((a3) + 1);                                 // 0x0034d1e8: lbu $v1, 1($a3)
    *(uint8_t*)((a2) + 0x70) = v1;                              // 0x0034d1ec: sb $v1, 0x70($a2)
    v1 = *(uint8_t*)((a3) + 2);                                 // 0x0034d1f0: lbu $v1, 2($a3)
    *(uint8_t*)((a2) + 0x71) = v1;                              // 0x0034d1f4: sb $v1, 0x71($a2)
label_0x34d1f8:
    v1 = (t1 < a1) ? 1 : 0;                                     // 0x0034d1f8: slt $v1, $t1, $a1
    if (v1 != 0) goto label_0x34d1cc;                           // 0x0034d1fc: bnez $v1, 0x34d1cc
    v1 = t1 << 1;                                               // 0x0034d200: sll $v1, $t1, 1
    v1 = 3;                                                     // 0x0034d204: addiu $v1, $zero, 3
    at = 0x49 << 16;                                            // 0x0034d208: lui $at, 0x49
    g_0024b044 = 0;  // Global at 0x0024b044 (gp-0x60ac)        // 0x0034d20c: sw $zero, -0x60ac($gp)
    g_004912db = v1;  // Global at 0x004912db                   // 0x0034d210: sb $v1, 0x12db($at)
    return;                                                     // 0x0034d214: jr $ra
    sp = sp + 0x30;                                             // 0x0034d218: addiu $sp, $sp, 0x30
}