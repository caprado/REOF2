void func_0059f680() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0059f680: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0059f684: sd $ra, 0($sp)
    v0 = g_0024a9f0;  // Global at 0x0024a9f0 (gp-0x6700)       // 0x0059f688: lw $v0, -0x6700($gp)
    if (v0 != 0) goto label_0x59f69c;                           // 0x0059f68c: bnez $v0, 0x59f69c
    v0 = -1;                                                    // 0x0059f690: addiu $v0, $zero, -1
    goto label_0x59f6b8;                                        // 0x0059f694: b 0x59f6b8
    ra = *(int64_t*)(sp);                                       // 0x0059f698: ld $ra, 0($sp)
label_0x59f69c:
    func_00594ef0();  // 594ef0                                 // 0x0059f69c: jal 0x594ef0
    /* nop */                                                   // 0x0059f6a0: nop 
    func_005969f0();  // 5969f0                                 // 0x0059f6a4: jal 0x5969f0
    /* nop */                                                   // 0x0059f6a8: nop 
    g_0024b468 = 0;  // Global at 0x0024b468 (gp-0x5c88)        // 0x0059f6ac: sw $zero, -0x5c88($gp)
    v0 = 0;                                                     // 0x0059f6b0: move $v0, $zero
    ra = *(int64_t*)(sp);                                       // 0x0059f6b4: ld $ra, 0($sp)
label_0x59f6b8:
    return;                                                     // 0x0059f6b8: jr $ra
    sp = sp + 0x10;                                             // 0x0059f6bc: addiu $sp, $sp, 0x10
}