void func_006ecc40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ecc40: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006ecc44: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ecc48: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ecc4c: sd $ra, 0x20($sp)
    func_006f7b58();  // 6f7b58                                 // 0x006ecc50: jal 0x6f7b58
    s0 = a0;                                                    // 0x006ecc54: move $s0, $a0
    if (s0 == 0) goto label_0x6ecd44;                           // 0x006ecc58: beqz $s0, 0x6ecd44
    s1 = *(int32_t*)((v0) + 8);                                 // 0x006ecc5c: lw $s1, 8($v0)
    a3 = 0x71 << 16;                                            // 0x006ecc60: lui $a3, 0x71
    a0 = s0 + 0x78;                                             // 0x006ecc64: addiu $a0, $s0, 0x78
    a3 = 0x0070d0e0;  // a3 + -0x2f20                           // 0x006ecc68: addiu $a3, $a3, -0x2f20
    a1 = -1;                                                    // 0x006ecc6c: addiu $a1, $zero, -1
    a2 = 0xc;                                                   // 0x006ecc70: addiu $a2, $zero, 0xc
    func_006dec98();  // 6dec98                                 // 0x006ecc74: jal 0x6dec98
    t0 = 0x5d5;                                                 // 0x006ecc78: addiu $t0, $zero, 0x5d5
    if (v0 > 0) goto label_0x6ecd48;                            // 0x006ecc7c: bgtz $v0, 0x6ecd48
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ecc80: ld $ra, 0x20($sp)
    a0 = s1;                                                    // 0x006ecc84: move $a0, $s1
    a1 = s0;                                                    // 0x006ecc88: move $a1, $s0
    func_006d4e70();  // 6d4e70                                 // 0x006ecc8c: jal 0x6d4e70
    a2 = s0 + 0xf8;                                             // 0x006ecc90: addiu $a2, $s0, 0xf8
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006ecc94: lw $v0, 0x1c($s0)
    if (v0 == 0) goto label_0x6eccb0;                           // 0x006ecc98: beqz $v0, 0x6eccb0
    a0 = s0;                                                    // 0x006ecc9c: move $a0, $s0
    func_006f78c0();  // 6f78c0                                 // 0x006ecca0: jal 0x6f78c0
    a1 = 0;                                                     // 0x006ecca4: move $a1, $zero
    func_006d5ff8();  // 6d5ff8                                 // 0x006ecca8: jal 0x6d5ff8
    a0 = *(int32_t*)((s0) + 0x1c);                              // 0x006eccac: lw $a0, 0x1c($s0)
label_0x6eccb0:
    a0 = *(int32_t*)((s0) + 0x18);                              // 0x006eccb0: lw $a0, 0x18($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x10); goto label_0x6eccc8; }  // 0x006eccb4: beqzl $a0, 0x6eccc8
    /* (delay slot executed only when the branch above is taken) */  // 0x006eccb8: lw $a0, 0x10($s0)
    func_006cc6b8();  // 6cc6b8                                 // 0x006eccbc: jal 0x6cc6b8
    /* nop */                                                   // 0x006eccc0: nop 
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006eccc4: lw $a0, 0x10($s0)
label_0x6eccc8:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x14); goto label_0x6eccdc; }  // 0x006eccc8: beqzl $a0, 0x6eccdc
    /* (delay slot executed only when the branch above is taken) */  // 0x006ecccc: lw $a0, 0x14($s0)
    func_006f8558();  // 6f8558                                 // 0x006eccd0: jal 0x6f8558
    /* nop */                                                   // 0x006eccd4: nop 
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x006eccd8: lw $a0, 0x14($s0)
label_0x6eccdc:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0xa0); goto label_0x6eccf0; }  // 0x006eccdc: beqzl $a0, 0x6eccf0
    /* (delay slot executed only when the branch above is taken) */  // 0x006ecce0: lw $a0, 0xa0($s0)
    func_006f8558();  // 6f8558                                 // 0x006ecce4: jal 0x6f8558
    /* nop */                                                   // 0x006ecce8: nop 
    a0 = *(int32_t*)((s0) + 0xa0);                              // 0x006eccec: lw $a0, 0xa0($s0)
label_0x6eccf0:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0xe0); goto label_0x6ecd04; }  // 0x006eccf0: beqzl $a0, 0x6ecd04
    /* (delay slot executed only when the branch above is taken) */  // 0x006eccf4: lw $a0, 0xe0($s0)
    func_006eb908();  // 6eb908                                 // 0x006eccf8: jal 0x6eb908
    /* nop */                                                   // 0x006eccfc: nop 
    a0 = *(int32_t*)((s0) + 0xe0);                              // 0x006ecd00: lw $a0, 0xe0($s0)
label_0x6ecd04:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x110); goto label_0x6ecd1c; }  // 0x006ecd04: beqzl $a0, 0x6ecd1c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ecd08: lw $a0, 0x110($s0)
    a1 = 0x6d << 16;                                            // 0x006ecd0c: lui $a1, 0x6d
    func_006f8530();  // 6f8530                                 // 0x006ecd10: jal 0x6f8530
    a1 = 0x006cc260;  // a1 + -0x3da0                           // 0x006ecd14: addiu $a1, $a1, -0x3da0
    a0 = *(int32_t*)((s0) + 0x110);                             // 0x006ecd18: lw $a0, 0x110($s0)
label_0x6ecd1c:
    if (a0 == 0) goto label_0x6ecd2c;                           // 0x006ecd1c: beqz $a0, 0x6ecd2c
    a1 = 0x6d << 16;                                            // 0x006ecd20: lui $a1, 0x6d
    func_006f8530();  // 6f8530                                 // 0x006ecd24: jal 0x6f8530
    a1 = 0x006cbd40;  // a1 + -0x42c0                           // 0x006ecd28: addiu $a1, $a1, -0x42c0
label_0x6ecd2c:
    a0 = s0;                                                    // 0x006ecd2c: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ecd30: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ecd34: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ecd38: ld $s0, 0($sp)
    return func_006defa8();  // Tail call                       // 0x006ecd3c: j 0x6defa8
    sp = sp + 0x30;                                             // 0x006ecd40: addiu $sp, $sp, 0x30
label_0x6ecd44:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ecd44: ld $ra, 0x20($sp)
label_0x6ecd48:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ecd48: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ecd4c: ld $s0, 0($sp)
    return;                                                     // 0x006ecd50: jr $ra
    sp = sp + 0x30;                                             // 0x006ecd54: addiu $sp, $sp, 0x30
}