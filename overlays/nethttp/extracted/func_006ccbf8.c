void func_006ccbf8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x71 << 16;                                            // 0x006ccbf8: lui $v0, 0x71
    sp = sp + -0x10;                                            // 0x006ccbfc: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + -0xb0c);                            // 0x006ccc00: lw $v0, -0xb0c($v0)
    if (v0 != 0) goto label_0x6ccc2c;                           // 0x006ccc04: bnez $v0, 0x6ccc2c
    *(uint64_t*)(sp) = ra;                                      // 0x006ccc08: sd $ra, 0($sp)
    a0 = 0x1a;                                                  // 0x006ccc0c: addiu $a0, $zero, 0x1a
    a1 = 0x6d;                                                  // 0x006ccc10: addiu $a1, $zero, 0x6d
    a2 = 0xe;                                                   // 0x006ccc14: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006ccc18: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006ccc1c: jal 0x6d3230
    t0 = 0;                                                     // 0x006ccc20: move $t0, $zero
    goto label_0x6ccc34;                                        // 0x006ccc24: b 0x6ccc34
    v0 = 0;                                                     // 0x006ccc28: move $v0, $zero
label_0x6ccc2c:
    /* call function at address in v0 */                        // 0x006ccc2c: jalr $v0
    /* nop */                                                   // 0x006ccc30: nop 
label_0x6ccc34:
    ra = *(int64_t*)(sp);                                       // 0x006ccc34: ld $ra, 0($sp)
    return;                                                     // 0x006ccc38: jr $ra
    sp = sp + 0x10;                                             // 0x006ccc3c: addiu $sp, $sp, 0x10
}