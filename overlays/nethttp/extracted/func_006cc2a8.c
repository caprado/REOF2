void func_006cc2a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x71 << 16;                                            // 0x006cc2a8: lui $v0, 0x71
    sp = sp + -0x10;                                            // 0x006cc2ac: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + -0xb84);                            // 0x006cc2b0: lw $v0, -0xb84($v0)
    if (v0 != 0) goto label_0x6cc2dc;                           // 0x006cc2b4: bnez $v0, 0x6cc2dc
    *(uint64_t*)(sp) = ra;                                      // 0x006cc2b8: sd $ra, 0($sp)
    a0 = 0x1a;                                                  // 0x006cc2bc: addiu $a0, $zero, 0x1a
    a1 = 0x7a;                                                  // 0x006cc2c0: addiu $a1, $zero, 0x7a
    a2 = 0xe;                                                   // 0x006cc2c4: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006cc2c8: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006cc2cc: jal 0x6d3230
    t0 = 0;                                                     // 0x006cc2d0: move $t0, $zero
    goto label_0x6cc2e4;                                        // 0x006cc2d4: b 0x6cc2e4
    v0 = 0;                                                     // 0x006cc2d8: move $v0, $zero
label_0x6cc2dc:
    /* call function at address in v0 */                        // 0x006cc2dc: jalr $v0
    /* nop */                                                   // 0x006cc2e0: nop 
label_0x6cc2e4:
    ra = *(int64_t*)(sp);                                       // 0x006cc2e4: ld $ra, 0($sp)
    return;                                                     // 0x006cc2e8: jr $ra
    sp = sp + 0x10;                                             // 0x006cc2ec: addiu $sp, $sp, 0x10
}