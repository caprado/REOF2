void func_005bd5c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005bd5c0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005bd5c4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005bd5c8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005bd5cc: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005bd5d0: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 0xcda);                             // 0x005bd5d4: lbu $a0, 0xcda($a0)
    if (a0 != v1) goto label_0x5bd688;                          // 0x005bd5d8: bne $a0, $v1, 0x5bd688
    v0 = 0;                                                     // 0x005bd5dc: move $v0, $zero
    v1 = *(uint8_t*)((s0) + 0xcdb);                             // 0x005bd5e0: lbu $v1, 0xcdb($s0)
    at = ((unsigned)v1 < (unsigned)7) ? 1 : 0;                  // 0x005bd5e4: sltiu $at, $v1, 7
    if (at == 0) goto label_0x5bd688;                           // 0x005bd5e8: beqz $at, 0x5bd688
    a0 = 0x75 << 16;                                            // 0x005bd5ec: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x005bd5f0: sll $v1, $v1, 2
    a0 = 0x00751e70;  // a0 + 0x1e70                            // 0x005bd5f4: addiu $a0, $a0, 0x1e70
    v1 = v1 + a0;                                               // 0x005bd5f8: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005bd5fc: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005bd600: jr $v1
    /* nop */                                                   // 0x005bd604: nop 
label_0x5bd608:
    a0 = s0 + 0xcc8;                                            // 0x005bd608: addiu $a0, $s0, 0xcc8
    a1 = s0 + 0xcbc;                                            // 0x005bd60c: addiu $a1, $s0, 0xcbc
    func_00343560();  // 343560                                 // 0x005bd610: jal 0x343560
    a2 = s0 + 0x38;                                             // 0x005bd614: addiu $a2, $s0, 0x38
    func_00191a70();  // 191a70                                 // 0x005bd618: jal 0x191a70
    a0 = s0 + 0xcc8;                                            // 0x005bd61c: addiu $a0, $s0, 0xcc8
    v0 = 0x4120 << 16;                                          // 0x005bd620: lui $v0, 0x4120
    v1 = *(int16_t*)((s0) + 0xcd6);                             // 0x005bd624: lh $v1, 0xcd6($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005bd628: mtc1 $v0, $f1
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005bd62c: lh $v0, 0x92($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005bd630: c.le.s $f0, $f1
    v0 = v1 - v0;                                               // 0x005bd634: subu $v0, $v1, $v0
    if (FPU_cond) goto label_0x5bd658;                          // 0x005bd638: bc1t 0x5bd658
    *(uint16_t*)((s0) + 0xcd8) = v0;                            // 0x005bd63c: sh $v0, 0xcd8($s0)
    v0 = 0x43fa << 16;                                          // 0x005bd640: lui $v0, 0x43fa
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005bd644: mtc1 $v0, $f1
    /* nop */                                                   // 0x005bd648: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005bd64c: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x5bd660;                          // 0x005bd650: bc1t 0x5bd660
    v0 = 0x4348 << 16;                                          // 0x005bd654: lui $v0, 0x4348
label_0x5bd658:
    goto label_0x5bd688;                                        // 0x005bd658: b 0x5bd688
    v0 = 0;                                                     // 0x005bd65c: move $v0, $zero
label_0x5bd660:
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005bd660: mtc1 $v0, $f1
    /* nop */                                                   // 0x005bd664: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005bd668: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x5bd67c;                         // 0x005bd66c: bc1f 0x5bd67c
    /* nop */                                                   // 0x005bd670: nop 
    goto label_0x5bd684;                                        // 0x005bd674: b 0x5bd684
    *(uint8_t*)((s0) + 0xce2) = 0;                              // 0x005bd678: sb $zero, 0xce2($s0)
label_0x5bd67c:
    v0 = 1;                                                     // 0x005bd67c: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xce2) = v0;                             // 0x005bd680: sb $v0, 0xce2($s0)
label_0x5bd684:
    v0 = 1;                                                     // 0x005bd684: addiu $v0, $zero, 1
label_0x5bd688:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bd688: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bd68c: lq $s0, 0($sp)
    return;                                                     // 0x005bd690: jr $ra
    sp = sp + 0x20;                                             // 0x005bd694: addiu $sp, $sp, 0x20
}