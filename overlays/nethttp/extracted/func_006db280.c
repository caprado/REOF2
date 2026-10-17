void func_006db280() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006db280: addiu $sp, $sp, -0x10
    t1 = 0;                                                     // 0x006db284: move $t1, $zero
    *(uint64_t*)(sp) = ra;                                      // 0x006db288: sd $ra, 0($sp)
    if (a2 <= 0) goto label_0x6db2d8;                           // 0x006db28c: blez $a2, 0x6db2d8
    t2 = *(int32_t*)(a0);                                       // 0x006db290: lw $t2, 0($a0)
    t3 = a2 << 1;                                               // 0x006db294: sll $t3, $a2, 1
label_0x6db298:
    v1 = a1 + t1;                                               // 0x006db298: addu $v1, $a1, $t1
    t1 = t1 + 1;                                                // 0x006db29c: addiu $t1, $t1, 1
    *(uint8_t*)(v1) = 0;                                        // 0x006db2a0: sb $zero, 0($v1)
    v0 = (t1 < a2) ? 1 : 0;                                     // 0x006db2a4: slt $v0, $t1, $a2
    /* nop */                                                   // 0x006db2a8: nop 
    if (v0 != 0) goto label_0x6db298;                           // 0x006db2ac: bnez $v0, 0x6db298
    /* nop */                                                   // 0x006db2b0: nop 
    goto label_0x6db2e0;                                        // 0x006db2b4: b 0x6db2e0
    t1 = 0;                                                     // 0x006db2b8: move $t1, $zero
label_0x6db2bc:
    a1 = 0x65;                                                  // 0x006db2bc: addiu $a1, $zero, 0x65
    a2 = 0x67;                                                  // 0x006db2c0: addiu $a2, $zero, 0x67
    a3 = 0;                                                     // 0x006db2c4: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006db2c8: jal 0x6d3230
    t0 = 0;                                                     // 0x006db2cc: move $t0, $zero
    goto label_0x6db384;                                        // 0x006db2d0: b 0x6db384
    v0 = 0;                                                     // 0x006db2d4: move $v0, $zero
label_0x6db2d8:
    t3 = a2 << 1;                                               // 0x006db2d8: sll $t3, $a2, 1
    t1 = 0;                                                     // 0x006db2dc: move $t1, $zero
label_0x6db2e0:
    if (t3 <= 0) { *(uint32_t*)(a0) = t2; goto label_0x6db380; }  // 0x006db2e0: blezl $t3, 0x6db380
    /* (delay slot executed only when the branch above is taken) */  // 0x006db2e4: sw $t2, 0($a0)
    v1 = *(uint8_t*)(t2);                                       // 0x006db2e8: lbu $v1, 0($t2)
    /* nop */                                                   // 0x006db2ec: nop 
label_0x6db2f0:
    v0 = v1 + -0x30;                                            // 0x006db2f0: addiu $v0, $v1, -0x30
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006db2f4: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x6db308;                           // 0x006db2f8: beqz $v0, 0x6db308
    v0 = v1 & 0xff;                                             // 0x006db2fc: andi $v0, $v1, 0xff
    goto label_0x6db338;                                        // 0x006db300: b 0x6db338
    t0 = v0 + -0x30;                                            // 0x006db304: addiu $t0, $v0, -0x30
label_0x6db308:
    v0 = v1 + -0x41;                                            // 0x006db308: addiu $v0, $v1, -0x41
    v0 = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x006db30c: sltiu $v0, $v0, 6
    if (v0 == 0) goto label_0x6db324;                           // 0x006db310: beqz $v0, 0x6db324
    v0 = v1 + -0x61;                                            // 0x006db314: addiu $v0, $v1, -0x61
    v0 = *(uint8_t*)(t2);                                       // 0x006db318: lbu $v0, 0($t2)
    goto label_0x6db338;                                        // 0x006db31c: b 0x6db338
    t0 = v0 + -0x37;                                            // 0x006db320: addiu $t0, $v0, -0x37
label_0x6db324:
    v0 = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x006db324: sltiu $v0, $v0, 6
    if (v0 == 0) { a0 = 9; goto label_0x6db2bc; }               // 0x006db328: beqzl $v0, 0x6db2bc
    /* (delay slot executed only when the branch above is taken) */  // 0x006db32c: addiu $a0, $zero, 9
    v0 = *(uint8_t*)(t2);                                       // 0x006db330: lbu $v0, 0($t2)
    t0 = v0 + -0x57;                                            // 0x006db334: addiu $t0, $v0, -0x57
label_0x6db338:
    v0 = (unsigned)t1 >> 0x1f;                                  // 0x006db338: srl $v0, $t1, 0x1f
    t2 = t2 + 1;                                                // 0x006db33c: addiu $t2, $t2, 1
    v0 = t1 + v0;                                               // 0x006db340: addu $v0, $t1, $v0
    v1 = t1 & 1;                                                // 0x006db344: andi $v1, $t1, 1
    v0 = v0 >> 1;                                               // 0x006db348: sra $v0, $v0, 1
    a2 = a1 + v0;                                               // 0x006db34c: addu $a2, $a1, $v0
    if (v1 != 0) goto label_0x6db364;                           // 0x006db350: bnez $v1, 0x6db364
    a3 = *(uint8_t*)(a2);                                       // 0x006db354: lbu $a3, 0($a2)
    v0 = t0 << 4;                                               // 0x006db358: sll $v0, $t0, 4
    goto label_0x6db368;                                        // 0x006db35c: b 0x6db368
    v0 = a3 | v0;                                               // 0x006db360: or $v0, $a3, $v0
label_0x6db364:
    v0 = a3 | t0;                                               // 0x006db364: or $v0, $a3, $t0
label_0x6db368:
    *(uint8_t*)(a2) = v0;                                       // 0x006db368: sb $v0, 0($a2)
    t1 = t1 + 1;                                                // 0x006db36c: addiu $t1, $t1, 1
    v0 = (t1 < t3) ? 1 : 0;                                     // 0x006db370: slt $v0, $t1, $t3
    if (v0 != 0) { v1 = *(uint8_t*)(t2); goto label_0x6db2f0; } // 0x006db374: bnezl $v0, 0x6db2f0
    /* (delay slot executed only when the branch above is taken) */  // 0x006db378: lbu $v1, 0($t2)
    *(uint32_t*)(a0) = t2;                                      // 0x006db37c: sw $t2, 0($a0)
label_0x6db380:
    v0 = 1;                                                     // 0x006db380: addiu $v0, $zero, 1
label_0x6db384:
    ra = *(int64_t*)(sp);                                       // 0x006db384: ld $ra, 0($sp)
    return;                                                     // 0x006db388: jr $ra
    sp = sp + 0x10;                                             // 0x006db38c: addiu $sp, $sp, 0x10
}