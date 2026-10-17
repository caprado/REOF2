void func_006ede10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ede10: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006ede14: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ede18: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ede1c: sd $ra, 0x20($sp)
    func_006f8988();  // 6f8988                                 // 0x006ede20: jal 0x6f8988
    s0 = a0;                                                    // 0x006ede24: move $s0, $a0
    if (s0 == 0) goto label_0x6edf14;                           // 0x006ede28: beqz $s0, 0x6edf14
    s1 = *(int32_t*)((v0) + 8);                                 // 0x006ede2c: lw $s1, 8($v0)
    a3 = 0x75 << 16;                                            // 0x006ede30: lui $a3, 0x75
    a0 = s0 + 0x78;                                             // 0x006ede34: addiu $a0, $s0, 0x78
    a3 = 0x0074e250;  // a3 + -0x1db0                           // 0x006ede38: addiu $a3, $a3, -0x1db0
    a1 = -1;                                                    // 0x006ede3c: addiu $a1, $zero, -1
    a2 = 0xc;                                                   // 0x006ede40: addiu $a2, $zero, 0xc
    func_006dfe68();  // 6dfe68                                 // 0x006ede44: jal 0x6dfe68
    t0 = 0x5d5;                                                 // 0x006ede48: addiu $t0, $zero, 0x5d5
    if (v0 > 0) goto label_0x6edf18;                            // 0x006ede4c: bgtz $v0, 0x6edf18
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ede50: ld $ra, 0x20($sp)
    a0 = s1;                                                    // 0x006ede54: move $a0, $s1
    a1 = s0;                                                    // 0x006ede58: move $a1, $s0
    func_006d4bc0();  // 6d4bc0                                 // 0x006ede5c: jal 0x6d4bc0
    a2 = s0 + 0xf8;                                             // 0x006ede60: addiu $a2, $s0, 0xf8
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006ede64: lw $v0, 0x1c($s0)
    if (v0 == 0) goto label_0x6ede80;                           // 0x006ede68: beqz $v0, 0x6ede80
    a0 = s0;                                                    // 0x006ede6c: move $a0, $s0
    func_006f86f0();  // 6f86f0                                 // 0x006ede70: jal 0x6f86f0
    a1 = 0;                                                     // 0x006ede74: move $a1, $zero
    func_006d5870();  // 6d5870                                 // 0x006ede78: jal 0x6d5870
    a0 = *(int32_t*)((s0) + 0x1c);                              // 0x006ede7c: lw $a0, 0x1c($s0)
label_0x6ede80:
    a0 = *(int32_t*)((s0) + 0x18);                              // 0x006ede80: lw $a0, 0x18($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x10); goto label_0x6ede98; }  // 0x006ede84: beqzl $a0, 0x6ede98
    /* (delay slot executed only when the branch above is taken) */  // 0x006ede88: lw $a0, 0x10($s0)
    func_006cc408();  // 6cc408                                 // 0x006ede8c: jal 0x6cc408
    /* nop */                                                   // 0x006ede90: nop 
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006ede94: lw $a0, 0x10($s0)
label_0x6ede98:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x14); goto label_0x6edeac; }  // 0x006ede98: beqzl $a0, 0x6edeac
    /* (delay slot executed only when the branch above is taken) */  // 0x006ede9c: lw $a0, 0x14($s0)
    func_006f9388();  // 6f9388                                 // 0x006edea0: jal 0x6f9388
    /* nop */                                                   // 0x006edea4: nop 
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x006edea8: lw $a0, 0x14($s0)
label_0x6edeac:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0xa0); goto label_0x6edec0; }  // 0x006edeac: beqzl $a0, 0x6edec0
    /* (delay slot executed only when the branch above is taken) */  // 0x006edeb0: lw $a0, 0xa0($s0)
    func_006f9388();  // 6f9388                                 // 0x006edeb4: jal 0x6f9388
    /* nop */                                                   // 0x006edeb8: nop 
    a0 = *(int32_t*)((s0) + 0xa0);                              // 0x006edebc: lw $a0, 0xa0($s0)
label_0x6edec0:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0xe0); goto label_0x6eded4; }  // 0x006edec0: beqzl $a0, 0x6eded4
    /* (delay slot executed only when the branch above is taken) */  // 0x006edec4: lw $a0, 0xe0($s0)
    func_006ecad8();  // 6ecad8                                 // 0x006edec8: jal 0x6ecad8
    /* nop */                                                   // 0x006edecc: nop 
    a0 = *(int32_t*)((s0) + 0xe0);                              // 0x006eded0: lw $a0, 0xe0($s0)
label_0x6eded4:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x110); goto label_0x6edeec; }  // 0x006eded4: beqzl $a0, 0x6edeec
    /* (delay slot executed only when the branch above is taken) */  // 0x006eded8: lw $a0, 0x110($s0)
    a1 = 0x6d << 16;                                            // 0x006ededc: lui $a1, 0x6d
    func_006f9360();  // 6f9360                                 // 0x006edee0: jal 0x6f9360
    a1 = 0x006cbfb0;  // a1 + -0x4050                           // 0x006edee4: addiu $a1, $a1, -0x4050
    a0 = *(int32_t*)((s0) + 0x110);                             // 0x006edee8: lw $a0, 0x110($s0)
label_0x6edeec:
    if (a0 == 0) goto label_0x6edefc;                           // 0x006edeec: beqz $a0, 0x6edefc
    a1 = 0x6d << 16;                                            // 0x006edef0: lui $a1, 0x6d
    func_006f9360();  // 6f9360                                 // 0x006edef4: jal 0x6f9360
    a1 = 0x006cba90;  // a1 + -0x4570                           // 0x006edef8: addiu $a1, $a1, -0x4570
label_0x6edefc:
    a0 = s0;                                                    // 0x006edefc: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006edf00: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006edf04: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006edf08: ld $s0, 0($sp)
    return func_006e0178();  // Tail call                       // 0x006edf0c: j 0x6e0178
    sp = sp + 0x30;                                             // 0x006edf10: addiu $sp, $sp, 0x30
label_0x6edf14:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006edf14: ld $ra, 0x20($sp)
label_0x6edf18:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006edf18: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006edf1c: ld $s0, 0($sp)
    return;                                                     // 0x006edf20: jr $ra
    sp = sp + 0x30;                                             // 0x006edf24: addiu $sp, $sp, 0x30
}