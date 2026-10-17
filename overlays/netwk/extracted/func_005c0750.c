void func_005c0750() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c0750: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c0754: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c0758: sq $s0, 0($sp)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c075c: lw $v0, -0x5c20($gp)
    a0 = *(int8_t*)((v0) + 0x20);                               // 0x005c0760: lb $a0, 0x20($v0)
    at = ((unsigned)a0 < (unsigned)6) ? 1 : 0;                  // 0x005c0764: sltiu $at, $a0, 6
    if (at == 0) goto label_0x5c0954;                           // 0x005c0768: beqz $at, 0x5c0954
    a1 = v0 + 0x20;                                             // 0x005c076c: addiu $a1, $v0, 0x20
    v1 = 0x60 << 16;                                            // 0x005c0770: lui $v1, 0x60
    v0 = a0 << 2;                                               // 0x005c0774: sll $v0, $a0, 2
    v1 = 0x005fc410;  // v1 + -0x3bf0                           // 0x005c0778: addiu $v1, $v1, -0x3bf0
    v0 = v0 + v1;                                               // 0x005c077c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005c0780: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005c0784: jr $v0
    /* nop */                                                   // 0x005c0788: nop 
label_0x5c078c:
    v0 = a0 + 1;                                                // 0x005c078c: addiu $v0, $a0, 1
    *(uint8_t*)(a1) = v0;                                       // 0x005c0790: sb $v0, 0($a1)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0794: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x26) = 0;                               // 0x005c0798: sb $zero, 0x26($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c079c: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x2d) = 0;                               // 0x005c07a0: sb $zero, 0x2d($v0)
label_0x5c07a4:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c07a4: lw $v0, -0x5c20($gp)
    a1 = 0x36 << 16;                                            // 0x005c07a8: lui $a1, 0x36
    a1 = 0x00361130;  // a1 + 0x1130                            // 0x005c07ac: addiu $a1, $a1, 0x1130
    func_005beef0();  // 5beef0                                 // 0x005c07b0: jal 0x5beef0
    a0 = v0 + 0xed0;                                            // 0x005c07b4: addiu $a0, $v0, 0xed0
    if (v0 >= 0) goto label_0x5c07c8;                           // 0x005c07b8: bgez $v0, 0x5c07c8
    /* nop */                                                   // 0x005c07bc: nop 
    goto label_0x5c0958;                                        // 0x005c07c0: b 0x5c0958
    v0 = -4;                                                    // 0x005c07c4: addiu $v0, $zero, -4
label_0x5c07c8:
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c07c8: lw $v1, -0x5c20($gp)
    v0 = *(int8_t*)((v1) + 0x20);                               // 0x005c07cc: lb $v0, 0x20($v1)
    v0 = v0 + 1;                                                // 0x005c07d0: addiu $v0, $v0, 1
    *(uint8_t*)((v1) + 0x20) = v0;                              // 0x005c07d4: sb $v0, 0x20($v1)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c07d8: lw $v0, -0x5c20($gp)
    goto label_0x5c0954;                                        // 0x005c07dc: b 0x5c0954
    *(uint8_t*)((v0) + 0x2c) = 0;                               // 0x005c07e0: sb $zero, 0x2c($v0)
