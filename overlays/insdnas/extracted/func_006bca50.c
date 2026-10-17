void func_006bca50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006bca50: addiu $sp, $sp, -0x10
    v1 = a0;                                                    // 0x006bca54: move $v1, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x006bca58: sd $ra, 0($sp)
    if (v1 == 0) goto label_0x6bca7c;                           // 0x006bca5c: beqz $v1, 0x6bca7c
    v0 = 0x212;                                                 // 0x006bca60: addiu $v0, $zero, 0x212
    v1 = *(int32_t*)((v1) + 0xc);                               // 0x006bca64: lw $v1, 0xc($v1)
    if (v1 != 0) goto label_0x6bca7c;                           // 0x006bca68: bnez $v1, 0x6bca7c
    v0 = 0x20e;                                                 // 0x006bca6c: addiu $v0, $zero, 0x20e
    v0 = *(int32_t*)(a1);                                       // 0x006bca70: lw $v0, 0($a1)
    /* call function at address in v0 */                        // 0x006bca74: jalr $v0
    a1 = a2;                                                    // 0x006bca78: move $a1, $a2
label_0x6bca7c:
    ra = *(int64_t*)(sp);                                       // 0x006bca7c: ld $ra, 0($sp)
    return;                                                     // 0x006bca80: jr $ra
    sp = sp + 0x10;                                             // 0x006bca84: addiu $sp, $sp, 0x10
}