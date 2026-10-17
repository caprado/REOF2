void func_006cc9b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x71 << 16;                                            // 0x006cc9b8: lui $v0, 0x71
    sp = sp + -0x10;                                            // 0x006cc9bc: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + -0xb30);                            // 0x006cc9c0: lw $v0, -0xb30($v0)
    if (v0 != 0) goto label_0x6cc9ec;                           // 0x006cc9c4: bnez $v0, 0x6cc9ec
    *(uint64_t*)(sp) = ra;                                      // 0x006cc9c8: sd $ra, 0($sp)
    a0 = 0x1a;                                                  // 0x006cc9cc: addiu $a0, $zero, 0x1a
    a1 = 0x91;                                                  // 0x006cc9d0: addiu $a1, $zero, 0x91
    a2 = 0xe;                                                   // 0x006cc9d4: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006cc9d8: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006cc9dc: jal 0x6d3230
    t0 = 0;                                                     // 0x006cc9e0: move $t0, $zero
    goto label_0x6cc9f4;                                        // 0x006cc9e4: b 0x6cc9f4
    v0 = 0;                                                     // 0x006cc9e8: move $v0, $zero
label_0x6cc9ec:
    /* call function at address in v0 */                        // 0x006cc9ec: jalr $v0
    /* nop */                                                   // 0x006cc9f0: nop 
label_0x6cc9f4:
    ra = *(int64_t*)(sp);                                       // 0x006cc9f4: ld $ra, 0($sp)
    return;                                                     // 0x006cc9f8: jr $ra
    sp = sp + 0x10;                                             // 0x006cc9fc: addiu $sp, $sp, 0x10
}