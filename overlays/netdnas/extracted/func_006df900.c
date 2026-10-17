void func_006df900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006df900: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006df904: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006df908: sd $ra, 0x70($sp)
    s4 = a0;                                                    // 0x006df90c: move $s4, $a0
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006df910: sd $s6, 0x60($sp)
    a0 = 0;                                                     // 0x006df914: move $a0, $zero
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006df918: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006df91c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006df920: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006df924: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006df928: sd $s0, 0($sp)
    a3 = *(int32_t*)((s4) + 4);                                 // 0x006df92c: lw $a3, 4($s4)
    if (a3 <= 0) goto label_0x6df960;                           // 0x006df930: blez $a3, 0x6df960
    s0 = *(int32_t*)((s4) + 0xc);                               // 0x006df934: lw $s0, 0xc($s4)
    s1 = a3;                                                    // 0x006df938: move $s1, $a3
    a1 = s0;                                                    // 0x006df93c: move $a1, $s0
label_0x6df940:
    v1 = *(int32_t*)(a1);                                       // 0x006df940: lw $v1, 0($a1)
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x006df944: lw $v0, 0xc($v1)
    if (v0 == 0) goto label_0x6df958;                           // 0x006df948: beqz $v0, 0x6df958
    s1 = s1 + -1;                                               // 0x006df94c: addiu $s1, $s1, -1
    v0 = *(int32_t*)((v1) + 0x10);                              // 0x006df950: lw $v0, 0x10($v1)
    a0 = a0 + v0;                                               // 0x006df954: addu $a0, $a0, $v0
label_0x6df958:
    if (s1 != 0) goto label_0x6df940;                           // 0x006df958: bnez $s1, 0x6df940
    a1 = a1 + 4;                                                // 0x006df95c: addiu $a1, $a1, 4
label_0x6df960:
    func_006e0128();  // 6e0128                                 // 0x006df960: jal 0x6e0128
    /* nop */                                                   // 0x006df964: nop 
    s2 = v0;                                                    // 0x006df968: move $s2, $v0
    if (s2 != 0) { a3 = *(int32_t*)((s4) + 4); goto label_0x6df97c; }  // 0x006df96c: bnezl $s2, 0x6df97c
    /* (delay slot executed only when the branch above is taken) */  // 0x006df970: lw $a3, 4($s4)
    goto label_0x6dfa14;                                        // 0x006df974: b 0x6dfa14
    v0 = 2;                                                     // 0x006df978: addiu $v0, $zero, 2
label_0x6df97c:
    s6 = s2;                                                    // 0x006df97c: move $s6, $s2
    if (a3 <= 0) goto label_0x6df9f8;                           // 0x006df980: blez $a3, 0x6df9f8
    s1 = 0;                                                     // 0x006df984: move $s1, $zero
    s3 = s0;                                                    // 0x006df988: move $s3, $s0
    s5 = -3;                                                    // 0x006df98c: addiu $s5, $zero, -3
label_0x6df990:
    s0 = *(int32_t*)(s3);                                       // 0x006df990: lw $s0, 0($s3)
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x006df994: lw $a1, 0xc($s0)
    if (a1 == 0) { s1 = s1 + 1; goto label_0x6df9ec; }          // 0x006df998: beqzl $a1, 0x6df9ec
    /* (delay slot executed only when the branch above is taken) */  // 0x006df99c: addiu $s1, $s1, 1
    a2 = *(int32_t*)((s0) + 0x10);                              // 0x006df9a0: lw $a2, 0x10($s0)
    if (a2 == 0) { s1 = s1 + 1; goto label_0x6df9ec; }          // 0x006df9a4: beqzl $a2, 0x6df9ec
    /* (delay slot executed only when the branch above is taken) */  // 0x006df9a8: addiu $s1, $s1, 1
    func_00107ab8();  // 107ab8                                 // 0x006df9ac: jal 0x107ab8
    a0 = s2;                                                    // 0x006df9b0: move $a0, $s2
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x006df9b4: lw $v1, 0x14($s0)
    v0 = v1 & 2;                                                // 0x006df9b8: andi $v0, $v1, 2
    if (v0 == 0) goto label_0x6df9d4;                           // 0x006df9bc: beqz $v0, 0x6df9d4
    v0 = v1 & s5;                                               // 0x006df9c0: and $v0, $v1, $s5
    func_006e0178();  // 6e0178                                 // 0x006df9c4: jal 0x6e0178
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006df9c8: lw $a0, 0xc($s0)
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x006df9cc: lw $v1, 0x14($s0)
    v0 = v1 & s5;                                               // 0x006df9d0: and $v0, $v1, $s5
label_0x6df9d4:
    *(uint32_t*)((s0) + 0xc) = s2;                              // 0x006df9d4: sw $s2, 0xc($s0)
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x006df9d8: sw $v0, 0x14($s0)
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x006df9dc: lw $v1, 0x10($s0)
    a3 = *(int32_t*)((s4) + 4);                                 // 0x006df9e0: lw $a3, 4($s4)
    s2 = s2 + v1;                                               // 0x006df9e4: addu $s2, $s2, $v1
    s1 = s1 + 1;                                                // 0x006df9e8: addiu $s1, $s1, 1
label_0x6df9ec:
    v0 = (s1 < a3) ? 1 : 0;                                     // 0x006df9ec: slt $v0, $s1, $a3
    if (v0 != 0) goto label_0x6df990;                           // 0x006df9f0: bnez $v0, 0x6df990
    s3 = s3 + 4;                                                // 0x006df9f4: addiu $s3, $s3, 4
label_0x6df9f8:
    a0 = *(int32_t*)((s4) + 0x10);                              // 0x006df9f8: lw $a0, 0x10($s4)
    if (a0 == 0) { *(uint32_t*)((s4) + 0x10) = s6; goto label_0x6dfa10; }  // 0x006df9fc: beqzl $a0, 0x6dfa10
    /* (delay slot executed only when the branch above is taken) */  // 0x006dfa00: sw $s6, 0x10($s4)
    func_006e0178();  // 6e0178                                 // 0x006dfa04: jal 0x6e0178
    /* nop */                                                   // 0x006dfa08: nop 
    *(uint32_t*)((s4) + 0x10) = s6;                             // 0x006dfa0c: sw $s6, 0x10($s4)
label_0x6dfa10:
    v0 = 0;                                                     // 0x006dfa10: move $v0, $zero
label_0x6dfa14:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006dfa14: ld $ra, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006dfa18: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006dfa1c: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006dfa20: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006dfa24: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006dfa28: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006dfa2c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006dfa30: ld $s0, 0($sp)
    return;                                                     // 0x006dfa34: jr $ra
    sp = sp + 0x80;                                             // 0x006dfa38: addiu $sp, $sp, 0x80
}