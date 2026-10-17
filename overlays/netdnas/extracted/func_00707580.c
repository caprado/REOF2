void func_00707580() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00707580: addiu $sp, $sp, -0x50
    v0 = 0;                                                     // 0x00707584: move $v0, $zero
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x00707588: sd $s0, 0x30($sp)
    s0 = a2;                                                    // 0x0070758c: move $s0, $a2
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x00707590: sd $s1, 0x38($sp)
    s1 = a1;                                                    // 0x00707594: move $s1, $a1
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x00707598: sd $s2, 0x40($sp)
    s2 = a0;                                                    // 0x0070759c: move $s2, $a0
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x007075a0: sd $ra, 0x48($sp)
    a1 = sp + 0x20;                                             // 0x007075a4: addiu $a1, $sp, 0x20
    if (a3 == 0) goto label_0x7075d4;                           // 0x007075a8: beqz $a3, 0x7075d4
    a0 = sp;                                                    // 0x007075ac: move $a0, $sp
    func_00707e98();  // 707e98                                 // 0x007075b0: jal 0x707e98
    a2 = *(int32_t*)(a3);                                       // 0x007075b4: lw $a2, 0($a3)
    a0 = s2;                                                    // 0x007075b8: move $a0, $s2
    a1 = s1;                                                    // 0x007075bc: move $a1, $s1
    a2 = s0;                                                    // 0x007075c0: move $a2, $s0
    if (v0 != 0) goto label_0x7075d4;                           // 0x007075c4: bnez $v0, 0x7075d4
    a3 = sp;                                                    // 0x007075c8: move $a3, $sp
    func_00705a08();  // 705a08                                 // 0x007075cc: jal 0x705a08
    t0 = *(int32_t*)((sp) + 0x20);                              // 0x007075d0: lw $t0, 0x20($sp)
label_0x7075d4:
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x007075d4: ld $s0, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x007075d8: ld $s1, 0x38($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x007075dc: ld $s2, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x007075e0: ld $ra, 0x48($sp)
    return;                                                     // 0x007075e4: jr $ra
    sp = sp + 0x50;                                             // 0x007075e8: addiu $sp, $sp, 0x50
}