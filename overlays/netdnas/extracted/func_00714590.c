void func_00714590() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = ((unsigned)a1 < (unsigned)a0) ? 1 : 0;                 // 0x00714590: sltu $v0, $a1, $a0
    if (v0 == 0) goto label_0x7145f0;                           // 0x00714594: beqz $v0, 0x7145f0
    v1 = a0;                                                    // 0x00714598: move $v1, $a0
    a3 = a1 + a2;                                               // 0x0071459c: addu $a3, $a1, $a2
    v0 = ((unsigned)a0 < (unsigned)a3) ? 1 : 0;                 // 0x007145a0: sltu $v0, $a0, $a3
    if (v0 == 0) { a2 = a2 + -1; goto label_0x7145f4; }         // 0x007145a4: beqzl $v0, 0x7145f4
    /* (delay slot executed only when the branch above is taken) */  // 0x007145a8: addiu $a2, $a2, -1
    v1 = a0 + a2;                                               // 0x007145ac: addu $v1, $a0, $a2
    a2 = a2 + -1;                                               // 0x007145b0: addiu $a2, $a2, -1
    v0 = -1;                                                    // 0x007145b4: addiu $v0, $zero, -1
    if (a2 == v0) goto label_0x714624;                          // 0x007145b8: beq $a2, $v0, 0x714624
    a1 = a3;                                                    // 0x007145bc: move $a1, $a3
    a3 = -1;                                                    // 0x007145c0: addiu $a3, $zero, -1
    /* nop */                                                   // 0x007145c4: nop 
label_0x7145c8:
    a1 = a1 + -1;                                               // 0x007145c8: addiu $a1, $a1, -1
    v1 = v1 + -1;                                               // 0x007145cc: addiu $v1, $v1, -1
    v0 = *(uint8_t*)(a1);                                       // 0x007145d0: lbu $v0, 0($a1)
    a2 = a2 + -1;                                               // 0x007145d4: addiu $a2, $a2, -1
    /* nop */                                                   // 0x007145d8: nop 
    if (a2 != a3) goto label_0x7145c8;                          // 0x007145dc: bne $a2, $a3, 0x7145c8
    *(uint8_t*)(v1) = v0;                                       // 0x007145e0: sb $v0, 0($v1)
    return;                                                     // 0x007145e4: jr $ra
    v0 = a0;                                                    // 0x007145e8: move $v0, $a0
    /* nop */                                                   // 0x007145ec: nop 
label_0x7145f0:
    a2 = a2 + -1;                                               // 0x007145f0: addiu $a2, $a2, -1
label_0x7145f4:
    v0 = -1;                                                    // 0x007145f4: addiu $v0, $zero, -1
    if (a2 == v0) goto label_0x714628;                          // 0x007145f8: beq $a2, $v0, 0x714628
    v0 = a0;                                                    // 0x007145fc: move $v0, $a0
    a3 = -1;                                                    // 0x00714600: addiu $a3, $zero, -1
    /* nop */                                                   // 0x00714604: nop 
label_0x714608:
    v0 = *(uint8_t*)(a1);                                       // 0x00714608: lbu $v0, 0($a1)
    a1 = a1 + 1;                                                // 0x0071460c: addiu $a1, $a1, 1
    a2 = a2 + -1;                                               // 0x00714610: addiu $a2, $a2, -1
    *(uint8_t*)(v1) = v0;                                       // 0x00714614: sb $v0, 0($v1)
    /* nop */                                                   // 0x00714618: nop 
    if (a2 != a3) goto label_0x714608;                          // 0x0071461c: bne $a2, $a3, 0x714608
    v1 = v1 + 1;                                                // 0x00714620: addiu $v1, $v1, 1
label_0x714624:
    v0 = a0;                                                    // 0x00714624: move $v0, $a0
label_0x714628:
    return;                                                     // 0x00714628: jr $ra
}