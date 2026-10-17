void func_006bc768() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006bc768: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x006bc76c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006bc770: sd $ra, 8($sp)
    func_006bc740();  // 6bc740                                 // 0x006bc774: jal 0x6bc740
    s0 = a0;                                                    // 0x006bc778: move $s0, $a0
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x6bc798; } // 0x006bc77c: bnezl $v0, 0x6bc798
    /* (delay slot executed only when the branch above is taken) */  // 0x006bc780: ld $s0, 0($sp)
    v1 = *(int32_t*)((s0) + 0x2c);                              // 0x006bc784: lw $v1, 0x2c($s0)
    v0 = 0x202;                                                 // 0x006bc788: addiu $v0, $zero, 0x202
    v1 = v1 & 1;                                                // 0x006bc78c: andi $v1, $v1, 1
    if (v1 != 0) v0 = 0;                                        // 0x006bc790: movn $v0, $zero, $v1
    s0 = *(int64_t*)(sp);                                       // 0x006bc794: ld $s0, 0($sp)
label_0x6bc798:
    ra = *(int64_t*)((sp) + 8);                                 // 0x006bc798: ld $ra, 8($sp)
    return;                                                     // 0x006bc79c: jr $ra
    sp = sp + 0x10;                                             // 0x006bc7a0: addiu $sp, $sp, 0x10
}