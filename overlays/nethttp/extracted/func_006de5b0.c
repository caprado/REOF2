void func_006de5b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) { *(uint32_t*)(t0) = 0; goto label_0x6de5c8; } // 0x006de5b0: beqzl $a0, 0x6de5c8
    /* (delay slot executed only when the branch above is taken) */  // 0x006de5b4: sw $zero, 0($t0)
    t2 = *(int32_t*)((a0) + 4);                                 // 0x006de5b8: lw $t2, 4($a0)
    if (t2 != 0) goto label_0x6de5d8;                           // 0x006de5bc: bnez $t2, 0x6de5d8
    /* nop */                                                   // 0x006de5c0: nop 
    *(uint32_t*)(t0) = 0;                                       // 0x006de5c4: sw $zero, 0($t0)
label_0x6de5c8:
    return;                                                     // 0x006de5c8: jr $ra
    v0 = 1;                                                     // 0x006de5cc: addiu $v0, $zero, 1
label_0x6de5d0:
    goto label_0x6de668;                                        // 0x006de5d0: b 0x6de668
    t4 = 1;                                                     // 0x006de5d4: addiu $t4, $zero, 1
label_0x6de5d8:
    if (a3 == 0) goto label_0x6de5e4;                           // 0x006de5d8: beqz $a3, 0x6de5e4
    t3 = 0;                                                     // 0x006de5dc: move $t3, $zero
    t3 = *(int32_t*)(a3);                                       // 0x006de5e0: lw $t3, 0($a3)
label_0x6de5e4:
    v1 = t2 + -1;                                               // 0x006de5e4: addiu $v1, $t2, -1
    v0 = (t2 < t3) ? 1 : 0;                                     // 0x006de5e8: slt $v0, $t2, $t3
    if (v0 != 0) t3 = v1;                                       // 0x006de5ec: movn $t3, $v1, $v0
    t6 = t2;                                                    // 0x006de5f0: move $t6, $t2
    t4 = ((unsigned)a1 < (unsigned)1) ? 1 : 0;                  // 0x006de5f4: sltiu $t4, $a1, 1
    t5 = ((unsigned)a2 < (unsigned)1) ? 1 : 0;                  // 0x006de5f8: sltiu $t5, $a2, 1
    t2 = t3;                                                    // 0x006de5fc: move $t2, $t3
    t7 = -5;                                                    // 0x006de600: addiu $t7, $zero, -5
    /* nop */                                                   // 0x006de604: nop 
label_0x6de608:
    if (t4 != 0) goto label_0x6de670;                           // 0x006de608: bnez $t4, 0x6de670
    /* nop */                                                   // 0x006de60c: nop 
    if (t5 != 0) goto label_0x6de668;                           // 0x006de610: bnez $t5, 0x6de668
    v0 = (t2 < t6) ? 1 : 0;                                     // 0x006de614: slt $v0, $t2, $t6
    if (v0 != 0) { v0 = *(int32_t*)((a0) + 0xc); goto label_0x6de638; }  // 0x006de618: bnezl $v0, 0x6de638
    /* (delay slot executed only when the branch above is taken) */  // 0x006de61c: lw $v0, 0xc($a0)
    v0 = t1 & 4;                                                // 0x006de620: andi $v0, $t1, 4
    if (v0 == 0) goto label_0x6de668;                           // 0x006de624: beqz $v0, 0x6de668
    /* nop */                                                   // 0x006de628: nop 
    t2 = 0;                                                     // 0x006de62c: move $t2, $zero
    t1 = t1 & t7;                                               // 0x006de630: and $t1, $t1, $t7
    v0 = *(int32_t*)((a0) + 0xc);                               // 0x006de634: lw $v0, 0xc($a0)
label_0x6de638:
    v1 = t2 << 2;                                               // 0x006de638: sll $v1, $t2, 2
    v1 = v1 + v0;                                               // 0x006de63c: addu $v1, $v1, $v0
    v1 = *(int32_t*)(v1);                                       // 0x006de640: lw $v1, 0($v1)
    v0 = *(int32_t*)(v1);                                       // 0x006de644: lw $v0, 0($v1)
    if (a1 != v0) { t2 = t2 + 1; goto label_0x6de660; }         // 0x006de648: bnel $a1, $v0, 0x6de660
    /* (delay slot executed only when the branch above is taken) */  // 0x006de64c: addiu $t2, $t2, 1
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006de650: lw $v0, 4($v1)
    if (a2 == v0) { t5 = 1; goto label_0x6de5d0; }              // 0x006de654: beql $a2, $v0, 0x6de5d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006de658: addiu $t5, $zero, 1
    t2 = t2 + 1;                                                // 0x006de65c: addiu $t2, $t2, 1
label_0x6de660:
    if (t2 != t3) goto label_0x6de608;                          // 0x006de660: bne $t2, $t3, 0x6de608
    /* nop */                                                   // 0x006de664: nop 
label_0x6de668:
    if (t4 == 0) { *(uint32_t*)(t0) = 0; goto label_0x6de6a0; } // 0x006de668: beqzl $t4, 0x6de6a0
    /* (delay slot executed only when the branch above is taken) */  // 0x006de66c: sw $zero, 0($t0)
label_0x6de670:
    if (t5 == 0) goto label_0x6de69c;                           // 0x006de670: beqz $t5, 0x6de69c
    v1 = t2 << 2;                                               // 0x006de674: sll $v1, $t2, 2
    v0 = *(int32_t*)((a0) + 0xc);                               // 0x006de678: lw $v0, 0xc($a0)
    v1 = v1 + v0;                                               // 0x006de67c: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006de680: lw $a0, 0($v1)
    if (a3 == 0) goto label_0x6de694;                           // 0x006de684: beqz $a3, 0x6de694
    *(uint32_t*)(t0) = a0;                                      // 0x006de688: sw $a0, 0($t0)
    v0 = t2 + 1;                                                // 0x006de68c: addiu $v0, $t2, 1
    *(uint32_t*)(a3) = v0;                                      // 0x006de690: sw $v0, 0($a3)
label_0x6de694:
    return;                                                     // 0x006de694: jr $ra
    v0 = 0;                                                     // 0x006de698: move $v0, $zero
label_0x6de69c:
    *(uint32_t*)(t0) = 0;                                       // 0x006de69c: sw $zero, 0($t0)
label_0x6de6a0:
    return;                                                     // 0x006de6a0: jr $ra
    v0 = 1;                                                     // 0x006de6a4: addiu $v0, $zero, 1
}