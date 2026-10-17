void func_007123a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = a1;                                                    // 0x007123a8: move $a3, $a1
    if (a3 == 0) goto label_0x7123ec;                           // 0x007123ac: beqz $a3, 0x7123ec
    a1 = 0;                                                     // 0x007123b0: move $a1, $zero
    v0 = *(uint8_t*)(a0);                                       // 0x007123b4: lbu $v0, 0($a0)
    if (v0 != 0) goto label_0x7123ec;                           // 0x007123b8: bnez $v0, 0x7123ec
    /* nop */                                                   // 0x007123bc: nop 
    a1 = a1 + 1;                                                // 0x007123c0: addiu $a1, $a1, 1
    /* nop */                                                   // 0x007123c4: nop 
label_0x7123c8:
    v0 = ((unsigned)a1 < (unsigned)a3) ? 1 : 0;                 // 0x007123c8: sltu $v0, $a1, $a3
    if (v0 == 0) goto label_0x7123ec;                           // 0x007123cc: beqz $v0, 0x7123ec
    v1 = a0 + a1;                                               // 0x007123d0: addu $v1, $a0, $a1
    v0 = *(uint8_t*)(v1);                                       // 0x007123d4: lbu $v0, 0($v1)
    /* nop */                                                   // 0x007123d8: nop 
    /* nop */                                                   // 0x007123dc: nop 
    /* nop */                                                   // 0x007123e0: nop 
    if (v0 == 0) { a1 = a1 + 1; goto label_0x7123c8; }          // 0x007123e4: beqzl $v0, 0x7123c8
    /* (delay slot executed only when the branch above is taken) */  // 0x007123e8: addiu $a1, $a1, 1
label_0x7123ec:
    if (a1 == a3) goto label_0x712438;                          // 0x007123ec: beq $a1, $a3, 0x712438
    v0 = 0;                                                     // 0x007123f0: move $v0, $zero
    v0 = a0 + a1;                                               // 0x007123f4: addu $v0, $a0, $a1
    a1 = a1 + 1;                                                // 0x007123f8: addiu $a1, $a1, 1
    a0 = *(uint8_t*)(v0);                                       // 0x007123fc: lbu $a0, 0($v0)
    v1 = 0x80;                                                  // 0x00712400: addiu $v1, $zero, 0x80
    v0 = a0 & v1;                                               // 0x00712404: and $v0, $a0, $v1
    if (v0 != 0) goto label_0x71242c;                           // 0x00712408: bnez $v0, 0x71242c
    a2 = 8;                                                     // 0x0071240c: addiu $a2, $zero, 8
label_0x712410:
    v1 = (unsigned)v1 >> 1;                                     // 0x00712410: srl $v1, $v1, 1
    v0 = a0 & v1;                                               // 0x00712414: and $v0, $a0, $v1
    /* nop */                                                   // 0x00712418: nop 
    /* nop */                                                   // 0x0071241c: nop 
    /* nop */                                                   // 0x00712420: nop 
    if (v0 == 0) goto label_0x712410;                           // 0x00712424: beqz $v0, 0x712410
    a2 = a2 + -1;                                               // 0x00712428: addiu $a2, $a2, -1
label_0x71242c:
    v0 = a3 - a1;                                               // 0x0071242c: subu $v0, $a3, $a1
    v0 = v0 << 3;                                               // 0x00712430: sll $v0, $v0, 3
    v0 = v0 + a2;                                               // 0x00712434: addu $v0, $v0, $a2
label_0x712438:
    return;                                                     // 0x00712438: jr $ra
}