void func_006b74b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006b74b0: addiu $sp, $sp, -0x70
    v1 = 0x103;                                                 // 0x006b74b4: addiu $v1, $zero, 0x103
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x006b74b8: sd $s3, 0x38($sp)
    s3 = a1;                                                    // 0x006b74bc: move $s3, $a1
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006b74c0: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006b74c4: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x50) = s6;                             // 0x006b74c8: sd $s6, 0x50($sp)
    s6 = t0;                                                    // 0x006b74cc: move $s6, $t0
    *(uint64_t*)((sp) + 0x58) = s7;                             // 0x006b74d0: sd $s7, 0x58($sp)
    s7 = a2;                                                    // 0x006b74d4: move $s7, $a2
    *(uint64_t*)((sp) + 0x60) = fp;                             // 0x006b74d8: sd $fp, 0x60($sp)
    *(uint32_t*)((sp) + 0x10) = t1;                             // 0x006b74dc: sw $t1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006b74e0: sd $s0, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x006b74e4: sd $s1, 0x28($sp)
    *(uint64_t*)((sp) + 0x48) = s5;                             // 0x006b74e8: sd $s5, 0x48($sp)
    *(uint64_t*)((sp) + 0x68) = ra;                             // 0x006b74ec: sd $ra, 0x68($sp)
    *(uint32_t*)(s3) = 0;                                       // 0x006b74f0: sw $zero, 0($s3)
    *(uint32_t*)((sp) + 8) = 0;                                 // 0x006b74f4: sw $zero, 8($sp)
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006b74f8: lw $v0, 0x10($sp)
    s2 = v0 << 2;                                               // 0x006b74fc: sll $s2, $v0, 2
    s4 = s2 + s6;                                               // 0x006b7500: addu $s4, $s2, $s6
    a1 = *(int32_t*)(s4);                                       // 0x006b7504: lw $a1, 0($s4)
    *(uint32_t*)((sp) + 0xc) = a3;                              // 0x006b7508: sw $a3, 0xc($sp)
    v0 = *(int32_t*)((a1) + 8);                                 // 0x006b750c: lw $v0, 8($a1)
    if (v0 != v1) goto label_0x6b7640;                          // 0x006b7510: bne $v0, $v1, 0x6b7640
    fp = a0;                                                    // 0x006b7514: move $fp, $a0
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x006b7518: lw $v1, 0x10($sp)
    v0 = 0x6e << 16;                                            // 0x006b751c: lui $v0, 0x6e
    a1 = 0x006d93f8;  // v0 + -0x6c08                           // 0x006b7520: addiu $a1, $v0, -0x6c08
    s1 = v1 + -1;                                               // 0x006b7524: addiu $s1, $v1, -1
    s2 = s1 << 2;                                               // 0x006b7528: sll $s2, $s1, 2
    v0 = s2 + s6;                                               // 0x006b752c: addu $v0, $s2, $s6
    v1 = *(int32_t*)(v0);                                       // 0x006b7530: lw $v1, 0($v0)
    a0 = *(int32_t*)(v1);                                       // 0x006b7534: lw $a0, 0($v1)
    if (a0 == a1) goto label_0x6b7628;                          // 0x006b7538: beq $a0, $a1, 0x6b7628
    s5 = fp + s7;                                               // 0x006b753c: addu $s5, $fp, $s7
    s0 = s5;                                                    // 0x006b7540: move $s0, $s5
    a2 = *(int32_t*)(s3);                                       // 0x006b7544: lw $a2, 0($s3)
