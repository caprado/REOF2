void func_006e6738() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006e6738: addiu $sp, $sp, -0x10
    v0 = 2;                                                     // 0x006e673c: addiu $v0, $zero, 2
    if (a0 != v0) goto label_0x6e6758;                          // 0x006e6740: bne $a0, $v0, 0x6e6758
    *(uint64_t*)(sp) = ra;                                      // 0x006e6744: sd $ra, 0($sp)
    func_006e6768();  // 6e6768                                 // 0x006e6748: jal 0x6e6768
    /* nop */                                                   // 0x006e674c: nop 
    goto label_0x6e6760;                                        // 0x006e6750: b 0x6e6760
    ra = *(int64_t*)(sp);                                       // 0x006e6754: ld $ra, 0($sp)
label_0x6e6758:
    v0 = 0;                                                     // 0x006e6758: move $v0, $zero
    ra = *(int64_t*)(sp);                                       // 0x006e675c: ld $ra, 0($sp)
label_0x6e6760:
    return;                                                     // 0x006e6760: jr $ra
    sp = sp + 0x10;                                             // 0x006e6764: addiu $sp, $sp, 0x10
}