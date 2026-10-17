void func_006c6a10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x270;                                           // 0x006c6a10: addiu $sp, $sp, -0x270
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006c6a14: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006c6a18: sq $s0, 0($sp)
    a3 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c6a1c: lw $a3, -0x5ec4($gp)
    v1 = *(uint8_t*)(a3);                                       // 0x006c6a20: lbu $v1, 0($a3)
    if (v1 != 0) goto label_0x6c6b0c;                           // 0x006c6a24: bnez $v1, 0x6c6b0c
    at = 0x49 << 16;                                            // 0x006c6a28: lui $at, 0x49
    a0 = 0x48 << 16;                                            // 0x006c6a2c: lui $a0, 0x48
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x006c6a30: lbu $a2, 0x12bd($at)
    a0 = 0x0047c27b;  // a0 + -0x3d85                           // 0x006c6a34: addiu $a0, $a0, -0x3d85
    v1 = 9;                                                     // 0x006c6a38: addiu $v1, $zero, 9
    a1 = a2 << 4;                                               // 0x006c6a3c: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x006c6a40: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x006c6a44: sll $a1, $a1, 8
    a0 = a0 + a1;                                               // 0x006c6a48: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x006c6a4c: lbu $a0, 0($a0)
    if (a0 != v1) goto label_0x6c6a60;                          // 0x006c6a50: bne $a0, $v1, 0x6c6a60
    s0 = a3 + 0x1ca0;                                           // 0x006c6a54: addiu $s0, $a3, 0x1ca0
    goto label_0x6c6a6c;                                        // 0x006c6a58: b 0x6c6a6c
    v1 = *(uint8_t*)(s0);                                       // 0x006c6a5c: lbu $v1, 0($s0)
label_0x6c6a60:
    at = 0x76 << 16;                                            // 0x006c6a60: lui $at, 0x76
    s0 = g_007671f4;  // Global at 0x007671f4                   // 0x006c6a64: lw $s0, 0x71f4($at)
    v1 = *(uint8_t*)(s0);                                       // 0x006c6a68: lbu $v1, 0($s0)
label_0x6c6a6c:
    if (v1 == 0) goto label_0x6c6b0c;                           // 0x006c6a6c: beqz $v1, 0x6c6b0c
    a0 = 0x6c;                                                  // 0x006c6a70: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x006c6a74: jal 0x1aefd0
    a1 = 1;                                                     // 0x006c6a78: addiu $a1, $zero, 1
    a0 = 0;                                                     // 0x006c6a7c: move $a0, $zero
    func_001a0850();  // 1a0850                                 // 0x006c6a80: jal 0x1a0850
    a1 = 0;                                                     // 0x006c6a84: move $a1, $zero
    func_00348a60();  // 348a60                                 // 0x006c6a88: jal 0x348a60
    /* nop */                                                   // 0x006c6a8c: nop 
    a0 = 0x63;                                                  // 0x006c6a90: addiu $a0, $zero, 0x63
    func_001aefd0();  // 1aefd0                                 // 0x006c6a94: jal 0x1aefd0
    a1 = 0;                                                     // 0x006c6a98: move $a1, $zero
    a0 = 0x67;                                                  // 0x006c6a9c: addiu $a0, $zero, 0x67
    func_001aefd0();  // 1aefd0                                 // 0x006c6aa0: jal 0x1aefd0
    a1 = -1;                                                    // 0x006c6aa4: addiu $a1, $zero, -1
    a0 = 0xe;                                                   // 0x006c6aa8: addiu $a0, $zero, 0xe
    func_001aefd0();  // 1aefd0                                 // 0x006c6aac: jal 0x1aefd0
    a1 = -1;                                                    // 0x006c6ab0: addiu $a1, $zero, -1
    a1 = 0x74 << 16;                                            // 0x006c6ab4: lui $a1, 0x74
    a0 = 0x5a;                                                  // 0x006c6ab8: addiu $a0, $zero, 0x5a
    func_001aefd0();  // 1aefd0                                 // 0x006c6abc: jal 0x1aefd0
    a1 = 0x00740b10;  // a1 + 0xb10                             // 0x006c6ac0: addiu $a1, $a1, 0xb10
    a1 = 0x74 << 16;                                            // 0x006c6ac4: lui $a1, 0x74
    a0 = 0x5b;                                                  // 0x006c6ac8: addiu $a0, $zero, 0x5b
    func_001aefd0();  // 1aefd0                                 // 0x006c6acc: jal 0x1aefd0
    a1 = 0x00740b78;  // a1 + 0xb78                             // 0x006c6ad0: addiu $a1, $a1, 0xb78
    a1 = 0x74 << 16;                                            // 0x006c6ad4: lui $a1, 0x74
    a0 = 0x5c;                                                  // 0x006c6ad8: addiu $a0, $zero, 0x5c
    func_001aefd0();  // 1aefd0                                 // 0x006c6adc: jal 0x1aefd0
    a1 = 0x00740be0;  // a1 + 0xbe0                             // 0x006c6ae0: addiu $a1, $a1, 0xbe0
    v0 = *(uint8_t*)((s0) + 0x4d);                              // 0x006c6ae4: lbu $v0, 0x4d($s0)
    a1 = s0;                                                    // 0x006c6ae8: move $a1, $s0
    a0 = sp + 0x20;                                             // 0x006c6aec: addiu $a0, $sp, 0x20
    a3 = 0;                                                     // 0x006c6af0: move $a3, $zero
    func_006c6850();  // 6c6850                                 // 0x006c6af4: jal 0x6c6850
    a2 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006c6af8: sltu $a2, $zero, $v0
    func_00345770();  // 345770                                 // 0x006c6afc: jal 0x345770
    a0 = sp + 0x20;                                             // 0x006c6b00: addiu $a0, $sp, 0x20
    func_003489a0();  // 3489a0                                 // 0x006c6b04: jal 0x3489a0
    /* nop */                                                   // 0x006c6b08: nop 
label_0x6c6b0c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c6b0c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006c6b10: lq $s0, 0($sp)
    return;                                                     // 0x006c6b14: jr $ra
    sp = sp + 0x270;                                            // 0x006c6b18: addiu $sp, $sp, 0x270
}