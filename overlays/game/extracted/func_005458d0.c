void func_005458d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005458d0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005458d4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005458d8: sq $s0, 0($sp)
    goto label_0x5458f4;                                        // 0x005458dc: b 0x5458f4
    s0 = g_0024afa0;  // Global at 0x0024afa0 (gp-0x6150)       // 0x005458e0: lw $s0, -0x6150($gp)
label_0x5458e4:
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x005458e4: lw $v0, 0x14($s0)
    /* call function at address in v0 */                        // 0x005458e8: jalr $v0
    a0 = s0;                                                    // 0x005458ec: move $a0, $s0
    s0 = *(int32_t*)((s0) + 0x1c);                              // 0x005458f0: lw $s0, 0x1c($s0)
label_0x5458f4:
    /* nop */                                                   // 0x005458f4: nop 
    if (s0 != 0) goto label_0x5458e4;                           // 0x005458f8: bnez $s0, 0x5458e4
    /* nop */                                                   // 0x005458fc: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00545900: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00545904: lq $s0, 0($sp)
    return;                                                     // 0x00545908: jr $ra
    sp = sp + 0x20;                                             // 0x0054590c: addiu $sp, $sp, 0x20
}