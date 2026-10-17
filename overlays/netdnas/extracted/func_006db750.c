void func_006db750() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006db750: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006db754: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006db758: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006db75c: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006db760: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006db764: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006db768: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006db76c: sd $s3, 0x18($sp)
    s3 = a3;                                                    // 0x006db770: move $s3, $a3
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006db774: sd $s4, 0x20($sp)
    s4 = a2;                                                    // 0x006db778: move $s4, $a2
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006db77c: sd $s5, 0x28($sp)
    s2 = t0;                                                    // 0x006db780: move $s2, $t0
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006db784: sd $s6, 0x30($sp)
    if (v0 == 0) goto label_0x6db7f8;                           // 0x006db788: beqz $v0, 0x6db7f8
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x006db78c: sd $ra, 0x38($sp)
    s6 = 0xff << 16;                                            // 0x006db790: lui $s6, 0xff
    s5 = 0xff00 << 16;                                          // 0x006db794: lui $s5, 0xff00
    a0 = s0 - s4;                                               // 0x006db798: subu $a0, $s0, $s4
    /* nop */                                                   // 0x006db79c: nop 
label_0x6db7a0:
    a1 = s3;                                                    // 0x006db7a0: move $a1, $s3
    func_006db330();  // 6db330                                 // 0x006db7a4: jal 0x6db330
    a2 = s2;                                                    // 0x006db7a8: move $a2, $s2
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6db7ec; }          // 0x006db7ac: blezl $v0, 0x6db7ec
    /* (delay slot executed only when the branch above is taken) */  // 0x006db7b0: addiu $s0, $s0, 4
    v1 = *(int32_t*)(s0);                                       // 0x006db7b4: lw $v1, 0($s0)
    v0 = v1 << 0x10;                                            // 0x006db7b8: sll $v0, $v1, 0x10
    a0 = v1 >> 8;                                               // 0x006db7bc: sra $a0, $v1, 8
    a1 = v1 << 8;                                               // 0x006db7c0: sll $a1, $v1, 8
    v1 = v1 >> 0x10;                                            // 0x006db7c4: sra $v1, $v1, 0x10
    v0 = v0 & s6;                                               // 0x006db7c8: and $v0, $v0, $s6
    a0 = a0 & 0xff;                                             // 0x006db7cc: andi $a0, $a0, 0xff
    v0 = v0 | a0;                                               // 0x006db7d0: or $v0, $v0, $a0
    a1 = a1 & s5;                                               // 0x006db7d4: and $a1, $a1, $s5
    v0 = v0 | a1;                                               // 0x006db7d8: or $v0, $v0, $a1
    v1 = v1 & 0xff00;                                           // 0x006db7dc: andi $v1, $v1, 0xff00
    v0 = v0 | v1;                                               // 0x006db7e0: or $v0, $v0, $v1
    *(uint32_t*)(s0) = v0;                                      // 0x006db7e4: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x006db7e8: addiu $s0, $s0, 4
label_0x6db7ec:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006db7ec: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6db7a0;                           // 0x006db7f0: bnez $v0, 0x6db7a0
    a0 = s0 - s4;                                               // 0x006db7f4: subu $a0, $s0, $s4
label_0x6db7f8:
    s0 = *(int64_t*)(sp);                                       // 0x006db7f8: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006db7fc: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006db800: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006db804: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006db808: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006db80c: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006db810: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006db814: ld $s6, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x006db818: ld $ra, 0x38($sp)
    return;                                                     // 0x006db81c: jr $ra
    sp = sp + 0x40;                                             // 0x006db820: addiu $sp, $sp, 0x40
}