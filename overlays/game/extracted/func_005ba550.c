void func_005ba550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ba550: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005ba554: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ba558: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ba55c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005ba560: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 0xcda);                             // 0x005ba564: lbu $a0, 0xcda($a0)
    if (a0 != v1) goto label_0x5ba5e8;                          // 0x005ba568: bne $a0, $v1, 0x5ba5e8
    v0 = 0;                                                     // 0x005ba56c: move $v0, $zero
    a0 = *(uint8_t*)((s0) + 0xcdb);                             // 0x005ba570: lbu $a0, 0xcdb($s0)
    v1 = 0xd;                                                   // 0x005ba574: addiu $v1, $zero, 0xd
    if (a0 == v1) goto label_0x5ba5a4;                          // 0x005ba578: beq $a0, $v1, 0x5ba5a4
    v1 = 0xc;                                                   // 0x005ba57c: addiu $v1, $zero, 0xc
    if (a0 == v1) goto label_0x5ba5a4;                          // 0x005ba580: beq $a0, $v1, 0x5ba5a4
    /* nop */                                                   // 0x005ba584: nop 
    v1 = 9;                                                     // 0x005ba588: addiu $v1, $zero, 9
    if (a0 == v1) goto label_0x5ba5a4;                          // 0x005ba58c: beq $a0, $v1, 0x5ba5a4
    v1 = 8;                                                     // 0x005ba590: addiu $v1, $zero, 8
    if (a0 == v1) goto label_0x5ba5a4;                          // 0x005ba594: beq $a0, $v1, 0x5ba5a4
    /* nop */                                                   // 0x005ba598: nop 
    goto label_0x5ba5ec;                                        // 0x005ba59c: b 0x5ba5ec
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ba5a0: ld $ra, 0x10($sp)
label_0x5ba5a4:
    a0 = s0 + 0xcc8;                                            // 0x005ba5a4: addiu $a0, $s0, 0xcc8
    a1 = s0 + 0xcbc;                                            // 0x005ba5a8: addiu $a1, $s0, 0xcbc
    func_00343560();  // 343560                                 // 0x005ba5ac: jal 0x343560
    a2 = s0 + 0x38;                                             // 0x005ba5b0: addiu $a2, $s0, 0x38
    func_00191a70();  // 191a70                                 // 0x005ba5b4: jal 0x191a70
    a0 = s0 + 0xcc8;                                            // 0x005ba5b8: addiu $a0, $s0, 0xcc8
    v0 = 0x43fa << 16;                                          // 0x005ba5bc: lui $v0, 0x43fa
    v1 = *(int16_t*)((s0) + 0xcd6);                             // 0x005ba5c0: lh $v1, 0xcd6($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005ba5c4: mtc1 $v0, $f1
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005ba5c8: lh $v0, 0x92($s0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005ba5cc: c.lt.s $f0, $f1
    v0 = v1 - v0;                                               // 0x005ba5d0: subu $v0, $v1, $v0
    if (FPU_cond) goto label_0x5ba5e4;                          // 0x005ba5d4: bc1t 0x5ba5e4
    *(uint16_t*)((s0) + 0xcd8) = v0;                            // 0x005ba5d8: sh $v0, 0xcd8($s0)
    goto label_0x5ba5e8;                                        // 0x005ba5dc: b 0x5ba5e8
    v0 = 0;                                                     // 0x005ba5e0: move $v0, $zero
label_0x5ba5e4:
    v0 = 1;                                                     // 0x005ba5e4: addiu $v0, $zero, 1
label_0x5ba5e8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ba5e8: ld $ra, 0x10($sp)
label_0x5ba5ec:
    s0 = *(vec128_t*)(sp);                                      // 0x005ba5ec: lq $s0, 0($sp)
    return;                                                     // 0x005ba5f0: jr $ra
    sp = sp + 0x20;                                             // 0x005ba5f4: addiu $sp, $sp, 0x20
}