void func_005c4550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005c4550: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005c4554: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005c4558: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c455c: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x005c4560: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c4564: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005c4568: move $s2, $a0
    s1 = a1;                                                    // 0x005c456c: move $s1, $a1
    if (s1 == 0) goto label_0x5c4630;                           // 0x005c4570: beqz $s1, 0x5c4630
    *(vec128_t*)(sp) = s0;                                      // 0x005c4574: sq $s0, 0($sp)
    a0 = s1;                                                    // 0x005c4578: move $a0, $s1
    func_0010ae00();  // 10ae00                                 // 0x005c457c: jal 0x10ae00
    s0 = 0;                                                     // 0x005c4580: move $s0, $zero
    at = ((unsigned)s3 < (unsigned)v0) ? 1 : 0;                 // 0x005c4584: sltu $at, $s3, $v0
    if (at == 0) goto label_0x5c4594;                           // 0x005c4588: beqz $at, 0x5c4594
    v1 = s3 + -3;                                               // 0x005c458c: addiu $v1, $s3, -3
    s0 = 1;                                                     // 0x005c4590: addiu $s0, $zero, 1
label_0x5c4594:
    a3 = 0;                                                     // 0x005c4594: move $a3, $zero
    goto label_0x5c4624;                                        // 0x005c4598: b 0x5c4624
    a1 = 0x25;                                                  // 0x005c459c: addiu $a1, $zero, 0x25
label_0x5c45a0:
    if (a0 != 0) goto label_0x5c45c4;                           // 0x005c45a0: bnez $a0, 0x5c45c4
    /* nop */                                                   // 0x005c45a4: nop 
    *(uint8_t*)(s2) = a2;                                       // 0x005c45a8: sb $a2, 0($s2)
    a3 = a3 + 2;                                                // 0x005c45ac: addiu $a3, $a3, 2
    a0 = *(uint8_t*)((s1) + 1);                                 // 0x005c45b0: lbu $a0, 1($s1)
    *(uint8_t*)((s2) + 1) = a0;                                 // 0x005c45b4: sb $a0, 1($s2)
    s1 = s1 + 2;                                                // 0x005c45b8: addiu $s1, $s1, 2
    goto label_0x5c45e8;                                        // 0x005c45bc: b 0x5c45e8
    s2 = s2 + 2;                                                // 0x005c45c0: addiu $s2, $s2, 2
label_0x5c45c4:
    if (a2 != a1) goto label_0x5c45d4;                          // 0x005c45c4: bne $a2, $a1, 0x5c45d4
    /* nop */                                                   // 0x005c45c8: nop 
    *(uint8_t*)(s2) = a1;                                       // 0x005c45cc: sb $a1, 0($s2)
    s2 = s2 + 1;                                                // 0x005c45d0: addiu $s2, $s2, 1
label_0x5c45d4:
    a0 = *(uint8_t*)(s1);                                       // 0x005c45d4: lbu $a0, 0($s1)
    a3 = a3 + 1;                                                // 0x005c45d8: addiu $a3, $a3, 1
    *(uint8_t*)(s2) = a0;                                       // 0x005c45dc: sb $a0, 0($s2)
    s1 = s1 + 1;                                                // 0x005c45e0: addiu $s1, $s1, 1
    s2 = s2 + 1;                                                // 0x005c45e4: addiu $s2, $s2, 1
label_0x5c45e8:
    if (s0 == 0) goto label_0x5c4624;                           // 0x005c45e8: beqz $s0, 0x5c4624
    at = (v1 < a3) ? 1 : 0;                                     // 0x005c45ec: slt $at, $v1, $a3
    if (at == 0) goto label_0x5c4624;                           // 0x005c45f0: beqz $at, 0x5c4624
    /* nop */                                                   // 0x005c45f4: nop 
    a1 = 0;                                                     // 0x005c45f8: move $a1, $zero
    a0 = 0x2e;                                                  // 0x005c45fc: addiu $a0, $zero, 0x2e
label_0x5c4600:
    a1 = a1 + 1;                                                // 0x005c4600: addiu $a1, $a1, 1
    *(uint8_t*)(s2) = a0;                                       // 0x005c4604: sb $a0, 0($s2)
    v1 = (a1 < 2) ? 1 : 0;                                      // 0x005c4608: slti $v1, $a1, 2
    s2 = s2 + 1;                                                // 0x005c460c: addiu $s2, $s2, 1
    /* nop */                                                   // 0x005c4610: nop 
    if (v1 != 0) goto label_0x5c4600;                           // 0x005c4614: bnez $v1, 0x5c4600
    /* nop */                                                   // 0x005c4618: nop 
    goto label_0x5c4634;                                        // 0x005c461c: b 0x5c4634
    *(uint8_t*)(s2) = 0;                                        // 0x005c4620: sb $zero, 0($s2)
label_0x5c4624:
    a2 = *(uint8_t*)(s1);                                       // 0x005c4624: lbu $a2, 0($s1)
    if (a2 != 0) goto label_0x5c45a0;                           // 0x005c4628: bnez $a2, 0x5c45a0
    a0 = (a2 < 0x80) ? 1 : 0;                                   // 0x005c462c: slti $a0, $a2, 0x80
label_0x5c4630:
    *(uint8_t*)(s2) = 0;                                        // 0x005c4630: sb $zero, 0($s2)
label_0x5c4634:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005c4634: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005c4638: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c463c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c4640: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c4644: lq $s0, 0($sp)
    return;                                                     // 0x005c4648: jr $ra
    sp = sp + 0x50;                                             // 0x005c464c: addiu $sp, $sp, 0x50
}