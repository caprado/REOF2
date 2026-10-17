void func_006793e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006793e0: addiu $sp, $sp, -0x10
    a1 = 1;                                                     // 0x006793e4: addiu $a1, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x006793e8: sd $ra, 0($sp)
    v1 = 0xb;                                                   // 0x006793ec: addiu $v1, $zero, 0xb
    a2 = *(int32_t*)((a0) + 0x24);                              // 0x006793f0: lw $a2, 0x24($a0)
    *(uint8_t*)((a0) + 1) = a1;                                 // 0x006793f4: sb $a1, 1($a0)
    a1 = *(uint8_t*)((a0) + 9);                                 // 0x006793f8: lbu $a1, 9($a0)
    if (a1 == v1) goto label_0x67940c;                          // 0x006793fc: beq $a1, $v1, 0x67940c
    v1 = a1 & 0xff;                                             // 0x00679400: andi $v1, $a1, 0xff
    if (a2 == 0) goto label_0x679428;                           // 0x00679404: beqz $a2, 0x679428
    /* nop */                                                   // 0x00679408: nop 
label_0x67940c:
    v0 = 0x72 << 16;                                            // 0x0067940c: lui $v0, 0x72
    v0 = 0x00726600;  // v0 + 0x6600                            // 0x00679410: addiu $v0, $v0, 0x6600
    v1 = v1 << 2;                                               // 0x00679414: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00679418: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0067941c: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x00679420: jalr $v0
    /* nop */                                                   // 0x00679424: nop 
label_0x679428:
    ra = *(int64_t*)(sp);                                       // 0x00679428: ld $ra, 0($sp)
    return;                                                     // 0x0067942c: jr $ra
    sp = sp + 0x10;                                             // 0x00679430: addiu $sp, $sp, 0x10
}