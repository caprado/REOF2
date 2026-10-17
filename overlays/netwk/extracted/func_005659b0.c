void func_005659b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005659b0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005659b4: sd $ra, 0($sp)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005659b8: lw $v0, -0x5d94($gp)
    v1 = v0 + 0x38;                                             // 0x005659bc: addiu $v1, $v0, 0x38
    v0 = *(uint8_t*)((v0) + 0x38);                              // 0x005659c0: lbu $v0, 0x38($v0)
    if (v0 == 0) goto label_0x5659d4;                           // 0x005659c4: beqz $v0, 0x5659d4
    /* nop */                                                   // 0x005659c8: nop 
    v0 = v0 + -1;                                               // 0x005659cc: addiu $v0, $v0, -1
    *(uint8_t*)(v1) = v0;                                       // 0x005659d0: sb $v0, 0($v1)
label_0x5659d4:
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005659d4: lw $a1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x005659d8: lui $at, 6
    at = 0x00069014;  // at | 0x9014                            // 0x005659dc: ori $at, $at, 0x9014
    a2 = a1 + at;                                               // 0x005659e0: addu $a2, $a1, $at
    a0 = *(int32_t*)(a2);                                       // 0x005659e4: lw $a0, 0($a2)
    if (a0 <= 0) goto label_0x565a9c;                           // 0x005659e8: blez $a0, 0x565a9c
    at = 7 << 16;                                               // 0x005659ec: lui $at, 7
    at = a1 + at;                                               // 0x005659f0: addu $at, $a1, $at
    v0 = *(uint8_t*)((at) + -0x717d);                           // 0x005659f4: lbu $v0, -0x717d($at)
    if (v0 == 0) goto label_0x565a08;                           // 0x005659f8: beqz $v0, 0x565a08
    v0 = 0;                                                     // 0x005659fc: move $v0, $zero
    goto label_0x565ad4;                                        // 0x00565a00: b 0x565ad4
    ra = *(int64_t*)(sp);                                       // 0x00565a04: ld $ra, 0($sp)
label_0x565a08:
    at = 7 << 16;                                               // 0x00565a08: lui $at, 7
    v0 = 2;                                                     // 0x00565a0c: addiu $v0, $zero, 2
    at = a1 + at;                                               // 0x00565a10: addu $at, $a1, $at
    v1 = *(uint8_t*)((at) + -0x717c);                           // 0x00565a14: lbu $v1, -0x717c($at)
    if (v1 == v0) goto label_0x565a28;                          // 0x00565a18: beq $v1, $v0, 0x565a28
    at = 7 << 16;                                               // 0x00565a1c: lui $at, 7
    goto label_0x565ad0;                                        // 0x00565a20: b 0x565ad0
    v0 = 0;                                                     // 0x00565a24: move $v0, $zero
label_0x565a28:
    v0 = 1;                                                     // 0x00565a28: addiu $v0, $zero, 1
    at = a1 + at;                                               // 0x00565a2c: addu $at, $a1, $at
    v1 = *(uint8_t*)((at) + -0x717b);                           // 0x00565a30: lbu $v1, -0x717b($at)
    if (v1 == v0) goto label_0x565a44;                          // 0x00565a34: beq $v1, $v0, 0x565a44
    v0 = a0 + -1;                                               // 0x00565a38: addiu $v0, $a0, -1
    goto label_0x565ad0;                                        // 0x00565a3c: b 0x565ad0
    v0 = 0;                                                     // 0x00565a40: move $v0, $zero
label_0x565a44:
    if (v0 != 0) goto label_0x565a9c;                           // 0x00565a44: bnez $v0, 0x565a9c
    *(uint32_t*)(a2) = v0;                                      // 0x00565a48: sw $v0, 0($a2)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00565a4c: lw $v0, -0x5d94($gp)
    at = 4 << 16;                                               // 0x00565a50: lui $at, 4
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00565a54: lw $v1, -0x5d98($gp)
    at = 0x0004f97c;  // at | 0xf97c                            // 0x00565a58: ori $at, $at, 0xf97c
    a1 = v0 + 0x3b;                                             // 0x00565a5c: addiu $a1, $v0, 0x3b
    func_005763e0();  // 5763e0                                 // 0x00565a60: jal 0x5763e0
    a0 = v1 + at;                                               // 0x00565a64: addu $a0, $v1, $at
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00565a68: lw $v0, -0x5d94($gp)
    a0 = 8;                                                     // 0x00565a6c: addiu $a0, $zero, 8
    v0 = *(uint8_t*)((v0) + 0x2e);                              // 0x00565a70: lbu $v0, 0x2e($v0)
    if (v0 != a0) goto label_0x565a8c;                          // 0x00565a74: bne $v0, $a0, 0x565a8c
    /* nop */                                                   // 0x00565a78: nop 
    func_0056da00();  // 56da00                                 // 0x00565a7c: jal 0x56da00
    /* nop */                                                   // 0x00565a80: nop 
    goto label_0x565ad0;                                        // 0x00565a84: b 0x565ad0
    v0 = 1;                                                     // 0x00565a88: addiu $v0, $zero, 1
label_0x565a8c:
    func_0056d840();  // 56d840                                 // 0x00565a8c: jal 0x56d840
    /* nop */                                                   // 0x00565a90: nop 
    goto label_0x565ad0;                                        // 0x00565a94: b 0x565ad0
    v0 = 1;                                                     // 0x00565a98: addiu $v0, $zero, 1
label_0x565a9c:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00565a9c: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00565aa0: lui $at, 6
    at = 0x00069018;  // at | 0x9018                            // 0x00565aa4: ori $at, $at, 0x9018
    v1 = v0 + at;                                               // 0x00565aa8: addu $v1, $v0, $at
    v0 = *(int32_t*)(v1);                                       // 0x00565aac: lw $v0, 0($v1)
    if (v0 <= 0) goto label_0x565ac4;                           // 0x00565ab0: blez $v0, 0x565ac4
    /* nop */                                                   // 0x00565ab4: nop 
    v0 = v0 + -1;                                               // 0x00565ab8: addiu $v0, $v0, -1
    goto label_0x565acc;                                        // 0x00565abc: b 0x565acc
    *(uint32_t*)(v1) = v0;                                      // 0x00565ac0: sw $v0, 0($v1)
label_0x565ac4:
    v0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00565ac4: lw $v0, -0x5d90($gp)
    *(uint8_t*)((v0) + 3) = 0;                                  // 0x00565ac8: sb $zero, 3($v0)
label_0x565acc:
    v0 = 0;                                                     // 0x00565acc: move $v0, $zero
label_0x565ad0:
    ra = *(int64_t*)(sp);                                       // 0x00565ad0: ld $ra, 0($sp)
label_0x565ad4:
    return;                                                     // 0x00565ad4: jr $ra
    sp = sp + 0x10;                                             // 0x00565ad8: addiu $sp, $sp, 0x10
}