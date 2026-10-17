void func_006d1be0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d1be0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006d1be4: sd $ra, 0($sp)
    func_006ccda0();  // 6ccda0                                 // 0x006d1be8: jal 0x6ccda0
    /* nop */                                                   // 0x006d1bec: nop 
    v0 = *(int32_t*)((v0) + 0x20);                              // 0x006d1bf0: lw $v0, 0x20($v0)
    if (v0 != 0) goto label_0x6d1c18;                           // 0x006d1bf4: bnez $v0, 0x6d1c18
    a0 = 0xa;                                                   // 0x006d1bf8: addiu $a0, $zero, 0xa
    a1 = 0x68;                                                  // 0x006d1bfc: addiu $a1, $zero, 0x68
    a2 = 0xe;                                                   // 0x006d1c00: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006d1c04: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006d1c08: jal 0x6d2f80
    t0 = 0;                                                     // 0x006d1c0c: move $t0, $zero
    goto label_0x6d1c20;                                        // 0x006d1c10: b 0x6d1c20
    v0 = 0;                                                     // 0x006d1c14: move $v0, $zero
label_0x6d1c18:
    /* call function at address in v0 */                        // 0x006d1c18: jalr $v0
    /* nop */                                                   // 0x006d1c1c: nop 
label_0x6d1c20:
    ra = *(int64_t*)(sp);                                       // 0x006d1c20: ld $ra, 0($sp)
    return;                                                     // 0x006d1c24: jr $ra
    sp = sp + 0x10;                                             // 0x006d1c28: addiu $sp, $sp, 0x10
}