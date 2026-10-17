void func_006c4408() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c4408: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006c440c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006c4410: move $s0, $a0
    if (s0 == 0) goto label_0x6c4458;                           // 0x006c4414: beqz $s0, 0x6c4458
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006c4418: sd $ra, 0x10($sp)
    a0 = *(int32_t*)(s0);                                       // 0x006c441c: lw $a0, 0($s0)
    if (a0 == 0) goto label_0x6c4440;                           // 0x006c4420: beqz $a0, 0x6c4440
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x006c4424: lw $v1, 0x10($s0)
    v0 = v1 & 2;                                                // 0x006c4428: andi $v0, $v1, 2
    if (v0 != 0) goto label_0x6c4444;                           // 0x006c442c: bnez $v0, 0x6c4444
    v0 = v1 | 0x8000;                                           // 0x006c4430: ori $v0, $v1, 0x8000
    func_006e0178();  // 6e0178                                 // 0x006c4434: jal 0x6e0178
    /* nop */                                                   // 0x006c4438: nop 
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x006c443c: lw $v1, 0x10($s0)
label_0x6c4440:
    v0 = v1 | 0x8000;                                           // 0x006c4440: ori $v0, $v1, 0x8000
label_0x6c4444:
    v1 = v0 & 1;                                                // 0x006c4444: andi $v1, $v0, 1
    if (v1 == 0) goto label_0x6c4458;                           // 0x006c4448: beqz $v1, 0x6c4458
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x006c444c: sw $v0, 0x10($s0)
    func_006e0178();  // 6e0178                                 // 0x006c4450: jal 0x6e0178
    a0 = s0;                                                    // 0x006c4454: move $a0, $s0
label_0x6c4458:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c4458: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c445c: ld $s0, 0($sp)
    return;                                                     // 0x006c4460: jr $ra
    sp = sp + 0x20;                                             // 0x006c4464: addiu $sp, $sp, 0x20
}