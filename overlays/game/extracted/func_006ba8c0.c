void func_006ba8c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x140;                                           // 0x006ba8c0: addiu $sp, $sp, -0x140
    a0 = 0x77 << 16;                                            // 0x006ba8c4: lui $a0, 0x77
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006ba8c8: sd $ra, 0x30($sp)
    v0 = 2;                                                     // 0x006ba8cc: addiu $v0, $zero, 2
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006ba8d0: sq $s2, 0x20($sp)
    at = 0x49 << 16;                                            // 0x006ba8d4: lui $at, 0x49
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006ba8d8: sq $s1, 0x10($sp)
    a0 = 0x0076a6e0;  // a0 + -0x5920                           // 0x006ba8dc: addiu $a0, $a0, -0x5920
    *(vec128_t*)(sp) = s0;                                      // 0x006ba8e0: sq $s0, 0($sp)
    a1 = 0;                                                     // 0x006ba8e4: move $a1, $zero
    g_0049134c = v0;  // Global at 0x0049134c                   // 0x006ba8e8: sb $v0, 0x134c($at)
    a2 = 0x3c;                                                  // 0x006ba8ec: addiu $a2, $zero, 0x3c
    v0 = 1;                                                     // 0x006ba8f0: addiu $v0, $zero, 1
    at = 0x49 << 16;                                            // 0x006ba8f4: lui $at, 0x49
    g_0049134d = v0;  // Global at 0x0049134d                   // 0x006ba8f8: sb $v0, 0x134d($at)
    at = 0x49 << 16;                                            // 0x006ba8fc: lui $at, 0x49
    func_00107c70();  // 107c70                                 // 0x006ba900: jal 0x107c70
    g_0049134e = v0;  // Global at 0x0049134e                   // 0x006ba904: sb $v0, 0x134e($at)
    at = 0x31 << 16;                                            // 0x006ba908: lui $at, 0x31
    a0 = 0x75 << 16;                                            // 0x006ba90c: lui $a0, 0x75
    v1 = g_003137fc;  // Global at 0x003137fc                   // 0x006ba910: lw $v1, 0x37fc($at)
    v0 = 0xa << 16;                                             // 0x006ba914: lui $v0, 0xa
    a0 = 0x00755000;  // a0 + 0x5000                            // 0x006ba918: addiu $a0, $a0, 0x5000
    a2 = 1;                                                     // 0x006ba91c: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x006ba920: move $a3, $zero
    s0 = v1 + v0;                                               // 0x006ba924: addu $s0, $v1, $v0
    func_001d3390();  // 1d3390                                 // 0x006ba928: jal 0x1d3390
    a1 = s0;                                                    // 0x006ba92c: move $a1, $s0
    if (v0 == 0) goto label_0x6ba988;                           // 0x006ba930: beqz $v0, 0x6ba988
    /* nop */                                                   // 0x006ba934: nop 
    a1 = *(int32_t*)((s0) + 4);                                 // 0x006ba938: lw $a1, 4($s0)
    s2 = 0x77 << 16;                                            // 0x006ba93c: lui $s2, 0x77
    s1 = 0x77 << 16;                                            // 0x006ba940: lui $s1, 0x77
    s2 = 0x0076a6e0;  // s2 + -0x5920                           // 0x006ba944: addiu $s2, $s2, -0x5920
    s1 = 0x0076a6a0;  // s1 + -0x5960                           // 0x006ba948: addiu $s1, $s1, -0x5960
    a2 = s0 + 8;                                                // 0x006ba94c: addiu $a2, $s0, 8
    goto label_0x6ba97c;                                        // 0x006ba950: b 0x6ba97c
    a0 = 0;                                                     // 0x006ba954: move $a0, $zero
