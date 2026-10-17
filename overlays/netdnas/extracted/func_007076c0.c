void func_007076c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007076c0: addiu $sp, $sp, -0x30
    v0 = 0x14;                                                  // 0x007076c4: addiu $v0, $zero, 0x14
    *(uint64_t*)(sp) = s0;                                      // 0x007076c8: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x007076cc: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x007076d0: sd $s2, 0x10($sp)
    s2 = 0;                                                     // 0x007076d4: move $s2, $zero
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x007076d8: sd $s3, 0x18($sp)
    s3 = 0;                                                     // 0x007076dc: move $s3, $zero
    *(uint64_t*)((sp) + 8) = s1;                                // 0x007076e0: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007076e4: sd $ra, 0x20($sp)
    v1 = *(int32_t*)(s0);                                       // 0x007076e8: lw $v1, 0($s0)
    if (v1 == v0) goto label_0x707730;                          // 0x007076ec: beq $v1, $v0, 0x707730
    *(uint32_t*)(a1) = v1;                                      // 0x007076f0: sw $v1, 0($a1)
    v0 = (v1 < 0x15) ? 1 : 0;                                   // 0x007076f4: slti $v0, $v1, 0x15
    if (v0 == 0) goto label_0x707718;                           // 0x007076f8: beqz $v0, 0x707718
    v0 = 0x1c;                                                  // 0x007076fc: addiu $v0, $zero, 0x1c
    v0 = 0x13;                                                  // 0x00707700: addiu $v0, $zero, 0x13
    if (v1 == v0) { v0 = *(int32_t*)((s0) + 0x10); goto label_0x707774; }  // 0x00707704: beql $v1, $v0, 0x707774
    /* (delay slot executed only when the branch above is taken) */  // 0x00707708: lw $v0, 0x10($s0)
    goto label_0x707780;                                        // 0x0070770c: b 0x707780
    s3 = 0x888;                                                 // 0x00707710: addiu $s3, $zero, 0x888
    /* nop */                                                   // 0x00707714: nop 
label_0x707718:
    if (v1 == v0) goto label_0x707738;                          // 0x00707718: beq $v1, $v0, 0x707738
    v0 = 0x1e;                                                  // 0x0070771c: addiu $v0, $zero, 0x1e
    if (v1 == v0) { v1 = *(int32_t*)((s0) + 0x10); goto label_0x707758; }  // 0x00707720: beql $v1, $v0, 0x707758
    /* (delay slot executed only when the branch above is taken) */  // 0x00707724: lw $v1, 0x10($s0)
    goto label_0x707780;                                        // 0x00707728: b 0x707780
    s3 = 0x888;                                                 // 0x0070772c: addiu $s3, $zero, 0x888
label_0x707730:
    goto label_0x707774;                                        // 0x00707730: b 0x707774
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x00707734: lw $v0, 0x10($s0)
label_0x707738:
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x00707738: lw $v1, 0x10($s0)
    v0 = v1 & 3;                                                // 0x0070773c: andi $v0, $v1, 3
    if (v0 == 0) goto label_0x707774;                           // 0x00707740: beqz $v0, 0x707774
    v0 = (unsigned)v1 >> 2;                                     // 0x00707744: srl $v0, $v1, 2
    v0 = 0x75 << 16;                                            // 0x00707748: lui $v0, 0x75
    s3 = 0x888;                                                 // 0x0070774c: addiu $s3, $zero, 0x888
    goto label_0x707780;                                        // 0x00707750: b 0x707780
    s2 = 0x0074fd30;  // v0 + -0x2d0                            // 0x00707754: addiu $s2, $v0, -0x2d0
label_0x707758:
    v0 = v1 & 1;                                                // 0x00707758: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x707770;                           // 0x0070775c: beqz $v0, 0x707770
    v0 = 0x75 << 16;                                            // 0x00707760: lui $v0, 0x75
    s3 = 0x888;                                                 // 0x00707764: addiu $s3, $zero, 0x888
    goto label_0x707780;                                        // 0x00707768: b 0x707780
    s2 = 0x0074fd40;  // v0 + -0x2c0                            // 0x0070776c: addiu $s2, $v0, -0x2c0
label_0x707770:
    v0 = (unsigned)v1 >> 1;                                     // 0x00707770: srl $v0, $v1, 1
label_0x707774:
    *(uint32_t*)((a1) + 4) = v0;                                // 0x00707774: sw $v0, 4($a1)
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x00707778: lw $v1, 0xc($s0)
    *(uint32_t*)((a1) + 8) = v1;                                // 0x0070777c: sw $v1, 8($a1)
label_0x707780:
    if (s2 == 0) goto label_0x7077b8;                           // 0x00707780: beqz $s2, 0x7077b8
    v0 = s3;                                                    // 0x00707784: move $v0, $s3
    func_007143e8();  // 7143e8                                 // 0x00707788: jal 0x7143e8
    a0 = s2;                                                    // 0x0070778c: move $a0, $s2
    s1 = v0 + 1;                                                // 0x00707790: addiu $s1, $v0, 1
    func_00714330();  // 714330                                 // 0x00707794: jal 0x714330
    a0 = s1;                                                    // 0x00707798: move $a0, $s1
    if (v0 == 0) goto label_0x7077b4;                           // 0x0070779c: beqz $v0, 0x7077b4
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x007077a0: sw $v0, 0x1c($s0)
    a0 = v0;                                                    // 0x007077a4: move $a0, $v0
    a1 = s2;                                                    // 0x007077a8: move $a1, $s2
    func_007142b0();  // 7142b0                                 // 0x007077ac: jal 0x7142b0
    a2 = s1;                                                    // 0x007077b0: move $a2, $s1
label_0x7077b4:
    v0 = s3;                                                    // 0x007077b4: move $v0, $s3
label_0x7077b8:
    s0 = *(int64_t*)(sp);                                       // 0x007077b8: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x007077bc: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x007077c0: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x007077c4: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007077c8: ld $ra, 0x20($sp)
    return;                                                     // 0x007077cc: jr $ra
    sp = sp + 0x30;                                             // 0x007077d0: addiu $sp, $sp, 0x30
}