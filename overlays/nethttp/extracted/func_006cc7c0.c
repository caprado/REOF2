void func_006cc7c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x71 << 16;                                            // 0x006cc7c0: lui $v0, 0x71
    sp = sp + -0x10;                                            // 0x006cc7c4: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + -0xb60);                            // 0x006cc7c8: lw $v0, -0xb60($v0)
    if (v0 != 0) goto label_0x6cc7f4;                           // 0x006cc7cc: bnez $v0, 0x6cc7f4
    *(uint64_t*)(sp) = ra;                                      // 0x006cc7d0: sd $ra, 0($sp)
    a0 = 0x1a;                                                  // 0x006cc7d4: addiu $a0, $zero, 0x1a
    a1 = 0x93;                                                  // 0x006cc7d8: addiu $a1, $zero, 0x93
    a2 = 0xe;                                                   // 0x006cc7dc: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006cc7e0: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006cc7e4: jal 0x6d3230
    t0 = 0;                                                     // 0x006cc7e8: move $t0, $zero
    goto label_0x6cc7fc;                                        // 0x006cc7ec: b 0x6cc7fc
    v0 = 0;                                                     // 0x006cc7f0: move $v0, $zero
label_0x6cc7f4:
    /* call function at address in v0 */                        // 0x006cc7f4: jalr $v0
    /* nop */                                                   // 0x006cc7f8: nop 
label_0x6cc7fc:
    ra = *(int64_t*)(sp);                                       // 0x006cc7fc: ld $ra, 0($sp)
    return;                                                     // 0x006cc800: jr $ra
    sp = sp + 0x10;                                             // 0x006cc804: addiu $sp, $sp, 0x10
}