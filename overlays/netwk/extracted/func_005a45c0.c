void func_005a45c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005a45c0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005a45c4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005a45c8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a45cc: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005a45d0: move $s2, $a0
    func_00549240();  // 549240                                 // 0x005a45d4: jal 0x549240
    *(vec128_t*)(sp) = s0;                                      // 0x005a45d8: sq $s0, 0($sp)
    func_00549280();  // 549280                                 // 0x005a45dc: jal 0x549280
    /* nop */                                                   // 0x005a45e0: nop 
    if (v0 == 0) goto label_0x5a4774;                           // 0x005a45e4: beqz $v0, 0x5a4774
    a0 = 1;                                                     // 0x005a45e8: addiu $a0, $zero, 1
    v1 = 0x13a;                                                 // 0x005a45ec: addiu $v1, $zero, 0x13a
    *(uint8_t*)(v0) = a0;                                       // 0x005a45f0: sb $a0, 0($v0)
    *(uint8_t*)((v0) + 1) = a0;                                 // 0x005a45f4: sb $a0, 1($v0)
    *(uint16_t*)((v0) + 0x22) = v1;                             // 0x005a45f8: sh $v1, 0x22($v0)
    *(uint32_t*)((v0) + 0x30) = a0;                             // 0x005a45fc: sw $a0, 0x30($v0)
    func_00549280();  // 549280                                 // 0x005a4600: jal 0x549280
    *(uint8_t*)((v0) + 2) = 0;                                  // 0x005a4604: sb $zero, 2($v0)
    if (v0 == 0) goto label_0x5a4774;                           // 0x005a4608: beqz $v0, 0x5a4774
    a1 = 1;                                                     // 0x005a460c: addiu $a1, $zero, 1
    a0 = 0x13b;                                                 // 0x005a4610: addiu $a0, $zero, 0x13b
    *(uint8_t*)(v0) = a1;                                       // 0x005a4614: sb $a1, 0($v0)
    v1 = -0x1a;                                                 // 0x005a4618: addiu $v1, $zero, -0x1a
    *(uint8_t*)((v0) + 1) = a1;                                 // 0x005a461c: sb $a1, 1($v0)
    *(uint16_t*)((v0) + 0x22) = a0;                             // 0x005a4620: sh $a0, 0x22($v0)
    *(uint32_t*)((v0) + 0x34) = v1;                             // 0x005a4624: sw $v1, 0x34($v0)
    s0 = *(int16_t*)((s2) + 8);                                 // 0x005a4628: lh $s0, 8($s2)
    at = (s0 < 8) ? 1 : 0;                                      // 0x005a462c: slti $at, $s0, 8
    if (at != 0) goto label_0x5a463c;                           // 0x005a4630: bnez $at, 0x5a463c
    s1 = 0;                                                     // 0x005a4634: move $s1, $zero
    s0 = 7;                                                     // 0x005a4638: addiu $s0, $zero, 7
label_0x5a463c:
    goto label_0x5a46cc;                                        // 0x005a463c: b 0x5a46cc
    v0 = (s1 < s0) ? 1 : 0;                                     // 0x005a4640: slt $v0, $s1, $s0
label_0x5a4644:
    func_00549280();  // 549280                                 // 0x005a4644: jal 0x549280
    /* nop */                                                   // 0x005a4648: nop 
    if (v0 == 0) goto label_0x5a4774;                           // 0x005a464c: beqz $v0, 0x5a4774
    a2 = 1;                                                     // 0x005a4650: addiu $a2, $zero, 1
    v1 = 0x6c;                                                  // 0x005a4654: addiu $v1, $zero, 0x6c
    *(uint8_t*)(v0) = a2;                                       // 0x005a4658: sb $a2, 0($v0)
    a1 = 0x28;                                                  // 0x005a465c: addiu $a1, $zero, 0x28
    *(uint8_t*)((v0) + 1) = a2;                                 // 0x005a4660: sb $a2, 1($v0)
    a0 = s1 << 1;                                               // 0x005a4664: sll $a0, $s1, 1
    *(uint16_t*)((v0) + 0x22) = v1;                             // 0x005a4668: sh $v1, 0x22($v0)
    v1 = 0x5f << 16;                                            // 0x005a466c: lui $v1, 0x5f
    *(uint32_t*)((v0) + 0x30) = a2;                             // 0x005a4670: sw $a2, 0x30($v0)
    v1 = 0x005e8118;  // v1 + -0x7ee8                           // 0x005a4674: addiu $v1, $v1, -0x7ee8
    *(uint16_t*)((v0) + 0x26) = a1;                             // 0x005a4678: sh $a1, 0x26($v0)
    a0 = v1 + a0;                                               // 0x005a467c: addu $a0, $v1, $a0
    a0 = *(int16_t*)(a0);                                       // 0x005a4680: lh $a0, 0($a0)
    v1 = 0x5a << 16;                                            // 0x005a4684: lui $v1, 0x5a
    v1 = 0x005a4a20;  // v1 + 0x4a20                            // 0x005a4688: addiu $v1, $v1, 0x4a20
    *(uint16_t*)((v0) + 0x28) = a0;                             // 0x005a468c: sh $a0, 0x28($v0)
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005a4690: sw $v1, 0xc($v0)
    *(uint8_t*)((v0) + 3) = s1;                                 // 0x005a4694: sb $s1, 3($v0)
    func_00549280();  // 549280                                 // 0x005a4698: jal 0x549280
    *(uint32_t*)((v0) + 0x10) = s2;                             // 0x005a469c: sw $s2, 0x10($v0)
    if (v0 == 0) goto label_0x5a4774;                           // 0x005a46a0: beqz $v0, 0x5a4774
    a0 = 1;                                                     // 0x005a46a4: addiu $a0, $zero, 1
    v1 = 0x5a << 16;                                            // 0x005a46a8: lui $v1, 0x5a
    *(uint8_t*)(v0) = a0;                                       // 0x005a46ac: sb $a0, 0($v0)
    v1 = 0x005a4a60;  // v1 + 0x4a60                            // 0x005a46b0: addiu $v1, $v1, 0x4a60
    *(uint32_t*)((v0) + 0x30) = a0;                             // 0x005a46b4: sw $a0, 0x30($v0)
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005a46b8: sw $v1, 0xc($v0)
    *(uint8_t*)((v0) + 3) = s1;                                 // 0x005a46bc: sb $s1, 3($v0)
    *(uint32_t*)((v0) + 0x10) = s2;                             // 0x005a46c0: sw $s2, 0x10($v0)
    s1 = s1 + 1;                                                // 0x005a46c4: addiu $s1, $s1, 1
    v0 = (s1 < s0) ? 1 : 0;                                     // 0x005a46c8: slt $v0, $s1, $s0
