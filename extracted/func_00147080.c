void func_00147080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x1000 << 16;                                          // 0x00147080: lui $v0, 0x1000
    v1 = 8;                                                     // 0x00147084: addiu $v1, $zero, 8
    v0 = 0x1000e010;  // v0 | 0xe010                            // 0x00147088: ori $v0, $v0, 0xe010
    t1 = a1;                                                    // 0x0014708c: move $t1, $a1
    g_1000e010 = v1;  // Global at 0x1000e010                   // 0x00147090: sw $v1, 0($v0)
    a0 = 0x1000 << 16;                                          // 0x00147094: lui $a0, 0x1000
    a0 = 0x1000b020;  // a0 | 0xb020                            // 0x00147098: ori $a0, $a0, 0xb020
    v0 = *(int32_t*)(t1);                                       // 0x0014709c: lw $v0, 0($t1)
    v0 = v0 + 1;                                                // 0x001470a0: addiu $v0, $v0, 1
    *(uint32_t*)(t1) = v0;                                      // 0x001470a4: sw $v0, 0($t1)
    v1 = g_1000b020;  // Global at 0x1000b020                   // 0x001470a8: lw $v1, 0($a0)
    if (v1 != 0) goto label_0x1470cc;                           // 0x001470ac: bnez $v1, 0x1470cc
    v0 = 1;                                                     // 0x001470b0: addiu $v0, $zero, 1
    v0 = 0x1000 << 16;                                          // 0x001470b4: lui $v0, 0x1000
    v0 = 0x1000b000;  // v0 | 0xb000                            // 0x001470b8: ori $v0, $v0, 0xb000
    v1 = g_1000b000;  // Global at 0x1000b000                   // 0x001470bc: lw $v1, 0($v0)
    v1 = v1 & 0x100;                                            // 0x001470c0: andi $v1, $v1, 0x100
    if (v1 == 0) goto label_0x1470e0;                           // 0x001470c4: beqz $v1, 0x1470e0
    v0 = 1;                                                     // 0x001470c8: addiu $v0, $zero, 1
label_0x1470cc:
    *(uint32_t*)((t1) + 4) = v0;                                // 0x001470cc: sw $v0, 4($t1)
    /* memory sync */                                           // 0x001470d0: sync 
    /* enable interrupts */                                     // 0x001470d4: ei 
    return;                                                     // 0x001470d8: jr $ra
    v0 = 0;                                                     // 0x001470dc: move $v0, $zero
label_0x1470e0:
    v1 = *(int32_t*)((t1) + 0x10);                              // 0x001470e0: lw $v1, 0x10($t1)
    v0 = *(int32_t*)(t1);                                       // 0x001470e4: lw $v0, 0($t1)
    v1 = v1 + -1;                                               // 0x001470e8: addiu $v1, $v1, -1
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x001470ec: slt $v0, $v0, $v1
    if (v0 == 0) goto label_0x147154;                           // 0x001470f0: beqz $v0, 0x147154
    v0 = 0x1000 << 16;                                          // 0x001470f4: lui $v0, 0x1000
    v1 = *(int32_t*)((t1) + 0xc);                               // 0x001470f8: lw $v1, 0xc($t1)
    v0 = 0x1000b010;  // v0 | 0xb010                            // 0x001470fc: ori $v0, $v0, 0xb010
    a0 = 0 | 0xffc0;                                            // 0x00147100: ori $a0, $zero, 0xffc0
    g_1000b010 = v1;  // Global at 0x1000b010                   // 0x00147104: sw $v1, 0($v0)
    a1 = 0x100;                                                 // 0x00147108: addiu $a1, $zero, 0x100
    at = 0x1001 << 16;                                          // 0x0014710c: lui $at, 0x1001
    g_1000b020 = a0;  // Global at 0x1000b020                   // 0x00147110: sw $a0, -0x4fe0($at)
    v1 = 0x1000 << 16;                                          // 0x00147114: lui $v1, 0x1000
    v0 = 0x7000 << 16;                                          // 0x00147118: lui $v0, 0x7000
    at = 0x1001 << 16;                                          // 0x0014711c: lui $at, 0x1001
    g_1000b000 = a1;  // Global at 0x1000b000                   // 0x00147120: sw $a1, -0x5000($at)
    v1 = 0x10002000;  // v1 | 0x2000                            // 0x00147124: ori $v1, $v1, 0x2000
    v0 = 0x700003ff;  // v0 | 0x3ff                             // 0x00147128: ori $v0, $v0, 0x3ff
    g_10002000 = v0;  // Global at 0x10002000                   // 0x0014712c: sw $v0, 0($v1)
    a0 = 0xf << 16;                                             // 0x00147130: lui $a0, 0xf
    a0 = 0x000ffc00;  // a0 | 0xfc00                            // 0x00147134: ori $a0, $a0, 0xfc00
    v1 = 0xfff << 16;                                           // 0x00147138: lui $v1, 0xfff
    v0 = *(int32_t*)((t1) + 0xc);                               // 0x0014713c: lw $v0, 0xc($t1)
    v1 = 0x0fffffff;  // v1 | 0xffff                            // 0x00147140: ori $v1, $v1, 0xffff
    v0 = v0 + a0;                                               // 0x00147144: addu $v0, $v0, $a0
    v0 = v0 & v1;                                               // 0x00147148: and $v0, $v0, $v1
    goto label_0x1471b8;                                        // 0x0014714c: b 0x1471b8
    *(uint32_t*)((t1) + 0xc) = v0;                              // 0x00147150: sw $v0, 0xc($t1)
