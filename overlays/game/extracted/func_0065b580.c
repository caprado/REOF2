void func_0065b580() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0065b580: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x0065b584: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0065b588: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0065b58c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0065b590: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 0xcda);                             // 0x0065b594: lbu $a0, 0xcda($a0)
    if (a0 != v1) goto label_0x65b628;                          // 0x0065b598: bne $a0, $v1, 0x65b628
    v0 = 0;                                                     // 0x0065b59c: move $v0, $zero
    v1 = *(uint8_t*)((s0) + 0xcdb);                             // 0x0065b5a0: lbu $v1, 0xcdb($s0)
    at = ((unsigned)v1 < (unsigned)0xe) ? 1 : 0;                // 0x0065b5a4: sltiu $at, $v1, 0xe
    if (at == 0) goto label_0x65b628;                           // 0x0065b5a8: beqz $at, 0x65b628
    a0 = 0x75 << 16;                                            // 0x0065b5ac: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x0065b5b0: sll $v1, $v1, 2
    a0 = 0x00753680;  // a0 + 0x3680                            // 0x0065b5b4: addiu $a0, $a0, 0x3680
    v1 = v1 + a0;                                               // 0x0065b5b8: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0065b5bc: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0065b5c0: jr $v1
    /* nop */                                                   // 0x0065b5c4: nop 
label_0x65b5c8:
    a0 = s0 + 0xcc8;                                            // 0x0065b5c8: addiu $a0, $s0, 0xcc8
    a1 = s0 + 0xcbc;                                            // 0x0065b5cc: addiu $a1, $s0, 0xcbc
    func_00343560();  // 343560                                 // 0x0065b5d0: jal 0x343560
    a2 = s0 + 0x38;                                             // 0x0065b5d4: addiu $a2, $s0, 0x38
    func_00191a70();  // 191a70                                 // 0x0065b5d8: jal 0x191a70
    a0 = s0 + 0xcc8;                                            // 0x0065b5dc: addiu $a0, $s0, 0xcc8
    v0 = 0x4120 << 16;                                          // 0x0065b5e0: lui $v0, 0x4120
    v1 = *(int16_t*)((s0) + 0xcd6);                             // 0x0065b5e4: lh $v1, 0xcd6($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0065b5e8: mtc1 $v0, $f1
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0065b5ec: lh $v0, 0x92($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0065b5f0: c.le.s $f0, $f1
    v0 = v1 - v0;                                               // 0x0065b5f4: subu $v0, $v1, $v0
    if (FPU_cond) goto label_0x65b618;                          // 0x0065b5f8: bc1t 0x65b618
    *(uint16_t*)((s0) + 0xcd8) = v0;                            // 0x0065b5fc: sh $v0, 0xcd8($s0)
    v0 = 0x43fa << 16;                                          // 0x0065b600: lui $v0, 0x43fa
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0065b604: mtc1 $v0, $f1
    /* nop */                                                   // 0x0065b608: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0065b60c: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x65b620;                          // 0x0065b610: bc1t 0x65b620
    /* nop */                                                   // 0x0065b614: nop 
label_0x65b618:
    goto label_0x65b628;                                        // 0x0065b618: b 0x65b628
    v0 = 0;                                                     // 0x0065b61c: move $v0, $zero
label_0x65b620:
    *(uint8_t*)((s0) + 0xce2) = 0;                              // 0x0065b620: sb $zero, 0xce2($s0)
    v0 = 1;                                                     // 0x0065b624: addiu $v0, $zero, 1
label_0x65b628:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0065b628: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0065b62c: lq $s0, 0($sp)
    return;                                                     // 0x0065b630: jr $ra
    sp = sp + 0x20;                                             // 0x0065b634: addiu $sp, $sp, 0x20
}