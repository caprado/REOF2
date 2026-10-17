void func_001099b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001099b8: addiu $sp, $sp, -0x20
    v0 = 0x34 << 16;                                            // 0x001099bc: lui $v0, 0x34
    *(uint64_t*)(sp) = s0;                                      // 0x001099c0: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x001099c4: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001099c8: sd $s1, 8($sp)
    s1 = 0x00341cc0;  // v0 + 0x1cc0                            // 0x001099cc: addiu $s1, $v0, 0x1cc0
    a0 = a1;                                                    // 0x001099d0: move $a0, $a1
    a1 = a2;                                                    // 0x001099d4: move $a1, $a2
    a2 = a3;                                                    // 0x001099d8: move $a2, $a3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001099dc: sd $ra, 0x10($sp)
    func_00114928();  // 114928                                 // 0x001099e0: jal 0x114928
    g_00341cc0 = 0;  // Global at 0x00341cc0                    // 0x001099e4: sw $zero, 0($s1)
    v1 = v0;                                                    // 0x001099e8: move $v1, $v0
    a0 = -1;                                                    // 0x001099ec: addiu $a0, $zero, -1
    if (v1 != a0) goto label_0x109a04;                          // 0x001099f0: bne $v1, $a0, 0x109a04
    v0 = v1;                                                    // 0x001099f4: move $v0, $v1
    v1 = g_00341cc0;  // Global at 0x00341cc0                   // 0x001099f8: lw $v1, 0($s1)
    if (v1 != 0) { *(uint32_t*)(s0) = v1; goto label_0x109a04; }  // 0x001099fc: bnezl $v1, 0x109a04
    /* (delay slot executed only when the branch above is taken) */  // 0x00109a00: sw $v1, 0($s0)
label_0x109a04:
    s0 = *(int64_t*)(sp);                                       // 0x00109a04: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00109a08: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00109a0c: ld $ra, 0x10($sp)
    return;                                                     // 0x00109a10: jr $ra
    sp = sp + 0x20;                                             // 0x00109a14: addiu $sp, $sp, 0x20
}