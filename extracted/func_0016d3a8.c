void func_0016d3a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0016d3a8: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0016d3ac: sd $s0, 0x10($sp)
    s0 = a2;                                                    // 0x0016d3b0: move $s0, $a2
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0016d3b4: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0016d3b8: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x0016d3bc: sd $s4, 0x30($sp)
    s4 = a0;                                                    // 0x0016d3c0: move $s4, $a0
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x0016d3c4: sd $s5, 0x38($sp)
    *(uint64_t*)((sp) + 0x48) = s7;                             // 0x0016d3c8: sd $s7, 0x48($sp)
    s7 = a1;                                                    // 0x0016d3cc: move $s7, $a1
    *(uint64_t*)((sp) + 0x50) = fp;                             // 0x0016d3d0: sd $fp, 0x50($sp)
    fp = a3;                                                    // 0x0016d3d4: move $fp, $a3
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x0016d3d8: sd $s3, 0x28($sp)
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x0016d3dc: sd $s6, 0x40($sp)
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x0016d3e0: sd $ra, 0x58($sp)
    s3 = *(int32_t*)((s4) + 0x1b30);                            // 0x0016d3e4: lw $s3, 0x1b30($s4)
    s6 = *(int32_t*)(s3);                                       // 0x0016d3e8: lw $s6, 0($s3)
    v0 = s3 + 0x93c;                                            // 0x0016d3ec: addiu $v0, $s3, 0x93c
    a2 = *(int32_t*)((v0) + 8);                                 // 0x0016d3f0: lw $a2, 8($v0)
    s5 = s3 + 0x8c;                                             // 0x0016d3f4: addiu $s5, $s3, 0x8c
    a1 = *(int32_t*)((v0) + 0xc);                               // 0x0016d3f8: lw $a1, 0xc($v0)
    func_001591a0();  // 1591a0                                 // 0x0016d3fc: jal 0x1591a0
    a0 = s6;                                                    // 0x0016d400: move $a0, $s6
    a0 = s0;                                                    // 0x0016d404: move $a0, $s0
    a2 = 1;                                                     // 0x0016d408: addiu $a2, $zero, 1
    func_0013fca8();  // 13fca8                                 // 0x0016d40c: jal 0x13fca8
    a1 = 0;                                                     // 0x0016d410: move $a1, $zero
    a0 = s6;                                                    // 0x0016d414: move $a0, $s6
    a1 = s0;                                                    // 0x0016d418: move $a1, $s0
    func_001591e0();  // 1591e0                                 // 0x0016d41c: jal 0x1591e0
    s2 = v0;                                                    // 0x0016d420: move $s2, $v0
    a0 = s0;                                                    // 0x0016d424: move $a0, $s0
    a1 = 0;                                                     // 0x0016d428: move $a1, $zero
    a2 = 1;                                                     // 0x0016d42c: addiu $a2, $zero, 1
    func_0013fca8();  // 13fca8                                 // 0x0016d430: jal 0x13fca8
    s1 = v0;                                                    // 0x0016d434: move $s1, $v0
    s0 = v0 - s2;                                               // 0x0016d438: subu $s0, $v0, $s2
    a3 = 0xff00 << 16;                                          // 0x0016d43c: lui $a3, 0xff00
    a1 = s1;                                                    // 0x0016d440: move $a1, $s1
    a2 = s0;                                                    // 0x0016d444: move $a2, $s0
    a0 = s4;                                                    // 0x0016d448: move $a0, $s4
    func_0016d308();  // 16d308                                 // 0x0016d44c: jal 0x16d308
    a3 = 0xff000f04;  // a3 | 0xf04                             // 0x0016d450: ori $a3, $a3, 0xf04
    a0 = s4;                                                    // 0x0016d454: move $a0, $s4
    s1 = v0;                                                    // 0x0016d458: move $s1, $v0
    func_0016d288();  // 16d288                                 // 0x0016d45c: jal 0x16d288
    a1 = s0;                                                    // 0x0016d460: move $a1, $s0
    v0 = s1;                                                    // 0x0016d464: move $v0, $s1
    a0 = s6;                                                    // 0x0016d468: move $a0, $s6
    a2 = s3 + 0x94c;                                            // 0x0016d46c: addiu $a2, $s3, 0x94c
    if (s1 != 0) goto label_0x16d530;                           // 0x0016d470: bnez $s1, 0x16d530
    a1 = 0;                                                     // 0x0016d474: move $a1, $zero
    func_001591b8();  // 1591b8                                 // 0x0016d478: jal 0x1591b8
    /* nop */                                                   // 0x0016d47c: nop 
    a0 = s6;                                                    // 0x0016d480: move $a0, $s6
    func_00158ea8();  // 158ea8                                 // 0x0016d484: jal 0x158ea8
    a1 = s5;                                                    // 0x0016d488: move $a1, $s5
    a0 = s4;                                                    // 0x0016d48c: move $a0, $s4
    a1 = 0xff00 << 16;                                          // 0x0016d490: lui $a1, 0xff00
    a2 = s7;                                                    // 0x0016d494: move $a2, $s7
    a1 = 0xff000f05;  // a1 | 0xf05                             // 0x0016d498: ori $a1, $a1, 0xf05
    if (v0 == 0) goto label_0x16d4b8;                           // 0x0016d49c: beqz $v0, 0x16d4b8
    a3 = sp;                                                    // 0x0016d4a0: move $a3, $sp
    func_001698d0();  // 1698d0                                 // 0x0016d4a4: jal 0x1698d0
    /* nop */                                                   // 0x0016d4a8: nop 
    goto label_0x16d534;                                        // 0x0016d4ac: b 0x16d534
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0016d4b0: ld $s0, 0x10($sp)
    /* nop */                                                   // 0x0016d4b4: nop 
