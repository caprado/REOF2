void func_005a7760() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005a7760: addiu $sp, $sp, -0x30
    v1 = 2;                                                     // 0x005a7764: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005a7768: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a776c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a7770: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005a7774: move $s0, $a0
    a0 = *(int8_t*)((a0) + 0x10);                               // 0x005a7778: lb $a0, 0x10($a0)
    if (a0 == v1) goto label_0x5a7990;                          // 0x005a777c: beq $a0, $v1, 0x5a7990
    v1 = 1;                                                     // 0x005a7780: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5a7814;                          // 0x005a7784: beq $a0, $v1, 0x5a7814
    /* nop */                                                   // 0x005a7788: nop 
    if (a0 == 0) goto label_0x5a779c;                           // 0x005a778c: beqz $a0, 0x5a779c
    /* nop */                                                   // 0x005a7790: nop 
    goto label_0x5a79bc;                                        // 0x005a7794: b 0x5a79bc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005a7798: ld $ra, 0x20($sp)
label_0x5a779c:
    v0 = a0 + 1;                                                // 0x005a779c: addiu $v0, $a0, 1
    at = 0x60 << 16;                                            // 0x005a77a0: lui $at, 0x60
    *(uint8_t*)((s0) + 0x10) = v0;                              // 0x005a77a4: sb $v0, 0x10($s0)
    v0 = g_005ff6e0;  // Global at 0x005ff6e0                   // 0x005a77a8: lbu $v0, -0x920($at)
    if (v0 != 0) goto label_0x5a7800;                           // 0x005a77ac: bnez $v0, 0x5a7800
    at = 0x63 << 16;                                            // 0x005a77b0: lui $at, 0x63
    v0 = 0x63 << 16;                                            // 0x005a77b4: lui $v0, 0x63
    a1 = g_0062d880;  // Global at 0x0062d880                   // 0x005a77b8: lbu $a1, -0x2780($at)
    a0 = 0x60 << 16;                                            // 0x005a77bc: lui $a0, 0x60
    v1 = 0x15c;                                                 // 0x005a77c0: addiu $v1, $zero, 0x15c
    v0 = 0x00628da0;  // v0 + -0x7260                           // 0x005a77c4: addiu $v0, $v0, -0x7260
    a0 = 0x005ff6f2;  // a0 + -0x90e                            // 0x005a77c8: addiu $a0, $a0, -0x90e
    a1 = a1 + -1;                                               // 0x005a77cc: addiu $a1, $a1, -1
    v1 = lo = (uint64_t)a1 * v1; hi = high32;                   // 0x005a77d0: mult $v1, $a1, $v1
    v0 = v0 + v1;                                               // 0x005a77d4: addu $v0, $v0, $v1
    func_0010ac68();  // 10ac68                                 // 0x005a77d8: jal 0x10ac68
    a1 = v0 + 0x18;                                             // 0x005a77dc: addiu $a1, $v0, 0x18
    at = 0x60 << 16;                                            // 0x005a77e0: lui $at, 0x60
    v0 = g_005ff6e1;  // Global at 0x005ff6e1                   // 0x005a77e4: lbu $v0, -0x91f($at)
    if (v0 != 0) goto label_0x5a77fc;                           // 0x005a77e8: bnez $v0, 0x5a77fc
    v0 = 1;                                                     // 0x005a77ec: addiu $v0, $zero, 1
    v0 = 2;                                                     // 0x005a77f0: addiu $v0, $zero, 2
    goto label_0x5a7800;                                        // 0x005a77f4: b 0x5a7800
    *(uint8_t*)((s0) + 0x900) = v0;                             // 0x005a77f8: sb $v0, 0x900($s0)
label_0x5a77fc:
    *(uint8_t*)((s0) + 0x900) = v0;                             // 0x005a77fc: sb $v0, 0x900($s0)
label_0x5a7800:
    a0 = *(uint8_t*)((s0) + 0x900);                             // 0x005a7800: lbu $a0, 0x900($s0)
    func_005a7dc0();  // 5a7dc0                                 // 0x005a7804: jal 0x5a7dc0
    a1 = 0;                                                     // 0x005a7808: move $a1, $zero
    goto label_0x5a79b8;                                        // 0x005a780c: b 0x5a79b8
    *(uint8_t*)((s0) + 0x900) = v0;                             // 0x005a7810: sb $v0, 0x900($s0)
