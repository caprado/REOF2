void func_0065a590() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0065a590: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0065a594: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0065a598: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 5);                                 // 0x0065a59c: lbu $v0, 5($a0)
    if (v0 == 0) goto label_0x65a5b0;                           // 0x0065a5a0: beqz $v0, 0x65a5b0
    s0 = a0;                                                    // 0x0065a5a4: move $s0, $a0
    goto label_0x65a65c;                                        // 0x0065a5a8: b 0x65a65c
    v0 = 0;                                                     // 0x0065a5ac: move $v0, $zero
label_0x65a5b0:
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x0065a5b0: lbu $v1, 4($s0)
    v0 = 1;                                                     // 0x0065a5b4: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x65a5c8;                          // 0x0065a5b8: bne $v1, $v0, 0x65a5c8
    a0 = s0 + 0x38;                                             // 0x0065a5bc: addiu $a0, $s0, 0x38
    goto label_0x65a65c;                                        // 0x0065a5c0: b 0x65a65c
    v0 = 0;                                                     // 0x0065a5c4: move $v0, $zero
label_0x65a5c8:
    func_0058a330();  // 58a330                                 // 0x0065a5c8: jal 0x58a330
    a1 = s0 + 0xc60;                                            // 0x0065a5cc: addiu $a1, $s0, 0xc60
    v0 = v0 & 0xff;                                             // 0x0065a5d0: andi $v0, $v0, 0xff
    if (v0 == 0) goto label_0x65a658;                           // 0x0065a5d4: beqz $v0, 0x65a658
    a0 = s0 + 0x38;                                             // 0x0065a5d8: addiu $a0, $s0, 0x38
    func_00191ac0();  // 191ac0                                 // 0x0065a5dc: jal 0x191ac0
    a1 = s0 + 0xc60;                                            // 0x0065a5e0: addiu $a1, $s0, 0xc60
    v0 = 0x4348 << 16;                                          // 0x0065a5e4: lui $v0, 0x4348
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0065a5e8: mtc1 $v0, $f1
    /* nop */                                                   // 0x0065a5ec: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0065a5f0: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x65a614;                          // 0x0065a5f4: bc1t 0x65a614
    v0 = 0x4248 << 16;                                          // 0x0065a5f8: lui $v0, 0x4248
    a0 = s0;                                                    // 0x0065a5fc: move $a0, $s0
    a1 = 1;                                                     // 0x0065a600: addiu $a1, $zero, 1
    func_006590a0();  // 6590a0                                 // 0x0065a604: jal 0x6590a0
    a2 = 7;                                                     // 0x0065a608: addiu $a2, $zero, 7
    goto label_0x65a650;                                        // 0x0065a60c: b 0x65a650
    v0 = 1;                                                     // 0x0065a610: addiu $v0, $zero, 1
label_0x65a614:
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0065a614: mtc1 $v0, $f1
    /* nop */                                                   // 0x0065a618: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0065a61c: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x65a640;                          // 0x0065a620: bc1t 0x65a640
    a0 = s0;                                                    // 0x0065a624: move $a0, $s0
    a0 = s0;                                                    // 0x0065a628: move $a0, $s0
    a1 = 1;                                                     // 0x0065a62c: addiu $a1, $zero, 1
    func_006590a0();  // 6590a0                                 // 0x0065a630: jal 0x6590a0
    a2 = 8;                                                     // 0x0065a634: addiu $a2, $zero, 8
    goto label_0x65a64c;                                        // 0x0065a638: b 0x65a64c
    /* nop */                                                   // 0x0065a63c: nop 
label_0x65a640:
    a1 = 1;                                                     // 0x0065a640: addiu $a1, $zero, 1
    func_006590a0();  // 6590a0                                 // 0x0065a644: jal 0x6590a0
    a2 = 9;                                                     // 0x0065a648: addiu $a2, $zero, 9
label_0x65a64c:
    v0 = 1;                                                     // 0x0065a64c: addiu $v0, $zero, 1
label_0x65a650:
    goto label_0x65a660;                                        // 0x0065a650: b 0x65a660
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0065a654: ld $ra, 0x10($sp)
label_0x65a658:
    v0 = 0;                                                     // 0x0065a658: move $v0, $zero
label_0x65a65c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0065a65c: ld $ra, 0x10($sp)
label_0x65a660:
    s0 = *(vec128_t*)(sp);                                      // 0x0065a660: lq $s0, 0($sp)
    return;                                                     // 0x0065a664: jr $ra
    sp = sp + 0x20;                                             // 0x0065a668: addiu $sp, $sp, 0x20
}