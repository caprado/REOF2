void func_006d1c88() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006d1c88: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d1c8c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d1c90: sd $s2, 0x20($sp)
    s3 = a3;                                                    // 0x006d1c94: move $s3, $a3
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d1c98: sd $s1, 0x10($sp)
    s2 = a2;                                                    // 0x006d1c9c: move $s2, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006d1ca0: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006d1ca4: move $s1, $a1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006d1ca8: sd $ra, 0x40($sp)
    func_006ccda0();  // 6ccda0                                 // 0x006d1cac: jal 0x6ccda0
    s0 = a0;                                                    // 0x006d1cb0: move $s0, $a0
    v0 = *(int32_t*)((v0) + 0x2c);                              // 0x006d1cb4: lw $v0, 0x2c($v0)
    if (v0 != 0) goto label_0x6d1ce0;                           // 0x006d1cb8: bnez $v0, 0x6d1ce0
    a0 = s0;                                                    // 0x006d1cbc: move $a0, $s0
    a0 = 0xa;                                                   // 0x006d1cc0: addiu $a0, $zero, 0xa
    a1 = 0x6a;                                                  // 0x006d1cc4: addiu $a1, $zero, 0x6a
    a2 = 0xe;                                                   // 0x006d1cc8: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006d1ccc: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006d1cd0: jal 0x6d2f80
    t0 = 0;                                                     // 0x006d1cd4: move $t0, $zero
    goto label_0x6d1cf0;                                        // 0x006d1cd8: b 0x6d1cf0
    v0 = -1;                                                    // 0x006d1cdc: addiu $v0, $zero, -1
label_0x6d1ce0:
    a1 = s1;                                                    // 0x006d1ce0: move $a1, $s1
    a2 = s2;                                                    // 0x006d1ce4: move $a2, $s2
    /* call function at address in v0 */                        // 0x006d1ce8: jalr $v0
    a3 = s3;                                                    // 0x006d1cec: move $a3, $s3
label_0x6d1cf0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006d1cf0: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d1cf4: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d1cf8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d1cfc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d1d00: ld $s0, 0($sp)
    return;                                                     // 0x006d1d04: jr $ra
    sp = sp + 0x50;                                             // 0x006d1d08: addiu $sp, $sp, 0x50
}