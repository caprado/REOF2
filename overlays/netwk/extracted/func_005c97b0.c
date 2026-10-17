void func_005c97b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005c97b0: addiu $sp, $sp, -0x10
    v1 = 0x6b << 16;                                            // 0x005c97b4: lui $v1, 0x6b
    *(uint64_t*)(sp) = ra;                                      // 0x005c97b8: sd $ra, 0($sp)
    v1 = 0x006ae220;  // v1 + -0x1de0                           // 0x005c97bc: addiu $v1, $v1, -0x1de0
    g_0024b4e4 = v1;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c97c0: sw $v1, -0x5c0c($gp)
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c97c4: lw $a0, -0x5c0c($gp)
    v1 = 2;                                                     // 0x005c97c8: addiu $v1, $zero, 2
    a0 = *(int32_t*)((a0) + 0x108);                             // 0x005c97cc: lw $a0, 0x108($a0)
    if (a0 == v1) goto label_0x5c9830;                          // 0x005c97d0: beq $a0, $v1, 0x5c9830
    v1 = 1;                                                     // 0x005c97d4: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5c980c;                          // 0x005c97d8: beq $a0, $v1, 0x5c980c
    /* nop */                                                   // 0x005c97dc: nop 
    if (a0 == 0) goto label_0x5c97f0;                           // 0x005c97e0: beqz $a0, 0x5c97f0
    /* nop */                                                   // 0x005c97e4: nop 
    goto label_0x5c983c;                                        // 0x005c97e8: b 0x5c983c
    ra = *(int64_t*)(sp);                                       // 0x005c97ec: ld $ra, 0($sp)
label_0x5c97f0:
    func_005c9770();  // 5c9770                                 // 0x005c97f0: jal 0x5c9770
    /* nop */                                                   // 0x005c97f4: nop 
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c97f8: lw $a0, -0x5c0c($gp)
    v1 = *(int32_t*)((a0) + 0x108);                             // 0x005c97fc: lw $v1, 0x108($a0)
    v1 = v1 + 1;                                                // 0x005c9800: addiu $v1, $v1, 1
    goto label_0x5c9838;                                        // 0x005c9804: b 0x5c9838
    *(uint32_t*)((a0) + 0x108) = v1;                            // 0x005c9808: sw $v1, 0x108($a0)
label_0x5c980c:
    func_005c99f0();  // 5c99f0                                 // 0x005c980c: jal 0x5c99f0
    /* nop */                                                   // 0x005c9810: nop 
    if (v0 == 0) goto label_0x5c9838;                           // 0x005c9814: beqz $v0, 0x5c9838
    /* nop */                                                   // 0x005c9818: nop 
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c981c: lw $a0, -0x5c0c($gp)
    v1 = *(int32_t*)((a0) + 0x108);                             // 0x005c9820: lw $v1, 0x108($a0)
    v1 = v1 + 1;                                                // 0x005c9824: addiu $v1, $v1, 1
    goto label_0x5c9838;                                        // 0x005c9828: b 0x5c9838
    *(uint32_t*)((a0) + 0x108) = v1;                            // 0x005c982c: sw $v1, 0x108($a0)
label_0x5c9830:
    func_0058d610();  // 58d610                                 // 0x005c9830: jal 0x58d610
    /* nop */                                                   // 0x005c9834: nop 
label_0x5c9838:
    ra = *(int64_t*)(sp);                                       // 0x005c9838: ld $ra, 0($sp)
label_0x5c983c:
    return;                                                     // 0x005c983c: jr $ra
    sp = sp + 0x10;                                             // 0x005c9840: addiu $sp, $sp, 0x10
}