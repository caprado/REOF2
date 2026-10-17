void func_0059f110() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0059f110: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0059f114: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059f118: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059f11c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059f120: sq $s0, 0($sp)
    v0 = g_0024b468;  // Global at 0x0024b468 (gp-0x5c88)       // 0x0059f124: lw $v0, -0x5c88($gp)
    if (v0 != 0) goto label_0x59f138;                           // 0x0059f128: bnez $v0, 0x59f138
    /* nop */                                                   // 0x0059f12c: nop 
    goto label_0x59f1dc;                                        // 0x0059f130: b 0x59f1dc
    v0 = -1;                                                    // 0x0059f134: addiu $v0, $zero, -1
label_0x59f138:
    s2 = *(int32_t*)(a0);                                       // 0x0059f138: lw $s2, 0($a0)
    s0 = *(int32_t*)((a0) + 8);                                 // 0x0059f13c: lw $s0, 8($a0)
    if (s2 == 0) goto label_0x59f178;                           // 0x0059f140: beqz $s2, 0x59f178
    s1 = *(int32_t*)((a0) + 4);                                 // 0x0059f144: lw $s1, 4($a0)
    v0 = (v0 < 2) ? 1 : 0;                                      // 0x0059f148: slti $v0, $v0, 2
    if (v0 != 0) goto label_0x59f160;                           // 0x0059f14c: bnez $v0, 0x59f160
    a0 = s2;                                                    // 0x0059f150: move $a0, $s2
    func_00594ef0();  // 594ef0                                 // 0x0059f154: jal 0x594ef0
    /* nop */                                                   // 0x0059f158: nop 
    a0 = s2;                                                    // 0x0059f15c: move $a0, $s2
label_0x59f160:
    func_0059ed20();  // 59ed20                                 // 0x0059f160: jal 0x59ed20
    /* nop */                                                   // 0x0059f164: nop 
    if (v0 >= 0) goto label_0x59f178;                           // 0x0059f168: bgez $v0, 0x59f178
    /* nop */                                                   // 0x0059f16c: nop 
    goto label_0x59f1dc;                                        // 0x0059f170: b 0x59f1dc
    v0 = -1;                                                    // 0x0059f174: addiu $v0, $zero, -1
label_0x59f178:
    a1 = g_0024b44c;  // Global at 0x0024b44c (gp-0x5ca4)       // 0x0059f178: lw $a1, -0x5ca4($gp)
    if (a1 > 0) goto label_0x59f194;                            // 0x0059f17c: bgtz $a1, 0x59f194
    a0 = 0;                                                     // 0x0059f180: move $a0, $zero
    *(uint8_t*)(s1) = 0;                                        // 0x0059f184: sb $zero, 0($s1)
    v0 = 0;                                                     // 0x0059f188: move $v0, $zero
    goto label_0x59f1dc;                                        // 0x0059f18c: b 0x59f1dc
    *(uint8_t*)(s0) = 0;                                        // 0x0059f190: sb $zero, 0($s0)
label_0x59f194:
    a2 = 0;                                                     // 0x0059f194: move $a2, $zero
    func_0059a530();  // 59a530                                 // 0x0059f198: jal 0x59a530
    a3 = -1;                                                    // 0x0059f19c: addiu $a3, $zero, -1
    a0 = 0;                                                     // 0x0059f1a0: move $a0, $zero
    func_0059b5f0();  // 59b5f0                                 // 0x0059f1a4: jal 0x59b5f0
    g_0024b3dc = 0;  // Global at 0x0024b3dc (gp-0x5d14)        // 0x0059f1a8: sw $zero, -0x5d14($gp)
    g_0024b3d8 = v0;  // Global at 0x0024b3d8 (gp-0x5d18)       // 0x0059f1ac: sw $v0, -0x5d18($gp)
    a0 = 0;                                                     // 0x0059f1b0: move $a0, $zero
    func_0059bdc0();  // 59bdc0                                 // 0x0059f1b4: jal 0x59bdc0
    a1 = 1;                                                     // 0x0059f1b8: addiu $a1, $zero, 1
    a0 = s1;                                                    // 0x0059f1bc: move $a0, $s1
    func_0059f200();  // 59f200                                 // 0x0059f1c0: jal 0x59f200
    a1 = s0;                                                    // 0x0059f1c4: move $a1, $s0
    at = 0x68 << 16;                                            // 0x0059f1c8: lui $at, 0x68
    v0 = 3;                                                     // 0x0059f1cc: addiu $v0, $zero, 3
    a0 = g_006827cc;  // Global at 0x006827cc                   // 0x0059f1d0: lw $a0, 0x27cc($at)
    func_0059c930();  // 59c930                                 // 0x0059f1d4: jal 0x59c930
    g_0024b468 = v0;  // Global at 0x0024b468 (gp-0x5c88)       // 0x0059f1d8: sw $v0, -0x5c88($gp)
label_0x59f1dc:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0059f1dc: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059f1e0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059f1e4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059f1e8: lq $s0, 0($sp)
    return;                                                     // 0x0059f1ec: jr $ra
    sp = sp + 0x40;                                             // 0x0059f1f0: addiu $sp, $sp, 0x40
}