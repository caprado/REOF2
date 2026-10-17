void func_006cbcf8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x71 << 16;                                            // 0x006cbcf8: lui $v0, 0x71
    sp = sp + -0x10;                                            // 0x006cbcfc: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + -0xbc8);                            // 0x006cbd00: lw $v0, -0xbc8($v0)
    if (v0 != 0) goto label_0x6cbd2c;                           // 0x006cbd04: bnez $v0, 0x6cbd2c
    *(uint64_t*)(sp) = ra;                                      // 0x006cbd08: sd $ra, 0($sp)
    a0 = 0x1a;                                                  // 0x006cbd0c: addiu $a0, $zero, 0x1a
    a1 = 0x84;                                                  // 0x006cbd10: addiu $a1, $zero, 0x84
    a2 = 0xe;                                                   // 0x006cbd14: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006cbd18: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006cbd1c: jal 0x6d3230
    t0 = 0;                                                     // 0x006cbd20: move $t0, $zero
    goto label_0x6cbd34;                                        // 0x006cbd24: b 0x6cbd34
    v0 = 0;                                                     // 0x006cbd28: move $v0, $zero
label_0x6cbd2c:
    /* call function at address in v0 */                        // 0x006cbd2c: jalr $v0
    /* nop */                                                   // 0x006cbd30: nop 
label_0x6cbd34:
    ra = *(int64_t*)(sp);                                       // 0x006cbd34: ld $ra, 0($sp)
    return;                                                     // 0x006cbd38: jr $ra
    sp = sp + 0x10;                                             // 0x006cbd3c: addiu $sp, $sp, 0x10
}