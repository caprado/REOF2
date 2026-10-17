void func_006d1eb8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d1eb8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d1ebc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d1ec0: sd $ra, 0x10($sp)
    func_006ccda0();  // 6ccda0                                 // 0x006d1ec4: jal 0x6ccda0
    s0 = a0;                                                    // 0x006d1ec8: move $s0, $a0
    v0 = *(int32_t*)((v0) + 0x38);                              // 0x006d1ecc: lw $v0, 0x38($v0)
    if (v0 != 0) goto label_0x6d1ef4;                           // 0x006d1ed0: bnez $v0, 0x6d1ef4
    a0 = 0xa;                                                   // 0x006d1ed4: addiu $a0, $zero, 0xa
    a1 = 0x6d;                                                  // 0x006d1ed8: addiu $a1, $zero, 0x6d
    a2 = 0xe;                                                   // 0x006d1edc: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006d1ee0: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006d1ee4: jal 0x6d2f80
    t0 = 0;                                                     // 0x006d1ee8: move $t0, $zero
    goto label_0x6d1efc;                                        // 0x006d1eec: b 0x6d1efc
    v0 = 0;                                                     // 0x006d1ef0: move $v0, $zero
label_0x6d1ef4:
    /* call function at address in v0 */                        // 0x006d1ef4: jalr $v0
    a0 = s0;                                                    // 0x006d1ef8: move $a0, $s0
label_0x6d1efc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d1efc: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d1f00: ld $s0, 0($sp)
    return;                                                     // 0x006d1f04: jr $ra
    sp = sp + 0x20;                                             // 0x006d1f08: addiu $sp, $sp, 0x20
}