label_0x6ba958:
    v1 = *(int32_t*)(a2);                                       // 0x006ba958: lw $v1, 0($a2)
    a0 = a0 + 1;                                                // 0x006ba95c: addiu $a0, $a0, 1
    v1 = s0 + v1;                                               // 0x006ba960: addu $v1, $s0, $v1
    *(uint32_t*)(s2) = v1;                                      // 0x006ba964: sw $v1, 0($s2)
    v1 = *(int32_t*)((a2) + 4);                                 // 0x006ba968: lw $v1, 4($a2)
    s2 = s2 + 4;                                                // 0x006ba96c: addiu $s2, $s2, 4
    *(uint32_t*)(s1) = v1;                                      // 0x006ba970: sw $v1, 0($s1)
    a2 = a2 + 8;                                                // 0x006ba974: addiu $a2, $a2, 8
    s1 = s1 + 4;                                                // 0x006ba978: addiu $s1, $s1, 4
label_0x6ba97c:
    v1 = (a0 < a1) ? 1 : 0;                                     // 0x006ba97c: slt $v1, $a0, $a1
    if (v1 != 0) goto label_0x6ba958;                           // 0x006ba980: bnez $v1, 0x6ba958
    /* nop */                                                   // 0x006ba984: nop 
label_0x6ba988:
    at = 0x31 << 16;                                            // 0x006ba988: lui $at, 0x31
    v1 = s0 + v0;                                               // 0x006ba98c: addu $v1, $s0, $v0
    a2 = g_003137ba;  // Global at 0x003137ba                   // 0x006ba990: lhu $a2, 0x37ba($at)
    a1 = 0x75 << 16;                                            // 0x006ba994: lui $a1, 0x75
    v0 = -0x40;                                                 // 0x006ba998: addiu $v0, $zero, -0x40
    v1 = v1 + 0x3f;                                             // 0x006ba99c: addiu $v1, $v1, 0x3f
    s0 = v1 & v0;                                               // 0x006ba9a0: and $s0, $v1, $v0
    a0 = sp + 0x40;                                             // 0x006ba9a4: addiu $a0, $sp, 0x40
    func_0010a4d8();  // 10a4d8                                 // 0x006ba9a8: jal 0x10a4d8
    a1 = 0x00755030;  // a1 + 0x5030                            // 0x006ba9ac: addiu $a1, $a1, 0x5030
    v0 = 1 << 16;                                               // 0x006ba9b0: lui $v0, 1
    a0 = sp + 0x40;                                             // 0x006ba9b4: addiu $a0, $sp, 0x40
    a1 = s0;                                                    // 0x006ba9b8: move $a1, $s0
    a3 = 0;                                                     // 0x006ba9bc: move $a3, $zero
    func_001d3390();  // 1d3390                                 // 0x006ba9c0: jal 0x1d3390
    a2 = 0x00010001;  // v0 | 1                                 // 0x006ba9c4: ori $a2, $v0, 1
    if (v0 == 0) goto label_0x6baa14;                           // 0x006ba9c8: beqz $v0, 0x6baa14
    v1 = s0 + v0;                                               // 0x006ba9cc: addu $v1, $s0, $v0
    a1 = *(int32_t*)((s0) + 4);                                 // 0x006ba9d0: lw $a1, 4($s0)
    a2 = s0 + 8;                                                // 0x006ba9d4: addiu $a2, $s0, 8
    goto label_0x6baa04;                                        // 0x006ba9d8: b 0x6baa04
    a0 = 0;                                                     // 0x006ba9dc: move $a0, $zero
label_0x6ba9e0:
    v1 = *(int32_t*)(a2);                                       // 0x006ba9e0: lw $v1, 0($a2)
    a0 = a0 + 1;                                                // 0x006ba9e4: addiu $a0, $a0, 1
    v1 = s0 + v1;                                               // 0x006ba9e8: addu $v1, $s0, $v1
    *(uint32_t*)(s2) = v1;                                      // 0x006ba9ec: sw $v1, 0($s2)
    v1 = *(int32_t*)((a2) + 4);                                 // 0x006ba9f0: lw $v1, 4($a2)
    s2 = s2 + 4;                                                // 0x006ba9f4: addiu $s2, $s2, 4
    *(uint32_t*)(s1) = v1;                                      // 0x006ba9f8: sw $v1, 0($s1)
    a2 = a2 + 8;                                                // 0x006ba9fc: addiu $a2, $a2, 8
    s1 = s1 + 4;                                                // 0x006baa00: addiu $s1, $s1, 4
