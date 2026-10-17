void func_00546590() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00546590: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00546594: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00546598: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054659c: sq $s0, 0($sp)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005465a0: lw $v1, -0x607c($gp)
    *(uint32_t*)((v1) + 0x2240) = 0;                            // 0x005465a4: sw $zero, 0x2240($v1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005465a8: lw $v1, -0x607c($gp)
    t1 = *(int32_t*)((v1) + 0x54);                              // 0x005465ac: lw $t1, 0x54($v1)
    func_00546480();  // 546480                                 // 0x005465b0: jal 0x546480
    a0 = t1;                                                    // 0x005465b4: move $a0, $t1
    a1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005465b8: lw $a1, -0x607c($gp)
    v1 = t1 << 1;                                               // 0x005465bc: sll $v1, $t1, 1
    a0 = v1 + a1;                                               // 0x005465c0: addu $a0, $v1, $a1
    v1 = *(uint16_t*)((a0) + 0x68);                             // 0x005465c4: lhu $v1, 0x68($a0)
    if (v1 == 0) goto label_0x5466c4;                           // 0x005465c8: beqz $v1, 0x5466c4
    /* nop */                                                   // 0x005465cc: nop 
    v1 = *(uint16_t*)((a0) + 0x78);                             // 0x005465d0: lhu $v1, 0x78($a0)
    if (v1 != 0) goto label_0x5465e4;                           // 0x005465d4: bnez $v1, 0x5465e4
    /* nop */                                                   // 0x005465d8: nop 
    goto label_0x5466c8;                                        // 0x005465dc: b 0x5466c8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005465e0: ld $ra, 0x20($sp)
label_0x5465e4:
    v0 = 0x3f80 << 16;                                          // 0x005465e4: lui $v0, 0x3f80
    s1 = 0;                                                     // 0x005465e8: move $s1, $zero
    *(uint32_t*)((a1) + 0x98) = v0;                             // 0x005465ec: sw $v0, 0x98($a1)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005465f0: lw $v0, -0x607c($gp)
    FPU_F0 = *(float*)((v0) + 0x98);  // Load float             // 0x005465f4: lwc1 $f0, 0x98($v0)
    *(float*)((v0) + 0x94) = FPU_F0;  // Store float            // 0x005465f8: swc1 $f0, 0x94($v0)
label_0x5465fc:
    a1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005465fc: lw $a1, -0x607c($gp)
    v1 = 0x1000 << 16;                                          // 0x00546600: lui $v1, 0x1000
    v0 = 0x5100 << 16;                                          // 0x00546604: lui $v0, 0x5100
    a0 = 0x10000004;  // v1 | 4                                 // 0x00546608: ori $a0, $v1, 4
    t3 = 0x51000004;  // v0 | 4                                 // 0x0054660c: ori $t3, $v0, 4
    v1 = (int64_t)v1 << 0x20;                                   // 0x00546610: dsll32 $v1, $v1, 0
    v0 = 3;                                                     // 0x00546614: addiu $v0, $zero, 3
    s0 = s1 << 2;                                               // 0x00546618: sll $s0, $s1, 2
    t2 = v0 | v1;                                               // 0x0054661c: or $t2, $v0, $v1
    t1 = 0xe;                                                   // 0x00546620: addiu $t1, $zero, 0xe
    v0 = 3 << 16;                                               // 0x00546624: lui $v0, 3
    a3 = 0x47;                                                  // 0x00546628: addiu $a3, $zero, 0x47
    v1 = a1 + s0;                                               // 0x0054662c: addu $v1, $a1, $s0
    t0 = 0x0003000f;  // v0 | 0xf                               // 0x00546630: ori $t0, $v0, 0xf
    t4 = *(int32_t*)((v1) + 0x222c);                            // 0x00546634: lw $t4, 0x222c($v1)
    a2 = 0x44;                                                  // 0x00546638: addiu $a2, $zero, 0x44
    a1 = 0x42;                                                  // 0x0054663c: addiu $a1, $zero, 0x42
    v0 = 8;                                                     // 0x00546640: addiu $v0, $zero, 8
    *(uint32_t*)(t4) = a0;                                      // 0x00546644: sw $a0, 0($t4)
    v1 = 5;                                                     // 0x00546648: addiu $v1, $zero, 5
    *(uint32_t*)((t4) + 4) = 0;                                 // 0x0054664c: sw $zero, 4($t4)
    a0 = t4 + 0x50;                                             // 0x00546650: addiu $a0, $t4, 0x50
    *(uint32_t*)((t4) + 8) = 0;                                 // 0x00546654: sw $zero, 8($t4)
    *(uint32_t*)((t4) + 0xc) = t3;                              // 0x00546658: sw $t3, 0xc($t4)
    *(uint64_t*)((t4) + 0x10) = t2;                             // 0x0054665c: sd $t2, 0x10($t4)
    *(uint64_t*)((t4) + 0x18) = t1;                             // 0x00546660: sd $t1, 0x18($t4)
    *(uint64_t*)((t4) + 0x20) = t0;                             // 0x00546664: sd $t0, 0x20($t4)
    *(uint64_t*)((t4) + 0x28) = a3;                             // 0x00546668: sd $a3, 0x28($t4)
    *(uint64_t*)((t4) + 0x30) = a2;                             // 0x0054666c: sd $a2, 0x30($t4)
    *(uint64_t*)((t4) + 0x38) = a1;                             // 0x00546670: sd $a1, 0x38($t4)
    *(uint64_t*)((t4) + 0x40) = v1;                             // 0x00546674: sd $v1, 0x40($t4)
    func_005467e0();  // 5467e0                                 // 0x00546678: jal 0x5467e0
    *(uint64_t*)((t4) + 0x48) = v0;                             // 0x0054667c: sd $v0, 0x48($t4)
    func_00546820();  // 546820                                 // 0x00546680: jal 0x546820
    a0 = v0;                                                    // 0x00546684: move $a0, $v0
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00546688: lw $v1, -0x607c($gp)
    a0 = v0;                                                    // 0x0054668c: move $a0, $v0
    a1 = 0;                                                     // 0x00546690: move $a1, $zero
    v1 = v1 + s0;                                               // 0x00546694: addu $v1, $v1, $s0
    func_00546870();  // 546870                                 // 0x00546698: jal 0x546870
    *(uint32_t*)((v1) + 0x2234) = v0;                           // 0x0054669c: sw $v0, 0x2234($v1)
    s1 = s1 + 1;                                                // 0x005466a0: addiu $s1, $s1, 1
    v1 = (s1 < 2) ? 1 : 0;                                      // 0x005466a4: slti $v1, $s1, 2
    if (v1 != 0) goto label_0x5465fc;                           // 0x005466a8: bnez $v1, 0x5465fc
    /* nop */                                                   // 0x005466ac: nop 
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005466b0: lw $v1, -0x607c($gp)
    a0 = 1;                                                     // 0x005466b4: addiu $a0, $zero, 1
    *(uint32_t*)((v1) + 0x223c) = 0;                            // 0x005466b8: sw $zero, 0x223c($v1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005466bc: lw $v1, -0x607c($gp)
    *(uint32_t*)((v1) + 0x2240) = a0;                           // 0x005466c0: sw $a0, 0x2240($v1)
label_0x5466c4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005466c4: ld $ra, 0x20($sp)
label_0x5466c8:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005466c8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005466cc: lq $s0, 0($sp)
    return;                                                     // 0x005466d0: jr $ra
    sp = sp + 0x30;                                             // 0x005466d4: addiu $sp, $sp, 0x30
}