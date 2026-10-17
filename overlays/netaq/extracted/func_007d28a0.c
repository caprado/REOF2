void func_007d28a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007d28a0: addiu $sp, $sp, -0x30
    at = 0x7d << 16;                                            // 0x007d28a4: lui $at, 0x7d
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007d28a8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d28ac: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007d28b0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x007d28b4: move $s1, $a0
    v1 = g_007d7f74;  // Global at 0x007d7f74                   // 0x007d28b8: lb $v1, 0x7f74($at)
    s0 = 0x7d << 16;                                            // 0x007d28bc: lui $s0, 0x7d
    if (v1 == 0) goto label_0x7d2aa4;                           // 0x007d28c0: beqz $v1, 0x7d2aa4
    s0 = 0x007d7f70;  // s0 + 0x7f70                            // 0x007d28c4: addiu $s0, $s0, 0x7f70
    v1 = g_007d7f78;  // Global at 0x007d7f78                   // 0x007d28c8: lw $v1, 8($s0)
    if (v1 != 0) goto label_0x7d28f0;                           // 0x007d28cc: bnez $v1, 0x7d28f0
    v1 = 0xa;                                                   // 0x007d28d0: addiu $v1, $zero, 0xa
    v1 = 6;                                                     // 0x007d28d4: addiu $v1, $zero, 6
    if (s1 == v1) goto label_0x7d28ec;                          // 0x007d28d8: beq $s1, $v1, 0x7d28ec
    /* nop */                                                   // 0x007d28dc: nop 
    v1 = 7;                                                     // 0x007d28e0: addiu $v1, $zero, 7
    if (s1 != v1) goto label_0x7d2aa4;                          // 0x007d28e4: bne $s1, $v1, 0x7d2aa4
    /* nop */                                                   // 0x007d28e8: nop 
label_0x7d28ec:
    v1 = 0xa;                                                   // 0x007d28ec: addiu $v1, $zero, 0xa
label_0x7d28f0:
    if (s1 != v1) goto label_0x7d2900;                          // 0x007d28f0: bne $s1, $v1, 0x7d2900
    /* nop */                                                   // 0x007d28f4: nop 
    goto label_0x7d2920;                                        // 0x007d28f8: b 0x7d2920
    s1 = 8;                                                     // 0x007d28fc: addiu $s1, $zero, 8
label_0x7d2900:
    if (s1 <= 0) goto label_0x7d2aa4;                           // 0x007d2900: blez $s1, 0x7d2aa4
    /* nop */                                                   // 0x007d2904: nop 
    at = (s1 < 0xa) ? 1 : 0;                                    // 0x007d2908: slti $at, $s1, 0xa
    if (at == 0) goto label_0x7d2aa4;                           // 0x007d290c: beqz $at, 0x7d2aa4
    /* nop */                                                   // 0x007d2910: nop 
    at = 0x49 << 16;                                            // 0x007d2914: lui $at, 0x49
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x007d2918: lbu $v0, 0x12bd($at)
    *(uint8_t*)((a1) + 2) = v0;                                 // 0x007d291c: sb $v0, 2($a1)
label_0x7d2920:
    if (s1 <= 0) goto label_0x7d294c;                           // 0x007d2920: blez $s1, 0x7d294c
    /* nop */                                                   // 0x007d2924: nop 
    at = (s1 < 5) ? 1 : 0;                                      // 0x007d2928: slti $at, $s1, 5
    if (at == 0) goto label_0x7d294c;                           // 0x007d292c: beqz $at, 0x7d294c
    /* nop */                                                   // 0x007d2930: nop 
    if (a2 != 0) goto label_0x7d294c;                           // 0x007d2934: bnez $a2, 0x7d294c
    /* nop */                                                   // 0x007d2938: nop 
    func_007d2ac0();  // 7d2ac0                                 // 0x007d293c: jal 0x7d2ac0
    a0 = s1;                                                    // 0x007d2940: move $a0, $s1
    goto label_0x7d2aa8;                                        // 0x007d2944: b 0x7d2aa8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007d2948: ld $ra, 0x20($sp)
