void func_00170420() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00170420: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00170424: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x00170428: move $s0, $a0
    a0 = sp;                                                    // 0x0017042c: move $a0, $sp
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00170430: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x00170434: sd $s3, 0x28($sp)
    s2 = 0;                                                     // 0x00170438: move $s2, $zero
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x0017043c: sd $s4, 0x30($sp)
    s4 = 0;                                                     // 0x00170440: move $s4, $zero
    *(uint64_t*)((sp) + 0x48) = s7;                             // 0x00170444: sd $s7, 0x48($sp)
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00170448: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x0017044c: sd $s5, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x00170450: sd $s6, 0x40($sp)
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00170454: sd $ra, 0x50($sp)
    func_00169b88();  // 169b88                                 // 0x00170458: jal 0x169b88
    s7 = a1;                                                    // 0x0017045c: move $s7, $a1
    s3 = *(int32_t*)((s0) + 0x1b30);                            // 0x00170460: lw $s3, 0x1b30($s0)
    v0 = *(int32_t*)((s3) + 0x138);                             // 0x00170464: lw $v0, 0x138($s3)
    s0 = s3 + 0x13c;                                            // 0x00170468: addiu $s0, $s3, 0x13c
    if (v0 <= 0) goto label_0x1704b4;                           // 0x0017046c: blez $v0, 0x1704b4
    *(uint32_t*)(s7) = 0;                                       // 0x00170470: sw $zero, 0($s7)
    s1 = v0;                                                    // 0x00170474: move $s1, $v0
    s6 = 2;                                                     // 0x00170478: addiu $s6, $zero, 2
    s5 = 4;                                                     // 0x0017047c: addiu $s5, $zero, 4
label_0x170480:
    v0 = *(int32_t*)(s0);                                       // 0x00170480: lw $v0, 0($s0)
    if (v0 == s6) goto label_0x170498;                          // 0x00170484: beq $v0, $s6, 0x170498
    a0 = s2;                                                    // 0x00170488: move $a0, $s2
    if (v0 != s5) { s1 = s1 + -1; goto label_0x1704ac; }        // 0x0017048c: bnel $v0, $s5, 0x1704ac
    /* (delay slot executed only when the branch above is taken) */  // 0x00170490: addiu $s1, $s1, -1
    a0 = s2;                                                    // 0x00170494: move $a0, $s2
label_0x170498:
    func_00170640();  // 170640                                 // 0x00170498: jal 0x170640
    a1 = s0;                                                    // 0x0017049c: move $a1, $s0
    s4 = s4 + 1;                                                // 0x001704a0: addiu $s4, $s4, 1
    if (v0 != 0) s2 = s0;                                       // 0x001704a4: movn $s2, $s0, $v0
    s1 = s1 + -1;                                               // 0x001704a8: addiu $s1, $s1, -1
label_0x1704ac:
    if (s1 != 0) goto label_0x170480;                           // 0x001704ac: bnez $s1, 0x170480
    s0 = s0 + 0x80;                                             // 0x001704b0: addiu $s0, $s0, 0x80
label_0x1704b4:
    v0 = 1;                                                     // 0x001704b4: addiu $v0, $zero, 1
    if (s4 != v0) goto label_0x1704cc;                          // 0x001704b8: bne $s4, $v0, 0x1704cc
    /* nop */                                                   // 0x001704bc: nop 
    v0 = *(int32_t*)((s3) + 0x7c);                              // 0x001704c0: lw $v0, 0x7c($s3)
    if (v0 != 0) { *(uint32_t*)(s7) = s4; goto label_0x1704cc; }  // 0x001704c4: bnezl $v0, 0x1704cc
    /* (delay slot executed only when the branch above is taken) */  // 0x001704c8: sw $s4, 0($s7)
label_0x1704cc:
    func_00169ba0();  // 169ba0                                 // 0x001704cc: jal 0x169ba0
    a0 = sp;                                                    // 0x001704d0: move $a0, $sp
    v0 = s2;                                                    // 0x001704d4: move $v0, $s2
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x001704d8: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x001704dc: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x001704e0: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x001704e4: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x001704e8: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x001704ec: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x001704f0: ld $s6, 0x40($sp)
    s7 = *(int64_t*)((sp) + 0x48);                              // 0x001704f4: ld $s7, 0x48($sp)
    ra = *(int64_t*)((sp) + 0x50);                              // 0x001704f8: ld $ra, 0x50($sp)
    return;                                                     // 0x001704fc: jr $ra
    sp = sp + 0x60;                                             // 0x00170500: addiu $sp, $sp, 0x60
}