void func_005b5940() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005b5940: addiu $sp, $sp, -0x30
    v0 = 2;                                                     // 0x005b5944: addiu $v0, $zero, 2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005b5948: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b594c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b5950: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005b5954: move $s1, $a0
    v1 = *(int16_t*)((a1) + 0x14);                              // 0x005b5958: lh $v1, 0x14($a1)
    v1 = v1 + 1;                                                // 0x005b595c: addiu $v1, $v1, 1
    *(uint16_t*)((a1) + 0x14) = v1;                             // 0x005b5960: sh $v1, 0x14($a1)
    v1 = *(int8_t*)((a1) + 1);                                  // 0x005b5964: lb $v1, 1($a1)
    if (v1 == v0) goto label_0x5b5a60;                          // 0x005b5968: beq $v1, $v0, 0x5b5a60
    s0 = a1;                                                    // 0x005b596c: move $s0, $a1
    a2 = 1;                                                     // 0x005b5970: addiu $a2, $zero, 1
    if (v1 == a2) goto label_0x5b5a40;                          // 0x005b5974: beq $v1, $a2, 0x5b5a40
    /* nop */                                                   // 0x005b5978: nop 
    if (v1 == 0) goto label_0x5b598c;                           // 0x005b597c: beqz $v1, 0x5b598c
    /* nop */                                                   // 0x005b5980: nop 
    goto label_0x5b5a84;                                        // 0x005b5984: b 0x5b5a84
    v0 = -1;                                                    // 0x005b5988: addiu $v0, $zero, -1
label_0x5b598c:
    v0 = g_0024b54c;  // Global at 0x0024b54c (gp-0x5ba4)       // 0x005b598c: lbu $v0, -0x5ba4($gp)
    a0 = s0 + 7;                                                // 0x005b5990: addiu $a0, $s0, 7
    v0 = v0 + -1;                                               // 0x005b5994: addiu $v0, $v0, -1
    func_005477b0();  // 5477b0                                 // 0x005b5998: jal 0x5477b0
    a1 = v0 & 0xff;                                             // 0x005b599c: andi $a1, $v0, 0xff
    func_00548290();  // 548290                                 // 0x005b59a0: jal 0x548290
    a0 = 0x20;                                                  // 0x005b59a4: addiu $a0, $zero, 0x20
    if (v0 == 0) goto label_0x5b5a14;                           // 0x005b59a8: beqz $v0, 0x5b5a14
    a0 = 0x10;                                                  // 0x005b59ac: addiu $a0, $zero, 0x10
    a0 = *(int8_t*)((s0) + 7);                                  // 0x005b59b0: lb $a0, 7($s0)
    v0 = 0x86 << 16;                                            // 0x005b59b4: lui $v0, 0x86
    v0 = 0x00867e30;  // v0 + 0x7e30                            // 0x005b59b8: addiu $v0, $v0, 0x7e30
    v1 = a0 << 5;                                               // 0x005b59bc: sll $v1, $a0, 5
    v1 = v1 + a0;                                               // 0x005b59c0: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x005b59c4: addu $v0, $v0, $v1
    func_00103788();  // 103788                                 // 0x005b59c8: jal 0x103788
    a0 = v0 + 0x266c;                                           // 0x005b59cc: addiu $a0, $v0, 0x266c
    if (v0 == 0) goto label_0x5b5a04;                           // 0x005b59d0: beqz $v0, 0x5b5a04
    a0 = 2;                                                     // 0x005b59d4: addiu $a0, $zero, 2
    v0 = *(int8_t*)((s0) + 1);                                  // 0x005b59d8: lb $v0, 1($s0)
    a0 = 1;                                                     // 0x005b59dc: addiu $a0, $zero, 1
    at = 0x87 << 16;                                            // 0x005b59e0: lui $at, 0x87
    v0 = v0 + 1;                                                // 0x005b59e4: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005b59e8: sb $v0, 1($s0)
    func_001b8010();  // 1b8010                                 // 0x005b59ec: jal 0x1b8010
    g_0086bd53 = 0;  // Global at 0x0086bd53                    // 0x005b59f0: sb $zero, -0x42ad($at)
    *(uint8_t*)((s1) + 0x454) = 0;                              // 0x005b59f4: sb $zero, 0x454($s1)
    v0 = 8;                                                     // 0x005b59f8: addiu $v0, $zero, 8
    goto label_0x5b5a80;                                        // 0x005b59fc: b 0x5b5a80
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x005b5a00: sw $v0, 0x18($s0)
label_0x5b5a04:
    func_001b8010();  // 1b8010                                 // 0x005b5a04: jal 0x1b8010
    /* nop */                                                   // 0x005b5a08: nop 
    goto label_0x5b5a80;                                        // 0x005b5a0c: b 0x5b5a80
    /* nop */                                                   // 0x005b5a10: nop 
label_0x5b5a14:
    func_00548290();  // 548290                                 // 0x005b5a14: jal 0x548290
    /* nop */                                                   // 0x005b5a18: nop 
    if (v0 == 0) goto label_0x5b5a80;                           // 0x005b5a1c: beqz $v0, 0x5b5a80
    /* nop */                                                   // 0x005b5a20: nop 
    v0 = 4;                                                     // 0x005b5a24: addiu $v0, $zero, 4
    a0 = 2;                                                     // 0x005b5a28: addiu $a0, $zero, 2
    *(uint8_t*)(s0) = v0;                                       // 0x005b5a2c: sb $v0, 0($s0)
    func_001b8010();  // 1b8010                                 // 0x005b5a30: jal 0x1b8010
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005b5a34: sb $zero, 1($s0)
    goto label_0x5b5a80;                                        // 0x005b5a38: b 0x5b5a80
    /* nop */                                                   // 0x005b5a3c: nop 
label_0x5b5a40:
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x005b5a40: lw $v0, 0x18($s0)
    v0 = v0 + -1;                                               // 0x005b5a44: addiu $v0, $v0, -1
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x005b5a48: sw $v0, 0x18($s0)
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x005b5a4c: lw $v0, 0x18($s0)
    if (v0 >= 0) goto label_0x5b5a80;                           // 0x005b5a50: bgez $v0, 0x5b5a80
    v0 = 0;                                                     // 0x005b5a54: move $v0, $zero
    goto label_0x5b5a88;                                        // 0x005b5a58: b 0x5b5a88
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b5a5c: ld $ra, 0x20($sp)
label_0x5b5a60:
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x005b5a60: lw $v0, 0x18($s0)
    v0 = v0 + -1;                                               // 0x005b5a64: addiu $v0, $v0, -1
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x005b5a68: sw $v0, 0x18($s0)
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x005b5a6c: lw $v0, 0x18($s0)
    if (v0 >= 0) goto label_0x5b5a80;                           // 0x005b5a70: bgez $v0, 0x5b5a80
    v0 = -2;                                                    // 0x005b5a74: addiu $v0, $zero, -2
    goto label_0x5b5a84;                                        // 0x005b5a78: b 0x5b5a84
    /* nop */                                                   // 0x005b5a7c: nop 
label_0x5b5a80:
    v0 = -1;                                                    // 0x005b5a80: addiu $v0, $zero, -1
label_0x5b5a84:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b5a84: ld $ra, 0x20($sp)
label_0x5b5a88:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b5a88: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b5a8c: lq $s0, 0($sp)
    return;                                                     // 0x005b5a90: jr $ra
    sp = sp + 0x30;                                             // 0x005b5a94: addiu $sp, $sp, 0x30
}