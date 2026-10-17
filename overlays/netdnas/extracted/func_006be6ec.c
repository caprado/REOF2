void func_006be6ec() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    s4 = s0;                                                    // 0x006be6ec: move $s4, $s0
    s3 = s3 - s0;                                               // 0x006be6f0: subu $s3, $s3, $s0
    v0 = (s2 < s6) ? 1 : 0;                                     // 0x006be6f4: slt $v0, $s2, $s6
    if (v0 == 0) goto label_0x6be7b4;                           // 0x006be6f8: beqz $v0, 0x6be7b4
    s5 = s5 + s0;                                               // 0x006be6fc: addu $s5, $s5, $s0
    fp = 0x75 << 16;                                            // 0x006be700: lui $fp, 0x75
    /* nop */                                                   // 0x006be704: nop 
label_0x6be708:
    v0 = s7 + s2;                                               // 0x006be708: addu $v0, $s7, $s2
    v1 = *(uint8_t*)(v0);                                       // 0x006be70c: lbu $v1, 0($v0)
    a0 = v1 & 0x7f;                                             // 0x006be710: andi $a0, $v1, 0x7f
    v1 = v1 & 0x80;                                             // 0x006be714: andi $v1, $v1, 0x80
    if (v1 != 0) goto label_0x6be760;                           // 0x006be718: bnez $v1, 0x6be760
    s1 = s1 | a0;                                               // 0x006be71c: or $s1, $s1, $a0
    a2 = s1;                                                    // 0x006be720: move $a2, $s1
    a0 = sp;                                                    // 0x006be724: move $a0, $sp
    func_0010a4d8();  // 10a4d8                                 // 0x006be728: jal 0x10a4d8
    a1 = fp + -0x4940;                                          // 0x006be72c: addiu $a1, $fp, -0x4940
    func_0010ae00();  // 10ae00                                 // 0x006be730: jal 0x10ae00
    a0 = sp;                                                    // 0x006be734: move $a0, $sp
    if (s3 <= 0) goto label_0x6be750;                           // 0x006be738: blez $s3, 0x6be750
    s0 = v0;                                                    // 0x006be73c: move $s0, $v0
    a0 = s5;                                                    // 0x006be740: move $a0, $s5
    a1 = sp;                                                    // 0x006be744: move $a1, $sp
    func_0010b2a0();  // 10b2a0                                 // 0x006be748: jal 0x10b2a0
    a2 = s3;                                                    // 0x006be74c: move $a2, $s3
label_0x6be750:
    s4 = s4 + s0;                                               // 0x006be750: addu $s4, $s4, $s0
    s3 = s3 - s0;                                               // 0x006be754: subu $s3, $s3, $s0
    s5 = s5 + s0;                                               // 0x006be758: addu $s5, $s5, $s0
    s1 = 0;                                                     // 0x006be75c: move $s1, $zero
label_0x6be760:
    s2 = s2 + 1;                                                // 0x006be760: addiu $s2, $s2, 1
    v0 = (s2 < s6) ? 1 : 0;                                     // 0x006be764: slt $v0, $s2, $s6
    if (v0 != 0) goto label_0x6be708;                           // 0x006be768: bnez $v0, 0x6be708
    s1 = s1 << 7;  // 64-bit                                    // 0x006be76c: dsll $s1, $s1, 7
    goto label_0x6be7b8;                                        // 0x006be770: b 0x6be7b8
    v1 = s3 + s5;                                               // 0x006be774: addu $v1, $s3, $s5
    func_006d7a00();  // 6d7a00                                 // 0x006be778: jal 0x6d7a00
    a0 = s0;                                                    // 0x006be77c: move $a0, $s0
    s1 = v0;                                                    // 0x006be780: move $s1, $v0
    if (s1 != 0) { a0 = s5; goto label_0x6be79c; }              // 0x006be784: bnezl $s1, 0x6be79c
    /* (delay slot executed only when the branch above is taken) */  // 0x006be788: move $a0, $s5
    func_006d7948();  // 6d7948                                 // 0x006be78c: jal 0x6d7948
    a0 = s0;                                                    // 0x006be790: move $a0, $s0
    s1 = v0;                                                    // 0x006be794: move $s1, $v0
    a0 = s5;                                                    // 0x006be798: move $a0, $s5
label_0x6be79c:
    a1 = s1;                                                    // 0x006be79c: move $a1, $s1
    func_0010b2a0();  // 10b2a0                                 // 0x006be7a0: jal 0x10b2a0
    a2 = s3;                                                    // 0x006be7a4: move $a2, $s3
    func_0010ae00();  // 10ae00                                 // 0x006be7a8: jal 0x10ae00
    a0 = s1;                                                    // 0x006be7ac: move $a0, $s1
    s4 = v0;                                                    // 0x006be7b0: move $s4, $v0
label_0x6be7b4:
    v1 = s3 + s5;                                               // 0x006be7b4: addu $v1, $s3, $s5
label_0x6be7b8:
    v0 = s4;                                                    // 0x006be7b8: move $v0, $s4
    *(uint8_t*)((v1) + -1) = 0;                                 // 0x006be7bc: sb $zero, -1($v1)
    ra = *(int64_t*)((sp) + 0xc0);                              // 0x006be7c0: ld $ra, 0xc0($sp)
    fp = *(int64_t*)((sp) + 0xb0);                              // 0x006be7c4: ld $fp, 0xb0($sp)
    s7 = *(int64_t*)((sp) + 0xa0);                              // 0x006be7c8: ld $s7, 0xa0($sp)
    s6 = *(int64_t*)((sp) + 0x90);                              // 0x006be7cc: ld $s6, 0x90($sp)
    s5 = *(int64_t*)((sp) + 0x80);                              // 0x006be7d0: ld $s5, 0x80($sp)
    s4 = *(int64_t*)((sp) + 0x70);                              // 0x006be7d4: ld $s4, 0x70($sp)
    s3 = *(int64_t*)((sp) + 0x60);                              // 0x006be7d8: ld $s3, 0x60($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x006be7dc: ld $s2, 0x50($sp)
    s1 = *(int64_t*)((sp) + 0x40);                              // 0x006be7e0: ld $s1, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006be7e4: ld $s0, 0x30($sp)
    return;                                                     // 0x006be7e8: jr $ra
    sp = sp + 0xd0;                                             // 0x006be7ec: addiu $sp, $sp, 0xd0
}