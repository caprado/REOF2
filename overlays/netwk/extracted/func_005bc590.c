void func_005bc590() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = lo = (uint64_t)a1 * a2; hi = high32;                   // 0x005bc590: mult $t0, $a1, $a2
    sp = sp + -0x20;                                            // 0x005bc594: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005bc598: sd $ra, 0x10($sp)
    if (t0 != 0) goto label_0x5bc5ac;                           // 0x005bc59c: bnez $t0, 0x5bc5ac
    *(vec128_t*)(sp) = s0;                                      // 0x005bc5a0: sq $s0, 0($sp)
    goto label_0x5bc65c;                                        // 0x005bc5a4: b 0x5bc65c
    v0 = 0;                                                     // 0x005bc5a8: move $v0, $zero
label_0x5bc5ac:
    v1 = 0x10;                                                  // 0x005bc5ac: addiu $v1, $zero, 0x10
    v0 = t0 & 0xf;                                              // 0x005bc5b0: andi $v0, $t0, 0xf
    v0 = v1 - v0;                                               // 0x005bc5b4: subu $v0, $v1, $v0
    a3 = 0x6a << 16;                                            // 0x005bc5b8: lui $a3, 0x6a
    a3 = 0x006a7300;  // a3 + 0x7300                            // 0x005bc5bc: addiu $a3, $a3, 0x7300
    t0 = t0 + v0;                                               // 0x005bc5c0: addu $t0, $t0, $v0
    v0 = 0x6a << 16;                                            // 0x005bc5c4: lui $v0, 0x6a
    v0 = 0x006a75f4;  // v0 + 0x75f4                            // 0x005bc5c8: addiu $v0, $v0, 0x75f4
    a2 = g_006a7308;  // Global at 0x006a7308                   // 0x005bc5cc: lw $a2, 8($a3)
label_0x5bc5d0:
    a1 = *(int32_t*)((a3) + 4);                                 // 0x005bc5d0: lw $a1, 4($a3)
    a0 = *(int32_t*)(a3);                                       // 0x005bc5d4: lw $a0, 0($a3)
    v1 = *(int32_t*)((a2) + 4);                                 // 0x005bc5d8: lw $v1, 4($a2)
    a0 = a1 + a0;                                               // 0x005bc5dc: addu $a0, $a1, $a0
    v1 = v1 - a0;                                               // 0x005bc5e0: subu $v1, $v1, $a0
    at = ((unsigned)v1 < (unsigned)t0) ? 1 : 0;                 // 0x005bc5e4: sltu $at, $v1, $t0
    if (at != 0) goto label_0x5bc644;                           // 0x005bc5e8: bnez $at, 0x5bc644
    /* nop */                                                   // 0x005bc5ec: nop 
    func_005bc540();  // 5bc540                                 // 0x005bc5f0: jal 0x5bc540
    /* nop */                                                   // 0x005bc5f4: nop 
    s0 = v0;                                                    // 0x005bc5f8: move $s0, $v0
    if (s0 != 0) goto label_0x5bc60c;                           // 0x005bc5fc: bnez $s0, 0x5bc60c
    /* nop */                                                   // 0x005bc600: nop 
    goto label_0x5bc65c;                                        // 0x005bc604: b 0x5bc65c
    v0 = 0;                                                     // 0x005bc608: move $v0, $zero
label_0x5bc60c:
    *(uint32_t*)(s0) = t0;                                      // 0x005bc60c: sw $t0, 0($s0)
    v1 = *(int32_t*)((a3) + 4);                                 // 0x005bc610: lw $v1, 4($a3)
    v0 = *(int32_t*)(a3);                                       // 0x005bc614: lw $v0, 0($a3)
    v0 = v1 + v0;                                               // 0x005bc618: addu $v0, $v1, $v0
    *(uint32_t*)((s0) + 4) = v0;                                // 0x005bc61c: sw $v0, 4($s0)
    v0 = *(int32_t*)((a3) + 8);                                 // 0x005bc620: lw $v0, 8($a3)
    *(uint32_t*)((s0) + 8) = v0;                                // 0x005bc624: sw $v0, 8($s0)
    *(uint32_t*)((a3) + 8) = s0;                                // 0x005bc628: sw $s0, 8($a3)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x005bc62c: lw $a0, 4($s0)
    a2 = *(int32_t*)(s0);                                       // 0x005bc630: lw $a2, 0($s0)
    func_00107c70();  // 107c70                                 // 0x005bc634: jal 0x107c70
    a1 = 0;                                                     // 0x005bc638: move $a1, $zero
    goto label_0x5bc65c;                                        // 0x005bc63c: b 0x5bc65c
    v0 = *(int32_t*)((s0) + 4);                                 // 0x005bc640: lw $v0, 4($s0)
label_0x5bc644:
    if (a2 != v0) goto label_0x5bc654;                          // 0x005bc644: bne $a2, $v0, 0x5bc654
    a3 = a2;                                                    // 0x005bc648: move $a3, $a2
    goto label_0x5bc65c;                                        // 0x005bc64c: b 0x5bc65c
    v0 = 0;                                                     // 0x005bc650: move $v0, $zero
label_0x5bc654:
    goto label_0x5bc5d0;                                        // 0x005bc654: b 0x5bc5d0
    a2 = *(int32_t*)((a3) + 8);                                 // 0x005bc658: lw $a2, 8($a3)
label_0x5bc65c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bc65c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bc660: lq $s0, 0($sp)
    return;                                                     // 0x005bc664: jr $ra
    sp = sp + 0x20;                                             // 0x005bc668: addiu $sp, $sp, 0x20
}