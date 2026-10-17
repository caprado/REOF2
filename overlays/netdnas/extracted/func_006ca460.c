void func_006ca460() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ca460: addiu $sp, $sp, -0x30
    v0 = 2;                                                     // 0x006ca464: addiu $v0, $zero, 2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ca468: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ca46c: sd $ra, 0x20($sp)
    s1 = 0;                                                     // 0x006ca470: move $s1, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x006ca474: sd $s0, 0($sp)
    if (a1 != v0) goto label_0x6ca508;                          // 0x006ca478: bne $a1, $v0, 0x6ca508
    s0 = *(int32_t*)((a0) + 0xc);                               // 0x006ca47c: lw $s0, 0xc($a0)
    v0 = 3;                                                     // 0x006ca480: addiu $v0, $zero, 3
    if (a3 != v0) goto label_0x6ca4f4;                          // 0x006ca484: bne $a3, $v0, 0x6ca4f4
    a1 = a2;                                                    // 0x006ca488: move $a1, $a2
    func_006fd048();  // 6fd048                                 // 0x006ca48c: jal 0x6fd048
    /* nop */                                                   // 0x006ca490: nop 
    a1 = v0;                                                    // 0x006ca494: move $a1, $v0
    a0 = s0;                                                    // 0x006ca498: move $a0, $s0
    func_006ca648();  // 6ca648                                 // 0x006ca49c: jal 0x6ca648
    a2 = 1;                                                     // 0x006ca4a0: addiu $a2, $zero, 1
    s1 = v0;                                                    // 0x006ca4a4: move $s1, $v0
    if (s1 != 0) goto label_0x6ca4cc;                           // 0x006ca4a8: bnez $s1, 0x6ca4cc
    a0 = 0xb;                                                   // 0x006ca4ac: addiu $a0, $zero, 0xb
    a1 = 0xd7;                                                  // 0x006ca4b0: addiu $a1, $zero, 0xd7
    a2 = 0x9c;                                                  // 0x006ca4b4: addiu $a2, $zero, 0x9c
    a3 = 0;                                                     // 0x006ca4b8: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006ca4bc: jal 0x6d2f80
    t0 = 0;                                                     // 0x006ca4c0: move $t0, $zero
    goto label_0x6ca50c;                                        // 0x006ca4c4: b 0x6ca50c
    v0 = s1;                                                    // 0x006ca4c8: move $v0, $s1
label_0x6ca4cc:
    func_006fd068();  // 6fd068                                 // 0x006ca4cc: jal 0x6fd068
    /* nop */                                                   // 0x006ca4d0: nop 
    func_00106888();  // 106888                                 // 0x006ca4d4: jal 0x106888
    a0 = v0;                                                    // 0x006ca4d8: move $a0, $v0
    a0 = s0;                                                    // 0x006ca4dc: move $a0, $s0
    a1 = v0;                                                    // 0x006ca4e0: move $a1, $v0
    func_006ca648();  // 6ca648                                 // 0x006ca4e4: jal 0x6ca648
    a2 = 1;                                                     // 0x006ca4e8: addiu $a2, $zero, 1
    goto label_0x6ca508;                                        // 0x006ca4ec: b 0x6ca508
    s1 = v0;                                                    // 0x006ca4f0: move $s1, $v0
label_0x6ca4f4:
    a2 = (int64_t)a3 << 0x20;                                   // 0x006ca4f4: dsll32 $a2, $a3, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006ca4f8: dsra32 $a2, $a2, 0
    func_006ca648();  // 6ca648                                 // 0x006ca4fc: jal 0x6ca648
    a0 = s0;                                                    // 0x006ca500: move $a0, $s0
    s1 = v0;                                                    // 0x006ca504: move $s1, $v0
label_0x6ca508:
    v0 = s1;                                                    // 0x006ca508: move $v0, $s1
label_0x6ca50c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ca50c: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ca510: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ca514: ld $s0, 0($sp)
    return;                                                     // 0x006ca518: jr $ra
    sp = sp + 0x30;                                             // 0x006ca51c: addiu $sp, $sp, 0x30
}