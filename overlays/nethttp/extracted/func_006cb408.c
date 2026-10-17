void func_006cb408() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006cb408: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006cb40c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006cb410: sd $s1, 0x10($sp)
    s0 = a1;                                                    // 0x006cb414: move $s0, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006cb418: sd $ra, 0x20($sp)
    func_006fb558();  // 6fb558                                 // 0x006cb41c: jal 0x6fb558
    s1 = 0;                                                     // 0x006cb420: move $s1, $zero
    a0 = v0;                                                    // 0x006cb424: move $a0, $v0
    if (a0 == 0) goto label_0x6cb458;                           // 0x006cb428: beqz $a0, 0x6cb458
    v0 = s1;                                                    // 0x006cb42c: move $v0, $s1
    if (s0 == 0) goto label_0x6cb45c;                           // 0x006cb430: beqz $s0, 0x6cb45c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006cb434: ld $ra, 0x20($sp)
    v0 = *(uint32_t*)(a0);                                      // 0x006cb438: lwu $v0, 0($a0)
    s1 = 1;                                                     // 0x006cb43c: addiu $s1, $zero, 1
    *(uint64_t*)((s0) + 8) = v0;                                // 0x006cb440: sd $v0, 8($s0)
    v1 = *(int32_t*)((a0) + 8);                                 // 0x006cb444: lw $v1, 8($a0)
    *(uint32_t*)((s0) + 0x10) = v1;                             // 0x006cb448: sw $v1, 0x10($s0)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006cb44c: lw $v0, 4($a0)
    *(uint32_t*)(s0) = v0;                                      // 0x006cb450: sw $v0, 0($s0)
    v0 = s1;                                                    // 0x006cb454: move $v0, $s1
label_0x6cb458:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006cb458: ld $ra, 0x20($sp)
label_0x6cb45c:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006cb45c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006cb460: ld $s0, 0($sp)
    return;                                                     // 0x006cb464: jr $ra
    sp = sp + 0x30;                                             // 0x006cb468: addiu $sp, $sp, 0x30
}