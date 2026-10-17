void func_0055d430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055d430: addiu $sp, $sp, -0x20
    v1 = a0 & 0xffff;                                           // 0x0055d434: andi $v1, $a0, 0xffff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0055d438: sd $ra, 0x10($sp)
    v0 = v1 & 4;                                                // 0x0055d43c: andi $v0, $v1, 4
    *(vec128_t*)(sp) = s0;                                      // 0x0055d440: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x0055d444: move $s0, $a1
    if (v0 == 0) goto label_0x55d460;                           // 0x0055d448: beqz $v0, 0x55d460
    a0 = s0;                                                    // 0x0055d44c: move $a0, $s0
    s0 = s0 - a3;                                               // 0x0055d450: subu $s0, $s0, $a3
    if (s0 >= 0) goto label_0x55d464;                           // 0x0055d454: bgez $s0, 0x55d464
    v0 = v1 & 8;                                                // 0x0055d458: andi $v0, $v1, 8
    s0 = s0 + a2;                                               // 0x0055d45c: addu $s0, $s0, $a2
label_0x55d460:
    v0 = v1 & 8;                                                // 0x0055d460: andi $v0, $v1, 8
label_0x55d464:
    if (v0 == 0) goto label_0x55d480;                           // 0x0055d464: beqz $v0, 0x55d480
    /* nop */                                                   // 0x0055d468: nop 
    s0 = s0 + a3;                                               // 0x0055d46c: addu $s0, $s0, $a3
    v0 = (s0 < a2) ? 1 : 0;                                     // 0x0055d470: slt $v0, $s0, $a2
    if (v0 != 0) goto label_0x55d480;                           // 0x0055d474: bnez $v0, 0x55d480
    /* nop */                                                   // 0x0055d478: nop 
    s0 = s0 - a2;                                               // 0x0055d47c: subu $s0, $s0, $a2
label_0x55d480:
    if (s0 == a0) goto label_0x55d494;                          // 0x0055d480: beq $s0, $a0, 0x55d494
    v0 = s0;                                                    // 0x0055d484: move $v0, $s0
    func_001b8000();  // 1b8000                                 // 0x0055d488: jal 0x1b8000
    a0 = 2;                                                     // 0x0055d48c: addiu $a0, $zero, 2
    v0 = s0;                                                    // 0x0055d490: move $v0, $s0
label_0x55d494:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055d494: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055d498: lq $s0, 0($sp)
    return;                                                     // 0x0055d49c: jr $ra
    sp = sp + 0x20;                                             // 0x0055d4a0: addiu $sp, $sp, 0x20
}