label_0x6baa04:
    v1 = (a0 < a1) ? 1 : 0;                                     // 0x006baa04: slt $v1, $a0, $a1
    if (v1 != 0) goto label_0x6ba9e0;                           // 0x006baa08: bnez $v1, 0x6ba9e0
    /* nop */                                                   // 0x006baa0c: nop 
    v1 = s0 + v0;                                               // 0x006baa10: addu $v1, $s0, $v0
label_0x6baa14:
    at = 0x77 << 16;                                            // 0x006baa14: lui $at, 0x77
    v0 = -0x40;                                                 // 0x006baa18: addiu $v0, $zero, -0x40
    v1 = v1 + 0x3f;                                             // 0x006baa1c: addiu $v1, $v1, 0x3f
    v0 = v1 & v0;                                               // 0x006baa20: and $v0, $v1, $v0
    g_0076a708 = v0;  // Global at 0x0076a708                   // 0x006baa24: sw $v0, -0x58f8($at)
    at = 0x77 << 16;                                            // 0x006baa28: lui $at, 0x77
    g_0076a718 = v0;  // Global at 0x0076a718                   // 0x006baa2c: sw $v0, -0x58e8($at)
    at = 0x77 << 16;                                            // 0x006baa30: lui $at, 0x77
    v0 = g_0076a718;  // Global at 0x0076a718                   // 0x006baa34: lw $v0, -0x58e8($at)
    at = 0x77 << 16;                                            // 0x006baa38: lui $at, 0x77
    func_006b53d0();  // 6b53d0                                 // 0x006baa3c: jal 0x6b53d0
    g_0076a70c = v0;  // Global at 0x0076a70c                   // 0x006baa40: sw $v0, -0x58f4($at)
    at = 0x77 << 16;                                            // 0x006baa44: lui $at, 0x77
    g_0076a718 = v0;  // Global at 0x0076a718                   // 0x006baa48: sw $v0, -0x58e8($at)
    at = 0x77 << 16;                                            // 0x006baa4c: lui $at, 0x77
    v0 = g_0076a718;  // Global at 0x0076a718                   // 0x006baa50: lw $v0, -0x58e8($at)
    at = 0x77 << 16;                                            // 0x006baa54: lui $at, 0x77
    func_006b5440();  // 6b5440                                 // 0x006baa58: jal 0x6b5440
    g_0076a710 = v0;  // Global at 0x0076a710                   // 0x006baa5c: sw $v0, -0x58f0($at)
    at = 0x77 << 16;                                            // 0x006baa60: lui $at, 0x77
    a0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006baa64: lw $a0, -0x5ec8($gp)
    g_0076a718 = v0;  // Global at 0x0076a718                   // 0x006baa68: sw $v0, -0x58e8($at)
    at = 0x77 << 16;                                            // 0x006baa6c: lui $at, 0x77
    v0 = g_0076a718;  // Global at 0x0076a718                   // 0x006baa70: lw $v0, -0x58e8($at)
    at = 0x77 << 16;                                            // 0x006baa74: lui $at, 0x77
    func_006b5e40();  // 6b5e40                                 // 0x006baa78: jal 0x6b5e40
    g_0076a714 = v0;  // Global at 0x0076a714                   // 0x006baa7c: sw $v0, -0x58ec($at)
    at = 0x77 << 16;                                            // 0x006baa80: lui $at, 0x77
    g_0024b230 = 0;  // Global at 0x0024b230 (gp-0x5ec0)        // 0x006baa84: sw $zero, -0x5ec0($gp)
    g_0076a718 = v0;  // Global at 0x0076a718                   // 0x006baa88: sw $v0, -0x58e8($at)
    at = 0x77 << 16;                                            // 0x006baa8c: lui $at, 0x77
    g_0024b234 = 0;  // Global at 0x0024b234 (gp-0x5ebc)        // 0x006baa90: sw $zero, -0x5ebc($gp)
    v1 = g_0076a6b0;  // Global at 0x0076a6b0                   // 0x006baa94: lw $v1, -0x5950($at)
    g_0024b240 = 0;  // Global at 0x0024b240 (gp-0x5eb0)        // 0x006baa98: sw $zero, -0x5eb0($gp)
    if (v1 == 0) goto label_0x6baab0;                           // 0x006baa9c: beqz $v1, 0x6baab0
    g_0024b224 = 0;  // Global at 0x0024b224 (gp-0x5ecc)        // 0x006baaa0: sw $zero, -0x5ecc($gp)
    at = 0x77 << 16;                                            // 0x006baaa4: lui $at, 0x77
    v1 = g_0076a6f0;  // Global at 0x0076a6f0                   // 0x006baaa8: lw $v1, -0x5910($at)
    g_0024b230 = v1;  // Global at 0x0024b230 (gp-0x5ec0)       // 0x006baaac: sw $v1, -0x5ec0($gp)
