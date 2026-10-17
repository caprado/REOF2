void func_005603f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005603f0: addiu $sp, $sp, -0x30
    a2 = 0;                                                     // 0x005603f4: move $a2, $zero
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005603f8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005603fc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00560400: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00560404: move $s1, $a0
    s0 = a1;                                                    // 0x00560408: move $s0, $a1
    a0 = 0;                                                     // 0x0056040c: move $a0, $zero
    func_006266c0();  // 6266c0                                 // 0x00560410: jal 0x6266c0
    a1 = 1;                                                     // 0x00560414: addiu $a1, $zero, 1
    if (v0 != 0) goto label_0x560428;                           // 0x00560418: bnez $v0, 0x560428
    a2 = 1;                                                     // 0x0056041c: addiu $a2, $zero, 1
    goto label_0x560460;                                        // 0x00560420: b 0x560460
    v0 = 0;                                                     // 0x00560424: move $v0, $zero
label_0x560428:
    a1 = 0x56 << 16;                                            // 0x00560428: lui $a1, 0x56
    *(uint8_t*)(v0) = a2;                                       // 0x0056042c: sb $a2, 0($v0)
    a0 = 0x34 << 16;                                            // 0x00560430: lui $a0, 0x34
    *(uint8_t*)((v0) + 4) = s0;                                 // 0x00560434: sb $s0, 4($v0)
    v1 = 0x36 << 16;                                            // 0x00560438: lui $v1, 0x36
    *(uint8_t*)((v0) + 0x30) = s0;                              // 0x0056043c: sb $s0, 0x30($v0)
    a1 = 0x00560480;  // a1 + 0x480                             // 0x00560440: addiu $a1, $a1, 0x480
    *(uint8_t*)((v0) + 0x1fe) = a2;                             // 0x00560444: sb $a2, 0x1fe($v0)
    a0 = 0x00345030;  // a0 + 0x5030                            // 0x00560448: addiu $a0, $a0, 0x5030
    *(uint32_t*)((v0) + 0x24) = s1;                             // 0x0056044c: sw $s1, 0x24($v0)
    v1 = 0x003650fc;  // v1 + 0x50fc                            // 0x00560450: addiu $v1, $v1, 0x50fc
    *(uint32_t*)((v0) + 0x14) = a1;                             // 0x00560454: sw $a1, 0x14($v0)
    *(uint32_t*)((v0) + 0x18) = a0;                             // 0x00560458: sw $a0, 0x18($v0)
    *(uint32_t*)((v0) + 0x1f4) = v1;                            // 0x0056045c: sw $v1, 0x1f4($v0)
label_0x560460:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00560460: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00560464: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00560468: lq $s0, 0($sp)
    return;                                                     // 0x0056046c: jr $ra
    sp = sp + 0x30;                                             // 0x00560470: addiu $sp, $sp, 0x30
}