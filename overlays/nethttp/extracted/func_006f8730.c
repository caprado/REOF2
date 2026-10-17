void func_006f8730() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x006f8730: addiu $sp, $sp, -0xf0
    *(uint64_t*)((sp) + 0x90) = s4;                             // 0x006f8734: sd $s4, 0x90($sp)
    *(uint64_t*)((sp) + 0xd0) = fp;                             // 0x006f8738: sd $fp, 0xd0($sp)
    s4 = a0;                                                    // 0x006f873c: move $s4, $a0
    *(uint64_t*)((sp) + 0xc0) = s7;                             // 0x006f8740: sd $s7, 0xc0($sp)
    fp = a2;                                                    // 0x006f8744: move $fp, $a2
    *(uint64_t*)((sp) + 0xb0) = s6;                             // 0x006f8748: sd $s6, 0xb0($sp)
    s7 = a1;                                                    // 0x006f874c: move $s7, $a1
    *(uint64_t*)((sp) + 0xa0) = s5;                             // 0x006f8750: sd $s5, 0xa0($sp)
    s6 = a3;                                                    // 0x006f8754: move $s6, $a3
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x006f8758: sd $s2, 0x70($sp)
    s5 = t0;                                                    // 0x006f875c: move $s5, $t0
    *(uint64_t*)((sp) + 0x60) = s1;                             // 0x006f8760: sd $s1, 0x60($sp)
    s2 = t2;                                                    // 0x006f8764: move $s2, $t2
    *(uint64_t*)((sp) + 0x80) = s3;                             // 0x006f8768: sd $s3, 0x80($sp)
    *(uint64_t*)((sp) + 0x50) = s0;                             // 0x006f876c: sd $s0, 0x50($sp)
    *(uint64_t*)((sp) + 0xe0) = ra;                             // 0x006f8770: sd $ra, 0xe0($sp)
    func_006d44e8();  // 6d44e8                                 // 0x006f8774: jal 0x6d44e8
    s1 = t1;                                                    // 0x006f8778: move $s1, $t1
    *(uint32_t*)((sp) + 0x4c) = 0;                              // 0x006f877c: sw $zero, 0x4c($sp)
    func_006d54e8();  // 6d54e8                                 // 0x006f8780: jal 0x6d54e8
    *(uint32_t*)((sp) + 0x48) = v0;                             // 0x006f8784: sw $v0, 0x48($sp)
    func_006d54e8();  // 6d54e8                                 // 0x006f8788: jal 0x6d54e8
    s0 = v0;                                                    // 0x006f878c: move $s0, $v0
    if (s0 == 0) goto label_0x6f88a0;                           // 0x006f8790: beqz $s0, 0x6f88a0
    s3 = v0;                                                    // 0x006f8794: move $s3, $v0
    if (s3 == 0) goto label_0x6f8890;                           // 0x006f8798: beqz $s3, 0x6f8890
    a2 = fp;                                                    // 0x006f879c: move $a2, $fp
    a1 = s7;                                                    // 0x006f87a0: move $a1, $s7
    a3 = s4;                                                    // 0x006f87a4: move $a3, $s4
    func_006d5738();  // 6d5738                                 // 0x006f87a8: jal 0x6d5738
    a0 = s0;                                                    // 0x006f87ac: move $a0, $s0
    if (v0 == 0) goto label_0x6f8890;                           // 0x006f87b0: beqz $v0, 0x6f8890
    a0 = s0;                                                    // 0x006f87b4: move $a0, $s0
    a1 = s6;                                                    // 0x006f87b8: move $a1, $s6
    func_006d58e0();  // 6d58e0                                 // 0x006f87bc: jal 0x6d58e0
    a2 = s5;                                                    // 0x006f87c0: move $a2, $s5
    s4 = sp + 0x40;                                             // 0x006f87c4: addiu $s4, $sp, 0x40
    a0 = s0;                                                    // 0x006f87c8: move $a0, $s0
    a1 = sp;                                                    // 0x006f87cc: move $a1, $sp
    func_006d58e8();  // 6d58e8                                 // 0x006f87d0: jal 0x6d58e8
    a2 = s4;                                                    // 0x006f87d4: move $a2, $s4
