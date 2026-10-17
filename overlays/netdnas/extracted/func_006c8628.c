void func_006c8628() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006c8628: addiu $sp, $sp, -0x60
    v1 = a3;                                                    // 0x006c862c: move $v1, $a3
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006c8630: sd $s2, 0x30($sp)
    a3 = t0;                                                    // 0x006c8634: move $a3, $t0
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c8638: sd $s0, 0x10($sp)
    s2 = a0;                                                    // 0x006c863c: move $s2, $a0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006c8640: sd $ra, 0x50($sp)
    s0 = a1;                                                    // 0x006c8644: move $s0, $a1
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006c8648: sd $s3, 0x40($sp)
    v0 = 1;                                                     // 0x006c864c: addiu $v0, $zero, 1
    if (a2 != v0) goto label_0x6c86a0;                          // 0x006c8650: bne $a2, $v0, 0x6c86a0
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006c8654: sd $s1, 0x20($sp)
    s1 = *(int32_t*)((s2) + 0x10);                              // 0x006c8658: lw $s1, 0x10($s2)
    a2 = a3;                                                    // 0x006c865c: move $a2, $a3
    func_006c8d38();  // 6c8d38                                 // 0x006c8660: jal 0x6c8d38
    a0 = s1;                                                    // 0x006c8664: move $a0, $s1
    s3 = v0;                                                    // 0x006c8668: move $s3, $v0
    v1 = *(int32_t*)(s2);                                       // 0x006c866c: lw $v1, 0($s2)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006c8670: lw $v0, 4($s0)
    s0 = *(int32_t*)(v1);                                       // 0x006c8674: lw $s0, 0($v1)
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x006c8678: slt $v0, $v0, $s0
    if (v0 == 0) goto label_0x6c8698;                           // 0x006c867c: beqz $v0, 0x6c8698
    a0 = s1 + 0xc;                                              // 0x006c8680: addiu $a0, $s1, 0xc
    func_006c4468();  // 6c4468                                 // 0x006c8684: jal 0x6c4468
    a1 = s0;                                                    // 0x006c8688: move $a1, $s0
    a0 = s1 + 0x20;                                             // 0x006c868c: addiu $a0, $s1, 0x20
    func_006c4468();  // 6c4468                                 // 0x006c8690: jal 0x6c4468
    a1 = s0;                                                    // 0x006c8694: move $a1, $s0
label_0x6c8698:
    goto label_0x6c870c;                                        // 0x006c8698: b 0x6c870c
    v0 = ((unsigned)s3 < (unsigned)1) ? 1 : 0;                  // 0x006c869c: sltiu $v0, $s3, 1
label_0x6c86a0:
    v0 = 3;                                                     // 0x006c86a0: addiu $v0, $zero, 3
    if (a2 != v0) goto label_0x6c870c;                          // 0x006c86a4: bne $a2, $v0, 0x6c870c
    v0 = 1;                                                     // 0x006c86a8: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x006c86ac: move $a0, $s0
    a2 = v1;                                                    // 0x006c86b0: move $a2, $v1
    func_006c7380();  // 6c7380                                 // 0x006c86b4: jal 0x6c7380
    a1 = sp;                                                    // 0x006c86b8: move $a1, $sp
    s0 = v0;                                                    // 0x006c86bc: move $s0, $v0
    v0 = (s0 < 2) ? 1 : 0;                                      // 0x006c86c0: slti $v0, $s0, 2
    if (v0 != 0) goto label_0x6c870c;                           // 0x006c86c4: bnez $v0, 0x6c870c
    v0 = 1;                                                     // 0x006c86c8: addiu $v0, $zero, 1
    a0 = *(int32_t*)((s2) + 0x14);                              // 0x006c86cc: lw $a0, 0x14($s2)
    if (a0 == 0) goto label_0x6c86e0;                           // 0x006c86d0: beqz $a0, 0x6c86e0
    /* nop */                                                   // 0x006c86d4: nop 
    func_006e0178();  // 6e0178                                 // 0x006c86d8: jal 0x6e0178
    /* nop */                                                   // 0x006c86dc: nop 
label_0x6c86e0:
    func_006e0128();  // 6e0128                                 // 0x006c86e0: jal 0x6e0128
    a0 = s0;                                                    // 0x006c86e4: move $a0, $s0
    if (v0 == 0) goto label_0x6c8708;                           // 0x006c86e8: beqz $v0, 0x6c8708
    *(uint32_t*)((s2) + 0x14) = v0;                             // 0x006c86ec: sw $v0, 0x14($s2)
    a1 = *(int32_t*)(sp);                                       // 0x006c86f0: lw $a1, 0($sp)
    a0 = v0;                                                    // 0x006c86f4: move $a0, $v0
    func_00107ab8();  // 107ab8                                 // 0x006c86f8: jal 0x107ab8
    a2 = s0;                                                    // 0x006c86fc: move $a2, $s0
    goto label_0x6c870c;                                        // 0x006c8700: b 0x6c870c
    v0 = 0;                                                     // 0x006c8704: move $v0, $zero
label_0x6c8708:
    v0 = 1;                                                     // 0x006c8708: addiu $v0, $zero, 1
label_0x6c870c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006c870c: ld $ra, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006c8710: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006c8714: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006c8718: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c871c: ld $s0, 0x10($sp)
    return;                                                     // 0x006c8720: jr $ra
    sp = sp + 0x60;                                             // 0x006c8724: addiu $sp, $sp, 0x60
}