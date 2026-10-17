void func_0034d520() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0034d520: addiu $sp, $sp, -0x10
    v1 = 0x33 << 16;                                            // 0x0034d524: lui $v1, 0x33
    *(uint64_t*)(sp) = ra;                                      // 0x0034d528: sd $ra, 0($sp)
    v1 = 0x0032e0f0;  // v1 + -0x1f10                           // 0x0034d52c: addiu $v1, $v1, -0x1f10
    g_0024aeb0 = v1;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034d530: sw $v1, -0x6240($gp)
    v1 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034d534: lw $v1, -0x6240($gp)
    a0 = *(int32_t*)(v1);                                       // 0x0034d538: lw $a0, 0($v1)
    if (a0 == 0) goto label_0x34d554;                           // 0x0034d53c: beqz $a0, 0x34d554
    /* nop */                                                   // 0x0034d540: nop 
    v0 = *(int32_t*)(a0);                                       // 0x0034d544: lw $v0, 0($a0)
    v0 = *(int32_t*)((v0) + 0x1c);                              // 0x0034d548: lw $v0, 0x1c($v0)
    /* call function at address in v0 */                        // 0x0034d54c: jalr $v0
    /* nop */                                                   // 0x0034d550: nop 
label_0x34d554:
    ra = *(int64_t*)(sp);                                       // 0x0034d554: ld $ra, 0($sp)
    return;                                                     // 0x0034d558: jr $ra
    sp = sp + 0x10;                                             // 0x0034d55c: addiu $sp, $sp, 0x10
}