label_0x6f87d8:
    if (v0 == 0) goto label_0x6f8890;                           // 0x006f87d8: beqz $v0, 0x6f8890
    a0 = s0;                                                    // 0x006f87dc: move $a0, $s0
    a1 = 0;                                                     // 0x006f87e0: move $a1, $zero
    a2 = 0;                                                     // 0x006f87e4: move $a2, $zero
    func_006d5738();  // 6d5738                                 // 0x006f87e8: jal 0x6d5738
    a3 = 0;                                                     // 0x006f87ec: move $a3, $zero
    if (v0 == 0) goto label_0x6f8890;                           // 0x006f87f0: beqz $v0, 0x6f8890
    a2 = *(int32_t*)((sp) + 0x40);                              // 0x006f87f4: lw $a2, 0x40($sp)
    a0 = s0;                                                    // 0x006f87f8: move $a0, $s0
    func_006d58e0();  // 6d58e0                                 // 0x006f87fc: jal 0x6d58e0
    a1 = sp;                                                    // 0x006f8800: move $a1, $sp
    a0 = s3;                                                    // 0x006f8804: move $a0, $s3
    func_006d5630();  // 6d5630                                 // 0x006f8808: jal 0x6d5630
    a1 = s0;                                                    // 0x006f880c: move $a1, $s0
    if (v0 == 0) goto label_0x6f8890;                           // 0x006f8810: beqz $v0, 0x6f8890
    a0 = s0;                                                    // 0x006f8814: move $a0, $s0
    a1 = s6;                                                    // 0x006f8818: move $a1, $s6
    func_006d58e0();  // 6d58e0                                 // 0x006f881c: jal 0x6d58e0
    a2 = s5;                                                    // 0x006f8820: move $a2, $s5
    v1 = *(int32_t*)((sp) + 0x48);                              // 0x006f8824: lw $v1, 0x48($sp)
    v0 = (v1 < s2) ? 1 : 0;                                     // 0x006f8828: slt $v0, $v1, $s2
    if (v0 == 0) goto label_0x6f8868;                           // 0x006f882c: beqz $v0, 0x6f8868
    a0 = s0;                                                    // 0x006f8830: move $a0, $s0
    a1 = s1;                                                    // 0x006f8834: move $a1, $s1
    func_006d58e8();  // 6d58e8                                 // 0x006f8838: jal 0x6d58e8
    a2 = sp + 0x44;                                             // 0x006f883c: addiu $a2, $sp, 0x44
    if (v0 == 0) goto label_0x6f8890;                           // 0x006f8840: beqz $v0, 0x6f8890
    v0 = *(int32_t*)((sp) + 0x44);                              // 0x006f8844: lw $v0, 0x44($sp)
    a0 = s3;                                                    // 0x006f8848: move $a0, $s3
    a1 = sp;                                                    // 0x006f884c: move $a1, $sp
    a2 = s4;                                                    // 0x006f8850: move $a2, $s4
    s2 = s2 - v0;                                               // 0x006f8854: subu $s2, $s2, $v0
    func_006d58e8();  // 6d58e8                                 // 0x006f8858: jal 0x6d58e8
    s1 = s1 + v0;                                               // 0x006f885c: addu $s1, $s1, $v0
    goto label_0x6f87d8;                                        // 0x006f8860: b 0x6f87d8
    /* nop */                                                   // 0x006f8864: nop 
label_0x6f8868:
    a2 = s4;                                                    // 0x006f8868: move $a2, $s4
    func_006d58e8();  // 6d58e8                                 // 0x006f886c: jal 0x6d58e8
    a1 = sp;                                                    // 0x006f8870: move $a1, $sp
    if (v0 == 0) goto label_0x6f8890;                           // 0x006f8874: beqz $v0, 0x6f8890
    a0 = s1;                                                    // 0x006f8878: move $a0, $s1
    a2 = s2;                                                    // 0x006f887c: move $a2, $s2
    func_00107ab8();  // 107ab8                                 // 0x006f8880: jal 0x107ab8
    a1 = sp;                                                    // 0x006f8884: move $a1, $sp
    v0 = 1;                                                     // 0x006f8888: addiu $v0, $zero, 1
    *(uint32_t*)((sp) + 0x4c) = v0;                             // 0x006f888c: sw $v0, 0x4c($sp)
label_0x6f8890:
    if (s0 == 0) goto label_0x6f88a0;                           // 0x006f8890: beqz $s0, 0x6f88a0
    /* nop */                                                   // 0x006f8894: nop 
    func_006d55b8();  // 6d55b8                                 // 0x006f8898: jal 0x6d55b8
    a0 = s0;                                                    // 0x006f889c: move $a0, $s0
label_0x6f88a0:
    if (s3 == 0) goto label_0x6f88b4;                           // 0x006f88a0: beqz $s3, 0x6f88b4
    a0 = sp;                                                    // 0x006f88a4: move $a0, $sp
    func_006d55b8();  // 6d55b8                                 // 0x006f88a8: jal 0x6d55b8
    a0 = s3;                                                    // 0x006f88ac: move $a0, $s3
    a0 = sp;                                                    // 0x006f88b0: move $a0, $sp
label_0x6f88b4:
    a1 = 0;                                                     // 0x006f88b4: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006f88b8: jal 0x107c70
    a2 = 0x40;                                                  // 0x006f88bc: addiu $a2, $zero, 0x40
    v0 = *(int32_t*)((sp) + 0x4c);                              // 0x006f88c0: lw $v0, 0x4c($sp)
    ra = *(int64_t*)((sp) + 0xe0);                              // 0x006f88c4: ld $ra, 0xe0($sp)
    fp = *(int64_t*)((sp) + 0xd0);                              // 0x006f88c8: ld $fp, 0xd0($sp)
    s7 = *(int64_t*)((sp) + 0xc0);                              // 0x006f88cc: ld $s7, 0xc0($sp)
    s6 = *(int64_t*)((sp) + 0xb0);                              // 0x006f88d0: ld $s6, 0xb0($sp)
    s5 = *(int64_t*)((sp) + 0xa0);                              // 0x006f88d4: ld $s5, 0xa0($sp)
    s4 = *(int64_t*)((sp) + 0x90);                              // 0x006f88d8: ld $s4, 0x90($sp)
    s3 = *(int64_t*)((sp) + 0x80);                              // 0x006f88dc: ld $s3, 0x80($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x006f88e0: ld $s2, 0x70($sp)
    s1 = *(int64_t*)((sp) + 0x60);                              // 0x006f88e4: ld $s1, 0x60($sp)
    s0 = *(int64_t*)((sp) + 0x50);                              // 0x006f88e8: ld $s0, 0x50($sp)
    return;                                                     // 0x006f88ec: jr $ra
    sp = sp + 0xf0;                                             // 0x006f88f0: addiu $sp, $sp, 0xf0
}