label_0x6b7548:
    a0 = fp;                                                    // 0x006b7548: move $a0, $fp
    a1 = sp;                                                    // 0x006b754c: move $a1, $sp
    t1 = s1;                                                    // 0x006b7550: move $t1, $s1
    a2 = s7 - a2;                                               // 0x006b7554: subu $a2, $s7, $a2
    a3 = sp + 4;                                                // 0x006b7558: addiu $a3, $sp, 4
    func_006b74b0();  // 6b74b0                                 // 0x006b755c: jal 0x6b74b0
    t0 = s6;                                                    // 0x006b7560: move $t0, $s6
    a1 = *(int32_t*)(s4);                                       // 0x006b7564: lw $a1, 0($s4)
    v0 = 0x6e << 16;                                            // 0x006b7568: lui $v0, 0x6e
    v1 = 0x006d93f9;  // v0 + -0x6c07                           // 0x006b756c: addiu $v1, $v0, -0x6c07
    v0 = *(int32_t*)(a1);                                       // 0x006b7570: lw $v0, 0($a1)
    if (v0 != v1) goto label_0x6b75e8;                          // 0x006b7574: bne $v0, $v1, 0x6b75e8
    a0 = sp + 8;                                                // 0x006b7578: addiu $a0, $sp, 8
    a3 = *(int32_t*)(s3);                                       // 0x006b757c: lw $a3, 0($s3)
    a2 = *(int32_t*)(sp);                                       // 0x006b7580: lw $a2, 0($sp)
    t0 = a3;                                                    // 0x006b7584: move $t0, $a3
    a1 = a3 + a2;                                               // 0x006b7588: addu $a1, $a3, $a2
    a3 = s0 - a3;                                               // 0x006b758c: subu $a3, $s0, $a3
    func_006b77c8();  // 6b77c8                                 // 0x006b7590: jal 0x6b77c8
    a1 = s0 - a1;                                               // 0x006b7594: subu $a1, $s0, $a1
    v1 = *(int32_t*)((sp) + 8);                                 // 0x006b7598: lw $v1, 8($sp)
    if (v1 == 0) goto label_0x6b75e8;                           // 0x006b759c: beqz $v1, 0x6b75e8
    a2 = v1;                                                    // 0x006b75a0: move $a2, $v1
    a1 = *(int32_t*)(s3);                                       // 0x006b75a4: lw $a1, 0($s3)
    a0 = *(int32_t*)(sp);                                       // 0x006b75a8: lw $a0, 0($sp)
    a0 = a1 + a0;                                               // 0x006b75ac: addu $a0, $a1, $a0
    a1 = s5 - a1;                                               // 0x006b75b0: subu $a1, $s5, $a1
    func_006c8d70();  // 6c8d70                                 // 0x006b75b4: jal 0x6c8d70
    a0 = s5 - a0;                                               // 0x006b75b8: subu $a0, $s5, $a0
    a0 = *(int32_t*)(s3);                                       // 0x006b75bc: lw $a0, 0($s3)
    a2 = *(int32_t*)(sp);                                       // 0x006b75c0: lw $a2, 0($sp)
    t1 = s1;                                                    // 0x006b75c4: move $t1, $s1
    v0 = *(int32_t*)((sp) + 8);                                 // 0x006b75c8: lw $v0, 8($sp)
    a1 = sp;                                                    // 0x006b75cc: move $a1, $sp
    a0 = a0 + a2;                                               // 0x006b75d0: addu $a0, $a0, $a2
    a3 = sp + 4;                                                // 0x006b75d4: addiu $a3, $sp, 4
    a0 = s5 - a0;                                               // 0x006b75d8: subu $a0, $s5, $a0
    t0 = s6;                                                    // 0x006b75dc: move $t0, $s6
    func_006b74b0();  // 6b74b0                                 // 0x006b75e0: jal 0x6b74b0
    a0 = a0 + v0;                                               // 0x006b75e4: addu $a0, $a0, $v0
label_0x6b75e8:
    v0 = 0x6e << 16;                                            // 0x006b75e8: lui $v0, 0x6e
    v1 = *(int32_t*)(s3);                                       // 0x006b75ec: lw $v1, 0($s3)
    a1 = *(int32_t*)(sp);                                       // 0x006b75f0: lw $a1, 0($sp)
    a2 = 0x006d93f8;  // v0 + -0x6c08                           // 0x006b75f4: addiu $a2, $v0, -0x6c08
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006b75f8: lw $v0, 4($sp)
    v1 = v1 + a1;                                               // 0x006b75fc: addu $v1, $v1, $a1
    s1 = s1 - v0;                                               // 0x006b7600: subu $s1, $s1, $v0
    *(uint32_t*)(s3) = v1;                                      // 0x006b7604: sw $v1, 0($s3)
    s2 = s1 << 2;                                               // 0x006b7608: sll $s2, $s1, 2
    a0 = s2 + s6;                                               // 0x006b760c: addu $a0, $s2, $s6
    v0 = *(int32_t*)(a0);                                       // 0x006b7610: lw $v0, 0($a0)
    v1 = *(int32_t*)(v0);                                       // 0x006b7614: lw $v1, 0($v0)
    if (v1 != a2) { a2 = *(int32_t*)(s3); goto label_0x6b7548; }  // 0x006b7618: bnel $v1, $a2, 0x6b7548
    /* (delay slot executed only when the branch above is taken) */  // 0x006b761c: lw $a2, 0($s3)
    goto label_0x6b762c;                                        // 0x006b7620: b 0x6b762c
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x006b7624: lw $v1, 0x10($sp)
label_0x6b7628:
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x006b7628: lw $v1, 0x10($sp)
label_0x6b762c:
    v0 = v1 - s1;                                               // 0x006b762c: subu $v0, $v1, $s1
    v1 = *(int32_t*)((sp) + 0xc);                               // 0x006b7630: lw $v1, 0xc($sp)
    v0 = v0 + 1;                                                // 0x006b7634: addiu $v0, $v0, 1
    goto label_0x6b7730;                                        // 0x006b7638: b 0x6b7730
    *(uint32_t*)(v1) = v0;                                      // 0x006b763c: sw $v0, 0($v1)
