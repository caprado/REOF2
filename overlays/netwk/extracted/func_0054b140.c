void func_0054b140() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 & 0xff;                                             // 0x0054b140: andi $v1, $a0, 0xff
    a1 = 3;                                                     // 0x0054b144: addiu $a1, $zero, 3
    if (v1 == a1) goto label_0x54b1bc;                          // 0x0054b148: beq $v1, $a1, 0x54b1bc
    at = 0x87 << 16;                                            // 0x0054b14c: lui $at, 0x87
    v0 = 2;                                                     // 0x0054b150: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x54b194;                          // 0x0054b154: beq $v1, $v0, 0x54b194
    at = 0x87 << 16;                                            // 0x0054b158: lui $at, 0x87
    v0 = 1;                                                     // 0x0054b15c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x54b180;                          // 0x0054b160: beq $v1, $v0, 0x54b180
    at = 0x87 << 16;                                            // 0x0054b164: lui $at, 0x87
    if (v1 == 0) goto label_0x54b178;                           // 0x0054b168: beqz $v1, 0x54b178
    v0 = 0;                                                     // 0x0054b16c: move $v0, $zero
    goto label_0x54b1f8;                                        // 0x0054b170: b 0x54b1f8
    v0 = 0;                                                     // 0x0054b174: move $v0, $zero
label_0x54b178:
    goto label_0x54b1f8;                                        // 0x0054b178: b 0x54b1f8
    /* nop */                                                   // 0x0054b17c: nop 
label_0x54b180:
    v1 = g_0086bd55;  // Global at 0x0086bd55                   // 0x0054b180: lbu $v1, -0x42ab($at)
    if (v1 != v0) goto label_0x54b1f4;                          // 0x0054b184: bne $v1, $v0, 0x54b1f4
    /* nop */                                                   // 0x0054b188: nop 
    goto label_0x54b1f8;                                        // 0x0054b18c: b 0x54b1f8
    /* nop */                                                   // 0x0054b190: nop 
label_0x54b194:
    v0 = 1;                                                     // 0x0054b194: addiu $v0, $zero, 1
    v1 = g_0086bd55;  // Global at 0x0086bd55                   // 0x0054b198: lbu $v1, -0x42ab($at)
    if (v1 != v0) goto label_0x54b1ac;                          // 0x0054b19c: bne $v1, $v0, 0x54b1ac
    /* nop */                                                   // 0x0054b1a0: nop 
    goto label_0x54b1f8;                                        // 0x0054b1a4: b 0x54b1f8
    /* nop */                                                   // 0x0054b1a8: nop 
label_0x54b1ac:
    if (v1 != a1) goto label_0x54b1f4;                          // 0x0054b1ac: bne $v1, $a1, 0x54b1f4
    /* nop */                                                   // 0x0054b1b0: nop 
    goto label_0x54b1f8;                                        // 0x0054b1b4: b 0x54b1f8
    /* nop */                                                   // 0x0054b1b8: nop 
label_0x54b1bc:
    v0 = 1;                                                     // 0x0054b1bc: addiu $v0, $zero, 1
    a0 = g_0086bd55;  // Global at 0x0086bd55                   // 0x0054b1c0: lbu $a0, -0x42ab($at)
    if (a0 != v0) goto label_0x54b1d4;                          // 0x0054b1c4: bne $a0, $v0, 0x54b1d4
    /* nop */                                                   // 0x0054b1c8: nop 
    goto label_0x54b1f8;                                        // 0x0054b1cc: b 0x54b1f8
    /* nop */                                                   // 0x0054b1d0: nop 
label_0x54b1d4:
    if (a0 != a1) goto label_0x54b1e4;                          // 0x0054b1d4: bne $a0, $a1, 0x54b1e4
    v1 = 2;                                                     // 0x0054b1d8: addiu $v1, $zero, 2
    goto label_0x54b1f8;                                        // 0x0054b1dc: b 0x54b1f8
    /* nop */                                                   // 0x0054b1e0: nop 
label_0x54b1e4:
    if (a0 != v1) goto label_0x54b1f4;                          // 0x0054b1e4: bne $a0, $v1, 0x54b1f4
    /* nop */                                                   // 0x0054b1e8: nop 
    goto label_0x54b1f8;                                        // 0x0054b1ec: b 0x54b1f8
    /* nop */                                                   // 0x0054b1f0: nop 
label_0x54b1f4:
    v0 = 0;                                                     // 0x0054b1f4: move $v0, $zero
label_0x54b1f8:
    return;                                                     // 0x0054b1f8: jr $ra
}