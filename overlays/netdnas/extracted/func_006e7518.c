void func_006e7518() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006e7518: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006e751c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006e7520: sd $ra, 0x10($sp)
    func_006eb838();  // 6eb838                                 // 0x006e7524: jal 0x6eb838
    s0 = a0;                                                    // 0x006e7528: move $s0, $a0
    v1 = v0;                                                    // 0x006e752c: move $v1, $v0
    v0 = ((unsigned)s0 < (unsigned)v1) ? 1 : 0;                 // 0x006e7530: sltu $v0, $s0, $v1
    if (v0 == 0) goto label_0x6e754c;                           // 0x006e7534: beqz $v0, 0x6e754c
    /* nop */                                                   // 0x006e7538: nop 
    func_006eb840();  // 6eb840                                 // 0x006e753c: jal 0x6eb840
    a0 = s0;                                                    // 0x006e7540: move $a0, $s0
    goto label_0x6e7558;                                        // 0x006e7544: b 0x6e7558
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006e7548: ld $ra, 0x10($sp)
label_0x6e754c:
    func_006e9780();  // 6e9780                                 // 0x006e754c: jal 0x6e9780
    a0 = s0 - v1;                                               // 0x006e7550: subu $a0, $s0, $v1
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006e7554: ld $ra, 0x10($sp)
label_0x6e7558:
    s0 = *(int64_t*)(sp);                                       // 0x006e7558: ld $s0, 0($sp)
    return;                                                     // 0x006e755c: jr $ra
    sp = sp + 0x20;                                             // 0x006e7560: addiu $sp, $sp, 0x20
}