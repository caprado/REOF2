void func_006eb908() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006eb908: addiu $sp, $sp, -0x50
    a3 = 0x71 << 16;                                            // 0x006eb90c: lui $a3, 0x71
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006eb910: sd $s2, 0x20($sp)
    a3 = 0x0070cf38;  // a3 + -0x30c8                           // 0x006eb914: addiu $a3, $a3, -0x30c8
    s2 = a0;                                                    // 0x006eb918: move $s2, $a0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006eb91c: sd $ra, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006eb920: sd $s3, 0x30($sp)
    a0 = s2 + 0x6c;                                             // 0x006eb924: addiu $a0, $s2, 0x6c
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006eb928: sd $s1, 0x10($sp)
    a1 = -1;                                                    // 0x006eb92c: addiu $a1, $zero, -1
    *(uint64_t*)(sp) = s0;                                      // 0x006eb930: sd $s0, 0($sp)
    a2 = 0xd;                                                   // 0x006eb934: addiu $a2, $zero, 0xd
    func_006dec98();  // 6dec98                                 // 0x006eb938: jal 0x6dec98
    t0 = 0x4f;                                                  // 0x006eb93c: addiu $t0, $zero, 0x4f
    if (v0 > 0) goto label_0x6eba20;                            // 0x006eb940: bgtz $v0, 0x6eba20
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006eb944: ld $ra, 0x40($sp)
    a0 = *(int32_t*)((s2) + 0x20);                              // 0x006eb948: lw $a0, 0x20($s2)
    if (a0 == 0) { a0 = *(int32_t*)((s2) + 0x24); goto label_0x6eb960; }  // 0x006eb94c: beqzl $a0, 0x6eb960
    /* (delay slot executed only when the branch above is taken) */  // 0x006eb950: lw $a0, 0x24($s2)
    func_006e4c50();  // 6e4c50                                 // 0x006eb954: jal 0x6e4c50
    /* nop */                                                   // 0x006eb958: nop 
    a0 = *(int32_t*)((s2) + 0x24);                              // 0x006eb95c: lw $a0, 0x24($s2)
label_0x6eb960:
    if (a0 == 0) { a0 = *(int32_t*)((s2) + 0x28); goto label_0x6eb974; }  // 0x006eb960: beqzl $a0, 0x6eb974
    /* (delay slot executed only when the branch above is taken) */  // 0x006eb964: lw $a0, 0x28($s2)
    func_006e4c50();  // 6e4c50                                 // 0x006eb968: jal 0x6e4c50
    /* nop */                                                   // 0x006eb96c: nop 
    a0 = *(int32_t*)((s2) + 0x28);                              // 0x006eb970: lw $a0, 0x28($s2)
label_0x6eb974:
    if (a0 == 0) { a0 = *(int32_t*)((s2) + 0x2c); goto label_0x6eb988; }  // 0x006eb974: beqzl $a0, 0x6eb988
    /* (delay slot executed only when the branch above is taken) */  // 0x006eb978: lw $a0, 0x2c($s2)
    func_006e4c50();  // 6e4c50                                 // 0x006eb97c: jal 0x6e4c50
    /* nop */                                                   // 0x006eb980: nop 
    a0 = *(int32_t*)((s2) + 0x2c);                              // 0x006eb984: lw $a0, 0x2c($s2)
label_0x6eb988:
    if (a0 == 0) { a0 = *(int32_t*)((s2) + 0x30); goto label_0x6eb99c; }  // 0x006eb988: beqzl $a0, 0x6eb99c
    /* (delay slot executed only when the branch above is taken) */  // 0x006eb98c: lw $a0, 0x30($s2)
    func_006d18d8();  // 6d18d8                                 // 0x006eb990: jal 0x6d18d8
    /* nop */                                                   // 0x006eb994: nop 
    a0 = *(int32_t*)((s2) + 0x30);                              // 0x006eb998: lw $a0, 0x30($s2)
label_0x6eb99c:
    if (a0 == 0) goto label_0x6eb9ac;                           // 0x006eb99c: beqz $a0, 0x6eb9ac
    s1 = s2 + 0x44;                                             // 0x006eb9a0: addiu $s1, $s2, 0x44
    func_006d18d8();  // 6d18d8                                 // 0x006eb9a4: jal 0x6d18d8
    /* nop */                                                   // 0x006eb9a8: nop 
label_0x6eb9ac:
    s0 = s2 + 0x40;                                             // 0x006eb9ac: addiu $s0, $s2, 0x40
    s3 = 4;                                                     // 0x006eb9b0: addiu $s3, $zero, 4
    /* nop */                                                   // 0x006eb9b4: nop 
label_0x6eb9b8:
    a0 = *(int32_t*)(s0);                                       // 0x006eb9b8: lw $a0, 0($s0)
    if (a0 == 0) { a0 = *(int32_t*)(s1); goto label_0x6eb9d0; } // 0x006eb9bc: beqzl $a0, 0x6eb9d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006eb9c0: lw $a0, 0($s1)
    func_006cbd40();  // 6cbd40                                 // 0x006eb9c4: jal 0x6cbd40
    /* nop */                                                   // 0x006eb9c8: nop 
    a0 = *(int32_t*)(s1);                                       // 0x006eb9cc: lw $a0, 0($s1)
label_0x6eb9d0:
    if (a0 == 0) goto label_0x6eb9e0;                           // 0x006eb9d0: beqz $a0, 0x6eb9e0
    s1 = s1 + 8;                                                // 0x006eb9d4: addiu $s1, $s1, 8
    func_006ccd18();  // 6ccd18                                 // 0x006eb9d8: jal 0x6ccd18
    /* nop */                                                   // 0x006eb9dc: nop 
label_0x6eb9e0:
    s3 = s3 + -1;                                               // 0x006eb9e0: addiu $s3, $s3, -1
    if (s3 >= 0) goto label_0x6eb9b8;                           // 0x006eb9e4: bgez $s3, 0x6eb9b8
    s0 = s0 + 8;                                                // 0x006eb9e8: addiu $s0, $s0, 8
    a0 = *(int32_t*)((s2) + 0x68);                              // 0x006eb9ec: lw $a0, 0x68($s2)
    if (a0 == 0) goto label_0x6eba00;                           // 0x006eb9f0: beqz $a0, 0x6eba00
    a1 = 0x6d << 16;                                            // 0x006eb9f4: lui $a1, 0x6d
    func_006f8530();  // 6f8530                                 // 0x006eb9f8: jal 0x6f8530
    a1 = 0x006cbd40;  // a1 + -0x42c0                           // 0x006eb9fc: addiu $a1, $a1, -0x42c0
label_0x6eba00:
    a0 = s2;                                                    // 0x006eba00: move $a0, $s2
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006eba04: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006eba08: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006eba0c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006eba10: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006eba14: ld $s0, 0($sp)
    return func_006defa8();  // Tail call                       // 0x006eba18: j 0x6defa8
    sp = sp + 0x50;                                             // 0x006eba1c: addiu $sp, $sp, 0x50
label_0x6eba20:
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006eba20: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006eba24: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006eba28: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006eba2c: ld $s0, 0($sp)
    return;                                                     // 0x006eba30: jr $ra
    sp = sp + 0x50;                                             // 0x006eba34: addiu $sp, $sp, 0x50
}