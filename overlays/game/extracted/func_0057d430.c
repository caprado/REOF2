void func_0057d430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x57d4d0;                           // 0x0057d430: beqz $a0, 0x57d4d0
    /* nop */                                                   // 0x0057d434: nop 
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x0057d438: sb $zero, 1($a0)
    v1 = 0x2d;                                                  // 0x0057d43c: addiu $v1, $zero, 0x2d
    a1 = *(uint8_t*)((a0) + 3);                                 // 0x0057d440: lbu $a1, 3($a0)
    if (a1 == v1) goto label_0x57d4cc;                          // 0x0057d444: beq $a1, $v1, 0x57d4cc
    v1 = 1;                                                     // 0x0057d448: addiu $v1, $zero, 1
    v1 = 0x2b;                                                  // 0x0057d44c: addiu $v1, $zero, 0x2b
    if (a1 == v1) goto label_0x57d4c4;                          // 0x0057d450: beq $a1, $v1, 0x57d4c4
    v1 = 4;                                                     // 0x0057d454: addiu $v1, $zero, 4
    v1 = 0x29;                                                  // 0x0057d458: addiu $v1, $zero, 0x29
    if (a1 == v1) goto label_0x57d4bc;                          // 0x0057d45c: beq $a1, $v1, 0x57d4bc
    v1 = 2;                                                     // 0x0057d460: addiu $v1, $zero, 2
    v1 = 0x20;                                                  // 0x0057d464: addiu $v1, $zero, 0x20
    if (a1 == v1) goto label_0x57d4b4;                          // 0x0057d468: beq $a1, $v1, 0x57d4b4
    v1 = 7;                                                     // 0x0057d46c: addiu $v1, $zero, 7
    v1 = 0x1b;                                                  // 0x0057d470: addiu $v1, $zero, 0x1b
    if (a1 == v1) goto label_0x57d4ac;                          // 0x0057d474: beq $a1, $v1, 0x57d4ac
    v1 = 1;                                                     // 0x0057d478: addiu $v1, $zero, 1
    v1 = 0x16;                                                  // 0x0057d47c: addiu $v1, $zero, 0x16
    if (a1 == v1) goto label_0x57d4a4;                          // 0x0057d480: beq $a1, $v1, 0x57d4a4
    v1 = 1;                                                     // 0x0057d484: addiu $v1, $zero, 1
    v1 = 1;                                                     // 0x0057d488: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x57d49c;                          // 0x0057d48c: beq $a1, $v1, 0x57d49c
    v1 = 0x11;                                                  // 0x0057d490: addiu $v1, $zero, 0x11
    goto label_0x57d4d0;                                        // 0x0057d494: b 0x57d4d0
    /* nop */                                                   // 0x0057d498: nop 
label_0x57d49c:
    goto label_0x57d4d0;                                        // 0x0057d49c: b 0x57d4d0
    *(uint8_t*)((a0) + 0xc48) = v1;                             // 0x0057d4a0: sb $v1, 0xc48($a0)
label_0x57d4a4:
    goto label_0x57d4d0;                                        // 0x0057d4a4: b 0x57d4d0
    *(uint8_t*)((a0) + 0xc48) = v1;                             // 0x0057d4a8: sb $v1, 0xc48($a0)
label_0x57d4ac:
    goto label_0x57d4d0;                                        // 0x0057d4ac: b 0x57d4d0
    *(uint8_t*)((a0) + 0xc48) = v1;                             // 0x0057d4b0: sb $v1, 0xc48($a0)
label_0x57d4b4:
    goto label_0x57d4d0;                                        // 0x0057d4b4: b 0x57d4d0
    *(uint8_t*)((a0) + 0xc48) = v1;                             // 0x0057d4b8: sb $v1, 0xc48($a0)
label_0x57d4bc:
    goto label_0x57d4d0;                                        // 0x0057d4bc: b 0x57d4d0
    *(uint8_t*)((a0) + 0xc48) = v1;                             // 0x0057d4c0: sb $v1, 0xc48($a0)
label_0x57d4c4:
    goto label_0x57d4d0;                                        // 0x0057d4c4: b 0x57d4d0
    *(uint8_t*)((a0) + 0xc48) = v1;                             // 0x0057d4c8: sb $v1, 0xc48($a0)
label_0x57d4cc:
    *(uint8_t*)((a0) + 0xc48) = v1;                             // 0x0057d4cc: sb $v1, 0xc48($a0)
label_0x57d4d0:
    return;                                                     // 0x0057d4d0: jr $ra
}