void func_006fb360() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006fb360: addiu $sp, $sp, -0x10
    if (a0 == 0) goto label_0x6fb378;                           // 0x006fb364: beqz $a0, 0x6fb378
    *(uint64_t*)(sp) = ra;                                      // 0x006fb368: sd $ra, 0($sp)
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006fb36c: lw $a0, 4($a0)
    if (a0 != 0) goto label_0x6fb380;                           // 0x006fb370: bnez $a0, 0x6fb380
    /* nop */                                                   // 0x006fb374: nop 
label_0x6fb378:
    goto label_0x6fb388;                                        // 0x006fb378: b 0x6fb388
    v0 = 0;                                                     // 0x006fb37c: move $v0, $zero
label_0x6fb380:
    func_00700c28();  // 700c28                                 // 0x006fb380: jal 0x700c28
    a0 = *(int32_t*)((a0) + 0x18);                              // 0x006fb384: lw $a0, 0x18($a0)
label_0x6fb388:
    ra = *(int64_t*)(sp);                                       // 0x006fb388: ld $ra, 0($sp)
    return;                                                     // 0x006fb38c: jr $ra
    sp = sp + 0x10;                                             // 0x006fb390: addiu $sp, $sp, 0x10
}