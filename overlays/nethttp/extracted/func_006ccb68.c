void func_006ccb68() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x71 << 16;                                            // 0x006ccb68: lui $v0, 0x71
    sp = sp + -0x10;                                            // 0x006ccb6c: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + -0xb14);                            // 0x006ccb70: lw $v0, -0xb14($v0)
    if (v0 != 0) goto label_0x6ccb9c;                           // 0x006ccb74: bnez $v0, 0x6ccb9c
    *(uint64_t*)(sp) = ra;                                      // 0x006ccb78: sd $ra, 0($sp)
    a0 = 0x1a;                                                  // 0x006ccb7c: addiu $a0, $zero, 0x1a
    a1 = 0x6f;                                                  // 0x006ccb80: addiu $a1, $zero, 0x6f
    a2 = 0xe;                                                   // 0x006ccb84: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006ccb88: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006ccb8c: jal 0x6d3230
    t0 = 0;                                                     // 0x006ccb90: move $t0, $zero
    goto label_0x6ccba4;                                        // 0x006ccb94: b 0x6ccba4
    v0 = 0;                                                     // 0x006ccb98: move $v0, $zero
label_0x6ccb9c:
    /* call function at address in v0 */                        // 0x006ccb9c: jalr $v0
    /* nop */                                                   // 0x006ccba0: nop 
label_0x6ccba4:
    ra = *(int64_t*)(sp);                                       // 0x006ccba4: ld $ra, 0($sp)
    return;                                                     // 0x006ccba8: jr $ra
    sp = sp + 0x10;                                             // 0x006ccbac: addiu $sp, $sp, 0x10
}