void func_006b8868() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b8868: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b886c: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x006b8870: move $s0, $a1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b8874: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b8878: sd $ra, 0x20($sp)
    func_006b88e0();  // 6b88e0                                 // 0x006b887c: jal 0x6b88e0
    a1 = sp;                                                    // 0x006b8880: move $a1, $sp
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6b88d0; }  // 0x006b8884: bnezl $v0, 0x6b88d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b8888: ld $s0, 0x10($sp)
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006b888c: lw $a0, 4($sp)
    v0 = 0x801;                                                 // 0x006b8890: addiu $v0, $zero, 0x801
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006b8894: lw $v1, 4($s0)
    s1 = v1 - a0;                                               // 0x006b8898: subu $s1, $v1, $a0
    v1 = ((unsigned)v1 < (unsigned)a0) ? 1 : 0;                 // 0x006b889c: sltu $v1, $v1, $a0
    if (v1 != 0) goto label_0x6b88cc;                           // 0x006b88a0: bnez $v1, 0x6b88cc
    a2 = s1;                                                    // 0x006b88a4: move $a2, $s1
    a0 = *(int32_t*)(s0);                                       // 0x006b88a8: lw $a0, 0($s0)
    func_006c8d20();  // 6c8d20                                 // 0x006b88ac: jal 0x6c8d20
    a1 = 0;                                                     // 0x006b88b0: move $a1, $zero
    a0 = *(int32_t*)(s0);                                       // 0x006b88b4: lw $a0, 0($s0)
    a1 = *(int32_t*)(sp);                                       // 0x006b88b8: lw $a1, 0($sp)
    a2 = *(int32_t*)((sp) + 4);                                 // 0x006b88bc: lw $a2, 4($sp)
    func_006c8d48();  // 6c8d48                                 // 0x006b88c0: jal 0x6c8d48
    a0 = a0 + s1;                                               // 0x006b88c4: addu $a0, $a0, $s1
    v0 = 0;                                                     // 0x006b88c8: move $v0, $zero
label_0x6b88cc:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b88cc: ld $s0, 0x10($sp)
label_0x6b88d0:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b88d0: ld $s1, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b88d4: ld $ra, 0x20($sp)
    return;                                                     // 0x006b88d8: jr $ra
    sp = sp + 0x30;                                             // 0x006b88dc: addiu $sp, $sp, 0x30
}