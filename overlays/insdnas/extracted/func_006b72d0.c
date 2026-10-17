void func_006b72d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006b72d0: addiu $sp, $sp, -0x40
    v1 = 0x6e << 16;                                            // 0x006b72d4: lui $v1, 0x6e
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b72d8: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x006b72dc: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b72e0: sd $s1, 0x18($sp)
    s1 = a2;                                                    // 0x006b72e4: move $s1, $a2
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x006b72e8: sd $s4, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b72ec: sd $s2, 0x20($sp)
    v1 = 0x006d93f8;  // v1 + -0x6c08                           // 0x006b72f0: addiu $v1, $v1, -0x6c08
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006b72f4: sd $s3, 0x28($sp)
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x006b72f8: sd $ra, 0x38($sp)
    *(uint32_t*)(s0) = 0;                                       // 0x006b72fc: sw $zero, 0($s0)
    a0 = *(int32_t*)(s1);                                       // 0x006b7300: lw $a0, 0($s1)
    v0 = *(int32_t*)(a0);                                       // 0x006b7304: lw $v0, 0($a0)
    if (v0 != v1) goto label_0x6b7388;                          // 0x006b7308: bne $v0, $v1, 0x6b7388
    s4 = a1;                                                    // 0x006b730c: move $s4, $a1
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006b7310: lw $v0, 4($s1)
    a0 = 0x103;                                                 // 0x006b7314: addiu $a0, $zero, 0x103
    v1 = *(int32_t*)((v0) + 8);                                 // 0x006b7318: lw $v1, 8($v0)
    if (v1 == a0) goto label_0x6b737c;                          // 0x006b731c: beq $v1, $a0, 0x6b737c
    s2 = 1;                                                     // 0x006b7320: addiu $s2, $zero, 1
    a2 = 4;                                                     // 0x006b7324: addiu $a2, $zero, 4
    s3 = 0x103;                                                 // 0x006b7328: addiu $s3, $zero, 0x103
    a2 = s1 + a2;                                               // 0x006b732c: addu $a2, $s1, $a2
label_0x6b7330:
    a0 = sp;                                                    // 0x006b7330: move $a0, $sp
    func_006b72d0();  // 6b72d0                                 // 0x006b7334: jal 0x6b72d0
    a1 = sp + 4;                                                // 0x006b7338: addiu $a1, $sp, 4
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6b7494; }  // 0x006b733c: bnezl $v0, 0x6b7494
    /* (delay slot executed only when the branch above is taken) */  // 0x006b7340: ld $s0, 0x10($sp)
    v1 = *(int32_t*)(sp);                                       // 0x006b7344: lw $v1, 0($sp)
    v0 = *(int32_t*)(s0);                                       // 0x006b7348: lw $v0, 0($s0)
    v0 = v0 + v1;                                               // 0x006b734c: addu $v0, $v0, $v1
    v1 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x006b7350: sltu $v1, $v0, $v1
    if (v1 != 0) goto label_0x6b7448;                           // 0x006b7354: bnez $v1, 0x6b7448
    *(uint32_t*)(s0) = v0;                                      // 0x006b7358: sw $v0, 0($s0)
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006b735c: lw $v0, 4($sp)
    s2 = s2 + v0;                                               // 0x006b7360: addu $s2, $s2, $v0
    a2 = s2 << 2;                                               // 0x006b7364: sll $a2, $s2, 2
    v0 = a2 + s1;                                               // 0x006b7368: addu $v0, $a2, $s1
    v1 = *(int32_t*)(v0);                                       // 0x006b736c: lw $v1, 0($v0)
    a0 = *(int32_t*)((v1) + 8);                                 // 0x006b7370: lw $a0, 8($v1)
    if (a0 != s3) goto label_0x6b7330;                          // 0x006b7374: bne $a0, $s3, 0x6b7330
    a2 = s1 + a2;                                               // 0x006b7378: addu $a2, $s1, $a2
label_0x6b737c:
    v0 = s2 + 1;                                                // 0x006b737c: addiu $v0, $s2, 1
    goto label_0x6b7450;                                        // 0x006b7380: b 0x6b7450
    *(uint32_t*)(s4) = v0;                                      // 0x006b7384: sw $v0, 0($s4)
label_0x6b7388:
    v0 = *(int32_t*)((a0) + 8);                                 // 0x006b7388: lw $v0, 8($a0)
    v0 = v0 & 0x800;                                            // 0x006b738c: andi $v0, $v0, 0x800
    if (v0 == 0) goto label_0x6b73f0;                           // 0x006b7390: beqz $v0, 0x6b73f0
    s2 = 0;                                                     // 0x006b7394: move $s2, $zero
    a3 = 0;                                                     // 0x006b7398: move $a3, $zero
    a1 = s1;                                                    // 0x006b739c: move $a1, $s1
