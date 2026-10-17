void func_006ccdf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x71 << 16;                                            // 0x006ccdf0: lui $v0, 0x71
    sp = sp + -0x10;                                            // 0x006ccdf4: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + -0xaf0);                            // 0x006ccdf8: lw $v0, -0xaf0($v0)
    if (v0 != 0) goto label_0x6cce24;                           // 0x006ccdfc: bnez $v0, 0x6cce24
    *(uint64_t*)(sp) = ra;                                      // 0x006cce00: sd $ra, 0($sp)
    ra = *(int64_t*)(sp);                                       // 0x006cce04: ld $ra, 0($sp)
    a0 = 0x1a;                                                  // 0x006cce08: addiu $a0, $zero, 0x1a
    a1 = 0x88;                                                  // 0x006cce0c: addiu $a1, $zero, 0x88
    a2 = 0xe;                                                   // 0x006cce10: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006cce14: move $a3, $zero
    t0 = 0;                                                     // 0x006cce18: move $t0, $zero
    return func_006d3230();  // Tail call                       // 0x006cce1c: j 0x6d3230
    sp = sp + 0x10;                                             // 0x006cce20: addiu $sp, $sp, 0x10
label_0x6cce24:
    /* call function at address in v0 */                        // 0x006cce24: jalr $v0
    /* nop */                                                   // 0x006cce28: nop 
    ra = *(int64_t*)(sp);                                       // 0x006cce2c: ld $ra, 0($sp)
    return;                                                     // 0x006cce30: jr $ra
    sp = sp + 0x10;                                             // 0x006cce34: addiu $sp, $sp, 0x10
}