void func_006e4500() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0xd0;                                            // 0x006e4500: addiu $sp, $sp, -0xd0
    *(uint64_t*)((sp) + 0xb0) = fp;                             // 0x006e4504: sd $fp, 0xb0($sp)
    *(uint64_t*)((sp) + 0xa0) = s7;                             // 0x006e4508: sd $s7, 0xa0($sp)
    fp = a1;                                                    // 0x006e450c: move $fp, $a1
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x006e4510: sd $s2, 0x50($sp)
    *(uint64_t*)((sp) + 0xc0) = ra;                             // 0x006e4514: sd $ra, 0xc0($sp)
    s2 = a0;                                                    // 0x006e4518: move $s2, $a0
    *(uint64_t*)((sp) + 0x90) = s6;                             // 0x006e451c: sd $s6, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s5;                             // 0x006e4520: sd $s5, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s4;                             // 0x006e4524: sd $s4, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s3;                             // 0x006e4528: sd $s3, 0x60($sp)
    *(uint64_t*)((sp) + 0x40) = s1;                             // 0x006e452c: sd $s1, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006e4530: sd $s0, 0x30($sp)
    s0 = *(int32_t*)((s2) + 0xc);                               // 0x006e4534: lw $s0, 0xc($s2)
    s1 = *(int32_t*)((s0) + 0x24);                              // 0x006e4538: lw $s1, 0x24($s0)
    if (s1 != 0) goto label_0x6e4560;                           // 0x006e453c: bnez $s1, 0x6e4560
    s7 = a2;                                                    // 0x006e4540: move $s7, $a2
    func_006d4708();  // 6d4708                                 // 0x006e4544: jal 0x6d4708
    /* nop */                                                   // 0x006e4548: nop 
    s1 = v0;                                                    // 0x006e454c: move $s1, $v0
    if (s1 != 0) goto label_0x6e4564;                           // 0x006e4550: bnez $s1, 0x6e4564
    a0 = s2;                                                    // 0x006e4554: move $a0, $s2
    goto label_0x6e4764;                                        // 0x006e4558: b 0x6e4764
    v0 = 0;                                                     // 0x006e455c: move $v0, $zero
label_0x6e4560:
    a0 = s2;                                                    // 0x006e4560: move $a0, $s2
label_0x6e4564:
    a1 = fp;                                                    // 0x006e4564: move $a1, $fp
    a2 = s7;                                                    // 0x006e4568: move $a2, $s7
    func_006e4798();  // 6e4798                                 // 0x006e456c: jal 0x6e4798
    s4 = 0;                                                     // 0x006e4570: move $s4, $zero
    s2 = (s4 < s7) ? 1 : 0;                                     // 0x006e4574: slt $s2, $s4, $s7
    func_006d44e8();  // 6d44e8                                 // 0x006e4578: jal 0x6d44e8
    a0 = *(int32_t*)((s0) + 0x20);                              // 0x006e457c: lw $a0, 0x20($s0)
    if (s2 == 0) goto label_0x6e474c;                           // 0x006e4580: beqz $s2, 0x6e474c
    s3 = v0;                                                    // 0x006e4584: move $s3, $v0
    v0 = s3 >> 0x1f;                                            // 0x006e4588: sra $v0, $s3, 0x1f
    s6 = s0 + 0x1c;                                             // 0x006e458c: addiu $s6, $s0, 0x1c
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006e4590: sw $v0, 0x24($sp)
    s5 = sp + 0x20;                                             // 0x006e4594: addiu $s5, $sp, 0x20
    a1 = *(int32_t*)((s0) + 0x20);                              // 0x006e4598: lw $a1, 0x20($s0)
    /* nop */                                                   // 0x006e459c: nop 
