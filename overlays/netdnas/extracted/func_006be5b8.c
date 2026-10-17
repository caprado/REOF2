void func_006be5b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x006be5b8: addiu $sp, $sp, -0xd0
    *(uint64_t*)((sp) + 0x80) = s5;                             // 0x006be5bc: sd $s5, 0x80($sp)
    *(uint64_t*)((sp) + 0x60) = s3;                             // 0x006be5c0: sd $s3, 0x60($sp)
    s5 = a0;                                                    // 0x006be5c4: move $s5, $a0
    *(uint64_t*)((sp) + 0x40) = s1;                             // 0x006be5c8: sd $s1, 0x40($sp)
    s3 = a1;                                                    // 0x006be5cc: move $s3, $a1
    *(uint64_t*)((sp) + 0xc0) = ra;                             // 0x006be5d0: sd $ra, 0xc0($sp)
    s1 = a2;                                                    // 0x006be5d4: move $s1, $a2
    *(uint64_t*)((sp) + 0xb0) = fp;                             // 0x006be5d8: sd $fp, 0xb0($sp)
    *(uint64_t*)((sp) + 0xa0) = s7;                             // 0x006be5dc: sd $s7, 0xa0($sp)
    *(uint64_t*)((sp) + 0x90) = s6;                             // 0x006be5e0: sd $s6, 0x90($sp)
    *(uint64_t*)((sp) + 0x70) = s4;                             // 0x006be5e4: sd $s4, 0x70($sp)
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x006be5e8: sd $s2, 0x50($sp)
    if (s3 > 0) goto label_0x6be5fc;                            // 0x006be5ec: bgtz $s3, 0x6be5fc
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006be5f0: sd $s0, 0x30($sp)
    goto label_0x6be7c0;                                        // 0x006be5f4: b 0x6be7c0
    v0 = 0;                                                     // 0x006be5f8: move $v0, $zero
label_0x6be5fc:
    if (s1 == 0) { *(uint8_t*)(s5) = 0; goto label_0x6be614; }  // 0x006be5fc: beqzl $s1, 0x6be614
    /* (delay slot executed only when the branch above is taken) */  // 0x006be600: sb $zero, 0($s5)
    v0 = *(int32_t*)((s1) + 0x10);                              // 0x006be604: lw $v0, 0x10($s1)
    if (v0 != 0) goto label_0x6be61c;                           // 0x006be608: bnez $v0, 0x6be61c
    /* nop */                                                   // 0x006be60c: nop 
    *(uint8_t*)(s5) = 0;                                        // 0x006be610: sb $zero, 0($s5)
label_0x6be614:
    goto label_0x6be7c0;                                        // 0x006be614: b 0x6be7c0
    v0 = 0;                                                     // 0x006be618: move $v0, $zero
label_0x6be61c:
    func_006d7ac0();  // 6d7ac0                                 // 0x006be61c: jal 0x6d7ac0
    a0 = s1;                                                    // 0x006be620: move $a0, $s1
    s0 = v0;                                                    // 0x006be624: move $s0, $v0
    if (s0 != 0) goto label_0x6be778;                           // 0x006be628: bnez $s0, 0x6be778
    s2 = 0;                                                     // 0x006be62c: move $s2, $zero
    s6 = *(int32_t*)((s1) + 0xc);                               // 0x006be630: lw $s6, 0xc($s1)
    s7 = *(int32_t*)((s1) + 0x10);                              // 0x006be634: lw $s7, 0x10($s1)
    if (s6 <= 0) goto label_0x6be688;                           // 0x006be638: blez $s6, 0x6be688
    s1 = 0;                                                     // 0x006be63c: move $s1, $zero
    v0 = *(uint8_t*)(s7);                                       // 0x006be640: lbu $v0, 0($s7)
    v1 = v0 & 0x80;                                             // 0x006be644: andi $v1, $v0, 0x80
    if (v1 == 0) goto label_0x6be688;                           // 0x006be648: beqz $v1, 0x6be688
    s1 = v0 & 0x7f;                                             // 0x006be64c: andi $s1, $v0, 0x7f
    s4 = 0x75 << 16;                                            // 0x006be650: lui $s4, 0x75
    /* nop */                                                   // 0x006be654: nop 