label_0x16d4b8:
    v1 = *(int32_t*)((s5) + 0x30);                              // 0x0016d4b8: lw $v1, 0x30($s5)
    v0 = *(int32_t*)((s3) + 0xe0);                              // 0x0016d4bc: lw $v0, 0xe0($s3)
    if (v0 == v1) goto label_0x16d4d8;                          // 0x0016d4c0: beq $v0, $v1, 0x16d4d8
    v0 = 1;                                                     // 0x0016d4c4: addiu $v0, $zero, 1
    *(uint32_t*)((s3) + 0xe0) = v1;                             // 0x0016d4c8: sw $v1, 0xe0($s3)
    goto label_0x16d4dc;                                        // 0x0016d4cc: b 0x16d4dc
    *(uint32_t*)((s3) + 0xe4) = v0;                             // 0x0016d4d0: sw $v0, 0xe4($s3)
    /* nop */                                                   // 0x0016d4d4: nop 
label_0x16d4d8:
    *(uint32_t*)((s3) + 0xe4) = 0;                              // 0x0016d4d8: sw $zero, 0xe4($s3)
label_0x16d4dc:
    t0 = *(int32_t*)((s3) + 0xe4);                              // 0x0016d4dc: lw $t0, 0xe4($s3)
    func_0016d560();  // 16d560                                 // 0x0016d4e0: jal 0x16d560
    a1 = s5;                                                    // 0x0016d4e4: move $a1, $s5
    a0 = s4;                                                    // 0x0016d4e8: move $a0, $s4
    a1 = s5;                                                    // 0x0016d4ec: move $a1, $s5
    if (fp == 0) goto label_0x16d530;                           // 0x0016d4f0: beqz $fp, 0x16d530
    v0 = 0;                                                     // 0x0016d4f4: move $v0, $zero
    a3 = *(int32_t*)((s3) + 0xe4);                              // 0x0016d4f8: lw $a3, 0xe4($s3)
    func_0016d7e0();  // 16d7e0                                 // 0x0016d4fc: jal 0x16d7e0
    a2 = *(int32_t*)(sp);                                       // 0x0016d500: lw $a2, 0($sp)
    a0 = s4;                                                    // 0x0016d504: move $a0, $s4
    func_0016dcf8();  // 16dcf8                                 // 0x0016d508: jal 0x16dcf8
    a1 = s5;                                                    // 0x0016d50c: move $a1, $s5
    a0 = s4;                                                    // 0x0016d510: move $a0, $s4
    func_0016dda0();  // 16dda0                                 // 0x0016d514: jal 0x16dda0
    a1 = s5;                                                    // 0x0016d518: move $a1, $s5
    a0 = s4;                                                    // 0x0016d51c: move $a0, $s4
    a1 = s6;                                                    // 0x0016d520: move $a1, $s6
    a2 = s5;                                                    // 0x0016d524: move $a2, $s5
    func_0016def0();  // 16def0                                 // 0x0016d528: jal 0x16def0
    a3 = s7;                                                    // 0x0016d52c: move $a3, $s7
label_0x16d530:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0016d530: ld $s0, 0x10($sp)
label_0x16d534:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0016d534: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0016d538: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x0016d53c: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x0016d540: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x0016d544: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x0016d548: ld $s6, 0x40($sp)
    s7 = *(int64_t*)((sp) + 0x48);                              // 0x0016d54c: ld $s7, 0x48($sp)
    fp = *(int64_t*)((sp) + 0x50);                              // 0x0016d550: ld $fp, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x0016d554: ld $ra, 0x58($sp)
    return;                                                     // 0x0016d558: jr $ra
    sp = sp + 0x60;                                             // 0x0016d55c: addiu $sp, $sp, 0x60
}