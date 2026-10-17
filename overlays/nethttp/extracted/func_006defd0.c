void func_006defd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006defd0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006defd4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006defd8: sd $ra, 0x10($sp)
    if (a0 == 0) goto label_0x6defec;                           // 0x006defdc: beqz $a0, 0x6defec
    s0 = a1;                                                    // 0x006defe0: move $s0, $a1
    func_006defa8();  // 6defa8                                 // 0x006defe4: jal 0x6defa8
    /* nop */                                                   // 0x006defe8: nop 
label_0x6defec:
    func_006def58();  // 6def58                                 // 0x006defec: jal 0x6def58
    a0 = s0;                                                    // 0x006deff0: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006deff4: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006deff8: ld $s0, 0($sp)
    return;                                                     // 0x006deffc: jr $ra
    sp = sp + 0x20;                                             // 0x006df000: addiu $sp, $sp, 0x20
}