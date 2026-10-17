void func_00597670() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x00597670: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x00597674: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x00597678: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x0059767c: sq $s7, 0x70($sp)
    fp = a2;                                                    // 0x00597680: move $fp, $a2
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00597684: sq $s6, 0x60($sp)
    s7 = a1;                                                    // 0x00597688: move $s7, $a1
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0059768c: sq $s5, 0x50($sp)
    s6 = a0;                                                    // 0x00597690: move $s6, $a0
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00597694: sq $s4, 0x40($sp)
    s5 = a3;                                                    // 0x00597698: move $s5, $a3
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059769c: sq $s3, 0x30($sp)
    s4 = t0;                                                    // 0x005976a0: move $s4, $t0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005976a4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005976a8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005976ac: sq $s0, 0($sp)
    *(uint32_t*)((sp) + 0xbc) = t1;                             // 0x005976b0: sw $t1, 0xbc($sp)
    *(uint32_t*)((sp) + 0xb8) = t2;                             // 0x005976b4: sw $t2, 0xb8($sp)
    a2 = *(uint8_t*)((a0) + 1);                                 // 0x005976b8: lbu $a2, 1($a0)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x005976bc: lbu $v1, 2($a0)
    a1 = *(uint8_t*)(a0);                                       // 0x005976c0: lbu $a1, 0($a0)
    a2 = a2 << 8;                                               // 0x005976c4: sll $a2, $a2, 8
    v1 = a0 + v1;                                               // 0x005976c8: addu $v1, $a0, $v1
    a1 = a1 + a2;                                               // 0x005976cc: addu $a1, $a1, $a2
    s3 = v1 + 3;                                                // 0x005976d0: addiu $s3, $v1, 3
    a1 = a1 & 0xffff;                                           // 0x005976d4: andi $a1, $a1, 0xffff
    goto label_0x597794;                                        // 0x005976d8: b 0x597794
    s2 = a0 + a1;                                               // 0x005976dc: addu $s2, $a0, $a1
label_0x5976e0:
    v0 = *(uint8_t*)((s3) + 1);                                 // 0x005976e0: lbu $v0, 1($s3)
    s1 = s3;                                                    // 0x005976e4: move $s1, $s3
    *(uint32_t*)((sp) + 0xa0) = v0;                             // 0x005976e8: sw $v0, 0xa0($sp)
    s3 = s3 + 2;                                                // 0x005976ec: addiu $s3, $s3, 2
    v1 = *(uint8_t*)(s3);                                       // 0x005976f0: lbu $v1, 0($s3)
    at = (v1 < 0xc) ? 1 : 0;                                    // 0x005976f4: slti $at, $v1, 0xc
    if (at == 0) goto label_0x597708;                           // 0x005976f8: beqz $at, 0x597708
    /* nop */                                                   // 0x005976fc: nop 
    goto label_0x59770c;                                        // 0x00597700: b 0x59770c
    s3 = s3 + 1;                                                // 0x00597704: addiu $s3, $s3, 1
label_0x597708:
    v1 = 0;                                                     // 0x00597708: move $v1, $zero
label_0x59770c:
    v0 = *(uint8_t*)(s1);                                       // 0x0059770c: lbu $v0, 0($s1)
    if (s7 != v0) goto label_0x597788;                          // 0x00597710: bne $s7, $v0, 0x597788
    a0 = s3;                                                    // 0x00597714: move $a0, $s3
    if (fp != v1) goto label_0x597784;                          // 0x00597718: bne $fp, $v1, 0x597784
    a0 = s3;                                                    // 0x0059771c: move $a0, $s3
    func_0059a290();  // 59a290                                 // 0x00597720: jal 0x59a290
    a1 = s2;                                                    // 0x00597724: move $a1, $s2
    s0 = v0 + 6;                                                // 0x00597728: addiu $s0, $v0, 6
    v0 = s0 & 1;                                                // 0x0059772c: andi $v0, $s0, 1
    if (v0 == 0) goto label_0x59773c;                           // 0x00597730: beqz $v0, 0x59773c
    /* nop */                                                   // 0x00597734: nop 
    s0 = s0 + 1;                                                // 0x00597738: addiu $s0, $s0, 1
label_0x59773c:
    a1 = *(int32_t*)((sp) + 0xa0);                              // 0x0059773c: lw $a1, 0xa0($sp)
    a0 = *(int32_t*)((sp) + 0xbc);                              // 0x00597740: lw $a0, 0xbc($sp)
    a3 = *(int32_t*)(s4);                                       // 0x00597744: lw $a3, 0($s4)
    func_005977d0();  // 5977d0                                 // 0x00597748: jal 0x5977d0
    a2 = s0;                                                    // 0x0059774c: move $a2, $s0
    a0 = v0;                                                    // 0x00597750: move $a0, $v0
    v1 = s1 - s6;                                               // 0x00597754: subu $v1, $s1, $s6
    v0 = *(int32_t*)((sp) + 0xb8);                              // 0x00597758: lw $v0, 0xb8($sp)
    a1 = s1;                                                    // 0x0059775c: move $a1, $s1
    a2 = s2;                                                    // 0x00597760: move $a2, $s2
    func_00597530();  // 597530                                 // 0x00597764: jal 0x597530
    a3 = v0 | v1;                                               // 0x00597768: or $a3, $v0, $v1
    v0 = *(int32_t*)(s4);                                       // 0x0059776c: lw $v0, 0($s4)
    v0 = v0 + s0;                                               // 0x00597770: addu $v0, $v0, $s0
    *(uint32_t*)(s4) = v0;                                      // 0x00597774: sw $v0, 0($s4)
    v0 = *(int32_t*)(s5);                                       // 0x00597778: lw $v0, 0($s5)
    v0 = v0 + 1;                                                // 0x0059777c: addiu $v0, $v0, 1
    *(uint32_t*)(s5) = v0;                                      // 0x00597780: sw $v0, 0($s5)
label_0x597784:
    a0 = s3;                                                    // 0x00597784: move $a0, $s3
label_0x597788:
    func_00597010();  // 597010                                 // 0x00597788: jal 0x597010
    a1 = s2;                                                    // 0x0059778c: move $a1, $s2
    s3 = v0;                                                    // 0x00597790: move $s3, $v0
label_0x597794:
    v1 = ((unsigned)s3 < (unsigned)s2) ? 1 : 0;                 // 0x00597794: sltu $v1, $s3, $s2
    if (v1 != 0) goto label_0x5976e0;                           // 0x00597798: bnez $v1, 0x5976e0
    /* nop */                                                   // 0x0059779c: nop 
    ra = *(int64_t*)((sp) + 0x90);                              // 0x005977a0: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x005977a4: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x005977a8: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x005977ac: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005977b0: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005977b4: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005977b8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005977bc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005977c0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005977c4: lq $s0, 0($sp)
    return;                                                     // 0x005977c8: jr $ra
    sp = sp + 0xc0;                                             // 0x005977cc: addiu $sp, $sp, 0xc0
}