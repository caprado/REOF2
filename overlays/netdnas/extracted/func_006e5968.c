void func_006e5968() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x90;                                            // 0x006e5968: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x70) = s4;                             // 0x006e596c: sd $s4, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s3;                             // 0x006e5970: sd $s3, 0x60($sp)
    s4 = a2;                                                    // 0x006e5974: move $s4, $a2
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006e5978: sd $ra, 0x80($sp)
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x006e597c: sd $s2, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s1;                             // 0x006e5980: sd $s1, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006e5984: sd $s0, 0x30($sp)
    s0 = *(int32_t*)((a0) + 0xc);                               // 0x006e5988: lw $s0, 0xc($a0)
    s1 = *(int32_t*)((s0) + 0x24);                              // 0x006e598c: lw $s1, 0x24($s0)
    if (s1 != 0) goto label_0x6e59ac;                           // 0x006e5990: bnez $s1, 0x6e59ac
    s3 = a1;                                                    // 0x006e5994: move $s3, $a1
    func_006d4458();  // 6d4458                                 // 0x006e5998: jal 0x6d4458
    /* nop */                                                   // 0x006e599c: nop 
    s1 = v0;                                                    // 0x006e59a0: move $s1, $v0
    if (s1 == 0) goto label_0x6e5af4;                           // 0x006e59a4: beqz $s1, 0x6e5af4
    v0 = 0;                                                     // 0x006e59a8: move $v0, $zero
label_0x6e59ac:
    func_006d4238();  // 6d4238                                 // 0x006e59ac: jal 0x6d4238
    a0 = *(int32_t*)((s0) + 0x20);                              // 0x006e59b0: lw $a0, 0x20($s0)
    a1 = *(int32_t*)((s0) + 0x20);                              // 0x006e59b4: lw $a1, 0x20($s0)
    s2 = v0;                                                    // 0x006e59b8: move $s2, $v0
    func_006d1a68();  // 6d1a68                                 // 0x006e59bc: jal 0x6d1a68
    a0 = s1;                                                    // 0x006e59c0: move $a0, $s1
    a1 = s3;                                                    // 0x006e59c4: move $a1, $s3
    a0 = s1;                                                    // 0x006e59c8: move $a0, $s1
    func_006d1b50();  // 6d1b50                                 // 0x006e59cc: jal 0x6d1b50
    a2 = s4;                                                    // 0x006e59d0: move $a2, $s4
    a0 = s1;                                                    // 0x006e59d4: move $a0, $s1
    a1 = s0;                                                    // 0x006e59d8: move $a1, $s0
    func_006d1b50();  // 6d1b50                                 // 0x006e59dc: jal 0x6d1b50
    a2 = 0x18;                                                  // 0x006e59e0: addiu $a2, $zero, 0x18
    a1 = *(int32_t*)((s0) + 0x18);                              // 0x006e59e4: lw $a1, 0x18($s0)
    a0 = s1;                                                    // 0x006e59e8: move $a0, $s1
    func_006d1b50();  // 6d1b50                                 // 0x006e59ec: jal 0x6d1b50
    a2 = 0x18;                                                  // 0x006e59f0: addiu $a2, $zero, 0x18
    a0 = s1;                                                    // 0x006e59f4: move $a0, $s1
    a1 = s0 + 0x1c;                                             // 0x006e59f8: addiu $a1, $s0, 0x1c
    func_006d1b50();  // 6d1b50                                 // 0x006e59fc: jal 0x6d1b50
    a2 = 4;                                                     // 0x006e5a00: addiu $a2, $zero, 4
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e5a04: lw $v0, 0x1c($s0)
    a0 = s1;                                                    // 0x006e5a08: move $a0, $s1
    a1 = sp;                                                    // 0x006e5a0c: move $a1, $sp
    a2 = sp + 0x20;                                             // 0x006e5a10: addiu $a2, $sp, 0x20
    v0 = v0 + 1;                                                // 0x006e5a14: addiu $v0, $v0, 1
    func_006d1b80();  // 6d1b80                                 // 0x006e5a18: jal 0x6d1b80
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e5a1c: sw $v0, 0x1c($s0)
    t3 = s2 >> 0x1f;                                            // 0x006e5a20: sra $t3, $s2, 0x1f
    a0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e5a24: lw $a0, 0x1c($s0)
    a1 = s2 - t3;                                               // 0x006e5a28: subu $a1, $s2, $t3
    v1 = 0x18;                                                  // 0x006e5a2c: addiu $v1, $zero, 0x18
    a1 = a1 >> 1;                                               // 0x006e5a30: sra $a1, $a1, 1
    v0 = 0x18;                                                  // 0x006e5a34: addiu $v0, $zero, 0x18
    a0 = lo = (uint64_t)a0 * a1; hi = high32;                   // 0x006e5a38: mult $a0, $a0, $a1
    if (v1 == 0) { /* break (trap) */ goto label_0x6e5a44; }    // 0x006e5a3c: beqzl $v1, 0x6e5a44
    /* (delay slot executed only when the branch above is taken) */  // 0x006e5a40: break 0, 7
