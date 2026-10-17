void func_00571fb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00571fb0: addiu $sp, $sp, -0x10
    v1 = (int64_t)a0 << 0x38;                                   // 0x00571fb4: dsll32 $v1, $a0, 0x18
    *(uint64_t*)(sp) = ra;                                      // 0x00571fb8: sd $ra, 0($sp)
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00571fbc: dsra32 $v1, $v1, 0x18
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00571fc0: lw $a1, -0x5d94($gp)
    at = ((unsigned)v1 < (unsigned)0xa) ? 1 : 0;                // 0x00571fc4: sltiu $at, $v1, 0xa
    if (at == 0) goto label_0x5720cc;                           // 0x00571fc8: beqz $at, 0x5720cc
    *(uint8_t*)((a1) + 0x35) = a0;                              // 0x00571fcc: sb $a0, 0x35($a1)
    a0 = 0x5f << 16;                                            // 0x00571fd0: lui $a0, 0x5f
    v1 = v1 << 2;                                               // 0x00571fd4: sll $v1, $v1, 2
    a0 = 0x005f1e30;  // a0 + 0x1e30                            // 0x00571fd8: addiu $a0, $a0, 0x1e30
    v1 = v1 + a0;                                               // 0x00571fdc: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00571fe0: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00571fe4: jr $v1
    /* nop */                                                   // 0x00571fe8: nop 
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00571fec: lw $v1, -0x5d94($gp)
    a0 = 1;                                                     // 0x00571ff0: addiu $a0, $zero, 1
    goto label_0x5720cc;                                        // 0x00571ff4: b 0x5720cc
    *(uint8_t*)((v1) + 0x33) = a0;                              // 0x00571ff8: sb $a0, 0x33($v1)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00571ffc: lw $v1, -0x5d94($gp)
    a0 = 1;                                                     // 0x00572000: addiu $a0, $zero, 1
    *(uint8_t*)((v1) + 0x31) = a0;                              // 0x00572004: sb $a0, 0x31($v1)
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00572008: lw $a1, -0x5d94($gp)
    v1 = *(uint8_t*)((a1) + 0x33);                              // 0x0057200c: lbu $v1, 0x33($a1)
    if (v1 == 0) goto label_0x5720cc;                           // 0x00572010: beqz $v1, 0x5720cc
    a0 = a1 + 0x57f;                                            // 0x00572014: addiu $a0, $a1, 0x57f
    func_0010ab20();  // 10ab20                                 // 0x00572018: jal 0x10ab20
    a1 = a1 + 0x55d;                                            // 0x0057201c: addiu $a1, $a1, 0x55d
    if (v0 == 0) goto label_0x572038;                           // 0x00572020: beqz $v0, 0x572038
    a0 = 4;                                                     // 0x00572024: addiu $a0, $zero, 4
    func_00571f70();  // 571f70                                 // 0x00572028: jal 0x571f70
    a1 = 1;                                                     // 0x0057202c: addiu $a1, $zero, 1
    goto label_0x5720d0;                                        // 0x00572030: b 0x5720d0
    ra = *(int64_t*)(sp);                                       // 0x00572034: ld $ra, 0($sp)
label_0x572038:
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00572038: lw $v1, -0x5d94($gp)
    goto label_0x5720cc;                                        // 0x0057203c: b 0x5720cc
    *(uint8_t*)((v1) + 0x33) = 0;                               // 0x00572040: sb $zero, 0x33($v1)
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00572044: lw $a0, -0x5d94($gp)
    v1 = *(uint8_t*)((a0) + 0x57f);                             // 0x00572048: lbu $v1, 0x57f($a0)
    if (v1 == 0) goto label_0x5720cc;                           // 0x0057204c: beqz $v1, 0x5720cc
    /* nop */                                                   // 0x00572050: nop 
    v1 = *(uint8_t*)((a0) + 0x33);                              // 0x00572054: lbu $v1, 0x33($a0)
    if (v1 == 0) goto label_0x5720cc;                           // 0x00572058: beqz $v1, 0x5720cc
    a1 = a0 + 0x33;                                             // 0x0057205c: addiu $a1, $a0, 0x33
    *(uint8_t*)(a1) = 0;                                        // 0x00572060: sb $zero, 0($a1)
    a0 = 5;                                                     // 0x00572064: addiu $a0, $zero, 5
    func_00571f70();  // 571f70                                 // 0x00572068: jal 0x571f70
    a1 = 2;                                                     // 0x0057206c: addiu $a1, $zero, 2
    goto label_0x5720cc;                                        // 0x00572070: b 0x5720cc
    /* nop */                                                   // 0x00572074: nop 
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00572078: lw $v0, -0x5d94($gp)
    a1 = 1;                                                     // 0x0057207c: addiu $a1, $zero, 1
    a0 = 4;                                                     // 0x00572080: addiu $a0, $zero, 4
    func_00571f70();  // 571f70                                 // 0x00572084: jal 0x571f70
    *(uint8_t*)((v0) + 0x31) = a1;                              // 0x00572088: sb $a1, 0x31($v0)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0057208c: lw $v1, -0x5d94($gp)
    goto label_0x5720cc;                                        // 0x00572090: b 0x5720cc
    *(uint8_t*)((v1) + 0x33) = 0;                               // 0x00572094: sb $zero, 0x33($v1)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00572098: lw $v1, -0x5d94($gp)
    a0 = 1;                                                     // 0x0057209c: addiu $a0, $zero, 1
    goto label_0x5720cc;                                        // 0x005720a0: b 0x5720cc
    *(uint8_t*)((v1) + 0x33) = a0;                              // 0x005720a4: sb $a0, 0x33($v1)
    a0 = 4;                                                     // 0x005720a8: addiu $a0, $zero, 4
    func_00571f70();  // 571f70                                 // 0x005720ac: jal 0x571f70
    a1 = 1;                                                     // 0x005720b0: addiu $a1, $zero, 1
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005720b4: lw $v1, -0x5d94($gp)
    goto label_0x5720cc;                                        // 0x005720b8: b 0x5720cc
    *(uint8_t*)((v1) + 0x33) = 0;                               // 0x005720bc: sb $zero, 0x33($v1)
    a0 = 6;                                                     // 0x005720c0: addiu $a0, $zero, 6
    func_00571f70();  // 571f70                                 // 0x005720c4: jal 0x571f70
    a1 = 1;                                                     // 0x005720c8: addiu $a1, $zero, 1
label_0x5720cc:
    ra = *(int64_t*)(sp);                                       // 0x005720cc: ld $ra, 0($sp)
label_0x5720d0:
    return;                                                     // 0x005720d0: jr $ra
    sp = sp + 0x10;                                             // 0x005720d4: addiu $sp, $sp, 0x10
}