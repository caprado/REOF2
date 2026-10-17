void func_006ea3a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x006ea3a8: addiu $sp, $sp, -0xc0
    v0 = 0x70 << 16;                                            // 0x006ea3ac: lui $v0, 0x70
    *(uint64_t*)((sp) + 0xa0) = s7;                             // 0x006ea3b0: sd $s7, 0xa0($sp)
    *(uint64_t*)((sp) + 0x90) = s6;                             // 0x006ea3b4: sd $s6, 0x90($sp)
    s7 = 0;                                                     // 0x006ea3b8: move $s7, $zero
    *(uint64_t*)((sp) + 0x80) = s5;                             // 0x006ea3bc: sd $s5, 0x80($sp)
    s6 = 0;                                                     // 0x006ea3c0: move $s6, $zero
    *(uint64_t*)((sp) + 0x70) = s4;                             // 0x006ea3c4: sd $s4, 0x70($sp)
    s5 = a2;                                                    // 0x006ea3c8: move $s5, $a2
    *(uint64_t*)((sp) + 0x60) = s3;                             // 0x006ea3cc: sd $s3, 0x60($sp)
    s4 = a3;                                                    // 0x006ea3d0: move $s4, $a3
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x006ea3d4: sd $s2, 0x50($sp)
    s3 = a1;                                                    // 0x006ea3d8: move $s3, $a1
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006ea3dc: sd $s0, 0x30($sp)
    s2 = 0x00707c20;  // v0 + 0x7c20                            // 0x006ea3e0: addiu $s2, $v0, 0x7c20
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x006ea3e4: sd $ra, 0xb0($sp)
    s0 = a0;                                                    // 0x006ea3e8: move $s0, $a0
    *(uint64_t*)((sp) + 0x40) = s1;                             // 0x006ea3ec: sd $s1, 0x40($sp)
label_0x6ea3f0:
    v0 = *(int32_t*)((s0) + 0xdc);                              // 0x006ea3f0: lw $v0, 0xdc($s0)
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006ea3f4: lw $a0, 0x128($s0)
    func_006d1d18();  // 6d1d18                                 // 0x006ea3f8: jal 0x6d1d18
    a1 = *(int32_t*)((v0) + 0x108);                             // 0x006ea3fc: lw $a1, 0x108($v0)
    if (v0 == 0) goto label_0x6ea4d8;                           // 0x006ea400: beqz $v0, 0x6ea4d8
    v0 = 0;                                                     // 0x006ea404: move $v0, $zero
    func_0010ae00();  // 10ae00                                 // 0x006ea408: jal 0x10ae00
    a0 = *(int32_t*)(s2);                                       // 0x006ea40c: lw $a0, 0($s2)
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006ea410: lw $a0, 0x128($s0)
    a2 = v0;                                                    // 0x006ea414: move $a2, $v0
    func_006d1e00();  // 6d1e00                                 // 0x006ea418: jal 0x6d1e00
    a1 = *(int32_t*)(s2);                                       // 0x006ea41c: lw $a1, 0($s2)
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006ea420: lw $a0, 0x128($s0)
    a1 = s5;                                                    // 0x006ea424: move $a1, $s5
    func_006d1e00();  // 6d1e00                                 // 0x006ea428: jal 0x6d1e00
    a2 = s4;                                                    // 0x006ea42c: move $a2, $s4
    a1 = *(int32_t*)((s0) + 0x54);                              // 0x006ea430: lw $a1, 0x54($s0)
    a2 = 0x20;                                                  // 0x006ea434: addiu $a2, $zero, 0x20
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006ea438: lw $a0, 0x128($s0)
    func_006d1e00();  // 6d1e00                                 // 0x006ea43c: jal 0x6d1e00
    a1 = a1 + 0x64;                                             // 0x006ea440: addiu $a1, $a1, 0x64
    a1 = *(int32_t*)((s0) + 0x54);                              // 0x006ea444: lw $a1, 0x54($s0)
    a2 = 0x20;                                                  // 0x006ea448: addiu $a2, $zero, 0x20
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006ea44c: lw $a0, 0x128($s0)
    func_006d1e00();  // 6d1e00                                 // 0x006ea450: jal 0x6d1e00
    a1 = a1 + 0x44;                                             // 0x006ea454: addiu $a1, $a1, 0x44
    s1 = sp + 0x20;                                             // 0x006ea458: addiu $s1, $sp, 0x20
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006ea45c: lw $a0, 0x128($s0)
    a1 = sp;                                                    // 0x006ea460: move $a1, $sp
    func_006d1e30();  // 6d1e30                                 // 0x006ea464: jal 0x6d1e30
    a2 = s1;                                                    // 0x006ea468: move $a2, $s1
    v0 = *(int32_t*)((s0) + 0xdc);                              // 0x006ea46c: lw $v0, 0xdc($s0)
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006ea470: lw $a0, 0x128($s0)
    func_006d1d18();  // 6d1d18                                 // 0x006ea474: jal 0x6d1d18
    a1 = *(int32_t*)((v0) + 0x104);                             // 0x006ea478: lw $a1, 0x104($v0)
    if (v0 != 0) { a0 = *(int32_t*)((s0) + 0x128); goto label_0x6ea48c; }  // 0x006ea47c: bnezl $v0, 0x6ea48c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ea480: lw $a0, 0x128($s0)
    goto label_0x6ea4d8;                                        // 0x006ea484: b 0x6ea4d8
    v0 = 0;                                                     // 0x006ea488: move $v0, $zero
