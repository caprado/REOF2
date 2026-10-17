void func_00593890() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00593890: addiu $sp, $sp, -0x20
    v1 = 3;                                                     // 0x00593894: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00593898: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059389c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xfd4);                             // 0x005938a0: lbu $a1, 0xfd4($a0)
    if (a1 == v1) goto label_0x59392c;                          // 0x005938a4: beq $a1, $v1, 0x59392c
    s0 = a0;                                                    // 0x005938a8: move $s0, $a0
    v1 = 2;                                                     // 0x005938ac: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x593924;                          // 0x005938b0: beq $a1, $v1, 0x593924
    v1 = 1;                                                     // 0x005938b4: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5938d4;                          // 0x005938b8: beq $a1, $v1, 0x5938d4
    /* nop */                                                   // 0x005938bc: nop 
    if (a1 == 0) goto label_0x5938d0;                           // 0x005938c0: beqz $a1, 0x5938d0
    v1 = a1 + 1;                                                // 0x005938c4: addiu $v1, $a1, 1
    goto label_0x593934;                                        // 0x005938c8: b 0x593934
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005938cc: ld $ra, 0x10($sp)
label_0x5938d0:
    *(uint8_t*)((s0) + 0xfd4) = v1;                             // 0x005938d0: sb $v1, 0xfd4($s0)
label_0x5938d4:
    v1 = *(uint8_t*)((s0) + 0xfd4);                             // 0x005938d4: lbu $v1, 0xfd4($s0)
    a0 = 2;                                                     // 0x005938d8: addiu $a0, $zero, 2
    v1 = v1 + 1;                                                // 0x005938dc: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xfd4) = v1;                             // 0x005938e0: sb $v1, 0xfd4($s0)
    a1 = *(uint8_t*)((s0) + 8);                                 // 0x005938e4: lbu $a1, 8($s0)
    if (a1 == a0) goto label_0x593930;                          // 0x005938e8: beq $a1, $a0, 0x593930
    v1 = 1;                                                     // 0x005938ec: addiu $v1, $zero, 1
    if (a1 != v1) goto label_0x593918;                          // 0x005938f0: bne $a1, $v1, 0x593918
    /* nop */                                                   // 0x005938f4: nop 
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x005938f8: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x005938fc: sb $zero, 9($s0)
    a0 = s0;                                                    // 0x00593900: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00593904: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00593908: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0059390c: sb $zero, 0xb($s0)
    goto label_0x593930;                                        // 0x00593910: b 0x593930
    /* nop */                                                   // 0x00593914: nop 
label_0x593918:
    v1 = 3;                                                     // 0x00593918: addiu $v1, $zero, 3
    goto label_0x593930;                                        // 0x0059391c: b 0x593930
    *(uint8_t*)((s0) + 0xfd4) = v1;                             // 0x00593920: sb $v1, 0xfd4($s0)
label_0x593924:
    func_006407d0();  // 6407d0                                 // 0x00593924: jal 0x6407d0
    /* nop */                                                   // 0x00593928: nop 
label_0x59392c:
    *(uint8_t*)((s0) + 0xfe8) = 0;                              // 0x0059392c: sb $zero, 0xfe8($s0)
label_0x593930:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00593930: ld $ra, 0x10($sp)
label_0x593934:
    s0 = *(vec128_t*)(sp);                                      // 0x00593934: lq $s0, 0($sp)
    return;                                                     // 0x00593938: jr $ra
    sp = sp + 0x20;                                             // 0x0059393c: addiu $sp, $sp, 0x20
}