label_0x5c07e4:
    func_005c0410();  // 5c0410                                 // 0x005c07e4: jal 0x5c0410
    /* nop */                                                   // 0x005c07e8: nop 
    v1 = 1;                                                     // 0x005c07ec: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5c089c;                          // 0x005c07f0: bne $v0, $v1, 0x5c089c
    v1 = -2;                                                    // 0x005c07f4: addiu $v1, $zero, -2
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c07f8: lw $v0, -0x5c20($gp)
    a0 = 0x36 << 16;                                            // 0x005c07fc: lui $a0, 0x36
    a0 = 0x00360710;  // a0 + 0x710                             // 0x005c0800: addiu $a0, $a0, 0x710
    a2 = *(int8_t*)((v0) + 0x24);                               // 0x005c0804: lb $a2, 0x24($v0)
    func_005bed20();  // 5bed20                                 // 0x005c0808: jal 0x5bed20
    a1 = v0 + 0x258;                                            // 0x005c080c: addiu $a1, $v0, 0x258
    if (v0 < 0) goto label_0x5c08b4;                            // 0x005c0810: bltz $v0, 0x5c08b4
    /* nop */                                                   // 0x005c0814: nop 
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0818: lw $v1, -0x5c20($gp)
    a0 = v0 << 2;                                               // 0x005c081c: sll $a0, $v0, 2
    v0 = a0 + v0;                                               // 0x005c0820: addu $v0, $a0, $v0
    s0 = v0 << 2;                                               // 0x005c0824: sll $s0, $v0, 2
    v0 = s0 + v1;                                               // 0x005c0828: addu $v0, $s0, $v1
    a0 = *(int32_t*)((v0) + 0x25c);                             // 0x005c082c: lw $a0, 0x25c($v0)
    if (a0 >= 0) goto label_0x5c0840;                           // 0x005c0830: bgez $a0, 0x5c0840
    /* nop */                                                   // 0x005c0834: nop 
    goto label_0x5c0958;                                        // 0x005c0838: b 0x5c0958
    v0 = -3;                                                    // 0x005c083c: addiu $v0, $zero, -3
label_0x5c0840:
    func_005bf7d0();  // 5bf7d0                                 // 0x005c0840: jal 0x5bf7d0
    /* nop */                                                   // 0x005c0844: nop 
    if (v0 >= 0) goto label_0x5c0858;                           // 0x005c0848: bgez $v0, 0x5c0858
    /* nop */                                                   // 0x005c084c: nop 
    goto label_0x5c0958;                                        // 0x005c0850: b 0x5c0958
    v0 = -3;                                                    // 0x005c0854: addiu $v0, $zero, -3
label_0x5c0858:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0858: lw $v0, -0x5c20($gp)
    v0 = s0 + v0;                                               // 0x005c085c: addu $v0, $s0, $v0
    func_005c5240();  // 5c5240                                 // 0x005c0860: jal 0x5c5240
    a0 = *(int32_t*)((v0) + 0x268);                             // 0x005c0864: lw $a0, 0x268($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0868: lw $v0, -0x5c20($gp)
    v0 = s0 + v0;                                               // 0x005c086c: addu $v0, $s0, $v0
    func_005c4fb0();  // 5c4fb0                                 // 0x005c0870: jal 0x5c4fb0
    a0 = *(int32_t*)((v0) + 0x268);                             // 0x005c0874: lw $a0, 0x268($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0878: lw $v0, -0x5c20($gp)
    a0 = 5;                                                     // 0x005c087c: addiu $a0, $zero, 5
    v1 = 0x34;                                                  // 0x005c0880: addiu $v1, $zero, 0x34
    *(uint8_t*)((v0) + 0x20) = a0;                              // 0x005c0884: sb $a0, 0x20($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0888: lw $v0, -0x5c20($gp)
    func_005c87a0();  // 5c87a0                                 // 0x005c088c: jal 0x5c87a0
    *(uint8_t*)((v0) + 0x4e) = v1;                              // 0x005c0890: sb $v1, 0x4e($v0)
    goto label_0x5c0958;                                        // 0x005c0894: b 0x5c0958
    v0 = 0;                                                     // 0x005c0898: move $v0, $zero
label_0x5c089c:
    if (v0 != v1) goto label_0x5c08ac;                          // 0x005c089c: bne $v0, $v1, 0x5c08ac
    /* nop */                                                   // 0x005c08a0: nop 
    goto label_0x5c0958;                                        // 0x005c08a4: b 0x5c0958
    v0 = v1;                                                    // 0x005c08a8: move $v0, $v1
label_0x5c08ac:
    if (v0 == 0) goto label_0x5c0954;                           // 0x005c08ac: beqz $v0, 0x5c0954
    /* nop */                                                   // 0x005c08b0: nop 