label_0x6e45a0:
    func_006d1d18();  // 6d1d18                                 // 0x006e45a0: jal 0x6d1d18
    a0 = s1;                                                    // 0x006e45a4: move $a0, $s1
    a0 = s1;                                                    // 0x006e45a8: move $a0, $s1
    a1 = s0;                                                    // 0x006e45ac: move $a1, $s0
    func_006d1e00();  // 6d1e00                                 // 0x006e45b0: jal 0x6d1e00
    a2 = 0x18;                                                  // 0x006e45b4: addiu $a2, $zero, 0x18
    a1 = *(int32_t*)((s0) + 0x18);                              // 0x006e45b8: lw $a1, 0x18($s0)
    a0 = s1;                                                    // 0x006e45bc: move $a0, $s1
    func_006d1e00();  // 6d1e00                                 // 0x006e45c0: jal 0x6d1e00
    a2 = 0x18;                                                  // 0x006e45c4: addiu $a2, $zero, 0x18
    a0 = s1;                                                    // 0x006e45c8: move $a0, $s1
    a1 = s6;                                                    // 0x006e45cc: move $a1, $s6
    func_006d1e00();  // 6d1e00                                 // 0x006e45d0: jal 0x6d1e00
    a2 = 4;                                                     // 0x006e45d4: addiu $a2, $zero, 4
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e45d8: lw $v0, 0x1c($s0)
    a0 = s1;                                                    // 0x006e45dc: move $a0, $s1
    a1 = sp;                                                    // 0x006e45e0: move $a1, $sp
    a2 = s5;                                                    // 0x006e45e4: move $a2, $s5
    v0 = v0 + 1;                                                // 0x006e45e8: addiu $v0, $v0, 1
    func_006d1e30();  // 6d1e30                                 // 0x006e45ec: jal 0x6d1e30
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e45f0: sw $v0, 0x1c($s0)
    if (s2 == 0) goto label_0x6e462c;                           // 0x006e45f4: beqz $s2, 0x6e462c
    t0 = s3;                                                    // 0x006e45f8: move $t0, $s3
    if (t0 == 0) { a1 = *(int32_t*)((s0) + 0x20); goto label_0x6e4630; }  // 0x006e45fc: beqzl $t0, 0x6e4630
    /* (delay slot executed only when the branch above is taken) */  // 0x006e4600: lw $a1, 0x20($s0)
    t0 = t0 + -1;                                               // 0x006e4604: addiu $t0, $t0, -1
label_0x6e4608:
    v0 = fp + s4;                                               // 0x006e4608: addu $v0, $fp, $s4
    v1 = sp + t0;                                               // 0x006e460c: addu $v1, $sp, $t0
    s4 = s4 + 1;                                                // 0x006e4610: addiu $s4, $s4, 1
    a0 = *(uint8_t*)(v1);                                       // 0x006e4614: lbu $a0, 0($v1)
    s2 = (s4 < s7) ? 1 : 0;                                     // 0x006e4618: slt $s2, $s4, $s7
    if (s2 == 0) goto label_0x6e462c;                           // 0x006e461c: beqz $s2, 0x6e462c
    *(uint8_t*)(v0) = a0;                                       // 0x006e4620: sb $a0, 0($v0)
    if (t0 != 0) goto label_0x6e4608;                           // 0x006e4624: bnez $t0, 0x6e4608
    t0 = t0 + -1;                                               // 0x006e4628: addiu $t0, $t0, -1
label_0x6e462c:
    a1 = *(int32_t*)((s0) + 0x20);                              // 0x006e462c: lw $a1, 0x20($s0)
