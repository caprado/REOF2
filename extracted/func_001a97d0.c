/** @category io/filesystem @status complete @author caprado */
void func_001a97d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x001a97d0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x001a97d4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x001a97d8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001a97dc: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x001a97e0: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001a97e4: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x001a97e8: move $s2, $a1
    s1 = a2;                                                    // 0x001a97ec: move $s1, $a2
    a0 = 9;                                                     // 0x001a97f0: addiu $a0, $zero, 9
    a1 = 1;                                                     // 0x001a97f4: addiu $a1, $zero, 1
    func_001a8fc0();  // 1a8fc0                                 // 0x001a97f8: jal 0x1a8fc0
    *(vec128_t*)(sp) = s0;                                      // 0x001a97fc: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x001a9800: move $s0, $v0
label_0x1a9804:
    a0 = *(int32_t*)((s3) + 0x20);                              // 0x001a9804: lw $a0, 0x20($s3)
    func_00128f00();  // 128f00                                 // 0x001a9808: jal 0x128f00
    a1 = s2;                                                    // 0x001a980c: move $a1, $s2
    g_0024ad0c = v0;  // Global at 0x0024ad0c (gp-0x63e4)       // 0x001a9810: sw $v0, -0x63e4($gp)
    /* nop */                                                   // 0x001a9814: nop 
    if (v0 == 0) goto label_0x1a9804;                           // 0x001a9818: beqz $v0, 0x1a9804
    /* nop */                                                   // 0x001a981c: nop 
    func_001298c8();  // 1298c8                                 // 0x001a9820: jal 0x1298c8
    a0 = g_0024ad0c;  // Global at 0x0024ad0c (gp-0x63e4)       // 0x001a9824: lw $a0, -0x63e4($gp)
    a0 = g_0024ad0c;  // Global at 0x0024ad0c (gp-0x63e4)       // 0x001a9828: lw $a0, -0x63e4($gp)
    a1 = v0;                                                    // 0x001a982c: move $a1, $v0
    func_00129460();  // 129460                                 // 0x001a9830: jal 0x129460
    a2 = s1;                                                    // 0x001a9834: move $a2, $s1
    goto label_0x1a9858;                                        // 0x001a9838: b 0x1a9858
    a0 = g_0024ad0c;  // Global at 0x0024ad0c (gp-0x63e4)       // 0x001a983c: lw $a0, -0x63e4($gp)
label_0x1a9840:
    v0 = 1;                                                     // 0x001a9840: addiu $v0, $zero, 1
    if (s0 != v0) goto label_0x1a9854;                          // 0x001a9844: bne $s0, $v0, 0x1a9854
    /* nop */                                                   // 0x001a9848: nop 
    func_001af560();  // 1af560                                 // 0x001a984c: jal 0x1af560
    /* nop */                                                   // 0x001a9850: nop 
label_0x1a9854:
    a0 = g_0024ad0c;  // Global at 0x0024ad0c (gp-0x63e4)       // 0x001a9854: lw $a0, -0x63e4($gp)
label_0x1a9858:
    func_00129a08();  // 129a08                                 // 0x001a9858: jal 0x129a08
    /* nop */                                                   // 0x001a985c: nop 
    v1 = 3;                                                     // 0x001a9860: addiu $v1, $zero, 3
    if (v0 != v1) goto label_0x1a9840;                          // 0x001a9864: bne $v0, $v1, 0x1a9840
    /* nop */                                                   // 0x001a9868: nop 
    func_00129010();  // 129010                                 // 0x001a986c: jal 0x129010
    a0 = g_0024ad0c;  // Global at 0x0024ad0c (gp-0x63e4)       // 0x001a9870: lw $a0, -0x63e4($gp)
    g_0024ad0c = 0;  // Global at 0x0024ad0c (gp-0x63e4)        // 0x001a9874: sw $zero, -0x63e4($gp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x001a9878: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x001a987c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001a9880: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001a9884: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001a9888: lq $s0, 0($sp)
    return;                                                     // 0x001a988c: jr $ra
    sp = sp + 0x50;                                             // 0x001a9890: addiu $sp, $sp, 0x50
}