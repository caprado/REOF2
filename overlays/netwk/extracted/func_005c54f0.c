void func_005c54f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005c54f0: addiu $sp, $sp, -0x10
    v1 = 0x6b << 16;                                            // 0x005c54f4: lui $v1, 0x6b
    *(uint64_t*)(sp) = ra;                                      // 0x005c54f8: sd $ra, 0($sp)
    a0 = 0x006a86c0;  // v1 + -0x7940                           // 0x005c54fc: addiu $a0, $v1, -0x7940
    v0 = g_006a86e4;  // Global at 0x006a86e4                   // 0x005c5500: lw $v0, 0x24($a0)
    v0 = v0 + -1;                                               // 0x005c5504: addiu $v0, $v0, -1
    if (v0 > 0) goto label_0x5c5530;                            // 0x005c5508: bgtz $v0, 0x5c5530
    g_006a86e4 = v0;  // Global at 0x006a86e4                   // 0x005c550c: sw $v0, 0x24($a0)
    v1 = g_006a86c4;  // Global at 0x006a86c4                   // 0x005c5510: lw $v1, 4($a0)
    v0 = -1;                                                    // 0x005c5514: addiu $v0, $zero, -1
    if (v1 == v0) goto label_0x5c5528;                          // 0x005c5518: beq $v1, $v0, 0x5c5528
    /* nop */                                                   // 0x005c551c: nop 
    func_00180b58();  // 180b58                                 // 0x005c5520: jal 0x180b58
    a0 = *(int32_t*)((a0) + 0x20);                              // 0x005c5524: lw $a0, 0x20($a0)
label_0x5c5528:
    func_005c5408();  // 5c5408                                 // 0x005c5528: jal 0x5c5408
    /* nop */                                                   // 0x005c552c: nop 
label_0x5c5530:
    ra = *(int64_t*)(sp);                                       // 0x005c5530: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x005c5534: move $v0, $zero
    return;                                                     // 0x005c5538: jr $ra
    sp = sp + 0x10;                                             // 0x005c553c: addiu $sp, $sp, 0x10
}