void func_006ccd18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x71 << 16;                                            // 0x006ccd18: lui $v0, 0x71
    sp = sp + -0x10;                                            // 0x006ccd1c: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + -0xafc);                            // 0x006ccd20: lw $v0, -0xafc($v0)
    if (v0 != 0) goto label_0x6ccd4c;                           // 0x006ccd24: bnez $v0, 0x6ccd4c
    *(uint64_t*)(sp) = ra;                                      // 0x006ccd28: sd $ra, 0($sp)
    ra = *(int64_t*)(sp);                                       // 0x006ccd2c: ld $ra, 0($sp)
    a0 = 0x1a;                                                  // 0x006ccd30: addiu $a0, $zero, 0x1a
    a1 = 0x86;                                                  // 0x006ccd34: addiu $a1, $zero, 0x86
    a2 = 0xe;                                                   // 0x006ccd38: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006ccd3c: move $a3, $zero
    t0 = 0;                                                     // 0x006ccd40: move $t0, $zero
    return func_006d3230();  // Tail call                       // 0x006ccd44: j 0x6d3230
    sp = sp + 0x10;                                             // 0x006ccd48: addiu $sp, $sp, 0x10
label_0x6ccd4c:
    /* call function at address in v0 */                        // 0x006ccd4c: jalr $v0
    /* nop */                                                   // 0x006ccd50: nop 
    ra = *(int64_t*)(sp);                                       // 0x006ccd54: ld $ra, 0($sp)
    return;                                                     // 0x006ccd58: jr $ra
    sp = sp + 0x10;                                             // 0x006ccd5c: addiu $sp, $sp, 0x10
}