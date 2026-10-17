void func_006e4798() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x90;                                            // 0x006e4798: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x70) = s4;                             // 0x006e479c: sd $s4, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s3;                             // 0x006e47a0: sd $s3, 0x60($sp)
    s4 = a2;                                                    // 0x006e47a4: move $s4, $a2
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006e47a8: sd $ra, 0x80($sp)
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x006e47ac: sd $s2, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s1;                             // 0x006e47b0: sd $s1, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006e47b4: sd $s0, 0x30($sp)
    s0 = *(int32_t*)((a0) + 0xc);                               // 0x006e47b8: lw $s0, 0xc($a0)
    s1 = *(int32_t*)((s0) + 0x24);                              // 0x006e47bc: lw $s1, 0x24($s0)
    if (s1 != 0) goto label_0x6e47dc;                           // 0x006e47c0: bnez $s1, 0x6e47dc
    s3 = a1;                                                    // 0x006e47c4: move $s3, $a1
    func_006d4708();  // 6d4708                                 // 0x006e47c8: jal 0x6d4708
    /* nop */                                                   // 0x006e47cc: nop 
    s1 = v0;                                                    // 0x006e47d0: move $s1, $v0
    if (s1 == 0) goto label_0x6e4924;                           // 0x006e47d4: beqz $s1, 0x6e4924
    v0 = 0;                                                     // 0x006e47d8: move $v0, $zero
label_0x6e47dc:
    func_006d44e8();  // 6d44e8                                 // 0x006e47dc: jal 0x6d44e8
    a0 = *(int32_t*)((s0) + 0x20);                              // 0x006e47e0: lw $a0, 0x20($s0)
    a1 = *(int32_t*)((s0) + 0x20);                              // 0x006e47e4: lw $a1, 0x20($s0)
    s2 = v0;                                                    // 0x006e47e8: move $s2, $v0
    func_006d1d18();  // 6d1d18                                 // 0x006e47ec: jal 0x6d1d18
    a0 = s1;                                                    // 0x006e47f0: move $a0, $s1
    a1 = s3;                                                    // 0x006e47f4: move $a1, $s3
    a0 = s1;                                                    // 0x006e47f8: move $a0, $s1
    func_006d1e00();  // 6d1e00                                 // 0x006e47fc: jal 0x6d1e00
    a2 = s4;                                                    // 0x006e4800: move $a2, $s4
    a0 = s1;                                                    // 0x006e4804: move $a0, $s1
    a1 = s0;                                                    // 0x006e4808: move $a1, $s0
    func_006d1e00();  // 6d1e00                                 // 0x006e480c: jal 0x6d1e00
    a2 = 0x18;                                                  // 0x006e4810: addiu $a2, $zero, 0x18
    a1 = *(int32_t*)((s0) + 0x18);                              // 0x006e4814: lw $a1, 0x18($s0)
    a0 = s1;                                                    // 0x006e4818: move $a0, $s1
    func_006d1e00();  // 6d1e00                                 // 0x006e481c: jal 0x6d1e00
    a2 = 0x18;                                                  // 0x006e4820: addiu $a2, $zero, 0x18
    a0 = s1;                                                    // 0x006e4824: move $a0, $s1
    a1 = s0 + 0x1c;                                             // 0x006e4828: addiu $a1, $s0, 0x1c
    func_006d1e00();  // 6d1e00                                 // 0x006e482c: jal 0x6d1e00
    a2 = 4;                                                     // 0x006e4830: addiu $a2, $zero, 4
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e4834: lw $v0, 0x1c($s0)
    a0 = s1;                                                    // 0x006e4838: move $a0, $s1
    a1 = sp;                                                    // 0x006e483c: move $a1, $sp
    a2 = sp + 0x20;                                             // 0x006e4840: addiu $a2, $sp, 0x20
    v0 = v0 + 1;                                                // 0x006e4844: addiu $v0, $v0, 1
    func_006d1e30();  // 6d1e30                                 // 0x006e4848: jal 0x6d1e30
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e484c: sw $v0, 0x1c($s0)
    t3 = s2 >> 0x1f;                                            // 0x006e4850: sra $t3, $s2, 0x1f
    a0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e4854: lw $a0, 0x1c($s0)
    a1 = s2 - t3;                                               // 0x006e4858: subu $a1, $s2, $t3
    v1 = 0x18;                                                  // 0x006e485c: addiu $v1, $zero, 0x18
    a1 = a1 >> 1;                                               // 0x006e4860: sra $a1, $a1, 1
    v0 = 0x18;                                                  // 0x006e4864: addiu $v0, $zero, 0x18
    a0 = lo = (uint64_t)a0 * a1; hi = high32;                   // 0x006e4868: mult $a0, $a0, $a1
    if (v1 == 0) { /* break (trap) */ goto label_0x6e4874; }    // 0x006e486c: beqzl $v1, 0x6e4874
    /* (delay slot executed only when the branch above is taken) */  // 0x006e4870: break 0, 7