label_0x6e4630:
    func_006d1d18();  // 6d1d18                                 // 0x006e4630: jal 0x6d1d18
    a0 = s1;                                                    // 0x006e4634: move $a0, $s1
    a0 = s1;                                                    // 0x006e4638: move $a0, $s1
    a1 = s0;                                                    // 0x006e463c: move $a1, $s0
    func_006d1e00();  // 6d1e00                                 // 0x006e4640: jal 0x6d1e00
    a2 = 0x18;                                                  // 0x006e4644: addiu $a2, $zero, 0x18
    a1 = *(int32_t*)((s0) + 0x18);                              // 0x006e4648: lw $a1, 0x18($s0)
    a0 = s1;                                                    // 0x006e464c: move $a0, $s1
    func_006d1e00();  // 6d1e00                                 // 0x006e4650: jal 0x6d1e00
    a2 = 0x18;                                                  // 0x006e4654: addiu $a2, $zero, 0x18
    a0 = s1;                                                    // 0x006e4658: move $a0, $s1
    a1 = s6;                                                    // 0x006e465c: move $a1, $s6
    func_006d1e00();  // 6d1e00                                 // 0x006e4660: jal 0x6d1e00
    a2 = 4;                                                     // 0x006e4664: addiu $a2, $zero, 4
    a0 = s1;                                                    // 0x006e4668: move $a0, $s1
    a1 = sp;                                                    // 0x006e466c: move $a1, $sp
    func_006d1e00();  // 6d1e00                                 // 0x006e4670: jal 0x6d1e00
    a2 = s3;                                                    // 0x006e4674: move $a2, $s3
    a0 = s1;                                                    // 0x006e4678: move $a0, $s1
    a1 = sp;                                                    // 0x006e467c: move $a1, $sp
    func_006d1e30();  // 6d1e30                                 // 0x006e4680: jal 0x6d1e30
    a2 = s5;                                                    // 0x006e4684: move $a2, $s5
    t5 = *(int32_t*)((sp) + 0x24);                              // 0x006e4688: lw $t5, 0x24($sp)
    v1 = 0x18;                                                  // 0x006e468c: addiu $v1, $zero, 0x18
    a0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e4690: lw $a0, 0x1c($s0)
    v0 = 0x18;                                                  // 0x006e4694: addiu $v0, $zero, 0x18
    a1 = s3 - t5;                                               // 0x006e4698: subu $a1, $s3, $t5
    if (v1 == 0) { /* break (trap) */ goto label_0x6e46a4; }    // 0x006e469c: beqzl $v1, 0x6e46a4
    /* (delay slot executed only when the branch above is taken) */  // 0x006e46a0: break 0, 7
label_0x6e46a4:
    a1 = a1 >> 1;                                               // 0x006e46a4: sra $a1, $a1, 1
    a0 = lo = (uint64_t)a0 * a1; hi = high32;                   // 0x006e46a8: mult $a0, $a0, $a1
    lo = (unsigned)a0 / (unsigned)v1; hi = (unsigned)a0 % (unsigned)v1;  // 0x006e46ac: divu $zero, $a0, $v1
    t3 = hi;                                                    // 0x006e46b0: mfhi $t3
    v0 = t3 + a1;                                               // 0x006e46b4: addu $v0, $t3, $a1
    lo = v0 / v1; hi = v0 % v1;                                 // 0x006e46b8: div $zero, $v0, $v1
    t4 = hi;                                                    // 0x006e46bc: mfhi $t4
    if (a1 <= 0) goto label_0x6e4744;                           // 0x006e46c0: blez $a1, 0x6e4744
    t0 = 0;                                                     // 0x006e46c4: move $t0, $zero
    t1 = 0x18;                                                  // 0x006e46c8: addiu $t1, $zero, 0x18
    t2 = 0;                                                     // 0x006e46cc: move $t2, $zero
label_0x6e46d0:
    v0 = t3 + t0;                                               // 0x006e46d0: addu $v0, $t3, $t0
    v1 = t4 + t0;                                               // 0x006e46d4: addu $v1, $t4, $t0
    lo = v0 / t1; hi = v0 % t1;                                 // 0x006e46d8: div $zero, $v0, $t1
    lo1 = v1 / t1; hi1 = v1 % t1;                               // 0x006e46dc: div1 $zero, $v1, $t1
    if (t1 == t2) { /* break (trap) */ goto label_0x6e46e8; }   // 0x006e46e0: beql $t1, $t2, 0x6e46e8
    /* (delay slot executed only when the branch above is taken) */  // 0x006e46e4: break 0, 7
