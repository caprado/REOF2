void func_0059d8d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0059d8d0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0059d8d4: sd $ra, 0x10($sp)
    goto label_0x59d8ec;                                        // 0x0059d8d8: b 0x59d8ec
    *(vec128_t*)(sp) = s0;                                      // 0x0059d8dc: sq $s0, 0($sp)
label_0x59d8e0:
    func_0059d7c0();  // 59d7c0                                 // 0x0059d8e0: jal 0x59d7c0
    s0 = *(int32_t*)((a0) + 8);                                 // 0x0059d8e4: lw $s0, 8($a0)
    a0 = s0;                                                    // 0x0059d8e8: move $a0, $s0
label_0x59d8ec:
    /* nop */                                                   // 0x0059d8ec: nop 
    /* nop */                                                   // 0x0059d8f0: nop 
    if (a0 != 0) goto label_0x59d8e0;                           // 0x0059d8f4: bnez $a0, 0x59d8e0
    /* nop */                                                   // 0x0059d8f8: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0059d8fc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059d900: lq $s0, 0($sp)
    return;                                                     // 0x0059d904: jr $ra
    sp = sp + 0x20;                                             // 0x0059d908: addiu $sp, $sp, 0x20
}