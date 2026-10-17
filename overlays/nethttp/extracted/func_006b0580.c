void func_006b0580() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006b0580: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006b0584: sd $ra, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006b0588: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b058c: sd $s0, 0x10($sp)
    s0 = *(int32_t*)((a0) + 0xf4);                              // 0x006b0590: lw $s0, 0xf4($a0)
    if (s0 == 0) goto label_0x6b0604;                           // 0x006b0594: beqz $s0, 0x6b0604
    s1 = 0x71 << 16;                                            // 0x006b0598: lui $s1, 0x71
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006b059c: lw $a0, 8($s0)
label_0x6b05a0:
    func_006b3bf8();  // 6b3bf8                                 // 0x006b05a0: jal 0x6b3bf8
    a1 = s1 + -0x6ea8;                                          // 0x006b05a4: addiu $a1, $s1, -0x6ea8
    if (v0 != 0) goto label_0x6b05ec;                           // 0x006b05a8: bnez $v0, 0x6b05ec
    /* nop */                                                   // 0x006b05ac: nop 
    func_006af408();  // 6af408                                 // 0x006b05b0: jal 0x6af408
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006b05b4: lw $a0, 0xc($s0)
    s0 = v0;                                                    // 0x006b05b8: move $s0, $v0
    a1 = sp;                                                    // 0x006b05bc: move $a1, $sp
    func_006b3d10();  // 6b3d10                                 // 0x006b05c0: jal 0x6b3d10
    a0 = s0;                                                    // 0x006b05c4: move $a0, $s0
    v1 = v0;                                                    // 0x006b05c8: move $v1, $v0
    v0 = *(int32_t*)(sp);                                       // 0x006b05cc: lw $v0, 0($sp)
    if (v0 == s0) { v0 = -1; goto label_0x6b0608; }             // 0x006b05d0: beql $v0, $s0, 0x6b0608
    /* (delay slot executed only when the branch above is taken) */  // 0x006b05d4: addiu $v0, $zero, -1
    v0 = *(int8_t*)(v0);                                        // 0x006b05d8: lb $v0, 0($v0)
    if (v0 != 0) goto label_0x6b0608;                           // 0x006b05dc: bnez $v0, 0x6b0608
    v0 = -1;                                                    // 0x006b05e0: addiu $v0, $zero, -1
    goto label_0x6b0608;                                        // 0x006b05e4: b 0x6b0608
    v0 = v1;                                                    // 0x006b05e8: move $v0, $v1
label_0x6b05ec:
    if (s0 == 0) goto label_0x6b05f8;                           // 0x006b05ec: beqz $s0, 0x6b05f8
    v0 = 0;                                                     // 0x006b05f0: move $v0, $zero
    v0 = *(int32_t*)(s0);                                       // 0x006b05f4: lw $v0, 0($s0)
label_0x6b05f8:
    s0 = v0;                                                    // 0x006b05f8: move $s0, $v0
    if (s0 != 0) { a0 = *(int32_t*)((s0) + 8); goto label_0x6b05a0; }  // 0x006b05fc: bnezl $s0, 0x6b05a0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b0600: lw $a0, 8($s0)
label_0x6b0604:
    v0 = -1;                                                    // 0x006b0604: addiu $v0, $zero, -1
label_0x6b0608:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006b0608: ld $ra, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006b060c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b0610: ld $s0, 0x10($sp)
    return;                                                     // 0x006b0614: jr $ra
    sp = sp + 0x40;                                             // 0x006b0618: addiu $sp, $sp, 0x40
}