label_0x6e46e8:
    v0 = sp + t0;                                               // 0x006e46e8: addu $v0, $sp, $t0
    a0 = s3 - t5;                                               // 0x006e46ec: subu $a0, $s3, $t5
    v1 = *(uint8_t*)(v0);                                       // 0x006e46f0: lbu $v1, 0($v0)
    a0 = a0 >> 1;                                               // 0x006e46f4: sra $a0, $a0, 1
    v0 = t0 + a0;                                               // 0x006e46f8: addu $v0, $t0, $a0
    a2 = sp + v0;                                               // 0x006e46fc: addu $a2, $sp, $v0
    t0 = t0 + 1;                                                // 0x006e4700: addiu $t0, $t0, 1
    a0 = (t0 < a0) ? 1 : 0;                                     // 0x006e4704: slt $a0, $t0, $a0
    a1 = hi;                                                    // 0x006e4708: mfhi $a1
    a3 = hi1;                                                   // 0x006e470c: mfhi1 $a3
    a1 = s0 + a1;                                               // 0x006e4710: addu $a1, $s0, $a1
    v0 = *(uint8_t*)(a1);                                       // 0x006e4714: lbu $v0, 0($a1)
    v0 = v0 ^ v1;                                               // 0x006e4718: xor $v0, $v0, $v1
    *(uint8_t*)(a1) = v0;                                       // 0x006e471c: sb $v0, 0($a1)
    if (t1 == t2) { /* break (trap) */ goto label_0x6e4728; }   // 0x006e4720: beql $t1, $t2, 0x6e4728
    /* (delay slot executed only when the branch above is taken) */  // 0x006e4724: break 0, 7
label_0x6e4728:
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x006e4728: lw $v1, 0x18($s0)
    a1 = *(uint8_t*)(a2);                                       // 0x006e472c: lbu $a1, 0($a2)
    v1 = v1 + a3;                                               // 0x006e4730: addu $v1, $v1, $a3
    v0 = *(uint8_t*)(v1);                                       // 0x006e4734: lbu $v0, 0($v1)
    v0 = v0 ^ a1;                                               // 0x006e4738: xor $v0, $v0, $a1
    if (a0 != 0) goto label_0x6e46d0;                           // 0x006e473c: bnez $a0, 0x6e46d0
    *(uint8_t*)(v1) = v0;                                       // 0x006e4740: sb $v0, 0($v1)
label_0x6e4744:
    if (s2 != 0) { a1 = *(int32_t*)((s0) + 0x20); goto label_0x6e45a0; }  // 0x006e4744: bnezl $s2, 0x6e45a0
    /* (delay slot executed only when the branch above is taken) */  // 0x006e4748: lw $a1, 0x20($s0)
label_0x6e474c:
    v0 = *(int32_t*)((s0) + 0x24);                              // 0x006e474c: lw $v0, 0x24($s0)
    if (v0 != 0) goto label_0x6e4764;                           // 0x006e4750: bnez $v0, 0x6e4764
    v0 = s7;                                                    // 0x006e4754: move $v0, $s7
    func_006d4780();  // 6d4780                                 // 0x006e4758: jal 0x6d4780
    a0 = s1;                                                    // 0x006e475c: move $a0, $s1
    v0 = s7;                                                    // 0x006e4760: move $v0, $s7
label_0x6e4764:
    ra = *(int64_t*)((sp) + 0xc0);                              // 0x006e4764: ld $ra, 0xc0($sp)
    fp = *(int64_t*)((sp) + 0xb0);                              // 0x006e4768: ld $fp, 0xb0($sp)
    s7 = *(int64_t*)((sp) + 0xa0);                              // 0x006e476c: ld $s7, 0xa0($sp)
    s6 = *(int64_t*)((sp) + 0x90);                              // 0x006e4770: ld $s6, 0x90($sp)
    s5 = *(int64_t*)((sp) + 0x80);                              // 0x006e4774: ld $s5, 0x80($sp)
    s4 = *(int64_t*)((sp) + 0x70);                              // 0x006e4778: ld $s4, 0x70($sp)
    s3 = *(int64_t*)((sp) + 0x60);                              // 0x006e477c: ld $s3, 0x60($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x006e4780: ld $s2, 0x50($sp)
    s1 = *(int64_t*)((sp) + 0x40);                              // 0x006e4784: ld $s1, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006e4788: ld $s0, 0x30($sp)
    return;                                                     // 0x006e478c: jr $ra
    sp = sp + 0xd0;                                             // 0x006e4790: addiu $sp, $sp, 0xd0
}