label_0x6b7640:
    a0 = *(int32_t*)((a1) + 4);                                 // 0x006b7640: lw $a0, 4($a1)
    s5 = fp + s7;                                               // 0x006b7644: addu $s5, $fp, $s7
    a1 = *(int32_t*)(a1);                                       // 0x006b7648: lw $a1, 0($a1)
    s7 = s5;                                                    // 0x006b764c: move $s7, $s5
    a2 = a0;                                                    // 0x006b7650: move $a2, $a0
    a0 = s5 - a0;                                               // 0x006b7654: subu $a0, $s5, $a0
    func_006c8d48();  // 6c8d48                                 // 0x006b7658: jal 0x6c8d48
    s1 = *(int32_t*)((sp) + 0x10);                              // 0x006b765c: lw $s1, 0x10($sp)
    a0 = *(int32_t*)(s4);                                       // 0x006b7660: lw $a0, 0($s4)
    v0 = *(int32_t*)(s3);                                       // 0x006b7664: lw $v0, 0($s3)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x006b7668: lw $v1, 4($a0)
    v0 = v0 + v1;                                               // 0x006b766c: addu $v0, $v0, $v1
    *(uint32_t*)(s3) = v0;                                      // 0x006b7670: sw $v0, 0($s3)
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006b7674: lw $v0, 0x10($sp)
    if (v0 == 0) { s2 = 0; goto label_0x6b7700; }               // 0x006b7678: beqzl $v0, 0x6b7700
    /* (delay slot executed only when the branch above is taken) */  // 0x006b767c: move $s2, $zero
    v1 = *(int32_t*)((s4) + -4);                                // 0x006b7680: lw $v1, -4($s4)
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006b7684: lw $v0, 8($v1)
    v0 = v0 & 0x800;                                            // 0x006b7688: andi $v0, $v0, 0x800
    if (v0 == 0) goto label_0x6b7700;                           // 0x006b768c: beqz $v0, 0x6b7700
    s0 = s4;                                                    // 0x006b7690: move $s0, $s4
    s4 = s2;                                                    // 0x006b7694: move $s4, $s2
    s0 = s0 + -4;                                               // 0x006b7698: addiu $s0, $s0, -4
    /* nop */                                                   // 0x006b769c: nop 
label_0x6b76a0:
    a0 = *(int32_t*)(s3);                                       // 0x006b76a0: lw $a0, 0($s3)
    v0 = *(int32_t*)(s0);                                       // 0x006b76a4: lw $v0, 0($s0)
    s4 = s4 + -4;                                               // 0x006b76a8: addiu $s4, $s4, -4
    s1 = s1 + -1;                                               // 0x006b76ac: addiu $s1, $s1, -1
    s2 = s4;                                                    // 0x006b76b0: move $s2, $s4
    a2 = *(int32_t*)((v0) + 4);                                 // 0x006b76b4: lw $a2, 4($v0)
    a1 = *(int32_t*)(v0);                                       // 0x006b76b8: lw $a1, 0($v0)
    a0 = a0 + a2;                                               // 0x006b76bc: addu $a0, $a0, $a2
    func_006c8d48();  // 6c8d48                                 // 0x006b76c0: jal 0x6c8d48
    a0 = s7 - a0;                                               // 0x006b76c4: subu $a0, $s7, $a0
    a0 = *(int32_t*)(s0);                                       // 0x006b76c8: lw $a0, 0($s0)
    v0 = *(int32_t*)(s3);                                       // 0x006b76cc: lw $v0, 0($s3)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x006b76d0: lw $v1, 4($a0)
    v0 = v0 + v1;                                               // 0x006b76d4: addu $v0, $v0, $v1
    if (s1 == 0) goto label_0x6b7700;                           // 0x006b76d8: beqz $s1, 0x6b7700
    *(uint32_t*)(s3) = v0;                                      // 0x006b76dc: sw $v0, 0($s3)
    v1 = *(int32_t*)((s0) + -4);                                // 0x006b76e0: lw $v1, -4($s0)
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006b76e4: lw $v0, 8($v1)
    v0 = v0 & 0x800;                                            // 0x006b76e8: andi $v0, $v0, 0x800
    if (v0 != 0) goto label_0x6b76a0;                           // 0x006b76ec: bnez $v0, 0x6b76a0
    s0 = s0 + -4;                                               // 0x006b76f0: addiu $s0, $s0, -4
    goto label_0x6b7704;                                        // 0x006b76f4: b 0x6b7704
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x006b76f8: lw $v1, 0x10($sp)
    /* nop */                                                   // 0x006b76fc: nop 
