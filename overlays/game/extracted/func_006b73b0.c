void func_006b73b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006b73b0: addiu $sp, $sp, -0x40
    at = 0x76 << 16;                                            // 0x006b73b4: lui $at, 0x76
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006b73b8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006b73bc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006b73c0: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006b73c4: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x006b73c8: sq $s0, 0($sp)
    s1 = 0x76 << 16;                                            // 0x006b73cc: lui $s1, 0x76
    v1 = g_00767128;  // Global at 0x00767128                   // 0x006b73d0: lw $v1, 0x7128($at)
    s0 = a0;                                                    // 0x006b73d4: move $s0, $a0
    if (v1 == 0) goto label_0x6b74d8;                           // 0x006b73d8: beqz $v1, 0x6b74d8
    s1 = 0x00767110;  // s1 + 0x7110                            // 0x006b73dc: addiu $s1, $s1, 0x7110
    func_006b6a80();  // 6b6a80                                 // 0x006b73e0: jal 0x6b6a80
    /* nop */                                                   // 0x006b73e4: nop 
    if (v0 != 0) goto label_0x6b74d8;                           // 0x006b73e8: bnez $v0, 0x6b74d8
    /* nop */                                                   // 0x006b73ec: nop 
    func_001afb40();  // 1afb40                                 // 0x006b73f0: jal 0x1afb40
    /* nop */                                                   // 0x006b73f4: nop 
    v1 = 1;                                                     // 0x006b73f8: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6b7424;                          // 0x006b73fc: bne $v0, $v1, 0x6b7424
    at = 0x49 << 16;                                            // 0x006b7400: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006b7404: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006b7408: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006b740c: addiu $v0, $v0, -0x42d0
    v1 = a0 << 4;                                               // 0x006b7410: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006b7414: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006b7418: sll $v1, $v1, 8
    goto label_0x6b742c;                                        // 0x006b741c: b 0x6b742c
    v0 = v0 + v1;                                               // 0x006b7420: addu $v0, $v0, $v1
label_0x6b7424:
    v0 = 0x48 << 16;                                            // 0x006b7424: lui $v0, 0x48
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006b7428: addiu $v0, $v0, -0x42d0
label_0x6b742c:
    FPU_F0 = *(float*)((v0) + 0x3c);  // Load float             // 0x006b742c: lwc1 $f0, 0x3c($v0)
    a0 = s0 & 0xff;                                             // 0x006b7430: andi $a0, $s0, 0xff
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006b7434: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006b7438: mfc1 $a1, $f0
    func_006b8130();  // 6b8130                                 // 0x006b743c: jal 0x6b8130
    s0 = g_00767188;  // Global at 0x00767188                   // 0x006b7440: lw $s0, 0x78($s1)
    v1 = -1;                                                    // 0x006b7444: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x6b74d8;                          // 0x006b7448: beq $v0, $v1, 0x6b74d8
    a0 = v0 << 1;                                               // 0x006b744c: sll $a0, $v0, 1
    at = 0x77 << 16;                                            // 0x006b7450: lui $at, 0x77
    a0 = a0 + v0;                                               // 0x006b7454: addu $a0, $a0, $v0
    v1 = g_0076a700;  // Global at 0x0076a700                   // 0x006b7458: lw $v1, -0x5900($at)
    a0 = a0 << 3;                                               // 0x006b745c: sll $a0, $a0, 3
    a3 = 0;                                                     // 0x006b7460: move $a3, $zero
    a0 = a0 - v0;                                               // 0x006b7464: subu $a0, $a0, $v0
    a0 = a0 << 2;                                               // 0x006b7468: sll $a0, $a0, 2
    s0 = s0 + a0;                                               // 0x006b746c: addu $s0, $s0, $a0
    a0 = *(int32_t*)((s0) + 0x44);                              // 0x006b7470: lw $a0, 0x44($s0)
    a2 = *(uint8_t*)((s0) + 0x42);                              // 0x006b7474: lbu $a2, 0x42($s0)
    goto label_0x6b74cc;                                        // 0x006b7478: b 0x6b74cc
    t0 = a0 + v1;                                               // 0x006b747c: addu $t0, $a0, $v1
label_0x6b7480:
    a1 = *(uint8_t*)(t0);                                       // 0x006b7480: lbu $a1, 0($t0)
    v1 = *(int32_t*)((s1) + 0x74);                              // 0x006b7484: lw $v1, 0x74($s1)
    a0 = a1 << 2;                                               // 0x006b7488: sll $a0, $a1, 2
    a0 = a0 + a1;                                               // 0x006b748c: addu $a0, $a0, $a1
    a0 = a0 << 1;                                               // 0x006b7490: sll $a0, $a0, 1
    a0 = a0 + a1;                                               // 0x006b7494: addu $a0, $a0, $a1
    a0 = a0 << 3;                                               // 0x006b7498: sll $a0, $a0, 3
    v1 = v1 + a0;                                               // 0x006b749c: addu $v1, $v1, $a0
    a0 = *(uint8_t*)((v1) + 1);                                 // 0x006b74a0: lbu $a0, 1($v1)
    if (a0 == 0) goto label_0x6b74c4;                           // 0x006b74a4: beqz $a0, 0x6b74c4
    at = 0x31 << 16;                                            // 0x006b74a8: lui $at, 0x31
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x006b74ac: lhu $v1, 0x37bc($at)
    if (v1 != a0) goto label_0x6b74c4;                          // 0x006b74b0: bne $v1, $a0, 0x6b74c4
    /* nop */                                                   // 0x006b74b4: nop 
    v1 = *(uint8_t*)((t0) + 1);                                 // 0x006b74b8: lbu $v1, 1($t0)
    *(uint32_t*)(s2) = v1;                                      // 0x006b74bc: sw $v1, 0($s2)
    s2 = s2 + 4;                                                // 0x006b74c0: addiu $s2, $s2, 4
label_0x6b74c4:
    a3 = a3 + 1;                                                // 0x006b74c4: addiu $a3, $a3, 1
    t0 = t0 + 6;                                                // 0x006b74c8: addiu $t0, $t0, 6
label_0x6b74cc:
    v1 = (a3 < a2) ? 1 : 0;                                     // 0x006b74cc: slt $v1, $a3, $a2
    if (v1 != 0) goto label_0x6b7480;                           // 0x006b74d0: bnez $v1, 0x6b7480
    /* nop */                                                   // 0x006b74d4: nop 
label_0x6b74d8:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006b74d8: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006b74dc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006b74e0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b74e4: lq $s0, 0($sp)
    return;                                                     // 0x006b74e8: jr $ra
    sp = sp + 0x40;                                             // 0x006b74ec: addiu $sp, $sp, 0x40
}