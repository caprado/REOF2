void func_0034cfd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = 0x49 << 16;                                            // 0x0034cfd0: lui $a2, 0x49
    sp = sp + -0x30;                                            // 0x0034cfd4: addiu $sp, $sp, -0x30
    t1 = 0;                                                     // 0x0034cfd8: move $t1, $zero
    t2 = a0 + 1;                                                // 0x0034cfdc: addiu $t2, $a0, 1
    goto label_0x34d020;                                        // 0x0034cfe0: b 0x34d020
    a2 = 0x004912a0;  // a2 + 0x12a0                            // 0x0034cfe4: addiu $a2, $a2, 0x12a0
label_0x34cfe8:
    v1 = t1 << 1;                                               // 0x0034cfe8: sll $v1, $t1, 1
    a3 = a3 + t2;                                               // 0x0034cfec: addu $a3, $a3, $t2
    v1 = v1 + t1;                                               // 0x0034cff0: addu $v1, $v1, $t1
    t0 = a2 + a3;                                               // 0x0034cff4: addu $t0, $a2, $a3
    v1 = v1 + sp;                                               // 0x0034cff8: addu $v1, $v1, $sp
    a3 = v1 + 0;                                                // 0x0034cffc: addiu $a3, $v1, 0
    t2 = t2 + 1;                                                // 0x0034d000: addiu $t2, $t2, 1
    v1 = *(uint8_t*)((t0) + 0x66);                              // 0x0034d004: lbu $v1, 0x66($t0)
    t1 = t1 + 1;                                                // 0x0034d008: addiu $t1, $t1, 1
    *(uint8_t*)(a3) = v1;                                       // 0x0034d00c: sb $v1, 0($a3)
    v1 = *(uint8_t*)((t0) + 0x67);                              // 0x0034d010: lbu $v1, 0x67($t0)
    *(uint8_t*)((a3) + 1) = v1;                                 // 0x0034d014: sb $v1, 1($a3)
    v1 = *(uint8_t*)((t0) + 0x68);                              // 0x0034d018: lbu $v1, 0x68($t0)
    *(uint8_t*)((a3) + 2) = v1;                                 // 0x0034d01c: sb $v1, 2($a3)
label_0x34d020:
    v1 = (t2 < a1) ? 1 : 0;                                     // 0x0034d020: slt $v1, $t2, $a1
    if (v1 != 0) goto label_0x34cfe8;                           // 0x0034d024: bnez $v1, 0x34cfe8
    a3 = t2 << 1;                                               // 0x0034d028: sll $a3, $t2, 1
    v1 = a0 << 1;                                               // 0x0034d02c: sll $v1, $a0, 1
    a2 = 0x1e;                                                  // 0x0034d030: addiu $a2, $zero, 0x1e
    a0 = v1 + a0;                                               // 0x0034d034: addu $a0, $v1, $a0
    at = 0x49 << 16;                                            // 0x0034d038: lui $at, 0x49
    v1 = 0x49 << 16;                                            // 0x0034d03c: lui $v1, 0x49
    a1 = t1 + 1;                                                // 0x0034d040: addiu $a1, $t1, 1
    v1 = 0x00491308;  // v1 + 0x1308                            // 0x0034d044: addiu $v1, $v1, 0x1308
    t0 = 0;                                                     // 0x0034d048: move $t0, $zero
    v1 = v1 + a0;                                               // 0x0034d04c: addu $v1, $v1, $a0
    a3 = *(uint8_t*)(v1);                                       // 0x0034d050: lbu $a3, 0($v1)
    a0 = 0x49 << 16;                                            // 0x0034d054: lui $a0, 0x49
    a0 = 0x004912a0;  // a0 + 0x12a0                            // 0x0034d058: addiu $a0, $a0, 0x12a0
    g_00491306 = a2;  // Global at 0x00491306                   // 0x0034d05c: sb $a2, 0x1306($at)
    v1 = 0x16;                                                  // 0x0034d060: addiu $v1, $zero, 0x16
    at = 0x49 << 16;                                            // 0x0034d064: lui $at, 0x49
    g_00491309 = v1;  // Global at 0x00491309                   // 0x0034d068: sb $v1, 0x1309($at)
    at = 0x49 << 16;                                            // 0x0034d06c: lui $at, 0x49
    g_0049130b = a3;  // Global at 0x0049130b                   // 0x0034d070: sb $a3, 0x130b($at)
    at = 0x49 << 16;                                            // 0x0034d074: lui $at, 0x49
    g_00491307 = 0;  // Global at 0x00491307                    // 0x0034d078: sb $zero, 0x1307($at)
    at = 0x49 << 16;                                            // 0x0034d07c: lui $at, 0x49
    g_00491308 = 0;  // Global at 0x00491308                    // 0x0034d080: sb $zero, 0x1308($at)
    at = 0x49 << 16;                                            // 0x0034d084: lui $at, 0x49
    goto label_0x34d0bc;                                        // 0x0034d088: b 0x34d0bc
    g_0049130a = 0;  // Global at 0x0049130a                    // 0x0034d08c: sb $zero, 0x130a($at)
label_0x34d090:
    a2 = v1 + t0;                                               // 0x0034d090: addu $a2, $v1, $t0
    v1 = a2 + sp;                                               // 0x0034d094: addu $v1, $a2, $sp
    t0 = t0 + 1;                                                // 0x0034d098: addiu $t0, $t0, 1
    a3 = v1 + 0;                                                // 0x0034d09c: addiu $a3, $v1, 0
    a2 = a0 + a2;                                               // 0x0034d0a0: addu $a2, $a0, $a2
    v1 = *(uint8_t*)(a3);                                       // 0x0034d0a4: lbu $v1, 0($a3)
    *(uint8_t*)((a2) + 0x6c) = v1;                              // 0x0034d0a8: sb $v1, 0x6c($a2)
    v1 = *(uint8_t*)((a3) + 1);                                 // 0x0034d0ac: lbu $v1, 1($a3)
    *(uint8_t*)((a2) + 0x6d) = v1;                              // 0x0034d0b0: sb $v1, 0x6d($a2)
    v1 = *(uint8_t*)((a3) + 2);                                 // 0x0034d0b4: lbu $v1, 2($a3)
    *(uint8_t*)((a2) + 0x6e) = v1;                              // 0x0034d0b8: sb $v1, 0x6e($a2)
label_0x34d0bc:
    v1 = (t0 < a1) ? 1 : 0;                                     // 0x0034d0bc: slt $v1, $t0, $a1
    if (v1 != 0) goto label_0x34d090;                           // 0x0034d0c0: bnez $v1, 0x34d090
    v1 = t0 << 1;                                               // 0x0034d0c4: sll $v1, $t0, 1
    v1 = 1;                                                     // 0x0034d0c8: addiu $v1, $zero, 1
    a0 = 2;                                                     // 0x0034d0cc: addiu $a0, $zero, 2
    at = 0x49 << 16;                                            // 0x0034d0d0: lui $at, 0x49
    g_0024b044 = v1;  // Global at 0x0024b044 (gp-0x60ac)       // 0x0034d0d4: sw $v1, -0x60ac($gp)
    g_004912db = a0;  // Global at 0x004912db                   // 0x0034d0d8: sb $a0, 0x12db($at)
    return;                                                     // 0x0034d0dc: jr $ra
    sp = sp + 0x30;                                             // 0x0034d0e0: addiu $sp, $sp, 0x30
}