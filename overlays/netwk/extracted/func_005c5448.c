void func_005c5448() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005c5448: addiu $sp, $sp, -0x40
    a1 = 0;                                                     // 0x005c544c: move $a1, $zero
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x005c5450: sd $s1, 0x10($sp)
    s1 = a0;                                                    // 0x005c5454: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005c5458: sd $ra, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x005c545c: sd $s2, 0x20($sp)
    func_00180bd8();  // 180bd8                                 // 0x005c5460: jal 0x180bd8
    *(uint64_t*)(sp) = s0;                                      // 0x005c5464: sd $s0, 0($sp)
    v1 = v0;                                                    // 0x005c5468: move $v1, $v0
    if (v1 < 0) goto label_0x5c5480;                            // 0x005c546c: bltz $v1, 0x5c5480
    s2 = 0x6b << 16;                                            // 0x005c5470: lui $s2, 0x6b
    v0 = 0x006a86c0;  // s2 + -0x7940                           // 0x005c5474: addiu $v0, $s2, -0x7940
    goto label_0x5c54c4;                                        // 0x005c5478: b 0x5c54c4
    g_006a86e0 = v1;  // Global at 0x006a86e0                   // 0x005c547c: sw $v1, 0x20($v0)
label_0x5c5480:
    v1 = -1;                                                    // 0x005c5480: addiu $v1, $zero, -1
    s0 = 0x006a86c0;  // s2 + -0x7940                           // 0x005c5484: addiu $s0, $s2, -0x7940
    v0 = g_006a86c4;  // Global at 0x006a86c4                   // 0x005c5488: lw $v0, 4($s0)
    if (v0 != v1) goto label_0x5c54c8;                          // 0x005c548c: bne $v0, $v1, 0x5c54c8
    a0 = 0x006a86c0;  // s2 + -0x7940                           // 0x005c5490: addiu $a0, $s2, -0x7940
    v0 = 2;                                                     // 0x005c5494: addiu $v0, $zero, 2
    a1 = 0x6b << 16;                                            // 0x005c5498: lui $a1, 0x6b
    g_006a86c0 = v0;  // Global at 0x006a86c0                   // 0x005c549c: sw $v0, -0x7940($s2)
    a1 = 0x006a8700;  // a1 + -0x7900                           // 0x005c54a0: addiu $a1, $a1, -0x7900
    g_006a86c4 = s1;  // Global at 0x006a86c4                   // 0x005c54a4: sw $s1, 4($s0)
    a0 = s0;                                                    // 0x005c54a8: move $a0, $s0
    func_00180ac8();  // 180ac8                                 // 0x005c54ac: jal 0x180ac8
    g_006a86c8 = 0;  // Global at 0x006a86c8                    // 0x005c54b0: sw $zero, 8($s0)
    if (v0 >= 0) { g_006a86e0 = v0;  // Global at 0x006a86e0 goto label_0x5c54c4; }  // 0x005c54b4: bgezl $v0, 0x5c54c4
    /* (delay slot executed only when the branch above is taken) */  // 0x005c54b8: sw $v0, 0x20($s0)
    goto label_0x5c54d8;                                        // 0x005c54bc: b 0x5c54d8
    v0 = -1;                                                    // 0x005c54c0: addiu $v0, $zero, -1
label_0x5c54c4:
    a0 = 0x006a86c0;  // s2 + -0x7940                           // 0x005c54c4: addiu $a0, $s2, -0x7940
label_0x5c54c8:
    v0 = 0;                                                     // 0x005c54c8: move $v0, $zero
    v1 = g_006a86e4;  // Global at 0x006a86e4                   // 0x005c54cc: lw $v1, 0x24($a0)
    v1 = v1 + 1;                                                // 0x005c54d0: addiu $v1, $v1, 1
    g_006a86e4 = v1;  // Global at 0x006a86e4                   // 0x005c54d4: sw $v1, 0x24($a0)
label_0x5c54d8:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005c54d8: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x005c54dc: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x005c54e0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x005c54e4: ld $s0, 0($sp)
    return;                                                     // 0x005c54e8: jr $ra
    sp = sp + 0x40;                                             // 0x005c54ec: addiu $sp, $sp, 0x40
}