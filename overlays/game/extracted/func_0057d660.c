void func_0057d660() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0057d660: addiu $sp, $sp, -0x10
    t0 = 0x76 << 16;                                            // 0x0057d664: lui $t0, 0x76
    *(uint64_t*)(sp) = ra;                                      // 0x0057d668: sd $ra, 0($sp)
    a3 = a0 & 0xff;                                             // 0x0057d66c: andi $a3, $a0, 0xff
    at = 0x49 << 16;                                            // 0x0057d670: lui $at, 0x49
    a1 = a1 & 0xff;                                             // 0x0057d674: andi $a1, $a1, 0xff
    a0 = g_0049135e;  // Global at 0x0049135e                   // 0x0057d678: lbu $a0, 0x135e($at)
    t0 = 0x00760630;  // t0 + 0x630                             // 0x0057d67c: addiu $t0, $t0, 0x630
    goto label_0x57d6c8;                                        // 0x0057d680: b 0x57d6c8
    t1 = 0;                                                     // 0x0057d684: move $t1, $zero
label_0x57d688:
    v1 = *(uint8_t*)((t0) + 4);                                 // 0x0057d688: lbu $v1, 4($t0)
    if (v1 != a3) goto label_0x57d6bc;                          // 0x0057d68c: bne $v1, $a3, 0x57d6bc
    v1 = t1 + 1;                                                // 0x0057d690: addiu $v1, $t1, 1
    v1 = *(uint8_t*)((t0) + 0x2d);                              // 0x0057d694: lbu $v1, 0x2d($t0)
    if (v1 != a1) goto label_0x57d6b8;                          // 0x0057d698: bne $v1, $a1, 0x57d6b8
    /* nop */                                                   // 0x0057d69c: nop 
    *(uint8_t*)((t0) + 0x2e) = a2;                              // 0x0057d6a0: sb $a2, 0x2e($t0)
    a0 = t1 & 0xff;                                             // 0x0057d6a4: andi $a0, $t1, 0xff
    func_006602b0();  // 6602b0                                 // 0x0057d6a8: jal 0x6602b0
    a1 = a2;                                                    // 0x0057d6ac: move $a1, $a2
    goto label_0x57d6e0;                                        // 0x0057d6b0: b 0x57d6e0
    ra = *(int64_t*)(sp);                                       // 0x0057d6b4: ld $ra, 0($sp)
label_0x57d6b8:
    v1 = t1 + 1;                                                // 0x0057d6b8: addiu $v1, $t1, 1
label_0x57d6bc:
    t0 = t0 + 0x60;                                             // 0x0057d6bc: addiu $t0, $t0, 0x60
    t1 = (int64_t)v1 << 0x30;                                   // 0x0057d6c0: dsll32 $t1, $v1, 0x10
    t1 = (int64_t)t1 >> 0x30;                                   // 0x0057d6c4: dsra32 $t1, $t1, 0x10
label_0x57d6c8:
    v1 = (int64_t)t1 << 0x30;                                   // 0x0057d6c8: dsll32 $v1, $t1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0057d6cc: dsra32 $v1, $v1, 0x10
    v1 = (v1 < a0) ? 1 : 0;                                     // 0x0057d6d0: slt $v1, $v1, $a0
    if (v1 != 0) goto label_0x57d688;                           // 0x0057d6d4: bnez $v1, 0x57d688
    /* nop */                                                   // 0x0057d6d8: nop 
    ra = *(int64_t*)(sp);                                       // 0x0057d6dc: ld $ra, 0($sp)
label_0x57d6e0:
    return;                                                     // 0x0057d6e0: jr $ra
    sp = sp + 0x10;                                             // 0x0057d6e4: addiu $sp, $sp, 0x10
}