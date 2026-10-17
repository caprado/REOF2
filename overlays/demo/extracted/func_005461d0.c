void func_005461d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005461d0: lw $t0, -0x607c($gp)
    if (t0 != 0) goto label_0x5461e4;                           // 0x005461d4: bnez $t0, 0x5461e4
    v0 = 1;                                                     // 0x005461d8: addiu $v0, $zero, 1
    goto label_0x546234;                                        // 0x005461dc: b 0x546234
    /* nop */                                                   // 0x005461e0: nop 
label_0x5461e4:
    v0 = *(int32_t*)((t0) + 0x20f0);                            // 0x005461e4: lw $v0, 0x20f0($t0)
    if (v0 == 0) goto label_0x5461f8;                           // 0x005461e8: beqz $v0, 0x5461f8
    at = 0x31 << 16;                                            // 0x005461ec: lui $at, 0x31
    goto label_0x546234;                                        // 0x005461f0: b 0x546234
    v0 = 1;                                                     // 0x005461f4: addiu $v0, $zero, 1
label_0x5461f8:
    a3 = 1;                                                     // 0x005461f8: addiu $a3, $zero, 1
    v1 = g_003137fc;  // Global at 0x003137fc                   // 0x005461fc: lw $v1, 0x37fc($at)
    v0 = 0;                                                     // 0x00546200: move $v0, $zero
    *(uint32_t*)((t0) + 0x2110) = v1;                           // 0x00546204: sw $v1, 0x2110($t0)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00546208: lw $v1, -0x607c($gp)
    *(uint32_t*)((v1) + 0x20f4) = a2;                           // 0x0054620c: sw $a2, 0x20f4($v1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00546210: lw $v1, -0x607c($gp)
    *(uint32_t*)((v1) + 0x20f8) = a0;                           // 0x00546214: sw $a0, 0x20f8($v1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00546218: lw $v1, -0x607c($gp)
    *(uint32_t*)((v1) + 0x20fc) = a1;                           // 0x0054621c: sw $a1, 0x20fc($v1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00546220: lw $v1, -0x607c($gp)
    *(uint32_t*)((v1) + 0x20f0) = a3;                           // 0x00546224: sw $a3, 0x20f0($v1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00546228: lw $v1, -0x607c($gp)
    v1 = a1 + v1;                                               // 0x0054622c: addu $v1, $a1, $v1
    *(uint8_t*)((v1) + 0x2100) = a3;                            // 0x00546230: sb $a3, 0x2100($v1)
label_0x546234:
    return;                                                     // 0x00546234: jr $ra
}