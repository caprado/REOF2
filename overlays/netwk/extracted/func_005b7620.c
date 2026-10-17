void func_005b7620() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b7620: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = ra;                                      // 0x005b7624: sd $ra, 0($sp)
    a1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b7628: lw $a1, -0x5ddc($gp)
    v1 = *(uint8_t*)((a1) + 0x33);                              // 0x005b762c: lbu $v1, 0x33($a1)
    if (v1 == 0) goto label_0x5b76c0;                           // 0x005b7630: beqz $v1, 0x5b76c0
    /* nop */                                                   // 0x005b7634: nop 
    v1 = *(int8_t*)((a1) + 0x560);                              // 0x005b7638: lb $v1, 0x560($a1)
    if (v1 == 0) goto label_0x5b76c0;                           // 0x005b763c: beqz $v1, 0x5b76c0
    a3 = a1 + 0x560;                                            // 0x005b7640: addiu $a3, $a1, 0x560
    v1 = *(int8_t*)((a1) + 0x3a);                               // 0x005b7644: lb $v1, 0x3a($a1)
    if (v1 != 0) goto label_0x5b76c0;                           // 0x005b7648: bnez $v1, 0x5b76c0
    /* nop */                                                   // 0x005b764c: nop 
    a0 = *(int32_t*)((a1) + 0x154);                             // 0x005b7650: lw $a0, 0x154($a1)
    a2 = a1 + 0x460;                                            // 0x005b7654: addiu $a2, $a1, 0x460
    t0 = sp + 0x1e;                                             // 0x005b7658: addiu $t0, $sp, 0x1e
    a1 = 0x6a << 16;                                            // 0x005b765c: lui $a1, 0x6a
    func_00594d00();  // 594d00                                 // 0x005b7660: jal 0x594d00
    a1 = 0x006a6f00;  // a1 + 0x6f00                            // 0x005b7664: addiu $a1, $a1, 0x6f00
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b7668: lw $v0, -0x5ddc($gp)
    a0 = v0 + 0x460;                                            // 0x005b766c: addiu $a0, $v0, 0x460
    func_00594dd0();  // 594dd0                                 // 0x005b7670: jal 0x594dd0
    a1 = v0 + 0x560;                                            // 0x005b7674: addiu $a1, $v0, 0x560
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b7678: lw $v0, -0x5ddc($gp)
    a0 = v0 + 0x460;                                            // 0x005b767c: addiu $a0, $v0, 0x460
    func_00594e00();  // 594e00                                 // 0x005b7680: jal 0x594e00
    a1 = v0 + 0x560;                                            // 0x005b7684: addiu $a1, $v0, 0x560
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b7688: lw $v1, -0x5ddc($gp)
    func_005b6880();  // 5b6880                                 // 0x005b768c: jal 0x5b6880
    *(uint32_t*)((v1) + 0x158) = v0;                            // 0x005b7690: sw $v0, 0x158($v1)
    func_005b6990();  // 5b6990                                 // 0x005b7694: jal 0x5b6990
    /* nop */                                                   // 0x005b7698: nop 
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b769c: lw $v1, -0x5ddc($gp)
    a1 = 0x6a << 16;                                            // 0x005b76a0: lui $a1, 0x6a
    a1 = 0x006a6f00;  // a1 + 0x6f00                            // 0x005b76a4: addiu $a1, $a1, 0x6f00
    *(uint32_t*)((v1) + 0x158) = v0;                            // 0x005b76a8: sw $v0, 0x158($v1)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b76ac: lw $v0, -0x5ddc($gp)
    func_0010a860();  // 10a860                                 // 0x005b76b0: jal 0x10a860
    a0 = v0 + 0x360;                                            // 0x005b76b4: addiu $a0, $v0, 0x360
    func_005b7100();  // 5b7100                                 // 0x005b76b8: jal 0x5b7100
    /* nop */                                                   // 0x005b76bc: nop 
label_0x5b76c0:
    ra = *(int64_t*)(sp);                                       // 0x005b76c0: ld $ra, 0($sp)
    return;                                                     // 0x005b76c4: jr $ra
    sp = sp + 0x20;                                             // 0x005b76c8: addiu $sp, $sp, 0x20
}