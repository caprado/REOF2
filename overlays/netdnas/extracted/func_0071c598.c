void func_0071c598() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0071c598: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x0071c59c: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x0071c5a0: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0071c5a4: sd $s1, 8($sp)
    s1 = -1;                                                    // 0x0071c5a8: addiu $s1, $zero, -1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0071c5ac: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x0071c5b0: move $s2, $a2
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0071c5b4: sd $s3, 0x18($sp)
    s3 = a0;                                                    // 0x0071c5b8: move $s3, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0071c5bc: sd $ra, 0x20($sp)
    v1 = 0x72 << 16;                                            // 0x0071c5c0: lui $v1, 0x72
    v1 = 0x0071c60c;  // v1 + -0x39f4                           // 0x0071c5c4: addiu $v1, $v1, -0x39f4
    v0 = g_0071c60c;  // Global at 0x0071c60c                   // 0x0071c5c8: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x71c5ec;                           // 0x0071c5cc: bnez $v0, 0x71c5ec
    /* nop */                                                   // 0x0071c5d0: nop 
    a0 = 0x72 << 16;                                            // 0x0071c5d4: lui $a0, 0x72
    a0 = 0x0071c620;  // a0 + -0x39e0                           // 0x0071c5d8: addiu $a0, $a0, -0x39e0
    a3 = g_0071c614;  // Global at 0x0071c614                   // 0x0071c5dc: lw $a3, 8($v1)
    a1 = g_0071c618;  // Global at 0x0071c618                   // 0x0071c5e0: lw $a1, 0xc($v1)
    func_00714f00();  // 714f00                                 // 0x0071c5e4: jal 0x714f00
    a2 = g_0071c610;  // Global at 0x0071c610                   // 0x0071c5e8: lw $a2, 4($v1)
label_0x71c5ec:
    goto label_0x71c620;                                        // 0x0071c5ec: b 0x71c620
    /* nop */                                                   // 0x0071c5f0: nop 
    s0 = t2 + a1;                                               // 0x0071c5f4: add $s0, $t2, $a1
    *(uint8_t*)((t9) + 0x6131) = s6;                            // 0x0071c5f8: sb $s6, 0x6131($t9)
    *(uint8_t*)((fp) + -0x2fa7) = t1;                           // 0x0071c5fc: sb $t1, -0x2fa7($fp)
    t9 = *(int32_t*)((t3) + -0x6a63);                           // 0x0071c600: lw $t9, -0x6a63($t3)
    s0 = *(int16_t*)((v1) + -0x5a8d);                           // 0x0071c604: lh $s0, -0x5a8d($v1)
    *(uint8_t*)((k0) + -0x1d2f) = k1;                           // 0x0071c608: sb $k1, -0x1d2f($k0)
    /* nop */                                                   // 0x0071c60c: nop 
    if (a1 == t4) { /* .word 0xd71817fc (not an instruction) */ goto label_0x70bfdc; }  // 0x0071c610: beql $a1, $t4, 0x70bfdc
    /* (delay slot executed only when the branch above is taken) */  // 0x0071c614: .word 0xd71817fc
    if (a1 == t4) { goto label_0x70bf64; }                      // 0x0071c618: beql $a1, $t4, 0x70bf64
    /* (delay slot executed only when the branch above is taken) */  // 0x0071c61c: nop 
label_0x71c620:
    if (t0 <= 0) goto label_0x706244;                           // 0x0071c620: blez $t0, 0x706244
    *(uint16_t*)((t0) + 0x2790) = v1;                           // 0x0071c624: sh $v1, 0x2790($t0)
    *(uint16_t*)((a0) + 0x790) = v1;                            // 0x0071c628: sh $v1, 0x790($a0)
    func_0071b418();  // 71b418                                 // 0x0071c62c: jal 0x71b418
    *(uint16_t*)0x6790 = v1;                                    // 0x0071c630: sh $v1, 0x6790($zero)
    if (t0 != t7) goto label_0x706258;                          // 0x0071c634: bne $t0, $t7, 0x706258
    if (0 == t3) goto label_0x70631c;                           // 0x0071c638: beq $zero, $t3, 0x70631c
    t1 = a0 ^ 0x8798;                                           // 0x0071c63c: xori $t1, $a0, 0x8798
    goto label_0x71c670;                                        // 0x0071c640: b 0x71c670
    /* nop */                                                   // 0x0071c644: nop 
    t6 = *(int16_t*)((s7) + 0x273b);                            // 0x0071c648: lh $t6, 0x273b($s7)
    *(uint64_t*)((s2) + -0xef6) = s1;                           // 0x0071c64c: sd $s1, -0xef6($s2)
    k0 = t7 + -0x3720;                                          // 0x0071c650: addiu $k0, $t7, -0x3720
    s1 = *(int16_t*)((t4) + 0x1103);                            // 0x0071c654: lh $s1, 0x1103($t4)
    *(uint8_t*)((fp) + 0x5c81) = s1;                            // 0x0071c658: sb $s1, 0x5c81($fp)
    *(uint8_t*)((s1) + 0x1f61) = a2;                            // 0x0071c65c: sb $a2, 0x1f61($s1)
    if (a1 == v0) { /* .word 0xd71817fd (not an instruction) */ goto label_0x73c154; }  // 0x0071c660: beql $a1, $v0, 0x73c154
    /* (delay slot executed only when the branch above is taken) */  // 0x0071c664: .word 0xd71817fd
    if (a1 == v0) { goto label_0x73c0dc; }                      // 0x0071c668: beql $a1, $v0, 0x73c0dc
    /* (delay slot executed only when the branch above is taken) */  // 0x0071c66c: nop 
label_0x71c670:
    v0 = 0x72 << 16;                                            // 0x0071c670: lui $v0, 0x72
    v0 = 0x0071c660;  // v0 + -0x39a0                           // 0x0071c674: addiu $v0, $v0, -0x39a0
    a0 = 0x72 << 16;                                            // 0x0071c678: lui $a0, 0x72
    a0 = 0x0071c640;  // a0 + -0x39c0                           // 0x0071c67c: addiu $a0, $a0, -0x39c0
    a3 = g_0071c664;  // Global at 0x0071c664                   // 0x0071c680: lw $a3, 4($v0)
    a1 = g_0071c668;  // Global at 0x0071c668                   // 0x0071c684: lw $a1, 8($v0)
    func_00714f00();  // 714f00                                 // 0x0071c688: jal 0x714f00
    a2 = g_0071c660;  // Global at 0x0071c660                   // 0x0071c68c: lw $a2, 0($v0)
    v0 = s1;                                                    // 0x0071c690: move $v0, $s1
    s0 = *(int64_t*)(sp);                                       // 0x0071c694: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0071c698: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0071c69c: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0071c6a0: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0071c6a4: ld $ra, 0x20($sp)
    return;                                                     // 0x0071c6a8: jr $ra
    sp = sp + 0x30;                                             // 0x0071c6ac: addiu $sp, $sp, 0x30
}