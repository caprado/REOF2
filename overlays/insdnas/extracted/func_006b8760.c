void func_006b8760() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b8760: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b8764: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x006b8768: move $s0, $a1
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006b876c: sd $ra, 0x18($sp)
    func_006b85c8();  // 6b85c8                                 // 0x006b8770: jal 0x6b85c8
    a1 = sp;                                                    // 0x006b8774: move $a1, $sp
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6b8798; }  // 0x006b8778: bnezl $v0, 0x6b8798
    /* (delay slot executed only when the branch above is taken) */  // 0x006b877c: ld $s0, 0x10($sp)
    v0 = *(uint16_t*)(s0);                                      // 0x006b8780: lhu $v0, 0($s0)
    v1 = *(uint16_t*)(sp);                                      // 0x006b8784: lhu $v1, 0($sp)
    v1 = v1 ^ v0;                                               // 0x006b8788: xor $v1, $v1, $v0
    v0 = 0x801;                                                 // 0x006b878c: addiu $v0, $zero, 0x801
    if (v1 == 0) v0 = 0;                                        // 0x006b8790: movz $v0, $zero, $v1
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b8794: ld $s0, 0x10($sp)
label_0x6b8798:
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006b8798: ld $ra, 0x18($sp)
    return;                                                     // 0x006b879c: jr $ra
    sp = sp + 0x20;                                             // 0x006b87a0: addiu $sp, $sp, 0x20
}