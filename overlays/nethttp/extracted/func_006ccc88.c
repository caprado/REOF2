void func_006ccc88() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x71 << 16;                                            // 0x006ccc88: lui $v0, 0x71
    sp = sp + -0x10;                                            // 0x006ccc8c: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + -0xb04);                            // 0x006ccc90: lw $v0, -0xb04($v0)
    if (v0 != 0) goto label_0x6cccbc;                           // 0x006ccc94: bnez $v0, 0x6cccbc
    *(uint64_t*)(sp) = ra;                                      // 0x006ccc98: sd $ra, 0($sp)
    a0 = 0x1a;                                                  // 0x006ccc9c: addiu $a0, $zero, 0x1a
    a1 = 0x71;                                                  // 0x006ccca0: addiu $a1, $zero, 0x71
    a2 = 0xe;                                                   // 0x006ccca4: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006ccca8: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006cccac: jal 0x6d3230
    t0 = 0;                                                     // 0x006cccb0: move $t0, $zero
    goto label_0x6cccc4;                                        // 0x006cccb4: b 0x6cccc4
    v0 = 0;                                                     // 0x006cccb8: move $v0, $zero
label_0x6cccbc:
    /* call function at address in v0 */                        // 0x006cccbc: jalr $v0
    /* nop */                                                   // 0x006cccc0: nop 
label_0x6cccc4:
    ra = *(int64_t*)(sp);                                       // 0x006cccc4: ld $ra, 0($sp)
    return;                                                     // 0x006cccc8: jr $ra
    sp = sp + 0x10;                                             // 0x006ccccc: addiu $sp, $sp, 0x10
}