label_0x7d294c:
    v0 = g_007d7f73;  // Global at 0x007d7f73                   // 0x007d294c: lb $v0, 3($s0)
    at = (v0 < 2) ? 1 : 0;                                      // 0x007d2950: slti $at, $v0, 2
    if (at == 0) goto label_0x7d29a0;                           // 0x007d2954: beqz $at, 0x7d29a0
    /* nop */                                                   // 0x007d2958: nop 
    func_001b7a70();  // 1b7a70                                 // 0x007d295c: jal 0x1b7a70
    a0 = 0;                                                     // 0x007d2960: move $a0, $zero
    if (v0 == 0) goto label_0x7d2aa4;                           // 0x007d2964: beqz $v0, 0x7d2aa4
    /* nop */                                                   // 0x007d2968: nop 
    func_001b7a70();  // 1b7a70                                 // 0x007d296c: jal 0x1b7a70
    a0 = 0x68;                                                  // 0x007d2970: addiu $a0, $zero, 0x68
    if (v0 == 0) goto label_0x7d2aa4;                           // 0x007d2974: beqz $v0, 0x7d2aa4
    /* nop */                                                   // 0x007d2978: nop 
    t0 = g_007d7f73;  // Global at 0x007d7f73                   // 0x007d297c: lb $t0, 3($s0)
    a3 = 0x7d << 16;                                            // 0x007d2980: lui $a3, 0x7d
    a0 = 0xf;                                                   // 0x007d2984: addiu $a0, $zero, 0xf
    a1 = 3;                                                     // 0x007d2988: addiu $a1, $zero, 3
    a2 = 0xffff << 16;                                          // 0x007d298c: lui $a2, 0xffff
    func_001b3190();  // 1b3190                                 // 0x007d2990: jal 0x1b3190
    a3 = 0x007d7100;  // a3 + 0x7100                            // 0x007d2994: addiu $a3, $a3, 0x7100
    goto label_0x7d2aa4;                                        // 0x007d2998: b 0x7d2aa4
    /* nop */                                                   // 0x007d299c: nop 
label_0x7d29a0:
    at = 0x49 << 16;                                            // 0x007d29a0: lui $at, 0x49
    v0 = 0x7d << 16;                                            // 0x007d29a4: lui $v0, 0x7d
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x007d29a8: lbu $a0, 0x12bd($at)
    v0 = 0x007d7f40;  // v0 + 0x7f40                            // 0x007d29ac: addiu $v0, $v0, 0x7f40
    v1 = a0 << 1;                                               // 0x007d29b0: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x007d29b4: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x007d29b8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007d29bc: addu $v0, $v0, $v1
    v0 = *(int16_t*)((v0) + 2);                                 // 0x007d29c0: lh $v0, 2($v0)
    if (v0 == 0) goto label_0x7d29dc;                           // 0x007d29c4: beqz $v0, 0x7d29dc
    s0 = *(int32_t*)((s0) + 0x28);                              // 0x007d29c8: lw $s0, 0x28($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x007d29cc: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x007d29d0: dsra32 $v0, $v0, 0x10
    v0 = v0 + 0x10;                                             // 0x007d29d4: addiu $v0, $v0, 0x10
    s0 = s0 + v0;                                               // 0x007d29d8: addu $s0, $s0, $v0
label_0x7d29dc:
    v0 = (s0 < 0x200) ? 1 : 0;                                  // 0x007d29dc: slti $v0, $s0, 0x200
    if (v0 != 0) goto label_0x7d2a30;                           // 0x007d29e0: bnez $v0, 0x7d2a30
    a0 = s1;                                                    // 0x007d29e4: move $a0, $s1
    func_001b7a70();  // 1b7a70                                 // 0x007d29e8: jal 0x1b7a70
    a0 = 0;                                                     // 0x007d29ec: move $a0, $zero
    if (v0 == 0) goto label_0x7d2aa4;                           // 0x007d29f0: beqz $v0, 0x7d2aa4
    /* nop */                                                   // 0x007d29f4: nop 
    func_001b7a70();  // 1b7a70                                 // 0x007d29f8: jal 0x1b7a70
    a0 = 0x68;                                                  // 0x007d29fc: addiu $a0, $zero, 0x68
    if (v0 == 0) goto label_0x7d2aa4;                           // 0x007d2a00: beqz $v0, 0x7d2aa4
    /* nop */                                                   // 0x007d2a04: nop 
    a3 = 0x7d << 16;                                            // 0x007d2a08: lui $a3, 0x7d
    t0 = s0;                                                    // 0x007d2a0c: move $t0, $s0
    a0 = 0xf;                                                   // 0x007d2a10: addiu $a0, $zero, 0xf
    a1 = 3;                                                     // 0x007d2a14: addiu $a1, $zero, 3
    a2 = 0xffff << 16;                                          // 0x007d2a18: lui $a2, 0xffff
    func_001b3190();  // 1b3190                                 // 0x007d2a1c: jal 0x1b3190
    a3 = 0x007d7120;  // a3 + 0x7120                            // 0x007d2a20: addiu $a3, $a3, 0x7120
    goto label_0x7d2aa4;                                        // 0x007d2a24: b 0x7d2aa4
    /* nop */                                                   // 0x007d2a28: nop 
    a0 = s1;                                                    // 0x007d2a2c: move $a0, $s1
