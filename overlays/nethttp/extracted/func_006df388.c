void func_006df388() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006df388: addiu $sp, $sp, -0x10
    if (a0 == 0) goto label_0x6df3a0;                           // 0x006df38c: beqz $a0, 0x6df3a0
    *(uint64_t*)(sp) = ra;                                      // 0x006df390: sd $ra, 0($sp)
    v0 = *(int32_t*)(a0);                                       // 0x006df394: lw $v0, 0($a0)
    if (v0 != 0) goto label_0x6df3a8;                           // 0x006df398: bnez $v0, 0x6df3a8
    /* nop */                                                   // 0x006df39c: nop 
label_0x6df3a0:
    goto label_0x6df3b0;                                        // 0x006df3a0: b 0x6df3b0
    v0 = -1;                                                    // 0x006df3a4: addiu $v0, $zero, -1
label_0x6df3a8:
    /* call function at address in v0 */                        // 0x006df3a8: jalr $v0
    /* nop */                                                   // 0x006df3ac: nop 
label_0x6df3b0:
    ra = *(int64_t*)(sp);                                       // 0x006df3b0: ld $ra, 0($sp)
    return;                                                     // 0x006df3b4: jr $ra
    sp = sp + 0x10;                                             // 0x006df3b8: addiu $sp, $sp, 0x10
}