label_0x147154:
    v0 = *(int32_t*)(t1);                                       // 0x00147154: lw $v0, 0($t1)
    if (v0 != v1) goto label_0x1471b8;                          // 0x00147158: bne $v0, $v1, 0x1471b8
    t0 = 0x100;                                                 // 0x0014715c: addiu $t0, $zero, 0x100
    a1 = *(int32_t*)(t1);                                       // 0x00147160: lw $a1, 0($t1)
    a0 = 0x1000 << 16;                                          // 0x00147164: lui $a0, 0x1000
    v1 = *(int32_t*)((t1) + 8);                                 // 0x00147168: lw $v1, 8($t1)
    a0 = 0x1000b010;  // a0 | 0xb010                            // 0x0014716c: ori $a0, $a0, 0xb010
    v0 = a1 << 0xa;                                             // 0x00147170: sll $v0, $a1, 0xa
    a2 = *(int32_t*)((t1) + 0xc);                               // 0x00147174: lw $a2, 0xc($t1)
    v0 = v0 - a1;                                               // 0x00147178: subu $v0, $v0, $a1
    v1 = v1 - v0;                                               // 0x0014717c: subu $v1, $v1, $v0
    a1 = 0x1000 << 16;                                          // 0x00147180: lui $a1, 0x1000
    *(uint32_t*)((t1) + 8) = v1;                                // 0x00147184: sw $v1, 8($t1)
    a3 = 0x7000 << 16;                                          // 0x00147188: lui $a3, 0x7000
    g_1000b010 = a2;  // Global at 0x1000b010                   // 0x0014718c: sw $a2, 0($a0)
    a1 = 0x10002000;  // a1 | 0x2000                            // 0x00147190: ori $a1, $a1, 0x2000
    v0 = *(int32_t*)((t1) + 8);                                 // 0x00147194: lw $v0, 8($t1)
    v0 = v0 << 6;                                               // 0x00147198: sll $v0, $v0, 6
    at = 0x1001 << 16;                                          // 0x0014719c: lui $at, 0x1001
    g_1000b020 = v0;  // Global at 0x1000b020                   // 0x001471a0: sw $v0, -0x4fe0($at)
    at = 0x1001 << 16;                                          // 0x001471a4: lui $at, 0x1001
    g_1000b000 = t0;  // Global at 0x1000b000                   // 0x001471a8: sw $t0, -0x5000($at)
    v0 = *(int32_t*)((t1) + 8);                                 // 0x001471ac: lw $v0, 8($t1)
    v0 = v0 | a3;                                               // 0x001471b0: or $v0, $v0, $a3
    g_10002000 = v0;  // Global at 0x10002000                   // 0x001471b4: sw $v0, 0($a1)
label_0x1471b8:
    /* memory sync */                                           // 0x001471b8: sync 
    /* enable interrupts */                                     // 0x001471bc: ei 
    return;                                                     // 0x001471c0: jr $ra
    v0 = 0;                                                     // 0x001471c4: move $v0, $zero
}