label_0x6baab0:
    at = 0x77 << 16;                                            // 0x006baab0: lui $at, 0x77
    v1 = g_0076a6b4;  // Global at 0x0076a6b4                   // 0x006baab4: lw $v1, -0x594c($at)
    if (v1 == 0) goto label_0x6baacc;                           // 0x006baab8: beqz $v1, 0x6baacc
    /* nop */                                                   // 0x006baabc: nop 
    at = 0x77 << 16;                                            // 0x006baac0: lui $at, 0x77
    v1 = g_0076a6f4;  // Global at 0x0076a6f4                   // 0x006baac4: lw $v1, -0x590c($at)
    g_0024b234 = v1;  // Global at 0x0024b234 (gp-0x5ebc)       // 0x006baac8: sw $v1, -0x5ebc($gp)
label_0x6baacc:
    at = 0x77 << 16;                                            // 0x006baacc: lui $at, 0x77
    v1 = g_0076a6a0;  // Global at 0x0076a6a0                   // 0x006baad0: lw $v1, -0x5960($at)
    if (v1 == 0) goto label_0x6baae8;                           // 0x006baad4: beqz $v1, 0x6baae8
    /* nop */                                                   // 0x006baad8: nop 
    at = 0x77 << 16;                                            // 0x006baadc: lui $at, 0x77
    v1 = g_0076a6e0;  // Global at 0x0076a6e0                   // 0x006baae0: lw $v1, -0x5920($at)
    g_0024b240 = v1;  // Global at 0x0024b240 (gp-0x5eb0)       // 0x006baae4: sw $v1, -0x5eb0($gp)
label_0x6baae8:
    at = 0x77 << 16;                                            // 0x006baae8: lui $at, 0x77
    v1 = g_0076a6b8;  // Global at 0x0076a6b8                   // 0x006baaec: lw $v1, -0x5948($at)
    if (v1 == 0) goto label_0x6bab00;                           // 0x006baaf0: beqz $v1, 0x6bab00
    at = 0x77 << 16;                                            // 0x006baaf4: lui $at, 0x77
    v1 = g_0076a6f8;  // Global at 0x0076a6f8                   // 0x006baaf8: lw $v1, -0x5908($at)
    g_0024b224 = v1;  // Global at 0x0024b224 (gp-0x5ecc)       // 0x006baafc: sw $v1, -0x5ecc($gp)
label_0x6bab00:
    v1 = g_0024b240;  // Global at 0x0024b240 (gp-0x5eb0)       // 0x006bab00: lw $v1, -0x5eb0($gp)
    at = 0x49 << 16;                                            // 0x006bab04: lui $at, 0x49
    g_0049134c = 0;  // Global at 0x0049134c                    // 0x006bab08: sb $zero, 0x134c($at)
    at = 0x49 << 16;                                            // 0x006bab0c: lui $at, 0x49
    g_0049134d = 0;  // Global at 0x0049134d                    // 0x006bab10: sb $zero, 0x134d($at)
    at = 0x31 << 16;                                            // 0x006bab14: lui $at, 0x31
    g_00313874 = v1;  // Global at 0x00313874                   // 0x006bab18: sw $v1, 0x3874($at)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006bab1c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006bab20: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006bab24: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006bab28: lq $s0, 0($sp)
    return;                                                     // 0x006bab2c: jr $ra
    sp = sp + 0x140;                                            // 0x006bab30: addiu $sp, $sp, 0x140
}