label_0x5a7814:
    func_00548290();  // 548290                                 // 0x005a7814: jal 0x548290
    a0 = 0x20;                                                  // 0x005a7818: addiu $a0, $zero, 0x20
    if (v0 == 0) goto label_0x5a786c;                           // 0x005a781c: beqz $v0, 0x5a786c
    a0 = 0x10;                                                  // 0x005a7820: addiu $a0, $zero, 0x10
    a0 = *(int8_t*)((s0) + 0x900);                              // 0x005a7824: lb $a0, 0x900($s0)
    v1 = 0xa;                                                   // 0x005a7828: addiu $v1, $zero, 0xa
    if (a0 == v1) goto label_0x5a784c;                          // 0x005a782c: beq $a0, $v1, 0x5a784c
    v1 = 1;                                                     // 0x005a7830: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5a784c;                          // 0x005a7834: beq $a0, $v1, 0x5a784c
    /* nop */                                                   // 0x005a7838: nop 
    if (a0 == 0) goto label_0x5a784c;                           // 0x005a783c: beqz $a0, 0x5a784c
    /* nop */                                                   // 0x005a7840: nop 
    goto label_0x5a79b8;                                        // 0x005a7844: b 0x5a79b8
    /* nop */                                                   // 0x005a7848: nop 
label_0x5a784c:
    v0 = *(int8_t*)((s0) + 0xf);                                // 0x005a784c: lb $v0, 0xf($s0)
    a0 = 1;                                                     // 0x005a7850: addiu $a0, $zero, 1
    v0 = v0 + 1;                                                // 0x005a7854: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x005a7858: sb $v0, 0xf($s0)
    func_001b8010();  // 1b8010                                 // 0x005a785c: jal 0x1b8010
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005a7860: sb $zero, 0x10($s0)
    goto label_0x5a79b8;                                        // 0x005a7864: b 0x5a79b8
    /* nop */                                                   // 0x005a7868: nop 
label_0x5a786c:
    func_00548290();  // 548290                                 // 0x005a786c: jal 0x548290
    /* nop */                                                   // 0x005a7870: nop 
    if (v0 == 0) goto label_0x5a7898;                           // 0x005a7874: beqz $v0, 0x5a7898
    a0 = 2;                                                     // 0x005a7878: addiu $a0, $zero, 2
    func_001b8010();  // 1b8010                                 // 0x005a787c: jal 0x1b8010
    /* nop */                                                   // 0x005a7880: nop 
    a0 = s0;                                                    // 0x005a7884: move $a0, $s0
    func_005a6e40();  // 5a6e40                                 // 0x005a7888: jal 0x5a6e40
    a1 = 3;                                                     // 0x005a788c: addiu $a1, $zero, 3
    goto label_0x5a79b8;                                        // 0x005a7890: b 0x5a79b8
    /* nop */                                                   // 0x005a7894: nop 
label_0x5a7898:
    s1 = *(uint8_t*)((s0) + 0x900);                             // 0x005a7898: lbu $s1, 0x900($s0)
    a0 = s0 + 0x900;                                            // 0x005a789c: addiu $a0, $s0, 0x900
    a1 = 0xa;                                                   // 0x005a78a0: addiu $a1, $zero, 0xa
    func_005477b0();  // 5477b0                                 // 0x005a78a4: jal 0x5477b0
    a2 = 2;                                                     // 0x005a78a8: addiu $a2, $zero, 2
    if (v0 == 0) goto label_0x5a78ec;                           // 0x005a78ac: beqz $v0, 0x5a78ec
    a0 = 0x200;                                                 // 0x005a78b0: addiu $a0, $zero, 0x200
    a0 = *(uint8_t*)((s0) + 0x900);                             // 0x005a78b4: lbu $a0, 0x900($s0)
    func_005a7dc0();  // 5a7dc0                                 // 0x005a78b8: jal 0x5a7dc0
    a1 = s1;                                                    // 0x005a78bc: move $a1, $s1
    *(uint8_t*)((s0) + 0x900) = v0;                             // 0x005a78c0: sb $v0, 0x900($s0)
    a0 = *(int8_t*)((s0) + 0x900);                              // 0x005a78c4: lb $a0, 0x900($s0)
    v1 = (a0 < 2) ? 1 : 0;                                      // 0x005a78c8: slti $v1, $a0, 2
    if (v1 != 0) goto label_0x5a79b8;                           // 0x005a78cc: bnez $v1, 0x5a79b8
    v1 = 0xa;                                                   // 0x005a78d0: addiu $v1, $zero, 0xa
    if (a0 == v1) goto label_0x5a79b8;                          // 0x005a78d4: beq $a0, $v1, 0x5a79b8
    /* nop */                                                   // 0x005a78d8: nop 
    func_005a7f50();  // 5a7f50                                 // 0x005a78dc: jal 0x5a7f50
    /* nop */                                                   // 0x005a78e0: nop 
    goto label_0x5a79b8;                                        // 0x005a78e4: b 0x5a79b8
    /* nop */                                                   // 0x005a78e8: nop 