label_0x6ea48c:
    a1 = s5;                                                    // 0x006ea48c: move $a1, $s5
    a2 = s4;                                                    // 0x006ea490: move $a2, $s4
    func_006d1e00();  // 6d1e00                                 // 0x006ea494: jal 0x6d1e00
    s6 = s6 + 1;                                                // 0x006ea498: addiu $s6, $s6, 1
    s2 = s2 + 4;                                                // 0x006ea49c: addiu $s2, $s2, 4
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006ea4a0: lw $a0, 0x128($s0)
    a1 = sp;                                                    // 0x006ea4a4: move $a1, $sp
    func_006d1e00();  // 6d1e00                                 // 0x006ea4a8: jal 0x6d1e00
    a2 = *(int32_t*)((sp) + 0x20);                              // 0x006ea4ac: lw $a2, 0x20($sp)
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006ea4b0: lw $a0, 0x128($s0)
    a1 = s3;                                                    // 0x006ea4b4: move $a1, $s3
    func_006d1e30();  // 6d1e30                                 // 0x006ea4b8: jal 0x6d1e30
    a2 = s1;                                                    // 0x006ea4bc: move $a2, $s1
    v0 = *(int32_t*)((sp) + 0x20);                              // 0x006ea4c0: lw $v0, 0x20($sp)
    v1 = (s6 < 3) ? 1 : 0;                                      // 0x006ea4c4: slti $v1, $s6, 3
    s7 = s7 + v0;                                               // 0x006ea4c8: addu $s7, $s7, $v0
    if (v1 != 0) goto label_0x6ea3f0;                           // 0x006ea4cc: bnez $v1, 0x6ea3f0
    s3 = s3 + v0;                                               // 0x006ea4d0: addu $s3, $s3, $v0
    v0 = s7;                                                    // 0x006ea4d4: move $v0, $s7
label_0x6ea4d8:
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x006ea4d8: ld $ra, 0xb0($sp)
    s7 = *(int64_t*)((sp) + 0xa0);                              // 0x006ea4dc: ld $s7, 0xa0($sp)
    s6 = *(int64_t*)((sp) + 0x90);                              // 0x006ea4e0: ld $s6, 0x90($sp)
    s5 = *(int64_t*)((sp) + 0x80);                              // 0x006ea4e4: ld $s5, 0x80($sp)
    s4 = *(int64_t*)((sp) + 0x70);                              // 0x006ea4e8: ld $s4, 0x70($sp)
    s3 = *(int64_t*)((sp) + 0x60);                              // 0x006ea4ec: ld $s3, 0x60($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x006ea4f0: ld $s2, 0x50($sp)
    s1 = *(int64_t*)((sp) + 0x40);                              // 0x006ea4f4: ld $s1, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006ea4f8: ld $s0, 0x30($sp)
    return;                                                     // 0x006ea4fc: jr $ra
    sp = sp + 0xc0;                                             // 0x006ea500: addiu $sp, $sp, 0xc0
}