label_0x7d2a30:
    func_007d4900();  // 7d4900                                 // 0x007d2a30: jal 0x7d4900
    /* nop */                                                   // 0x007d2a34: nop 
    func_001b7a70();  // 1b7a70                                 // 0x007d2a38: jal 0x1b7a70
    a0 = 0;                                                     // 0x007d2a3c: move $a0, $zero
    if (v0 == 0) goto label_0x7d2aa4;                           // 0x007d2a40: beqz $v0, 0x7d2aa4
    /* nop */                                                   // 0x007d2a44: nop 
    func_001b7a70();  // 1b7a70                                 // 0x007d2a48: jal 0x1b7a70
    a0 = 0x68;                                                  // 0x007d2a4c: addiu $a0, $zero, 0x68
    if (v0 == 0) goto label_0x7d2aa4;                           // 0x007d2a50: beqz $v0, 0x7d2aa4
    /* nop */                                                   // 0x007d2a54: nop 
    if (s1 >= 0) goto label_0x7d2a6c;                           // 0x007d2a58: bgez $s1, 0x7d2a6c
    a0 = s1 & 3;                                                // 0x007d2a5c: andi $a0, $s1, 3
    if (a0 == 0) goto label_0x7d2a70;                           // 0x007d2a60: beqz $a0, 0x7d2a70
    v1 = a0 << 1;                                               // 0x007d2a64: sll $v1, $a0, 1
    a0 = a0 + -4;                                               // 0x007d2a68: addiu $a0, $a0, -4
label_0x7d2a6c:
    v1 = a0 << 1;                                               // 0x007d2a6c: sll $v1, $a0, 1
label_0x7d2a70:
    v0 = s1 >> 2;                                               // 0x007d2a70: sra $v0, $s1, 2
    v1 = v1 + a0;                                               // 0x007d2a74: addu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x007d2a78: sll $v1, $v1, 1
    if (s1 >= 0) goto label_0x7d2a8c;                           // 0x007d2a7c: bgez $s1, 0x7d2a8c
    a0 = v1 + 0xd;                                              // 0x007d2a80: addiu $a0, $v1, 0xd
    v0 = s1 + 3;                                                // 0x007d2a84: addiu $v0, $s1, 3
    v0 = v0 >> 2;                                               // 0x007d2a88: sra $v0, $v0, 2
label_0x7d2a8c:
    a3 = 0x7d << 16;                                            // 0x007d2a8c: lui $a3, 0x7d
    a1 = v0 + 0xc;                                              // 0x007d2a90: addiu $a1, $v0, 0xc
    t0 = s1;                                                    // 0x007d2a94: move $t0, $s1
    a2 = 0xffff << 16;                                          // 0x007d2a98: lui $a2, 0xffff
    func_001b3190();  // 1b3190                                 // 0x007d2a9c: jal 0x1b3190
    a3 = 0x007d7138;  // a3 + 0x7138                            // 0x007d2aa0: addiu $a3, $a3, 0x7138
label_0x7d2aa4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007d2aa4: ld $ra, 0x20($sp)
label_0x7d2aa8:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d2aa8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d2aac: lq $s0, 0($sp)
    return;                                                     // 0x007d2ab0: jr $ra
    sp = sp + 0x30;                                             // 0x007d2ab4: addiu $sp, $sp, 0x30
}