label_0x5a78ec:
    func_00548290();  // 548290                                 // 0x005a78ec: jal 0x548290
    /* nop */                                                   // 0x005a78f0: nop 
    if (v0 == 0) goto label_0x5a791c;                           // 0x005a78f4: beqz $v0, 0x5a791c
    /* nop */                                                   // 0x005a78f8: nop 
    v0 = *(int8_t*)((s0) + 0x10);                               // 0x005a78fc: lb $v0, 0x10($s0)
    a0 = 3;                                                     // 0x005a7900: addiu $a0, $zero, 3
    v0 = v0 + 1;                                                // 0x005a7904: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0x10) = v0;                              // 0x005a7908: sb $v0, 0x10($s0)
    func_005aab30();  // 5aab30                                 // 0x005a790c: jal 0x5aab30
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x005a7910: sb $zero, 0x11($s0)
    goto label_0x5a79b8;                                        // 0x005a7914: b 0x5a79b8
    /* nop */                                                   // 0x005a7918: nop 
label_0x5a791c:
    a0 = *(int8_t*)((s0) + 0x900);                              // 0x005a791c: lb $a0, 0x900($s0)
    v1 = (a0 < 2) ? 1 : 0;                                      // 0x005a7920: slti $v1, $a0, 2
    if (v1 != 0) goto label_0x5a794c;                           // 0x005a7924: bnez $v1, 0x5a794c
    v1 = 8;                                                     // 0x005a7928: addiu $v1, $zero, 8
    at = (a0 < 8) ? 1 : 0;                                      // 0x005a792c: slti $at, $a0, 8
    if (at == 0) goto label_0x5a794c;                           // 0x005a7930: beqz $at, 0x5a794c
    /* nop */                                                   // 0x005a7934: nop 
    v0 = a0 + -2;                                               // 0x005a7938: addiu $v0, $a0, -2
    func_005a8060();  // 5a8060                                 // 0x005a793c: jal 0x5a8060
    a0 = v0 & 0xff;                                             // 0x005a7940: andi $a0, $v0, 0xff
    goto label_0x5a79b8;                                        // 0x005a7944: b 0x5a79b8
    /* nop */                                                   // 0x005a7948: nop 
label_0x5a794c:
    if (a0 != v1) goto label_0x5a7964;                          // 0x005a794c: bne $a0, $v1, 0x5a7964
    /* nop */                                                   // 0x005a7950: nop 
    func_005a8170();  // 5a8170                                 // 0x005a7954: jal 0x5a8170
    a0 = s0;                                                    // 0x005a7958: move $a0, $s0
    goto label_0x5a79b8;                                        // 0x005a795c: b 0x5a79b8
    /* nop */                                                   // 0x005a7960: nop 
label_0x5a7964:
    v1 = 9;                                                     // 0x005a7964: addiu $v1, $zero, 9
    if (a0 != v1) goto label_0x5a79b8;                          // 0x005a7968: bne $a0, $v1, 0x5a79b8
    /* nop */                                                   // 0x005a796c: nop 
    v0 = *(int16_t*)((s0) + 0xa);                               // 0x005a7970: lh $v0, 0xa($s0)
    a0 = s0 + 4;                                                // 0x005a7974: addiu $a0, $s0, 4
    a2 = 1;                                                     // 0x005a7978: addiu $a2, $zero, 1
    v0 = v0 + -1;                                               // 0x005a797c: addiu $v0, $v0, -1
    func_005477b0();  // 5477b0                                 // 0x005a7980: jal 0x5477b0
    a1 = v0 & 0xff;                                             // 0x005a7984: andi $a1, $v0, 0xff
    goto label_0x5a79b8;                                        // 0x005a7988: b 0x5a79b8
    /* nop */                                                   // 0x005a798c: nop 
label_0x5a7990:
    func_00548290();  // 548290                                 // 0x005a7990: jal 0x548290
    a0 = 0x210;                                                 // 0x005a7994: addiu $a0, $zero, 0x210
    if (v0 == 0) goto label_0x5a79b8;                           // 0x005a7998: beqz $v0, 0x5a79b8
    /* nop */                                                   // 0x005a799c: nop 
    v0 = 1;                                                     // 0x005a79a0: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0x10) = v0;                              // 0x005a79a4: sb $v0, 0x10($s0)
    func_00549240();  // 549240                                 // 0x005a79a8: jal 0x549240
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x005a79ac: sb $zero, 0x11($s0)
    func_005aab30();  // 5aab30                                 // 0x005a79b0: jal 0x5aab30
    a0 = 2;                                                     // 0x005a79b4: addiu $a0, $zero, 2
label_0x5a79b8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005a79b8: ld $ra, 0x20($sp)
label_0x5a79bc:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a79bc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a79c0: lq $s0, 0($sp)
    return;                                                     // 0x005a79c4: jr $ra
    sp = sp + 0x30;                                             // 0x005a79c8: addiu $sp, $sp, 0x30
}