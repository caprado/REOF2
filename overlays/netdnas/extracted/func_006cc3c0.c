void func_006cc3c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x7c << 16;                                            // 0x006cc3c0: lui $v0, 0x7c
    sp = sp + -0x10;                                            // 0x006cc3c4: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + 0xbac);                             // 0x006cc3c8: lw $v0, 0xbac($v0)
    if (v0 != 0) goto label_0x6cc3f4;                           // 0x006cc3cc: bnez $v0, 0x6cc3f4
    *(uint64_t*)(sp) = ra;                                      // 0x006cc3d0: sd $ra, 0($sp)
    a0 = 0x1a;                                                  // 0x006cc3d4: addiu $a0, $zero, 0x1a
    a1 = 0x94;                                                  // 0x006cc3d8: addiu $a1, $zero, 0x94
    a2 = 0xe;                                                   // 0x006cc3dc: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006cc3e0: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006cc3e4: jal 0x6d2f80
    t0 = 0;                                                     // 0x006cc3e8: move $t0, $zero
    goto label_0x6cc3fc;                                        // 0x006cc3ec: b 0x6cc3fc
    v0 = 0;                                                     // 0x006cc3f0: move $v0, $zero
label_0x6cc3f4:
    /* call function at address in v0 */                        // 0x006cc3f4: jalr $v0
    /* nop */                                                   // 0x006cc3f8: nop 
label_0x6cc3fc:
    ra = *(int64_t*)(sp);                                       // 0x006cc3fc: ld $ra, 0($sp)
    return;                                                     // 0x006cc400: jr $ra
    sp = sp + 0x10;                                             // 0x006cc404: addiu $sp, $sp, 0x10
}