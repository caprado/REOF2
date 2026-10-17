void func_006ccb88() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x7c << 16;                                            // 0x006ccb88: lui $v0, 0x7c
    sp = sp + -0x10;                                            // 0x006ccb8c: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + 0xc1c);                             // 0x006ccb90: lw $v0, 0xc1c($v0)
    if (v0 != 0) goto label_0x6ccbbc;                           // 0x006ccb94: bnez $v0, 0x6ccbbc
    *(uint64_t*)(sp) = ra;                                      // 0x006ccb98: sd $ra, 0($sp)
    a0 = 0x1a;                                                  // 0x006ccb9c: addiu $a0, $zero, 0x1a
    a1 = 0x97;                                                  // 0x006ccba0: addiu $a1, $zero, 0x97
    a2 = 0xe;                                                   // 0x006ccba4: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006ccba8: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006ccbac: jal 0x6d2f80
    t0 = 0;                                                     // 0x006ccbb0: move $t0, $zero
    goto label_0x6ccbc4;                                        // 0x006ccbb4: b 0x6ccbc4
    v0 = 0;                                                     // 0x006ccbb8: move $v0, $zero
label_0x6ccbbc:
    /* call function at address in v0 */                        // 0x006ccbbc: jalr $v0
    /* nop */                                                   // 0x006ccbc0: nop 
label_0x6ccbc4:
    ra = *(int64_t*)(sp);                                       // 0x006ccbc4: ld $ra, 0($sp)
    return;                                                     // 0x006ccbc8: jr $ra
    sp = sp + 0x10;                                             // 0x006ccbcc: addiu $sp, $sp, 0x10
}