label_0x6b73a0:
    a0 = *(int32_t*)(a1);                                       // 0x006b73a0: lw $a0, 0($a1)
    v1 = *(int32_t*)(s0);                                       // 0x006b73a4: lw $v1, 0($s0)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006b73a8: lw $v0, 4($a0)
    v1 = v1 + v0;                                               // 0x006b73ac: addu $v1, $v1, $v0
    *(uint32_t*)(s0) = v1;                                      // 0x006b73b0: sw $v1, 0($s0)
    a0 = *(int32_t*)(a1);                                       // 0x006b73b4: lw $a0, 0($a1)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006b73b8: lw $v0, 4($a0)
    v1 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x006b73bc: sltu $v1, $v1, $v0
    if (v1 != 0) goto label_0x6b7448;                           // 0x006b73c0: bnez $v1, 0x6b7448
    a1 = a1 + 4;                                                // 0x006b73c4: addiu $a1, $a1, 4
    v1 = *(int32_t*)(a1);                                       // 0x006b73c8: lw $v1, 0($a1)
    a3 = a3 + 4;                                                // 0x006b73cc: addiu $a3, $a3, 4
    s2 = s2 + 1;                                                // 0x006b73d0: addiu $s2, $s2, 1
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006b73d4: lw $v0, 8($v1)
    v0 = v0 & 0x800;                                            // 0x006b73d8: andi $v0, $v0, 0x800
    if (v0 != 0) goto label_0x6b73a0;                           // 0x006b73dc: bnez $v0, 0x6b73a0
    a2 = a3;                                                    // 0x006b73e0: move $a2, $a3
    goto label_0x6b73f8;                                        // 0x006b73e4: b 0x6b73f8
    a2 = a2 + s1;                                               // 0x006b73e8: addu $a2, $a2, $s1
    /* nop */                                                   // 0x006b73ec: nop 
label_0x6b73f0:
    a2 = 0;                                                     // 0x006b73f0: move $a2, $zero
    a2 = a2 + s1;                                               // 0x006b73f4: addu $a2, $a2, $s1
label_0x6b73f8:
    a1 = *(int32_t*)(s0);                                       // 0x006b73f8: lw $a1, 0($s0)
    a0 = *(int32_t*)(a2);                                       // 0x006b73fc: lw $a0, 0($a2)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x006b7400: lw $v1, 4($a0)
    a1 = a1 + v1;                                               // 0x006b7404: addu $a1, $a1, $v1
    *(uint32_t*)(s0) = a1;                                      // 0x006b7408: sw $a1, 0($s0)
    v1 = *(int32_t*)(a2);                                       // 0x006b740c: lw $v1, 0($a2)
    a0 = *(int32_t*)((v1) + 4);                                 // 0x006b7410: lw $a0, 4($v1)
    a1 = ((unsigned)a1 < (unsigned)a0) ? 1 : 0;                 // 0x006b7414: sltu $a1, $a1, $a0
    if (a1 != 0) goto label_0x6b7490;                           // 0x006b7418: bnez $a1, 0x6b7490
    v0 = 0x802;                                                 // 0x006b741c: addiu $v0, $zero, 0x802
    v0 = s2 + 1;                                                // 0x006b7420: addiu $v0, $s2, 1
    a0 = 0x100;                                                 // 0x006b7424: addiu $a0, $zero, 0x100
    *(uint32_t*)(s4) = v0;                                      // 0x006b7428: sw $v0, 0($s4)
    v1 = *(int32_t*)(a2);                                       // 0x006b742c: lw $v1, 0($a2)
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006b7430: lw $v0, 8($v1)
    v0 = v0 & 0x1ff;                                            // 0x006b7434: andi $v0, $v0, 0x1ff
    if (v0 != a0) { v0 = *(int32_t*)(s1); goto label_0x6b7454; }  // 0x006b7438: bnel $v0, $a0, 0x6b7454
    /* (delay slot executed only when the branch above is taken) */  // 0x006b743c: lw $v0, 0($s1)
    goto label_0x6b7490;                                        // 0x006b7440: b 0x6b7490
    v0 = 0;                                                     // 0x006b7444: move $v0, $zero
label_0x6b7448:
    goto label_0x6b7490;                                        // 0x006b7448: b 0x6b7490
    v0 = 0x802;                                                 // 0x006b744c: addiu $v0, $zero, 0x802
label_0x6b7450:
    v0 = *(int32_t*)(s1);                                       // 0x006b7450: lw $v0, 0($s1)
label_0x6b7454:
    a0 = 0;                                                     // 0x006b7454: move $a0, $zero
    t2 = *(int32_t*)(s0);                                       // 0x006b7458: lw $t2, 0($s0)
    a1 = sp;                                                    // 0x006b745c: move $a1, $sp
    t0 = *(int32_t*)((v0) + 0xc);                               // 0x006b7460: lw $t0, 0xc($v0)
    a2 = 0;                                                     // 0x006b7464: move $a2, $zero
    a3 = *(int32_t*)((v0) + 8);                                 // 0x006b7468: lw $a3, 8($v0)
    func_006bbe08();  // 6bbe08                                 // 0x006b746c: jal 0x6bbe08
    t1 = 0;                                                     // 0x006b7470: move $t1, $zero
    v1 = *(int32_t*)(s0);                                       // 0x006b7474: lw $v1, 0($s0)
    a0 = *(int32_t*)(sp);                                       // 0x006b7478: lw $a0, 0($sp)
    v0 = 0x802;                                                 // 0x006b747c: addiu $v0, $zero, 0x802
    v1 = v1 + a0;                                               // 0x006b7480: addu $v1, $v1, $a0
    a0 = ((unsigned)v1 < (unsigned)a0) ? 1 : 0;                 // 0x006b7484: sltu $a0, $v1, $a0
    *(uint32_t*)(s0) = v1;                                      // 0x006b7488: sw $v1, 0($s0)
    if (a0 == 0) v0 = 0;                                        // 0x006b748c: movz $v0, $zero, $a0
label_0x6b7490:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b7490: ld $s0, 0x10($sp)
label_0x6b7494:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b7494: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b7498: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006b749c: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x006b74a0: ld $s4, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x006b74a4: ld $ra, 0x38($sp)
    return;                                                     // 0x006b74a8: jr $ra
    sp = sp + 0x40;                                             // 0x006b74ac: addiu $sp, $sp, 0x40
}