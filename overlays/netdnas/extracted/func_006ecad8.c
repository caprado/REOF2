void func_006ecad8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006ecad8: addiu $sp, $sp, -0x50
    a3 = 0x75 << 16;                                            // 0x006ecadc: lui $a3, 0x75
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ecae0: sd $s2, 0x20($sp)
    a3 = 0x0074e0a8;  // a3 + -0x1f58                           // 0x006ecae4: addiu $a3, $a3, -0x1f58
    s2 = a0;                                                    // 0x006ecae8: move $s2, $a0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006ecaec: sd $ra, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006ecaf0: sd $s3, 0x30($sp)
    a0 = s2 + 0x6c;                                             // 0x006ecaf4: addiu $a0, $s2, 0x6c
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ecaf8: sd $s1, 0x10($sp)
    a1 = -1;                                                    // 0x006ecafc: addiu $a1, $zero, -1
    *(uint64_t*)(sp) = s0;                                      // 0x006ecb00: sd $s0, 0($sp)
    a2 = 0xd;                                                   // 0x006ecb04: addiu $a2, $zero, 0xd
    func_006dfe68();  // 6dfe68                                 // 0x006ecb08: jal 0x6dfe68
    t0 = 0x4f;                                                  // 0x006ecb0c: addiu $t0, $zero, 0x4f
    if (v0 > 0) goto label_0x6ecbf0;                            // 0x006ecb10: bgtz $v0, 0x6ecbf0
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006ecb14: ld $ra, 0x40($sp)
    a0 = *(int32_t*)((s2) + 0x20);                              // 0x006ecb18: lw $a0, 0x20($s2)
    if (a0 == 0) { a0 = *(int32_t*)((s2) + 0x24); goto label_0x6ecb30; }  // 0x006ecb1c: beqzl $a0, 0x6ecb30
    /* (delay slot executed only when the branch above is taken) */  // 0x006ecb20: lw $a0, 0x24($s2)
    func_006e5e20();  // 6e5e20                                 // 0x006ecb24: jal 0x6e5e20
    /* nop */                                                   // 0x006ecb28: nop 
    a0 = *(int32_t*)((s2) + 0x24);                              // 0x006ecb2c: lw $a0, 0x24($s2)
label_0x6ecb30:
    if (a0 == 0) { a0 = *(int32_t*)((s2) + 0x28); goto label_0x6ecb44; }  // 0x006ecb30: beqzl $a0, 0x6ecb44
    /* (delay slot executed only when the branch above is taken) */  // 0x006ecb34: lw $a0, 0x28($s2)
    func_006e5e20();  // 6e5e20                                 // 0x006ecb38: jal 0x6e5e20
    /* nop */                                                   // 0x006ecb3c: nop 
    a0 = *(int32_t*)((s2) + 0x28);                              // 0x006ecb40: lw $a0, 0x28($s2)
label_0x6ecb44:
    if (a0 == 0) { a0 = *(int32_t*)((s2) + 0x2c); goto label_0x6ecb58; }  // 0x006ecb44: beqzl $a0, 0x6ecb58
    /* (delay slot executed only when the branch above is taken) */  // 0x006ecb48: lw $a0, 0x2c($s2)
    func_006e5e20();  // 6e5e20                                 // 0x006ecb4c: jal 0x6e5e20
    /* nop */                                                   // 0x006ecb50: nop 
    a0 = *(int32_t*)((s2) + 0x2c);                              // 0x006ecb54: lw $a0, 0x2c($s2)
label_0x6ecb58:
    if (a0 == 0) { a0 = *(int32_t*)((s2) + 0x30); goto label_0x6ecb6c; }  // 0x006ecb58: beqzl $a0, 0x6ecb6c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ecb5c: lw $a0, 0x30($s2)
    func_006d1628();  // 6d1628                                 // 0x006ecb60: jal 0x6d1628
    /* nop */                                                   // 0x006ecb64: nop 
    a0 = *(int32_t*)((s2) + 0x30);                              // 0x006ecb68: lw $a0, 0x30($s2)
label_0x6ecb6c:
    if (a0 == 0) goto label_0x6ecb7c;                           // 0x006ecb6c: beqz $a0, 0x6ecb7c
    s1 = s2 + 0x44;                                             // 0x006ecb70: addiu $s1, $s2, 0x44
    func_006d1628();  // 6d1628                                 // 0x006ecb74: jal 0x6d1628
    /* nop */                                                   // 0x006ecb78: nop 
label_0x6ecb7c:
    s0 = s2 + 0x40;                                             // 0x006ecb7c: addiu $s0, $s2, 0x40
    s3 = 4;                                                     // 0x006ecb80: addiu $s3, $zero, 4
    /* nop */                                                   // 0x006ecb84: nop 
label_0x6ecb88:
    a0 = *(int32_t*)(s0);                                       // 0x006ecb88: lw $a0, 0($s0)
    if (a0 == 0) { a0 = *(int32_t*)(s1); goto label_0x6ecba0; } // 0x006ecb8c: beqzl $a0, 0x6ecba0
    /* (delay slot executed only when the branch above is taken) */  // 0x006ecb90: lw $a0, 0($s1)
    func_006cba90();  // 6cba90                                 // 0x006ecb94: jal 0x6cba90
    /* nop */                                                   // 0x006ecb98: nop 
    a0 = *(int32_t*)(s1);                                       // 0x006ecb9c: lw $a0, 0($s1)
label_0x6ecba0:
    if (a0 == 0) goto label_0x6ecbb0;                           // 0x006ecba0: beqz $a0, 0x6ecbb0
    s1 = s1 + 8;                                                // 0x006ecba4: addiu $s1, $s1, 8
    func_006cca68();  // 6cca68                                 // 0x006ecba8: jal 0x6cca68
    /* nop */                                                   // 0x006ecbac: nop 
label_0x6ecbb0:
    s3 = s3 + -1;                                               // 0x006ecbb0: addiu $s3, $s3, -1
    if (s3 >= 0) goto label_0x6ecb88;                           // 0x006ecbb4: bgez $s3, 0x6ecb88
    s0 = s0 + 8;                                                // 0x006ecbb8: addiu $s0, $s0, 8
    a0 = *(int32_t*)((s2) + 0x68);                              // 0x006ecbbc: lw $a0, 0x68($s2)
    if (a0 == 0) goto label_0x6ecbd0;                           // 0x006ecbc0: beqz $a0, 0x6ecbd0
    a1 = 0x6d << 16;                                            // 0x006ecbc4: lui $a1, 0x6d
    func_006f9360();  // 6f9360                                 // 0x006ecbc8: jal 0x6f9360
    a1 = 0x006cba90;  // a1 + -0x4570                           // 0x006ecbcc: addiu $a1, $a1, -0x4570
label_0x6ecbd0:
    a0 = s2;                                                    // 0x006ecbd0: move $a0, $s2
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006ecbd4: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006ecbd8: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ecbdc: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ecbe0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ecbe4: ld $s0, 0($sp)
    return func_006e0178();  // Tail call                       // 0x006ecbe8: j 0x6e0178
    sp = sp + 0x50;                                             // 0x006ecbec: addiu $sp, $sp, 0x50
label_0x6ecbf0:
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006ecbf0: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ecbf4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ecbf8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ecbfc: ld $s0, 0($sp)
    return;                                                     // 0x006ecc00: jr $ra
    sp = sp + 0x50;                                             // 0x006ecc04: addiu $sp, $sp, 0x50
}