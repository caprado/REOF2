void func_006ec6f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006ec6f8: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006ec6fc: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ec700: sd $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006ec704: move $s3, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006ec708: sd $s0, 0($sp)
    s2 = a1;                                                    // 0x006ec70c: move $s2, $a1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006ec710: sd $ra, 0x50($sp)
    s0 = a2;                                                    // 0x006ec714: move $s0, $a2
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006ec718: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ec71c: sd $s1, 0x10($sp)
    if (s2 == 0) goto label_0x6ec774;                           // 0x006ec720: beqz $s2, 0x6ec774
    v0 = 0;                                                     // 0x006ec724: move $v0, $zero
    v0 = *(int32_t*)(s2);                                       // 0x006ec728: lw $v0, 0($s2)
    s4 = s0;                                                    // 0x006ec72c: move $s4, $s0
    if (v0 <= 0) goto label_0x6ec770;                           // 0x006ec730: blez $v0, 0x6ec770
    s1 = 0;                                                     // 0x006ec734: move $s1, $zero
label_0x6ec738:
    v0 = *(int32_t*)((s2) + 4);                                 // 0x006ec738: lw $v0, 4($s2)
    v1 = s1 << 2;                                               // 0x006ec73c: sll $v1, $s1, 2
    a0 = *(int32_t*)((s3) + 8);                                 // 0x006ec740: lw $a0, 8($s3)
    a1 = s0;                                                    // 0x006ec744: move $a1, $s0
    v1 = v1 + v0;                                               // 0x006ec748: addu $v1, $v1, $v0
    s1 = s1 + 1;                                                // 0x006ec74c: addiu $s1, $s1, 1
    v0 = *(int32_t*)((a0) + 0x3c);                              // 0x006ec750: lw $v0, 0x3c($a0)
    /* call function at address in v0 */                        // 0x006ec754: jalr $v0
    a0 = *(int32_t*)(v1);                                       // 0x006ec758: lw $a0, 0($v1)
    v1 = *(int32_t*)(s2);                                       // 0x006ec75c: lw $v1, 0($s2)
    v0 = s0 + v0;                                               // 0x006ec760: addu $v0, $s0, $v0
    v1 = (s1 < v1) ? 1 : 0;                                     // 0x006ec764: slt $v1, $s1, $v1
    if (v1 != 0) goto label_0x6ec738;                           // 0x006ec768: bnez $v1, 0x6ec738
    if (s0 != 0) s0 = v0;                                       // 0x006ec76c: movn $s0, $v0, $s0
label_0x6ec770:
    v0 = s0 - s4;                                               // 0x006ec770: subu $v0, $s0, $s4
label_0x6ec774:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006ec774: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006ec778: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006ec77c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ec780: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ec784: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ec788: ld $s0, 0($sp)
    return;                                                     // 0x006ec78c: jr $ra
    sp = sp + 0x60;                                             // 0x006ec790: addiu $sp, $sp, 0x60
}