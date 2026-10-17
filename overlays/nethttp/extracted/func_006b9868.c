void func_006b9868() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0xffff << 16;                                          // 0x006b9868: lui $v0, 0xffff
    v1 = a0 + 0xfff;                                            // 0x006b986c: addiu $v1, $a0, 0xfff
    v0 = 0xfffff000;  // v0 | 0xf000                            // 0x006b9870: ori $v0, $v0, 0xf000
    sp = sp + -0x50;                                            // 0x006b9874: addiu $sp, $sp, -0x50
    t0 = v1 & v0;                                               // 0x006b9878: and $t0, $v1, $v0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006b987c: sd $ra, 0x40($sp)
    a0 = t0 - a0;                                               // 0x006b9880: subu $a0, $t0, $a0
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006b9884: sd $s1, 0x30($sp)
    a1 = a1 - a0;                                               // 0x006b9888: subu $a1, $a1, $a0
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006b988c: sd $s0, 0x20($sp)
    a1 = a1 >> 0xc;                                             // 0x006b9890: sra $a1, $a1, 0xc
    a2 = a1 << 4;                                               // 0x006b9894: sll $a2, $a1, 4
    v0 = a2 + 0xfff;                                            // 0x006b9898: addiu $v0, $a2, 0xfff
    a3 = v0 >> 0xc;                                             // 0x006b989c: sra $a3, $v0, 0xc
    a1 = a1 - a3;                                               // 0x006b98a0: subu $a1, $a1, $a3
    if (a1 <= 0) goto label_0x6b9980;                           // 0x006b98a4: blez $a1, 0x6b9980
    v0 = -1;                                                    // 0x006b98a8: addiu $v0, $zero, -1
    v0 = a3 << 0xc;                                             // 0x006b98ac: sll $v0, $a3, 0xc
    s1 = 0x71 << 16;                                            // 0x006b98b0: lui $s1, 0x71
    s0 = 0x71 << 16;                                            // 0x006b98b4: lui $s0, 0x71
    v0 = t0 + v0;                                               // 0x006b98b8: addu $v0, $t0, $v0
    v1 = 0x71 << 16;                                            // 0x006b98bc: lui $v1, 0x71
    g_0070ecac = a1;  // Global at 0x0070ecac                   // 0x006b98c0: sw $a1, -0x1354($s1)
    g_0070eca8 = v0;  // Global at 0x0070eca8                   // 0x006b98c4: sw $v0, -0x1358($v1)
    a0 = t0;                                                    // 0x006b98c8: move $a0, $t0
    g_0070eca4 = t0;  // Global at 0x0070eca4                   // 0x006b98cc: sw $t0, -0x135c($s0)
    func_00107c70();  // 107c70                                 // 0x006b98d0: jal 0x107c70
    a1 = 0;                                                     // 0x006b98d4: move $a1, $zero
    a1 = g_0070eca4;  // Global at 0x0070eca4                   // 0x006b98d8: lw $a1, -0x135c($s0)
    v0 = 0x70 << 16;                                            // 0x006b98dc: lui $v0, 0x70
    g_007041f0 = 0;  // Global at 0x007041f0                    // 0x006b98e0: sw $zero, 0x41f0($v0)
    a0 = 2;                                                     // 0x006b98e4: addiu $a0, $zero, 2
    *(uint8_t*)(a1) = a0;                                       // 0x006b98e8: sb $a0, 0($a1)
    v1 = 0xffff << 16;                                          // 0x006b98ec: lui $v1, 0xffff
    v1 = 0xffffffff;  // v1 | 0xffff                            // 0x006b98f0: ori $v1, $v1, 0xffff
    a0 = 0x71 << 16;                                            // 0x006b98f4: lui $a0, 0x71
    v0 = g_0070eca4;  // Global at 0x0070eca4                   // 0x006b98f8: lw $v0, -0x135c($s0)
    a2 = 0xffff << 16;                                          // 0x006b98fc: lui $a2, 0xffff
    a1 = g_0070ecac;  // Global at 0x0070ecac                   // 0x006b9900: lw $a1, -0x1354($s1)
    a0 = 0x0070ecb0;  // a0 + -0x1350                           // 0x006b9904: addiu $a0, $a0, -0x1350
    *(uint32_t*)((v0) + 8) = v1;                                // 0x006b9908: sw $v1, 8($v0)
    a2 = 0xffffffff;  // a2 | 0xffff                            // 0x006b990c: ori $a2, $a2, 0xffff
    *(uint32_t*)((v0) + 0xc) = a1;                              // 0x006b9910: sw $a1, 0xc($v0)
    a3 = 7;                                                     // 0x006b9914: addiu $a3, $zero, 7
    *(uint32_t*)((v0) + 4) = v1;                                // 0x006b9918: sw $v1, 4($v0)
    /* nop */                                                   // 0x006b991c: nop 
label_0x6b9920:
    *(uint32_t*)(a0) = a2;                                      // 0x006b9920: sw $a2, 0($a0)
    a3 = a3 + -1;                                               // 0x006b9924: addiu $a3, $a3, -1
    a0 = a0 + 4;                                                // 0x006b9928: addiu $a0, $a0, 4
    /* nop */                                                   // 0x006b992c: nop 
    /* nop */                                                   // 0x006b9930: nop 
    if (a3 >= 0) goto label_0x6b9920;                           // 0x006b9934: bgez $a3, 0x6b9920
    /* nop */                                                   // 0x006b9938: nop 
    v0 = 0x71 << 16;                                            // 0x006b993c: lui $v0, 0x71
    v1 = *(int32_t*)((s1) + -0x1354);                           // 0x006b9940: lw $v1, -0x1354($s1)
    v0 = 0x00709988;  // v0 + -0x6678                           // 0x006b9944: addiu $v0, $v0, -0x6678
    a1 = 1;                                                     // 0x006b9948: addiu $a1, $zero, 1
    *(uint32_t*)((sp) + 0x14) = v0;                             // 0x006b994c: sw $v0, 0x14($sp)
    v1 = v1 << 0xc;                                             // 0x006b9950: sll $v1, $v1, 0xc
    v0 = 0x71 << 16;                                            // 0x006b9954: lui $v0, 0x71
    *(uint32_t*)((sp) + 4) = a1;                                // 0x006b9958: sw $a1, 4($sp)
    g_0070ecd8 = v1;  // Global at 0x0070ecd8                   // 0x006b995c: sw $v1, -0x1328($v0)
    a0 = sp;                                                    // 0x006b9960: move $a0, $sp
    v0 = 0x71 << 16;                                            // 0x006b9964: lui $v0, 0x71
    *(uint32_t*)((sp) + 8) = a1;                                // 0x006b9968: sw $a1, 8($sp)
    func_001142e0();  // 1142e0                                 // 0x006b996c: jal 0x1142e0
    g_0070ecd4 = v1;  // Global at 0x0070ecd4                   // 0x006b9970: sw $v1, -0x132c($v0)
    v1 = 0x71 << 16;                                            // 0x006b9974: lui $v1, 0x71
    g_0070ecd0 = v0;  // Global at 0x0070ecd0                   // 0x006b9978: sw $v0, -0x1330($v1)
    v0 = 0;                                                     // 0x006b997c: move $v0, $zero
label_0x6b9980:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006b9980: ld $ra, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006b9984: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006b9988: ld $s0, 0x20($sp)
    return;                                                     // 0x006b998c: jr $ra
    sp = sp + 0x50;                                             // 0x006b9990: addiu $sp, $sp, 0x50
}