label_0x5a46cc:
    if (v0 != 0) goto label_0x5a4644;                           // 0x005a46cc: bnez $v0, 0x5a4644
    /* nop */                                                   // 0x005a46d0: nop 
    func_00549280();  // 549280                                 // 0x005a46d4: jal 0x549280
    /* nop */                                                   // 0x005a46d8: nop 
    if (v0 == 0) goto label_0x5a4774;                           // 0x005a46dc: beqz $v0, 0x5a4774
    a1 = 1;                                                     // 0x005a46e0: addiu $a1, $zero, 1
    v1 = 0x5a << 16;                                            // 0x005a46e4: lui $v1, 0x5a
    *(uint8_t*)(v0) = a1;                                       // 0x005a46e8: sb $a1, 0($v0)
    a0 = 0x6d;                                                  // 0x005a46ec: addiu $a0, $zero, 0x6d
    *(uint8_t*)((v0) + 1) = 0;                                  // 0x005a46f0: sb $zero, 1($v0)
    v1 = 0x005a48f0;  // v1 + 0x48f0                            // 0x005a46f4: addiu $v1, $v1, 0x48f0
    *(uint16_t*)((v0) + 0x22) = a0;                             // 0x005a46f8: sh $a0, 0x22($v0)
    *(uint32_t*)((v0) + 0x30) = a1;                             // 0x005a46fc: sw $a1, 0x30($v0)
    *(uint8_t*)((v0) + 2) = 0;                                  // 0x005a4700: sb $zero, 2($v0)
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005a4704: sw $v1, 0xc($v0)
    func_00549280();  // 549280                                 // 0x005a4708: jal 0x549280
    *(uint32_t*)((v0) + 0x10) = s2;                             // 0x005a470c: sw $s2, 0x10($v0)
    if (v0 == 0) goto label_0x5a4774;                           // 0x005a4710: beqz $v0, 0x5a4774
    a1 = 1;                                                     // 0x005a4714: addiu $a1, $zero, 1
    v1 = 0x5a << 16;                                            // 0x005a4718: lui $v1, 0x5a
    *(uint8_t*)(v0) = a1;                                       // 0x005a471c: sb $a1, 0($v0)
    a0 = 0x6e;                                                  // 0x005a4720: addiu $a0, $zero, 0x6e
    *(uint8_t*)((v0) + 1) = 0;                                  // 0x005a4724: sb $zero, 1($v0)
    v1 = 0x005a48f0;  // v1 + 0x48f0                            // 0x005a4728: addiu $v1, $v1, 0x48f0
    *(uint16_t*)((v0) + 0x22) = a0;                             // 0x005a472c: sh $a0, 0x22($v0)
    *(uint32_t*)((v0) + 0x30) = a1;                             // 0x005a4730: sw $a1, 0x30($v0)
    *(uint8_t*)((v0) + 2) = a1;                                 // 0x005a4734: sb $a1, 2($v0)
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005a4738: sw $v1, 0xc($v0)
    *(uint32_t*)((v0) + 0x10) = s2;                             // 0x005a473c: sw $s2, 0x10($v0)
    v0 = *(int16_t*)((s2) + 8);                                 // 0x005a4740: lh $v0, 8($s2)
    if (v0 == 0) goto label_0x5a4764;                           // 0x005a4744: beqz $v0, 0x5a4764
    a0 = 0x24;                                                  // 0x005a4748: addiu $a0, $zero, 0x24
    a2 = s2;                                                    // 0x005a474c: move $a2, $s2
    a0 = 0x22;                                                  // 0x005a4750: addiu $a0, $zero, 0x22
    a1 = 0;                                                     // 0x005a4754: move $a1, $zero
    func_0054f460();  // 54f460                                 // 0x005a4758: jal 0x54f460
    a3 = 2;                                                     // 0x005a475c: addiu $a3, $zero, 2
    a0 = 0x24;                                                  // 0x005a4760: addiu $a0, $zero, 0x24
label_0x5a4764:
    func_005518e0();  // 5518e0                                 // 0x005a4764: jal 0x5518e0
    /* nop */                                                   // 0x005a4768: nop 
    func_00551b40();  // 551b40                                 // 0x005a476c: jal 0x551b40
    /* nop */                                                   // 0x005a4770: nop 
label_0x5a4774:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005a4774: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005a4778: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a477c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a4780: lq $s0, 0($sp)
    return;                                                     // 0x005a4784: jr $ra
    sp = sp + 0x40;                                             // 0x005a4788: addiu $sp, $sp, 0x40
}