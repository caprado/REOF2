void func_001a7520() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x2a << 16;                                            // 0x001a7520: lui $at, 0x2a
    v0 = 0x2a << 16;                                            // 0x001a7524: lui $v0, 0x2a
    a0 = g_002a0f70;  // Global at 0x002a0f70                   // 0x001a7528: lw $a0, 0xf70($at)
    v0 = 0x002a0f80;  // v0 + 0xf80                             // 0x001a752c: addiu $v0, $v0, 0xf80
    v1 = a0 << 1;                                               // 0x001a7530: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x001a7534: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x001a7538: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x001a753c: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x001a7540: lw $v0, 0($v1)
    if (v0 < 0) goto label_0x1a7554;                            // 0x001a7544: bltz $v0, 0x1a7554
    v0 = 0x4000 << 16;                                          // 0x001a7548: lui $v0, 0x4000
    goto label_0x1a7584;                                        // 0x001a754c: b 0x1a7584
    v0 = -1;                                                    // 0x001a7550: addiu $v0, $zero, -1
label_0x1a7554:
    at = 0x2a << 16;                                            // 0x001a7554: lui $at, 0x2a
    *(uint32_t*)(v1) = v0;                                      // 0x001a7558: sw $v0, 0($v1)
    v0 = g_002a0f70;  // Global at 0x002a0f70                   // 0x001a755c: lw $v0, 0xf70($at)
    v1 = v0 + 1;                                                // 0x001a7560: addiu $v1, $v0, 1
    if (v1 >= 0) goto label_0x1a7578;                           // 0x001a7564: bgez $v1, 0x1a7578
    v0 = v1 & 0x1f;                                             // 0x001a7568: andi $v0, $v1, 0x1f
    if (v0 == 0) goto label_0x1a7578;                           // 0x001a756c: beqz $v0, 0x1a7578
    /* nop */                                                   // 0x001a7570: nop 
    v0 = v0 + -0x20;                                            // 0x001a7574: addiu $v0, $v0, -0x20
label_0x1a7578:
    at = 0x2a << 16;                                            // 0x001a7578: lui $at, 0x2a
    g_002a0f70 = v0;  // Global at 0x002a0f70                   // 0x001a757c: sw $v0, 0xf70($at)
    v0 = 0;                                                     // 0x001a7580: move $v0, $zero
label_0x1a7584:
    return;                                                     // 0x001a7584: jr $ra
}