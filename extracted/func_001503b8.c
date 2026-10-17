void func_001503b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x001503b8: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x001503bc: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x001503c0: move $s0, $a1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x001503c4: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001503c8: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x001503cc: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x001503d0: sd $ra, 0x20($sp)
    func_00155af8();  // 155af8                                 // 0x001503d4: jal 0x155af8
    s3 = a0;                                                    // 0x001503d8: move $s3, $a0
    if (v0 == 0) goto label_0x150408;                           // 0x001503dc: beqz $v0, 0x150408
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001503e0: ld $s1, 8($sp)
    a1 = 0xff03 << 16;                                          // 0x001503e4: lui $a1, 0xff03
    s0 = *(int64_t*)(sp);                                       // 0x001503e8: ld $s0, 0($sp)
    a0 = 0;                                                     // 0x001503ec: move $a0, $zero
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x001503f0: ld $s2, 0x10($sp)
    a1 = 0xff03020a;  // a1 | 0x20a                             // 0x001503f4: ori $a1, $a1, 0x20a
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x001503f8: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x001503fc: ld $ra, 0x20($sp)
    return func_00150330();  // Tail call                       // 0x00150400: j 0x150330
    sp = sp + 0x30;                                             // 0x00150404: addiu $sp, $sp, 0x30
label_0x150408:
    s1 = 0xff03 << 16;                                          // 0x00150408: lui $s1, 0xff03
    s2 = 4;                                                     // 0x0015040c: addiu $s2, $zero, 4
    s1 = 0xff030305;  // s1 | 0x305                             // 0x00150410: ori $s1, $s1, 0x305
    /* nop */                                                   // 0x00150414: nop 
label_0x150418:
    func_0015aaa8();  // 15aaa8                                 // 0x00150418: jal 0x15aaa8
    a0 = s0;                                                    // 0x0015041c: move $a0, $s0
    a0 = s0;                                                    // 0x00150420: move $a0, $s0
    a1 = 1;                                                     // 0x00150424: addiu $a1, $zero, 1
    a2 = 4;                                                     // 0x00150428: addiu $a2, $zero, 4
    if (v0 == 0) goto label_0x15044c;                           // 0x0015042c: beqz $v0, 0x15044c
    v1 = v0 & 0xcc;                                             // 0x00150430: andi $v1, $v0, 0xcc
    if (v1 != 0) { s1 = 0; goto label_0x15044c; }               // 0x00150434: bnezl $v1, 0x15044c
    /* (delay slot executed only when the branch above is taken) */  // 0x00150438: move $s1, $zero
    func_0015acd0();  // 15acd0                                 // 0x0015043c: jal 0x15acd0
    /* nop */                                                   // 0x00150440: nop 
    if (v0 == s2) goto label_0x150418;                          // 0x00150444: beq $v0, $s2, 0x150418
    /* nop */                                                   // 0x00150448: nop 
label_0x15044c:
    a0 = s3;                                                    // 0x0015044c: move $a0, $s3
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00150450: ld $s3, 0x18($sp)
    a1 = s1;                                                    // 0x00150454: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00150458: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0015045c: ld $s0, 0($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00150460: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00150464: ld $ra, 0x20($sp)
    return func_00150330();  // Tail call                       // 0x00150468: j 0x150330
    sp = sp + 0x30;                                             // 0x0015046c: addiu $sp, $sp, 0x30
}