label_0x6e5a44:
    lo = (unsigned)a0 / (unsigned)v1; hi = (unsigned)a0 % (unsigned)v1;  // 0x006e5a44: divu $zero, $a0, $v1
    t2 = hi;                                                    // 0x006e5a48: mfhi $t2
    v0 = t2 + a1;                                               // 0x006e5a4c: addu $v0, $t2, $a1
    lo = v0 / v1; hi = v0 % v1;                                 // 0x006e5a50: div $zero, $v0, $v1
    t5 = hi;                                                    // 0x006e5a54: mfhi $t5
    if (a1 <= 0) goto label_0x6e5adc;                           // 0x006e5a58: blez $a1, 0x6e5adc
    t0 = 0;                                                     // 0x006e5a5c: move $t0, $zero
    t1 = 0x18;                                                  // 0x006e5a60: addiu $t1, $zero, 0x18
    t4 = 0;                                                     // 0x006e5a64: move $t4, $zero
label_0x6e5a68:
    v0 = t2 + t0;                                               // 0x006e5a68: addu $v0, $t2, $t0
    v1 = t5 + t0;                                               // 0x006e5a6c: addu $v1, $t5, $t0
    lo = v0 / t1; hi = v0 % t1;                                 // 0x006e5a70: div $zero, $v0, $t1
    lo1 = v1 / t1; hi1 = v1 % t1;                               // 0x006e5a74: div1 $zero, $v1, $t1
    if (t1 == t4) { /* break (trap) */ goto label_0x6e5a80; }   // 0x006e5a78: beql $t1, $t4, 0x6e5a80
    /* (delay slot executed only when the branch above is taken) */  // 0x006e5a7c: break 0, 7
label_0x6e5a80:
    v0 = sp + t0;                                               // 0x006e5a80: addu $v0, $sp, $t0
    a1 = s2 - t3;                                               // 0x006e5a84: subu $a1, $s2, $t3
    v1 = *(uint8_t*)(v0);                                       // 0x006e5a88: lbu $v1, 0($v0)
    a1 = a1 >> 1;                                               // 0x006e5a8c: sra $a1, $a1, 1
    v0 = t0 + a1;                                               // 0x006e5a90: addu $v0, $t0, $a1
    a2 = sp + v0;                                               // 0x006e5a94: addu $a2, $sp, $v0
    t0 = t0 + 1;                                                // 0x006e5a98: addiu $t0, $t0, 1
    a1 = (t0 < a1) ? 1 : 0;                                     // 0x006e5a9c: slt $a1, $t0, $a1
    a0 = hi;                                                    // 0x006e5aa0: mfhi $a0
    a3 = hi1;                                                   // 0x006e5aa4: mfhi1 $a3
    a0 = s0 + a0;                                               // 0x006e5aa8: addu $a0, $s0, $a0
    v0 = *(uint8_t*)(a0);                                       // 0x006e5aac: lbu $v0, 0($a0)
    v0 = v0 ^ v1;                                               // 0x006e5ab0: xor $v0, $v0, $v1
    *(uint8_t*)(a0) = v0;                                       // 0x006e5ab4: sb $v0, 0($a0)
    if (t1 == t4) { /* break (trap) */ goto label_0x6e5ac0; }   // 0x006e5ab8: beql $t1, $t4, 0x6e5ac0
    /* (delay slot executed only when the branch above is taken) */  // 0x006e5abc: break 0, 7
label_0x6e5ac0:
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x006e5ac0: lw $v1, 0x18($s0)
    a0 = *(uint8_t*)(a2);                                       // 0x006e5ac4: lbu $a0, 0($a2)
    v1 = v1 + a3;                                               // 0x006e5ac8: addu $v1, $v1, $a3
    v0 = *(uint8_t*)(v1);                                       // 0x006e5acc: lbu $v0, 0($v1)
    v0 = v0 ^ a0;                                               // 0x006e5ad0: xor $v0, $v0, $a0
    if (a1 != 0) goto label_0x6e5a68;                           // 0x006e5ad4: bnez $a1, 0x6e5a68
    *(uint8_t*)(v1) = v0;                                       // 0x006e5ad8: sb $v0, 0($v1)
label_0x6e5adc:
    v0 = *(int32_t*)((s0) + 0x24);                              // 0x006e5adc: lw $v0, 0x24($s0)
    if (v0 != 0) goto label_0x6e5af4;                           // 0x006e5ae0: bnez $v0, 0x6e5af4
    v0 = s4;                                                    // 0x006e5ae4: move $v0, $s4
    func_006d44d0();  // 6d44d0                                 // 0x006e5ae8: jal 0x6d44d0
    a0 = s1;                                                    // 0x006e5aec: move $a0, $s1
    v0 = s4;                                                    // 0x006e5af0: move $v0, $s4
label_0x6e5af4:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006e5af4: ld $ra, 0x80($sp)
    s4 = *(int64_t*)((sp) + 0x70);                              // 0x006e5af8: ld $s4, 0x70($sp)
    s3 = *(int64_t*)((sp) + 0x60);                              // 0x006e5afc: ld $s3, 0x60($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x006e5b00: ld $s2, 0x50($sp)
    s1 = *(int64_t*)((sp) + 0x40);                              // 0x006e5b04: ld $s1, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006e5b08: ld $s0, 0x30($sp)
    return;                                                     // 0x006e5b0c: jr $ra
    sp = sp + 0x90;                                             // 0x006e5b10: addiu $sp, $sp, 0x90
}