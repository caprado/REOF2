void func_001344c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001344c0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001344c4: sd $s1, 8($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x001344c8: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x001344cc: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x001344d0: sd $ra, 0x18($sp)
    func_001261a0();  // 1261a0                                 // 0x001344d4: jal 0x1261a0
    s1 = a0;                                                    // 0x001344d8: move $s1, $a0
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x001344dc: lw $a0, 0xc($s1)
    func_0012c3a8();  // 12c3a8                                 // 0x001344e0: jal 0x12c3a8
    a1 = 0;                                                     // 0x001344e4: move $a1, $zero
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x001344e8: lw $a0, 0xc($s1)
    func_0012c3c0();  // 12c3c0                                 // 0x001344ec: jal 0x12c3c0
    a1 = 0;                                                     // 0x001344f0: move $a1, $zero
    func_0012c970();  // 12c970                                 // 0x001344f4: jal 0x12c970
    a0 = *(int32_t*)((s1) + 4);                                 // 0x001344f8: lw $a0, 4($s1)
    func_001261b8();  // 1261b8                                 // 0x001344fc: jal 0x1261b8
    /* nop */                                                   // 0x00134500: nop 
    a0 = *(int32_t*)((s1) + 8);                                 // 0x00134504: lw $a0, 8($s1)
    if (a0 == 0) goto label_0x13452c;                           // 0x00134508: beqz $a0, 0x13452c
    /* nop */                                                   // 0x0013450c: nop 
    func_00130408();  // 130408                                 // 0x00134510: jal 0x130408
    /* nop */                                                   // 0x00134514: nop 
    a0 = *(int32_t*)((s1) + 0x14);                              // 0x00134518: lw $a0, 0x14($s1)
    v1 = *(int32_t*)(a0);                                       // 0x0013451c: lw $v1, 0($a0)
    v0 = *(int32_t*)((v1) + 0x14);                              // 0x00134520: lw $v0, 0x14($v1)
    /* call function at address in v0 */                        // 0x00134524: jalr $v0
    /* nop */                                                   // 0x00134528: nop 
label_0x13452c:
    func_001261a0();  // 1261a0                                 // 0x0013452c: jal 0x1261a0
    s2 = 0;                                                     // 0x00134530: move $s2, $zero
    v0 = *(int8_t*)((s1) + 3);                                  // 0x00134534: lb $v0, 3($s1)
    if (v0 <= 0) { a0 = *(int32_t*)((s1) + 8); goto label_0x134570; }  // 0x00134538: blezl $v0, 0x134570
    /* (delay slot executed only when the branch above is taken) */  // 0x0013453c: lw $a0, 8($s1)
    s0 = s1 + 0x18;                                             // 0x00134540: addiu $s0, $s1, 0x18
    a0 = *(int32_t*)(s0);                                       // 0x00134544: lw $a0, 0($s0)
label_0x134548:
    s0 = s0 + 4;                                                // 0x00134548: addiu $s0, $s0, 4
    v0 = *(int32_t*)(a0);                                       // 0x0013454c: lw $v0, 0($a0)
    v1 = *(int32_t*)((v0) + 0x14);                              // 0x00134550: lw $v1, 0x14($v0)
    /* call function at address in v1 */                        // 0x00134554: jalr $v1
    s2 = s2 + 1;                                                // 0x00134558: addiu $s2, $s2, 1
    v0 = *(int8_t*)((s1) + 3);                                  // 0x0013455c: lb $v0, 3($s1)
    v0 = (s2 < v0) ? 1 : 0;                                     // 0x00134560: slt $v0, $s2, $v0
    if (v0 != 0) { a0 = *(int32_t*)(s0); goto label_0x134548; } // 0x00134564: bnezl $v0, 0x134548
    /* (delay slot executed only when the branch above is taken) */  // 0x00134568: lw $a0, 0($s0)
    a0 = *(int32_t*)((s1) + 8);                                 // 0x0013456c: lw $a0, 8($s1)
label_0x134570:
    if (a0 == 0) { a0 = s1; goto label_0x13458c; }              // 0x00134570: beqzl $a0, 0x13458c
    /* (delay slot executed only when the branch above is taken) */  // 0x00134574: move $a0, $s1
    func_00130280();  // 130280                                 // 0x00134578: jal 0x130280
    a1 = 0;                                                     // 0x0013457c: move $a1, $zero
    func_00130318();  // 130318                                 // 0x00134580: jal 0x130318
    a0 = *(int32_t*)((s1) + 8);                                 // 0x00134584: lw $a0, 8($s1)
    a0 = s1;                                                    // 0x00134588: move $a0, $s1
label_0x13458c:
    func_00131820();  // 131820                                 // 0x0013458c: jal 0x131820
    a1 = *(int32_t*)((a0) + 0x14);                              // 0x00134590: lw $a1, 0x14($a0)
    s0 = *(int64_t*)(sp);                                       // 0x00134594: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00134598: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0013459c: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x001345a0: ld $ra, 0x18($sp)
    return func_001261b8();  // Tail call                       // 0x001345a4: j 0x1261b8
    sp = sp + 0x20;                                             // 0x001345a8: addiu $sp, $sp, 0x20
}