void func_005d18c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d18c0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d18c4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d18c8: sq $s0, 0($sp)
    func_00545bb0();  // 545bb0                                 // 0x005d18cc: jal 0x545bb0
    s0 = a0;                                                    // 0x005d18d0: move $s0, $a0
    if (v0 != 0) goto label_0x5d18f8;                           // 0x005d18d4: bnez $v0, 0x5d18f8
    /* nop */                                                   // 0x005d18d8: nop 
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005d18dc: lb $v1, 1($s0)
    if (v1 == 0) goto label_0x5d18f0;                           // 0x005d18e0: beqz $v1, 0x5d18f0
    a0 = s0;                                                    // 0x005d18e4: move $a0, $s0
    goto label_0x5d18fc;                                        // 0x005d18e8: b 0x5d18fc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d18ec: ld $ra, 0x10($sp)
label_0x5d18f0:
    func_005d1910();  // 5d1910                                 // 0x005d18f0: jal 0x5d1910
    /* nop */                                                   // 0x005d18f4: nop 
label_0x5d18f8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d18f8: ld $ra, 0x10($sp)
label_0x5d18fc:
    s0 = *(vec128_t*)(sp);                                      // 0x005d18fc: lq $s0, 0($sp)
    return;                                                     // 0x005d1900: jr $ra
    sp = sp + 0x20;                                             // 0x005d1904: addiu $sp, $sp, 0x20
}