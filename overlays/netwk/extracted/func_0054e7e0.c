void func_0054e7e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054e7e0: addiu $sp, $sp, -0x20
    at = 0x63 << 16;                                            // 0x0054e7e4: lui $at, 0x63
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0054e7e8: sd $ra, 0x10($sp)
    v1 = 0x5c;                                                  // 0x0054e7ec: addiu $v1, $zero, 0x5c
    *(vec128_t*)(sp) = s0;                                      // 0x0054e7f0: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0054e7f4: move $s0, $a0
    a0 = g_0063758c;  // Global at 0x0063758c                   // 0x0054e7f8: lw $a0, 0x758c($at)
    a0 = *(int8_t*)(a0);                                        // 0x0054e7fc: lb $a0, 0($a0)
    if (a0 == v1) goto label_0x54e8b4;                          // 0x0054e800: beq $a0, $v1, 0x54e8b4
    /* nop */                                                   // 0x0054e804: nop 
    v1 = 0x3c;                                                  // 0x0054e808: addiu $v1, $zero, 0x3c
    if (a0 != v1) goto label_0x54e8b4;                          // 0x0054e80c: bne $a0, $v1, 0x54e8b4
    /* nop */                                                   // 0x0054e810: nop 
label_0x54e814:
    at = 0x63 << 16;                                            // 0x0054e814: lui $at, 0x63
    a2 = 1;                                                     // 0x0054e818: addiu $a2, $zero, 1
    v1 = g_0063758c;  // Global at 0x0063758c                   // 0x0054e81c: lw $v1, 0x758c($at)
    a0 = *(uint8_t*)(v1);                                       // 0x0054e820: lbu $a0, 0($v1)
    v1 = (a0 < 0x80) ? 1 : 0;                                   // 0x0054e824: slti $v1, $a0, 0x80
    if (v1 != 0) goto label_0x54e840;                           // 0x0054e828: bnez $v1, 0x54e840
    a1 = 0;                                                     // 0x0054e82c: move $a1, $zero
    at = (a0 < 0xa0) ? 1 : 0;                                   // 0x0054e830: slti $at, $a0, 0xa0
    if (at == 0) goto label_0x54e840;                           // 0x0054e834: beqz $at, 0x54e840
    /* nop */                                                   // 0x0054e838: nop 
    a1 = a2;                                                    // 0x0054e83c: move $a1, $a2
label_0x54e840:
    if (a1 != 0) goto label_0x54e868;                           // 0x0054e840: bnez $a1, 0x54e868
    /* nop */                                                   // 0x0054e844: nop 
    v1 = (a0 < 0xe0) ? 1 : 0;                                   // 0x0054e848: slti $v1, $a0, 0xe0
    v1 = v1 ^ 1;                                                // 0x0054e84c: xori $v1, $v1, 1
    if (v1 == 0) goto label_0x54e85c;                           // 0x0054e850: beqz $v1, 0x54e85c
    /* nop */                                                   // 0x0054e854: nop 
    v1 = (a0 < 0x100) ? 1 : 0;                                  // 0x0054e858: slti $v1, $a0, 0x100
label_0x54e85c:
    if (v1 != 0) goto label_0x54e868;                           // 0x0054e85c: bnez $v1, 0x54e868
    /* nop */                                                   // 0x0054e860: nop 
    a2 = 0;                                                     // 0x0054e864: move $a2, $zero
label_0x54e868:
    if (a2 != 0) goto label_0x54e8b4;                           // 0x0054e868: bnez $a2, 0x54e8b4
    /* nop */                                                   // 0x0054e86c: nop 
    v1 = 0x3c;                                                  // 0x0054e870: addiu $v1, $zero, 0x3c
    if (a0 != v1) goto label_0x54e8b4;                          // 0x0054e874: bne $a0, $v1, 0x54e8b4
    /* nop */                                                   // 0x0054e878: nop 
    at = 0x63 << 16;                                            // 0x0054e87c: lui $at, 0x63
    v0 = g_0063758c;  // Global at 0x0063758c                   // 0x0054e880: lw $v0, 0x758c($at)
    v0 = v0 + 1;                                                // 0x0054e884: addiu $v0, $v0, 1
    at = 0x63 << 16;                                            // 0x0054e888: lui $at, 0x63
    func_0054e3e0();  // 54e3e0                                 // 0x0054e88c: jal 0x54e3e0
    g_0063758c = v0;  // Global at 0x0063758c                   // 0x0054e890: sw $v0, 0x758c($at)
    func_0054e500();  // 54e500                                 // 0x0054e894: jal 0x54e500
    a0 = s0;                                                    // 0x0054e898: move $a0, $s0
    v1 = *(int32_t*)((s0) + 4);                                 // 0x0054e89c: lw $v1, 4($s0)
    v1 = v1 & 0x188;                                            // 0x0054e8a0: andi $v1, $v1, 0x188
    v1 = ((unsigned)0 < (unsigned)v1) ? 1 : 0;                  // 0x0054e8a4: sltu $v1, $zero, $v1
    v1 = v1 ^ 1;                                                // 0x0054e8a8: xori $v1, $v1, 1
    if (v1 != 0) goto label_0x54e814;                           // 0x0054e8ac: bnez $v1, 0x54e814
    /* nop */                                                   // 0x0054e8b0: nop 
label_0x54e8b4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054e8b4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054e8b8: lq $s0, 0($sp)
    return;                                                     // 0x0054e8bc: jr $ra
    sp = sp + 0x20;                                             // 0x0054e8c0: addiu $sp, $sp, 0x20
}