void func_005bccf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005bccf0: addiu $sp, $sp, -0x20
    a1 = 0xfa;                                                  // 0x005bccf4: addiu $a1, $zero, 0xfa
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005bccf8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005bccfc: sq $s0, 0($sp)
    func_00612150();  // 612150                                 // 0x005bcd00: jal 0x612150
    s0 = a0;                                                    // 0x005bcd04: move $s0, $a0
    a0 = s0;                                                    // 0x005bcd08: move $a0, $s0
    func_005bcd40();  // 5bcd40                                 // 0x005bcd0c: jal 0x5bcd40
    s0 = v0 & 0xff;                                             // 0x005bcd10: andi $s0, $v0, 0xff
    v1 = v0 & 0xff;                                             // 0x005bcd14: andi $v1, $v0, 0xff
    v0 = ((unsigned)0 < (unsigned)s0) ? 1 : 0;                  // 0x005bcd18: sltu $v0, $zero, $s0
    if (v0 != 0) goto label_0x5bcd28;                           // 0x005bcd1c: bnez $v0, 0x5bcd28
    /* nop */                                                   // 0x005bcd20: nop 
    v0 = ((unsigned)0 < (unsigned)v1) ? 1 : 0;                  // 0x005bcd24: sltu $v0, $zero, $v1
label_0x5bcd28:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bcd28: ld $ra, 0x10($sp)
    v0 = v0 & 0xff;                                             // 0x005bcd2c: andi $v0, $v0, 0xff
    s0 = *(vec128_t*)(sp);                                      // 0x005bcd30: lq $s0, 0($sp)
    return;                                                     // 0x005bcd34: jr $ra
    sp = sp + 0x20;                                             // 0x005bcd38: addiu $sp, $sp, 0x20
}