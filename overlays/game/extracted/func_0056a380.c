void func_0056a380() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0056a380: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0056a384: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0056a388: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0xe) = 0;                               // 0x0056a38c: sh $zero, 0xe($a0)
    s0 = a0;                                                    // 0x0056a390: move $s0, $a0
    *(uint16_t*)((a0) + 0xc) = 0;                               // 0x0056a394: sh $zero, 0xc($a0)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x0056a398: lbu $v1, 8($a0)
    a0 = 1;                                                     // 0x0056a39c: addiu $a0, $zero, 1
    if (v1 != a0) goto label_0x56a43c;                          // 0x0056a3a0: bne $v1, $a0, 0x56a43c
    /* nop */                                                   // 0x0056a3a4: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0056a3a8: lbu $v1, 9($s0)
    if (v1 == a0) goto label_0x56a428;                          // 0x0056a3ac: beq $v1, $a0, 0x56a428
    /* nop */                                                   // 0x0056a3b0: nop 
    if (v1 == 0) goto label_0x56a3c4;                           // 0x0056a3b4: beqz $v1, 0x56a3c4
    /* nop */                                                   // 0x0056a3b8: nop 
    goto label_0x56a440;                                        // 0x0056a3bc: b 0x56a440
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0056a3c0: ld $ra, 0x10($sp)
label_0x56a3c4:
    func_001ae5c0();  // 1ae5c0                                 // 0x0056a3c4: jal 0x1ae5c0
    /* nop */                                                   // 0x0056a3c8: nop 
    v1 = v0 & 0xffff;                                           // 0x0056a3cc: andi $v1, $v0, 0xffff
    a0 = 1;                                                     // 0x0056a3d0: addiu $a0, $zero, 1
    v0 = 3;                                                     // 0x0056a3d4: addiu $v0, $zero, 3
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0056a3d8: div $zero, $v1, $v0
    /* nop */                                                   // 0x0056a3dc: nop 
    /* nop */                                                   // 0x0056a3e0: nop 
    v0 = hi;                                                    // 0x0056a3e4: mfhi $v0
    v0 = v0 + 1;                                                // 0x0056a3e8: addiu $v0, $v0, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x0056a3ec: jal 0x1ae5c0
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0056a3f0: sh $v0, 0xc($s0)
    a0 = v0 & 0xffff;                                           // 0x0056a3f4: andi $a0, $v0, 0xffff
    v1 = 0x78;                                                  // 0x0056a3f8: addiu $v1, $zero, 0x78
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0056a3fc: div $zero, $a0, $v1
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0056a400: lbu $v1, -0x5f20($gp)
    /* nop */                                                   // 0x0056a404: nop 
    a0 = hi;                                                    // 0x0056a408: mfhi $a0
    a0 = a0 + 0x12c;                                            // 0x0056a40c: addiu $a0, $a0, 0x12c
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0056a410: div $zero, $a0, $v1
    /* nop */                                                   // 0x0056a414: nop 
    /* nop */                                                   // 0x0056a418: nop 
    v1 = lo;                                                    // 0x0056a41c: mflo $v1
    goto label_0x56a43c;                                        // 0x0056a420: b 0x56a43c
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0056a424: sh $v1, 0xe($s0)
label_0x56a428:
    func_001ae5c0();  // 1ae5c0                                 // 0x0056a428: jal 0x1ae5c0
    /* nop */                                                   // 0x0056a42c: nop 
    v1 = v0 & 0xffff;                                           // 0x0056a430: andi $v1, $v0, 0xffff
    v1 = v1 & 1;                                                // 0x0056a434: andi $v1, $v1, 1
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x0056a438: sb $v1, 0xb($s0)
label_0x56a43c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0056a43c: ld $ra, 0x10($sp)
label_0x56a440:
    s0 = *(vec128_t*)(sp);                                      // 0x0056a440: lq $s0, 0($sp)
    return;                                                     // 0x0056a444: jr $ra
    sp = sp + 0x20;                                             // 0x0056a448: addiu $sp, $sp, 0x20
}