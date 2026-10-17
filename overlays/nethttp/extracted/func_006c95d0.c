void func_006c95d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c95d0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006c95d4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006c95d8: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006c95dc: move $s0, $a0
    if (s0 == 0) goto label_0x6c9614;                           // 0x006c95e0: beqz $s0, 0x6c9614
    v0 = 0;                                                     // 0x006c95e4: move $v0, $zero
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x006c95e8: lw $v0, 0x10($s0)
    if (v0 == 0) goto label_0x6c9614;                           // 0x006c95ec: beqz $v0, 0x6c9614
    v0 = 1;                                                     // 0x006c95f0: addiu $v0, $zero, 1
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006c95f4: lw $v0, 0xc($s0)
    if (v0 == 0) { *(uint32_t*)((s0) + 0x14) = 0; goto label_0x6c960c; }  // 0x006c95f8: beqzl $v0, 0x6c960c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c95fc: sw $zero, 0x14($s0)
    func_001189b8();  // 1189b8                                 // 0x006c9600: jal 0x1189b8
    a0 = *(int32_t*)((s0) + 0x1c);                              // 0x006c9604: lw $a0, 0x1c($s0)
    *(uint32_t*)((s0) + 0x14) = 0;                              // 0x006c9608: sw $zero, 0x14($s0)
label_0x6c960c:
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x006c960c: sw $zero, 0xc($s0)
    v0 = 1;                                                     // 0x006c9610: addiu $v0, $zero, 1
label_0x6c9614:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c9614: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c9618: ld $s0, 0($sp)
    return;                                                     // 0x006c961c: jr $ra
    sp = sp + 0x20;                                             // 0x006c9620: addiu $sp, $sp, 0x20
}