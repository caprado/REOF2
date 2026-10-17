void func_006bd370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bd370: lw $a2, -0x5ec4($gp)
    at = 0x49 << 16;                                            // 0x006bd374: lui $at, 0x49
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x006bd378: lbu $a1, 0x12bd($at)
    v1 = *(uint8_t*)((a2) + 5);                                 // 0x006bd37c: lbu $v1, 5($a2)
    if (v1 == a1) goto label_0x6bd3b4;                          // 0x006bd380: beq $v1, $a1, 0x6bd3b4
    a3 = a2 + 5;                                                // 0x006bd384: addiu $a3, $a2, 5
    goto label_0x6bd3a4;                                        // 0x006bd388: b 0x6bd3a4
    t0 = 0;                                                     // 0x006bd38c: move $t0, $zero
label_0x6bd390:
    v1 = *(uint8_t*)(a3);                                       // 0x006bd390: lbu $v1, 0($a3)
    a0 = *(uint8_t*)((a0) + 0x14);                              // 0x006bd394: lbu $a0, 0x14($a0)
    if (a0 == v1) goto label_0x6bd3b4;                          // 0x006bd398: beq $a0, $v1, 0x6bd3b4
    /* nop */                                                   // 0x006bd39c: nop 
    t0 = t0 + 1;                                                // 0x006bd3a0: addiu $t0, $t0, 1
label_0x6bd3a4:
    v1 = (t0 < 4) ? 1 : 0;                                      // 0x006bd3a4: slti $v1, $t0, 4
    if (v1 != 0) goto label_0x6bd390;                           // 0x006bd3a8: bnez $v1, 0x6bd390
    a0 = a2 + t0;                                               // 0x006bd3ac: addu $a0, $a2, $t0
    *(uint8_t*)(a3) = a1;                                       // 0x006bd3b0: sb $a1, 0($a3)
label_0x6bd3b4:
    return;                                                     // 0x006bd3b4: jr $ra
}