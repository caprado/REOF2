void func_006e01a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006e01a0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006e01a4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006e01a8: sd $ra, 0x10($sp)
    if (a0 == 0) goto label_0x6e01bc;                           // 0x006e01ac: beqz $a0, 0x6e01bc
    s0 = a1;                                                    // 0x006e01b0: move $s0, $a1
    func_006e0178();  // 6e0178                                 // 0x006e01b4: jal 0x6e0178
    /* nop */                                                   // 0x006e01b8: nop 
label_0x6e01bc:
    func_006e0128();  // 6e0128                                 // 0x006e01bc: jal 0x6e0128
    a0 = s0;                                                    // 0x006e01c0: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006e01c4: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e01c8: ld $s0, 0($sp)
    return;                                                     // 0x006e01cc: jr $ra
    sp = sp + 0x20;                                             // 0x006e01d0: addiu $sp, $sp, 0x20
}