void func_007e2380() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 0xbb0);                             // 0x007e2380: lbu $v1, 0xbb0($a0)
    v0 = 0x7f << 16;                                            // 0x007e2384: lui $v0, 0x7f
    v0 = 0x007ef840;  // v0 + -0x7c0                            // 0x007e2388: addiu $v0, $v0, -0x7c0
    v1 = v1 << 4;                                               // 0x007e238c: sll $v1, $v1, 4
    v0 = v0 + v1;                                               // 0x007e2390: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007e2394: lw $v0, 0($v0)
    v0 = ((unsigned)a1 < (unsigned)v0) ? 1 : 0;                 // 0x007e2398: sltu $v0, $a1, $v0
    if (v0 != 0) goto label_0x7e23ac;                           // 0x007e239c: bnez $v0, 0x7e23ac
    v0 = 0x7f << 16;                                            // 0x007e23a0: lui $v0, 0x7f
    goto label_0x7e23ec;                                        // 0x007e23a4: b 0x7e23ec
    v0 = 3;                                                     // 0x007e23a8: addiu $v0, $zero, 3
label_0x7e23ac:
    v0 = 0x007ef844;  // v0 + -0x7bc                            // 0x007e23ac: addiu $v0, $v0, -0x7bc
    v0 = v0 + v1;                                               // 0x007e23b0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007e23b4: lw $v0, 0($v0)
    v0 = ((unsigned)a1 < (unsigned)v0) ? 1 : 0;                 // 0x007e23b8: sltu $v0, $a1, $v0
    if (v0 != 0) goto label_0x7e23cc;                           // 0x007e23bc: bnez $v0, 0x7e23cc
    /* nop */                                                   // 0x007e23c0: nop 
    goto label_0x7e23ec;                                        // 0x007e23c4: b 0x7e23ec
    v0 = 0;                                                     // 0x007e23c8: move $v0, $zero
label_0x7e23cc:
    v0 = 0x7f << 16;                                            // 0x007e23cc: lui $v0, 0x7f
    v0 = 0x007ef848;  // v0 + -0x7b8                            // 0x007e23d0: addiu $v0, $v0, -0x7b8
    v0 = v0 + v1;                                               // 0x007e23d4: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007e23d8: lw $v0, 0($v0)
    v0 = ((unsigned)a1 < (unsigned)v0) ? 1 : 0;                 // 0x007e23dc: sltu $v0, $a1, $v0
    if (v0 != 0) goto label_0x7e23ec;                           // 0x007e23e0: bnez $v0, 0x7e23ec
    v0 = 2;                                                     // 0x007e23e4: addiu $v0, $zero, 2
    v0 = 1;                                                     // 0x007e23e8: addiu $v0, $zero, 1
label_0x7e23ec:
    return;                                                     // 0x007e23ec: jr $ra
}