label_0x6be658:
    s2 = s2 + 1;                                                // 0x006be658: addiu $s2, $s2, 1
    v0 = (s2 < s6) ? 1 : 0;                                     // 0x006be65c: slt $v0, $s2, $s6
    if (v0 == 0) goto label_0x6be68c;                           // 0x006be660: beqz $v0, 0x6be68c
    s1 = s1 << 7;  // 64-bit                                    // 0x006be664: dsll $s1, $s1, 7
    v0 = s7 + s2;                                               // 0x006be668: addu $v0, $s7, $s2
    v1 = *(uint8_t*)(v0);                                       // 0x006be66c: lbu $v1, 0($v0)
    a0 = v1 & 0x7f;                                             // 0x006be670: andi $a0, $v1, 0x7f
    v1 = v1 & 0x80;                                             // 0x006be674: andi $v1, $v1, 0x80
    if (v1 != 0) goto label_0x6be658;                           // 0x006be678: bnez $v1, 0x6be658
    s1 = s1 | a0;                                               // 0x006be67c: or $s1, $s1, $a0
    goto label_0x6be690;                                        // 0x006be680: b 0x6be690
    a0 = s1;                                                    // 0x006be684: move $a0, $s1
label_0x6be688:
    s4 = 0x75 << 16;                                            // 0x006be688: lui $s4, 0x75
label_0x6be68c:
    a0 = s1;                                                    // 0x006be68c: move $a0, $s1
label_0x6be690:
    func_001104e8();  // 1104e8                                 // 0x006be690: jal 0x1104e8
    a1 = 0x28;                                                  // 0x006be694: addiu $a1, $zero, 0x28
    s2 = s2 + 1;                                                // 0x006be698: addiu $s2, $s2, 1
    s0 = (int64_t)v0 << 0x20;                                   // 0x006be69c: dsll32 $s0, $v0, 0
    s0 = (int64_t)s0 >> 0x20;                                   // 0x006be6a0: dsra32 $s0, $s0, 0
    a0 = 2;                                                     // 0x006be6a4: addiu $a0, $zero, 2
    v1 = (s0 < 3) ? 1 : 0;                                      // 0x006be6a8: slti $v1, $s0, 3
    v0 = 0x28;                                                  // 0x006be6ac: addiu $v0, $zero, 0x28
    if (v1 == 0) s0 = a0;                                       // 0x006be6b0: movz $s0, $a0, $v1
    a1 = s4 + -0x4948;                                          // 0x006be6b4: addiu $a1, $s4, -0x4948
    v0 = lo = (uint64_t)s0 * v0; hi = high32;                   // 0x006be6b8: mult $v0, $s0, $v0
    a2 = s0;                                                    // 0x006be6bc: move $a2, $s0
    a0 = sp;                                                    // 0x006be6c0: move $a0, $sp
    func_0010a4d8();  // 10a4d8                                 // 0x006be6c4: jal 0x10a4d8
    a3 = s1 - v0;  // 64-bit                                    // 0x006be6c8: dsubu $a3, $s1, $v0
    s1 = 0;                                                     // 0x006be6cc: move $s1, $zero
    func_0010ae00();  // 10ae00                                 // 0x006be6d0: jal 0x10ae00
    a0 = sp;                                                    // 0x006be6d4: move $a0, $sp
    s0 = v0;                                                    // 0x006be6d8: move $s0, $v0
    a0 = s5;                                                    // 0x006be6dc: move $a0, $s5
    a2 = s3;                                                    // 0x006be6e0: move $a2, $s3
    func_0010b2a0();  // 10b2a0                                 // 0x006be6e4: jal 0x10b2a0
    a1 = sp;                                                    // 0x006be6e8: move $a1, $sp
}