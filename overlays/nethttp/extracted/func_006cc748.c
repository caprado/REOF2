void func_006cc748() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x71 << 16;                                            // 0x006cc748: lui $v0, 0x71
    sp = sp + -0x10;                                            // 0x006cc74c: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + -0xb50);                            // 0x006cc750: lw $v0, -0xb50($v0)
    if (v0 != 0) goto label_0x6cc77c;                           // 0x006cc754: bnez $v0, 0x6cc77c
    *(uint64_t*)(sp) = ra;                                      // 0x006cc758: sd $ra, 0($sp)
    a0 = 0x1a;                                                  // 0x006cc75c: addiu $a0, $zero, 0x1a
    a1 = 0x68;                                                  // 0x006cc760: addiu $a1, $zero, 0x68
    a2 = 0xe;                                                   // 0x006cc764: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006cc768: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006cc76c: jal 0x6d3230
    t0 = 0;                                                     // 0x006cc770: move $t0, $zero
    goto label_0x6cc784;                                        // 0x006cc774: b 0x6cc784
    v0 = 0;                                                     // 0x006cc778: move $v0, $zero
label_0x6cc77c:
    /* call function at address in v0 */                        // 0x006cc77c: jalr $v0
    /* nop */                                                   // 0x006cc780: nop 
label_0x6cc784:
    ra = *(int64_t*)(sp);                                       // 0x006cc784: ld $ra, 0($sp)
    return;                                                     // 0x006cc788: jr $ra
    sp = sp + 0x10;                                             // 0x006cc78c: addiu $sp, $sp, 0x10
}