label_0x6e4874:
    lo = (unsigned)a0 / (unsigned)v1; hi = (unsigned)a0 % (unsigned)v1;  // 0x006e4874: divu $zero, $a0, $v1
    t2 = hi;                                                    // 0x006e4878: mfhi $t2
    v0 = t2 + a1;                                               // 0x006e487c: addu $v0, $t2, $a1
    lo = v0 / v1; hi = v0 % v1;                                 // 0x006e4880: div $zero, $v0, $v1
    t5 = hi;                                                    // 0x006e4884: mfhi $t5
    if (a1 <= 0) goto label_0x6e490c;                           // 0x006e4888: blez $a1, 0x6e490c
    t0 = 0;                                                     // 0x006e488c: move $t0, $zero
    t1 = 0x18;                                                  // 0x006e4890: addiu $t1, $zero, 0x18
    t4 = 0;                                                     // 0x006e4894: move $t4, $zero
label_0x6e4898:
    v0 = t2 + t0;                                               // 0x006e4898: addu $v0, $t2, $t0
    v1 = t5 + t0;                                               // 0x006e489c: addu $v1, $t5, $t0
    lo = v0 / t1; hi = v0 % t1;                                 // 0x006e48a0: div $zero, $v0, $t1
    lo1 = v1 / t1; hi1 = v1 % t1;                               // 0x006e48a4: div1 $zero, $v1, $t1
    if (t1 == t4) { /* break (trap) */ goto label_0x6e48b0; }   // 0x006e48a8: beql $t1, $t4, 0x6e48b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006e48ac: break 0, 7
label_0x6e48b0:
    v0 = sp + t0;                                               // 0x006e48b0: addu $v0, $sp, $t0
    a1 = s2 - t3;                                               // 0x006e48b4: subu $a1, $s2, $t3
    v1 = *(uint8_t*)(v0);                                       // 0x006e48b8: lbu $v1, 0($v0)
    a1 = a1 >> 1;                                               // 0x006e48bc: sra $a1, $a1, 1
    v0 = t0 + a1;                                               // 0x006e48c0: addu $v0, $t0, $a1
    a2 = sp + v0;                                               // 0x006e48c4: addu $a2, $sp, $v0
    t0 = t0 + 1;                                                // 0x006e48c8: addiu $t0, $t0, 1
    a1 = (t0 < a1) ? 1 : 0;                                     // 0x006e48cc: slt $a1, $t0, $a1
    a0 = hi;                                                    // 0x006e48d0: mfhi $a0
    a3 = hi1;                                                   // 0x006e48d4: mfhi1 $a3
    a0 = s0 + a0;                                               // 0x006e48d8: addu $a0, $s0, $a0
    v0 = *(uint8_t*)(a0);                                       // 0x006e48dc: lbu $v0, 0($a0)
    v0 = v0 ^ v1;                                               // 0x006e48e0: xor $v0, $v0, $v1
    *(uint8_t*)(a0) = v0;                                       // 0x006e48e4: sb $v0, 0($a0)
    if (t1 == t4) { /* break (trap) */ goto label_0x6e48f0; }   // 0x006e48e8: beql $t1, $t4, 0x6e48f0
    /* (delay slot executed only when the branch above is taken) */  // 0x006e48ec: break 0, 7
label_0x6e48f0:
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x006e48f0: lw $v1, 0x18($s0)
    a0 = *(uint8_t*)(a2);                                       // 0x006e48f4: lbu $a0, 0($a2)
    v1 = v1 + a3;                                               // 0x006e48f8: addu $v1, $v1, $a3
    v0 = *(uint8_t*)(v1);                                       // 0x006e48fc: lbu $v0, 0($v1)
    v0 = v0 ^ a0;                                               // 0x006e4900: xor $v0, $v0, $a0
    if (a1 != 0) goto label_0x6e4898;                           // 0x006e4904: bnez $a1, 0x6e4898
    *(uint8_t*)(v1) = v0;                                       // 0x006e4908: sb $v0, 0($v1)
label_0x6e490c:
    v0 = *(int32_t*)((s0) + 0x24);                              // 0x006e490c: lw $v0, 0x24($s0)
    if (v0 != 0) goto label_0x6e4924;                           // 0x006e4910: bnez $v0, 0x6e4924
    v0 = s4;                                                    // 0x006e4914: move $v0, $s4
    func_006d4780();  // 6d4780                                 // 0x006e4918: jal 0x6d4780
    a0 = s1;                                                    // 0x006e491c: move $a0, $s1
    v0 = s4;                                                    // 0x006e4920: move $v0, $s4
label_0x6e4924:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006e4924: ld $ra, 0x80($sp)
    s4 = *(int64_t*)((sp) + 0x70);                              // 0x006e4928: ld $s4, 0x70($sp)
    s3 = *(int64_t*)((sp) + 0x60);                              // 0x006e492c: ld $s3, 0x60($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x006e4930: ld $s2, 0x50($sp)
    s1 = *(int64_t*)((sp) + 0x40);                              // 0x006e4934: ld $s1, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006e4938: ld $s0, 0x30($sp)
    return;                                                     // 0x006e493c: jr $ra
    sp = sp + 0x90;                                             // 0x006e4940: addiu $sp, $sp, 0x90
}