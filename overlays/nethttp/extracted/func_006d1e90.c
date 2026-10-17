void func_006d1e90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d1e90: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006d1e94: sd $ra, 0($sp)
    func_006cd050();  // 6cd050                                 // 0x006d1e98: jal 0x6cd050
    /* nop */                                                   // 0x006d1e9c: nop 
    v0 = *(int32_t*)((v0) + 0x20);                              // 0x006d1ea0: lw $v0, 0x20($v0)
    if (v0 != 0) goto label_0x6d1ec8;                           // 0x006d1ea4: bnez $v0, 0x6d1ec8
    a0 = 0xa;                                                   // 0x006d1ea8: addiu $a0, $zero, 0xa
    a1 = 0x68;                                                  // 0x006d1eac: addiu $a1, $zero, 0x68
    a2 = 0xe;                                                   // 0x006d1eb0: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006d1eb4: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006d1eb8: jal 0x6d3230
    t0 = 0;                                                     // 0x006d1ebc: move $t0, $zero
    goto label_0x6d1ed0;                                        // 0x006d1ec0: b 0x6d1ed0
    v0 = 0;                                                     // 0x006d1ec4: move $v0, $zero
label_0x6d1ec8:
    /* call function at address in v0 */                        // 0x006d1ec8: jalr $v0
    /* nop */                                                   // 0x006d1ecc: nop 
label_0x6d1ed0:
    ra = *(int64_t*)(sp);                                       // 0x006d1ed0: ld $ra, 0($sp)
    return;                                                     // 0x006d1ed4: jr $ra
    sp = sp + 0x10;                                             // 0x006d1ed8: addiu $sp, $sp, 0x10
}