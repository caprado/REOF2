void func_005eb760() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005eb760: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005eb764: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005eb768: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005eb76c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005eb770: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5eb7b8;                          // 0x005eb774: beq $a1, $v1, 0x5eb7b8
    s0 = a0;                                                    // 0x005eb778: move $s0, $a0
    if (a1 == 0) goto label_0x5eb78c;                           // 0x005eb77c: beqz $a1, 0x5eb78c
    /* nop */                                                   // 0x005eb780: nop 
    goto label_0x5eb7d0;                                        // 0x005eb784: b 0x5eb7d0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005eb788: ld $ra, 0x10($sp)
label_0x5eb78c:
    v0 = a1 + 1;                                                // 0x005eb78c: addiu $v0, $a1, 1
    func_00611550();  // 611550                                 // 0x005eb790: jal 0x611550
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005eb794: sb $v0, 0xa($s0)
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005eb798: sh $v0, 0xe($s0)
    a0 = s0;                                                    // 0x005eb79c: move $a0, $s0
    func_005f0c30();  // 5f0c30                                 // 0x005eb7a0: jal 0x5f0c30
    a1 = 0x18;                                                  // 0x005eb7a4: addiu $a1, $zero, 0x18
    func_0055efb0();  // 55efb0                                 // 0x005eb7a8: jal 0x55efb0
    a0 = s0;                                                    // 0x005eb7ac: move $a0, $s0
    goto label_0x5eb7cc;                                        // 0x005eb7b0: b 0x5eb7cc
    /* nop */                                                   // 0x005eb7b4: nop 
label_0x5eb7b8:
    func_005ea730();  // 5ea730                                 // 0x005eb7b8: jal 0x5ea730
    /* nop */                                                   // 0x005eb7bc: nop 
    a0 = s0;                                                    // 0x005eb7c0: move $a0, $s0
    func_005b0370();  // 5b0370                                 // 0x005eb7c4: jal 0x5b0370
    a1 = s0 + 0xc56;                                            // 0x005eb7c8: addiu $a1, $s0, 0xc56
label_0x5eb7cc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005eb7cc: ld $ra, 0x10($sp)
label_0x5eb7d0:
    s0 = *(vec128_t*)(sp);                                      // 0x005eb7d0: lq $s0, 0($sp)
    return;                                                     // 0x005eb7d4: jr $ra
    sp = sp + 0x20;                                             // 0x005eb7d8: addiu $sp, $sp, 0x20
}