label_0x5c08b4:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c08b4: lw $v0, -0x5c20($gp)
    func_005bf3c0();  // 5bf3c0                                 // 0x005c08b8: jal 0x5bf3c0
    a0 = v0 + 0x1180;                                           // 0x005c08bc: addiu $a0, $v0, 0x1180
    if (v0 == 0) goto label_0x5c08d0;                           // 0x005c08c0: beqz $v0, 0x5c08d0
    /* nop */                                                   // 0x005c08c4: nop 
    goto label_0x5c0958;                                        // 0x005c08c8: b 0x5c0958
    v0 = -5;                                                    // 0x005c08cc: addiu $v0, $zero, -5
label_0x5c08d0:
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c08d0: lw $v1, -0x5c20($gp)
    v0 = -1;                                                    // 0x005c08d4: addiu $v0, $zero, -1
    *(uint8_t*)((v1) + 0x20) = 0;                               // 0x005c08d8: sb $zero, 0x20($v1)
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c08dc: lw $v1, -0x5c20($gp)
    goto label_0x5c0958;                                        // 0x005c08e0: b 0x5c0958
    *(uint8_t*)((v1) + 0x4e) = 0;                               // 0x005c08e4: sb $zero, 0x4e($v1)
label_0x5c08e8:
    *(uint8_t*)(a1) = 0;                                        // 0x005c08e8: sb $zero, 0($a1)
    v0 = -1;                                                    // 0x005c08ec: addiu $v0, $zero, -1
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c08f0: lw $v1, -0x5c20($gp)
    goto label_0x5c0958;                                        // 0x005c08f4: b 0x5c0958
    *(uint8_t*)((v1) + 0x4e) = 0;                               // 0x005c08f8: sb $zero, 0x4e($v1)
label_0x5c08fc:
    at = 0x31 << 16;                                            // 0x005c08fc: lui $at, 0x31
    v0 = g_003135f0;  // Global at 0x003135f0                   // 0x005c0900: lw $v0, 0x35f0($at)
    v0 = v0 & 0x20;                                             // 0x005c0904: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x5c0954;                           // 0x005c0908: beqz $v0, 0x5c0954
    /* nop */                                                   // 0x005c090c: nop 
    *(uint8_t*)(a1) = 0;                                        // 0x005c0910: sb $zero, 0($a1)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0914: lw $v0, -0x5c20($gp)
    func_005c8770();  // 5c8770                                 // 0x005c0918: jal 0x5c8770
    *(uint8_t*)((v0) + 0x4e) = 0;                               // 0x005c091c: sb $zero, 0x4e($v0)
    goto label_0x5c0958;                                        // 0x005c0920: b 0x5c0958
    v0 = 1;                                                     // 0x005c0924: addiu $v0, $zero, 1
label_0x5c0928:
    at = 0x31 << 16;                                            // 0x005c0928: lui $at, 0x31
    v0 = g_003135f0;  // Global at 0x003135f0                   // 0x005c092c: lw $v0, 0x35f0($at)
    v0 = v0 & 0x20;                                             // 0x005c0930: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x5c0954;                           // 0x005c0934: beqz $v0, 0x5c0954
    /* nop */                                                   // 0x005c0938: nop 
    *(uint8_t*)(a1) = 0;                                        // 0x005c093c: sb $zero, 0($a1)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0940: lw $v0, -0x5c20($gp)
    func_005c8770();  // 5c8770                                 // 0x005c0944: jal 0x5c8770
    *(uint8_t*)((v0) + 0x4e) = 0;                               // 0x005c0948: sb $zero, 0x4e($v0)
    goto label_0x5c0958;                                        // 0x005c094c: b 0x5c0958
    v0 = 1;                                                     // 0x005c0950: addiu $v0, $zero, 1
label_0x5c0954:
    v0 = 0;                                                     // 0x005c0954: move $v0, $zero
label_0x5c0958:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c0958: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c095c: lq $s0, 0($sp)
    return;                                                     // 0x005c0960: jr $ra
    sp = sp + 0x20;                                             // 0x005c0964: addiu $sp, $sp, 0x20
}