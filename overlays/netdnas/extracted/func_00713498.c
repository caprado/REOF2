void func_00713498() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00713498: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0071349c: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x007134a0: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x007134a4: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007134a8: sd $ra, 0x10($sp)
    func_00713418();  // 713418                                 // 0x007134ac: jal 0x713418
    s1 = a2;                                                    // 0x007134b0: move $s1, $a2
    a1 = 0;                                                     // 0x007134b4: move $a1, $zero
    if (v0 != 0) goto label_0x7134cc;                           // 0x007134b8: bnez $v0, 0x7134cc
    a2 = s0;                                                    // 0x007134bc: move $a2, $s0
    func_00714288();  // 714288                                 // 0x007134c0: jal 0x714288
    a0 = *(int32_t*)(s1);                                       // 0x007134c4: lw $a0, 0($s1)
    v0 = 0;                                                     // 0x007134c8: move $v0, $zero
label_0x7134cc:
    s0 = *(int64_t*)(sp);                                       // 0x007134cc: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x007134d0: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007134d4: ld $ra, 0x10($sp)
    return;                                                     // 0x007134d8: jr $ra
    sp = sp + 0x20;                                             // 0x007134dc: addiu $sp, $sp, 0x20
}