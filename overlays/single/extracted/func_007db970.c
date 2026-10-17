void func_007db970() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007db970: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x007db974: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007db978: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007db97c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0x1024);                            // 0x007db980: lbu $a1, 0x1024($a0)
    if (a1 == v1) goto label_0x7db9dc;                          // 0x007db984: beq $a1, $v1, 0x7db9dc
    s0 = a0;                                                    // 0x007db988: move $s0, $a0
    if (a1 == 0) goto label_0x7db99c;                           // 0x007db98c: beqz $a1, 0x7db99c
    /* nop */                                                   // 0x007db990: nop 
    goto label_0x7db9f8;                                        // 0x007db994: b 0x7db9f8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007db998: ld $ra, 0x10($sp)
label_0x7db99c:
    func_0063d680();  // 63d680                                 // 0x007db99c: jal 0x63d680
    /* nop */                                                   // 0x007db9a0: nop 
    if (v0 == 0) goto label_0x7db9bc;                           // 0x007db9a4: beqz $v0, 0x7db9bc
    a0 = s0;                                                    // 0x007db9a8: move $a0, $s0
    func_007da650();  // 7da650                                 // 0x007db9ac: jal 0x7da650
    a1 = 0;                                                     // 0x007db9b0: move $a1, $zero
    goto label_0x7db9f4;                                        // 0x007db9b4: b 0x7db9f4
    /* nop */                                                   // 0x007db9b8: nop 
label_0x7db9bc:
    a0 = *(uint8_t*)((s0) + 0x54b);                             // 0x007db9bc: lbu $a0, 0x54b($s0)
    v1 = 0x3f;                                                  // 0x007db9c0: addiu $v1, $zero, 0x3f
    if (a0 != v1) goto label_0x7db9f4;                          // 0x007db9c4: bne $a0, $v1, 0x7db9f4
    /* nop */                                                   // 0x007db9c8: nop 
    v1 = *(uint8_t*)((s0) + 0x1024);                            // 0x007db9cc: lbu $v1, 0x1024($s0)
    v1 = v1 + 1;                                                // 0x007db9d0: addiu $v1, $v1, 1
    goto label_0x7db9f4;                                        // 0x007db9d4: b 0x7db9f4
    *(uint8_t*)((s0) + 0x1024) = v1;                            // 0x007db9d8: sb $v1, 0x1024($s0)
label_0x7db9dc:
    a1 = *(uint8_t*)((s0) + 0x54b);                             // 0x007db9dc: lbu $a1, 0x54b($s0)
    v1 = 0x3f;                                                  // 0x007db9e0: addiu $v1, $zero, 0x3f
    if (a1 == v1) goto label_0x7db9f4;                          // 0x007db9e4: beq $a1, $v1, 0x7db9f4
    a1 = 0;                                                     // 0x007db9e8: move $a1, $zero
    func_007da650();  // 7da650                                 // 0x007db9ec: jal 0x7da650
    /* nop */                                                   // 0x007db9f0: nop 
label_0x7db9f4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007db9f4: ld $ra, 0x10($sp)
label_0x7db9f8:
    s0 = *(vec128_t*)(sp);                                      // 0x007db9f8: lq $s0, 0($sp)
    return;                                                     // 0x007db9fc: jr $ra
    sp = sp + 0x20;                                             // 0x007dba00: addiu $sp, $sp, 0x20
}