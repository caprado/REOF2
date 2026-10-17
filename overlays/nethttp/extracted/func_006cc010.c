void func_006cc010() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x71 << 16;                                            // 0x006cc010: lui $v0, 0x71
    sp = sp + -0x10;                                            // 0x006cc014: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + -0xb9c);                            // 0x006cc018: lw $v0, -0xb9c($v0)
    if (v0 != 0) goto label_0x6cc044;                           // 0x006cc01c: bnez $v0, 0x6cc044
    *(uint64_t*)(sp) = ra;                                      // 0x006cc020: sd $ra, 0($sp)
    a0 = 0x1a;                                                  // 0x006cc024: addiu $a0, $zero, 0x1a
    a1 = 0x75;                                                  // 0x006cc028: addiu $a1, $zero, 0x75
    a2 = 0xe;                                                   // 0x006cc02c: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006cc030: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006cc034: jal 0x6d3230
    t0 = 0;                                                     // 0x006cc038: move $t0, $zero
    goto label_0x6cc04c;                                        // 0x006cc03c: b 0x6cc04c
    v0 = 0;                                                     // 0x006cc040: move $v0, $zero
label_0x6cc044:
    /* call function at address in v0 */                        // 0x006cc044: jalr $v0
    /* nop */                                                   // 0x006cc048: nop 
label_0x6cc04c:
    ra = *(int64_t*)(sp);                                       // 0x006cc04c: ld $ra, 0($sp)
    return;                                                     // 0x006cc050: jr $ra
    sp = sp + 0x10;                                             // 0x006cc054: addiu $sp, $sp, 0x10
}