label_0x6b7700:
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x006b7700: lw $v1, 0x10($sp)
label_0x6b7704:
    a0 = s2 + s6;                                               // 0x006b7704: addu $a0, $s2, $s6
    a1 = 0x100;                                                 // 0x006b7708: addiu $a1, $zero, 0x100
    v0 = v1 - s1;                                               // 0x006b770c: subu $v0, $v1, $s1
    v1 = *(int32_t*)((sp) + 0xc);                               // 0x006b7710: lw $v1, 0xc($sp)
    v0 = v0 + 1;                                                // 0x006b7714: addiu $v0, $v0, 1
    *(uint32_t*)(v1) = v0;                                      // 0x006b7718: sw $v0, 0($v1)
    v1 = *(int32_t*)(a0);                                       // 0x006b771c: lw $v1, 0($a0)
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006b7720: lw $v0, 8($v1)
    v0 = v0 & 0x1ff;                                            // 0x006b7724: andi $v0, $v0, 0x1ff
    if (v0 == a1) goto label_0x6b7798;                          // 0x006b7728: beq $v0, $a1, 0x6b7798
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006b772c: ld $s0, 0x20($sp)
label_0x6b7730:
    s0 = s2 + s6;                                               // 0x006b7730: addu $s0, $s2, $s6
    t2 = *(int32_t*)(s3);                                       // 0x006b7734: lw $t2, 0($s3)
    v0 = *(int32_t*)(s0);                                       // 0x006b7738: lw $v0, 0($s0)
    a1 = sp;                                                    // 0x006b773c: move $a1, $sp
    a0 = 0;                                                     // 0x006b7740: move $a0, $zero
    a2 = 0;                                                     // 0x006b7744: move $a2, $zero
    t0 = *(int32_t*)((v0) + 0xc);                               // 0x006b7748: lw $t0, 0xc($v0)
    t1 = 0;                                                     // 0x006b774c: move $t1, $zero
    func_006bbe08();  // 6bbe08                                 // 0x006b7750: jal 0x6bbe08
    a3 = *(int32_t*)((v0) + 8);                                 // 0x006b7754: lw $a3, 8($v0)
    a0 = *(int32_t*)(s3);                                       // 0x006b7758: lw $a0, 0($s3)
    v0 = *(int32_t*)(s0);                                       // 0x006b775c: lw $v0, 0($s0)
    a1 = sp;                                                    // 0x006b7760: move $a1, $sp
    a2 = *(int32_t*)(sp);                                       // 0x006b7764: lw $a2, 0($sp)
    t2 = a0;                                                    // 0x006b7768: move $t2, $a0
    t0 = *(int32_t*)((v0) + 0xc);                               // 0x006b776c: lw $t0, 0xc($v0)
    t1 = 0;                                                     // 0x006b7770: move $t1, $zero
    a0 = a0 + a2;                                               // 0x006b7774: addu $a0, $a0, $a2
    a3 = *(int32_t*)((v0) + 8);                                 // 0x006b7778: lw $a3, 8($v0)
    func_006bbe08();  // 6bbe08                                 // 0x006b777c: jal 0x6bbe08
    a0 = s5 - a0;                                               // 0x006b7780: subu $a0, $s5, $a0
    v1 = *(int32_t*)(s3);                                       // 0x006b7784: lw $v1, 0($s3)
    v0 = *(int32_t*)(sp);                                       // 0x006b7788: lw $v0, 0($sp)
    v1 = v1 + v0;                                               // 0x006b778c: addu $v1, $v1, $v0
    *(uint32_t*)(s3) = v1;                                      // 0x006b7790: sw $v1, 0($s3)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006b7794: ld $s0, 0x20($sp)
label_0x6b7798:
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x006b7798: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006b779c: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x006b77a0: ld $s3, 0x38($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006b77a4: ld $s4, 0x40($sp)
    s5 = *(int64_t*)((sp) + 0x48);                              // 0x006b77a8: ld $s5, 0x48($sp)
    s6 = *(int64_t*)((sp) + 0x50);                              // 0x006b77ac: ld $s6, 0x50($sp)
    s7 = *(int64_t*)((sp) + 0x58);                              // 0x006b77b0: ld $s7, 0x58($sp)
    fp = *(int64_t*)((sp) + 0x60);                              // 0x006b77b4: ld $fp, 0x60($sp)
    ra = *(int64_t*)((sp) + 0x68);                              // 0x006b77b8: ld $ra, 0x68($sp)
    return;                                                     // 0x006b77bc: jr $ra
    sp = sp + 0x70;                                             // 0x006b77c0: addiu $sp, $sp, 0x70
}