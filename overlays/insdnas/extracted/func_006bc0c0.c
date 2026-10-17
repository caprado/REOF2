void func_006bc0c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006bc0c0: addiu $sp, $sp, -0x10
    v1 = 1;                                                     // 0x006bc0c4: addiu $v1, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x006bc0c8: sd $ra, 0($sp)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006bc0cc: lw $v0, 4($a0)
    if (v0 != v1) goto label_0x6bc100;                          // 0x006bc0d0: bne $v0, $v1, 0x6bc100
    v0 = 0;                                                     // 0x006bc0d4: move $v0, $zero
    *(uint32_t*)((a0) + 4) = 0;                                 // 0x006bc0d8: sw $zero, 4($a0)
    a1 = 0x6e << 16;                                            // 0x006bc0dc: lui $a1, 0x6e
    a0 = *(int32_t*)((a0) + 0x1c);                              // 0x006bc0e0: lw $a0, 0x1c($a0)
    a1 = 0x006d9440;  // a1 + -0x6bc0                           // 0x006bc0e4: addiu $a1, $a1, -0x6bc0
    v1 = *(int32_t*)(a0);                                       // 0x006bc0e8: lw $v1, 0($a0)
    v0 = *(int32_t*)(v1);                                       // 0x006bc0ec: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x006bc0f0: jalr $v0
    a2 = 2;                                                     // 0x006bc0f4: addiu $a2, $zero, 2
    goto label_0x6bc104;                                        // 0x006bc0f8: b 0x6bc104
    ra = *(int64_t*)(sp);                                       // 0x006bc0fc: ld $ra, 0($sp)
label_0x6bc100:
    ra = *(int64_t*)(sp);                                       // 0x006bc100: ld $ra, 0($sp)
label_0x6bc104:
    return;                                                     // 0x006bc104: jr $ra
    sp = sp + 0x10;                                             // 0x006bc108: addiu $sp, $sp, 0x10
}