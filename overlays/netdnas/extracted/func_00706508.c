void func_00706508() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00706508: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0070650c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00706510: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00706514: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00706518: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0070651c: sd $ra, 0x10($sp)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x00706520: lw $v0, 0x1c($s0)
    if (v0 == 0) goto label_0x706534;                           // 0x00706524: beqz $v0, 0x706534
    a0 = v0;                                                    // 0x00706528: move $a0, $v0
    func_007143c0();  // 7143c0                                 // 0x0070652c: jal 0x7143c0
    /* nop */                                                   // 0x00706530: nop 
label_0x706534:
    *(uint32_t*)((s0) + 0x1c) = s1;                             // 0x00706534: sw $s1, 0x1c($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00706538: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0070653c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00706540: ld $s1, 8($sp)
    return;                                                     // 0x00706544: jr $ra
    sp = sp + 0x20;                                             // 0x00706548: addiu $sp, $sp, 0x20
}