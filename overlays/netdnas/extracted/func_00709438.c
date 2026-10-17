void func_00709438() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00709438: addiu $sp, $sp, -0x20
    v0 = t1;                                                    // 0x0070943c: move $v0, $t1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00709440: sd $s0, 0x10($sp)
    s0 = t0;                                                    // 0x00709444: move $s0, $t0
    t3 = t2;                                                    // 0x00709448: move $t3, $t2
    t2 = v0;                                                    // 0x0070944c: move $t2, $v0
    t1 = sp;                                                    // 0x00709450: move $t1, $sp
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00709454: sd $ra, 0x18($sp)
    func_007094e8();  // 7094e8                                 // 0x00709458: jal 0x7094e8
    t0 = 0;                                                     // 0x0070945c: move $t0, $zero
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x709478; }  // 0x00709460: bnezl $v0, 0x709478
    /* (delay slot executed only when the branch above is taken) */  // 0x00709464: ld $s0, 0x10($sp)
    if (s0 == 0) goto label_0x709474;                           // 0x00709468: beqz $s0, 0x709474
    v1 = *(int32_t*)(sp);                                       // 0x0070946c: lw $v1, 0($sp)
    *(uint32_t*)(s0) = v1;                                      // 0x00709470: sw $v1, 0($s0)
label_0x709474:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00709474: ld $s0, 0x10($sp)
label_0x709478:
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00709478: ld $ra, 0x18($sp)
    return;                                                     // 0x0070947c: jr $ra
    sp = sp + 0x20;                                             // 0x00709480: addiu $sp, $sp, 0x20
}