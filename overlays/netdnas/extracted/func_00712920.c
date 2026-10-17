void func_00712920() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00712920: addiu $sp, $sp, -0x20
    a2 = a1;                                                    // 0x00712924: move $a2, $a1
    a3 = 8;                                                     // 0x00712928: addiu $a3, $zero, 8
    a1 = sp;                                                    // 0x0071292c: move $a1, $sp
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00712930: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00712934: sd $ra, 0x18($sp)
    func_0070b8b0();  // 70b8b0                                 // 0x00712938: jal 0x70b8b0
    s0 = a0;                                                    // 0x0071293c: move $s0, $a0
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x71297c; }  // 0x00712940: bnezl $v0, 0x71297c
    /* (delay slot executed only when the branch above is taken) */  // 0x00712944: ld $s0, 0x10($sp)
    func_007114a8();  // 7114a8                                 // 0x00712948: jal 0x7114a8
    a0 = *(int32_t*)(sp);                                       // 0x0071294c: lw $a0, 0($sp)
    a0 = s0;                                                    // 0x00712950: move $a0, $s0
    a1 = *(int32_t*)(sp);                                       // 0x00712954: lw $a1, 0($sp)
    func_0070b650();  // 70b650                                 // 0x00712958: jal 0x70b650
    a2 = 8;                                                     // 0x0071295c: addiu $a2, $zero, 8
    a1 = 0x74 << 16;                                            // 0x00712960: lui $a1, 0x74
    a0 = s0;                                                    // 0x00712964: move $a0, $s0
    if (v0 != 0) goto label_0x712978;                           // 0x00712968: bnez $v0, 0x712978
    a1 = 0x007467b8;  // a1 + 0x67b8                            // 0x0071296c: addiu $a1, $a1, 0x67b8
    func_0070b470();  // 70b470                                 // 0x00712970: jal 0x70b470
    a2 = *(int32_t*)(sp);                                       // 0x00712974: lw $a2, 0($sp)
label_0x712978:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00712978: ld $s0, 0x10($sp)
label_0x71297c:
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0071297c: ld $ra, 0x18($sp)
    return;                                                     // 0x00712980: jr $ra
    sp = sp + 0x20;                                             // 0x00712984: addiu $sp, $sp, 0x20
}