void func_006d2760() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d2760: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006d2764: sd $ra, 0($sp)
    v0 = *(int32_t*)((a0) + 0x24);                              // 0x006d2768: lw $v0, 0x24($a0)
    if (v0 != 0) goto label_0x6d2784;                           // 0x006d276c: bnez $v0, 0x6d2784
    g_0024b264 = v0;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006d2770: sw $v0, -0x5e8c($gp)
    func_006d4980();  // 6d4980                                 // 0x006d2774: jal 0x6d4980
    /* nop */                                                   // 0x006d2778: nop 
    goto label_0x6d27d0;                                        // 0x006d277c: b 0x6d27d0
    ra = *(int64_t*)(sp);                                       // 0x006d2780: ld $ra, 0($sp)
label_0x6d2784:
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006d2784: lbu $v1, 9($a0)
    v0 = 0x0024a290;  // gp-0x6e60                              // 0x006d2788: addiu $v0, $gp, -0x6e60
    v1 = v1 << 2;                                               // 0x006d278c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006d2790: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006d2794: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006d2798: jalr $v0
    /* nop */                                                   // 0x006d279c: nop 
    at = 0x31 << 16;                                            // 0x006d27a0: lui $at, 0x31
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x006d27a4: lhu $a0, 0x37ba($at)
    v1 = (a0 < 0x15) ? 1 : 0;                                   // 0x006d27a8: slti $v1, $a0, 0x15
    if (v1 != 0) goto label_0x6d27bc;                           // 0x006d27ac: bnez $v1, 0x6d27bc
    at = (a0 < 0x18) ? 1 : 0;                                   // 0x006d27b0: slti $at, $a0, 0x18
    if (at != 0) goto label_0x6d27cc;                           // 0x006d27b4: bnez $at, 0x6d27cc
    /* nop */                                                   // 0x006d27b8: nop 
label_0x6d27bc:
    a0 = 0x50;                                                  // 0x006d27bc: addiu $a0, $zero, 0x50
    a1 = 1;                                                     // 0x006d27c0: addiu $a1, $zero, 1
    func_00543620();  // 543620                                 // 0x006d27c4: jal 0x543620
    a2 = 0;                                                     // 0x006d27c8: move $a2, $zero
label_0x6d27cc:
    ra = *(int64_t*)(sp);                                       // 0x006d27cc: ld $ra, 0($sp)
label_0x6d27d0:
    return;                                                     // 0x006d27d0: jr $ra
    sp = sp + 0x10;                                             // 0x006d27d4: addiu $sp, $sp, 0x10
}