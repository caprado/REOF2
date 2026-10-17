void func_0055d4b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055d4b0: addiu $sp, $sp, -0x20
    v1 = a0 & 0xffff;                                           // 0x0055d4b4: andi $v1, $a0, 0xffff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0055d4b8: sd $ra, 0x10($sp)
    v0 = v1 & 4;                                                // 0x0055d4bc: andi $v0, $v1, 4
    *(vec128_t*)(sp) = s0;                                      // 0x0055d4c0: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x0055d4c4: move $s0, $a1
    if (v0 == 0) goto label_0x55d4e0;                           // 0x0055d4c8: beqz $v0, 0x55d4e0
    a0 = s0;                                                    // 0x0055d4cc: move $a0, $s0
    v0 = s0 - a3;                                               // 0x0055d4d0: subu $v0, $s0, $a3
    if (v0 < 0) goto label_0x55d4e4;                            // 0x0055d4d4: bltz $v0, 0x55d4e4
    v0 = v1 & 8;                                                // 0x0055d4d8: andi $v0, $v1, 8
    s0 = s0 - a3;                                               // 0x0055d4dc: subu $s0, $s0, $a3
label_0x55d4e0:
    v0 = v1 & 8;                                                // 0x0055d4e0: andi $v0, $v1, 8
label_0x55d4e4:
    if (v0 == 0) goto label_0x55d4fc;                           // 0x0055d4e4: beqz $v0, 0x55d4fc
    v0 = s0 + a3;                                               // 0x0055d4e8: addu $v0, $s0, $a3
    at = (v0 < a2) ? 1 : 0;                                     // 0x0055d4ec: slt $at, $v0, $a2
    if (at == 0) goto label_0x55d4fc;                           // 0x0055d4f0: beqz $at, 0x55d4fc
    /* nop */                                                   // 0x0055d4f4: nop 
    s0 = s0 + a3;                                               // 0x0055d4f8: addu $s0, $s0, $a3
label_0x55d4fc:
    if (s0 == a0) goto label_0x55d510;                          // 0x0055d4fc: beq $s0, $a0, 0x55d510
    v0 = s0;                                                    // 0x0055d500: move $v0, $s0
    func_001b8000();  // 1b8000                                 // 0x0055d504: jal 0x1b8000
    a0 = 2;                                                     // 0x0055d508: addiu $a0, $zero, 2
    v0 = s0;                                                    // 0x0055d50c: move $v0, $s0
label_0x55d510:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055d510: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055d514: lq $s0, 0($sp)
    return;                                                     // 0x0055d518: jr $ra
    sp = sp + 0x20;                                             // 0x0055d51c: addiu $sp, $sp, 0x20
}