void func_005c5400() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = g_0024b0d4;  // Global at 0x0024b0d4 (gp-0x601c)       // 0x005c5400: lw $v0, -0x601c($gp)
    goto label_0x5c5444;                                        // 0x005c5404: b 0x5c5444
    a2 = 0;                                                     // 0x005c5408: move $a2, $zero
label_0x5c540c:
    a1 = *(int32_t*)(v0);                                       // 0x005c540c: lw $a1, 0($v0)
    if (a2 != a0) goto label_0x5c5420;                          // 0x005c5410: bne $a2, $a0, 0x5c5420
    v0 = v0 + 4;                                                // 0x005c5414: addiu $v0, $v0, 4
    goto label_0x5c5454;                                        // 0x005c5418: b 0x5c5454
    /* nop */                                                   // 0x005c541c: nop 
label_0x5c5420:
    if (a1 == 0) goto label_0x5c5440;                           // 0x005c5420: beqz $a1, 0x5c5440
    v1 = a1 >> 2;                                               // 0x005c5424: sra $v1, $a1, 2
    if (a1 >= 0) goto label_0x5c5438;                           // 0x005c5428: bgez $a1, 0x5c5438
    /* nop */                                                   // 0x005c542c: nop 
    v1 = a1 + 3;                                                // 0x005c5430: addiu $v1, $a1, 3
    v1 = v1 >> 2;                                               // 0x005c5434: sra $v1, $v1, 2
label_0x5c5438:
    v1 = v1 << 2;                                               // 0x005c5438: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005c543c: addu $v0, $v0, $v1
label_0x5c5440:
    a2 = a2 + 1;                                                // 0x005c5440: addiu $a2, $a2, 1
label_0x5c5444:
    v1 = (a2 < 0x20) ? 1 : 0;                                   // 0x005c5444: slti $v1, $a2, 0x20
    if (v1 != 0) goto label_0x5c540c;                           // 0x005c5448: bnez $v1, 0x5c540c
    /* nop */                                                   // 0x005c544c: nop 
    v0 = 0;                                                     // 0x005c5450: move $v0, $zero
label_0x5c5454:
    return;                                                     // 0x005c5454: jr $ra
}