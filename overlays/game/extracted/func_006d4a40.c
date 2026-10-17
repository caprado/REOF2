void func_006d4a40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d4a40: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d4a44: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d4a48: sq $s0, 0($sp)
    func_006d4b20();  // 6d4b20                                 // 0x006d4a4c: jal 0x6d4b20
    s0 = a0;                                                    // 0x006d4a50: move $s0, $a0
    v1 = v0 & 0xff;                                             // 0x006d4a54: andi $v1, $v0, 0xff
    if (v1 == 0) goto label_0x6d4b08;                           // 0x006d4a58: beqz $v1, 0x6d4b08
    a0 = s0;                                                    // 0x006d4a5c: move $a0, $s0
    func_006d4f90();  // 6d4f90                                 // 0x006d4a60: jal 0x6d4f90
    /* nop */                                                   // 0x006d4a64: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x006d4a68: jal 0x1ae5c0
    a0 = 1;                                                     // 0x006d4a6c: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x006d4a70: andi $v0, $v0, 0xffff
    a0 = 0x75 << 16;                                            // 0x006d4a74: lui $a0, 0x75
    v0 = v0 & 0xf;                                              // 0x006d4a78: andi $v0, $v0, 0xf
    g_0024b270 = 0;  // Global at 0x0024b270 (gp-0x5e80)        // 0x006d4a7c: sh $zero, -0x5e80($gp)
    a0 = 0x0074c920;  // a0 + -0x36e0                           // 0x006d4a80: addiu $a0, $a0, -0x36e0
    goto label_0x6d4ab4;                                        // 0x006d4a84: b 0x6d4ab4
    g_0024b268 = v0;  // Global at 0x0024b268 (gp-0x5e88)       // 0x006d4a88: sb $v0, -0x5e88($gp)
label_0x6d4a8c:
    v1 = g_0024b268;  // Global at 0x0024b268 (gp-0x5e88)       // 0x006d4a8c: lbu $v1, -0x5e88($gp)
    v0 = s0 + a1;                                               // 0x006d4a90: addu $v0, $s0, $a1
    v1 = v1 << 2;                                               // 0x006d4a94: sll $v1, $v1, 2
    v1 = a0 + v1;                                               // 0x006d4a98: addu $v1, $a0, $v1
    v1 = a1 + v1;                                               // 0x006d4a9c: addu $v1, $a1, $v1
    v1 = *(uint8_t*)(v1);                                       // 0x006d4aa0: lbu $v1, 0($v1)
    *(uint8_t*)((v0) + 8) = v1;                                 // 0x006d4aa4: sb $v1, 8($v0)
    v0 = g_0024b270;  // Global at 0x0024b270 (gp-0x5e80)       // 0x006d4aa8: lh $v0, -0x5e80($gp)
    v0 = v0 + 1;                                                // 0x006d4aac: addiu $v0, $v0, 1
    g_0024b270 = v0;  // Global at 0x0024b270 (gp-0x5e80)       // 0x006d4ab0: sh $v0, -0x5e80($gp)
label_0x6d4ab4:
    a1 = g_0024b270;  // Global at 0x0024b270 (gp-0x5e80)       // 0x006d4ab4: lh $a1, -0x5e80($gp)
    v0 = (a1 < 4) ? 1 : 0;                                      // 0x006d4ab8: slti $v0, $a1, 4
    if (v0 != 0) goto label_0x6d4a8c;                           // 0x006d4abc: bnez $v0, 0x6d4a8c
    v0 = 0xff;                                                  // 0x006d4ac0: addiu $v0, $zero, 0xff
    a0 = 1;                                                     // 0x006d4ac4: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x006d4ac8: jal 0x1ae5c0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006d4acc: sb $v0, 0xa($s0)
    a0 = v0 & 0xffff;                                           // 0x006d4ad0: andi $a0, $v0, 0xffff
    v1 = 0x0024a2f8;  // gp-0x6df8                              // 0x006d4ad4: addiu $v1, $gp, -0x6df8
    a0 = a0 & 3;                                                // 0x006d4ad8: andi $a0, $a0, 3
    a0 = a0 << 1;                                               // 0x006d4adc: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x006d4ae0: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x006d4ae4: lh $v1, 0($v1)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006d4ae8: sh $v1, 0xe($s0)
    a0 = *(int16_t*)((s0) + 0xe);                               // 0x006d4aec: lh $a0, 0xe($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006d4af0: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006d4af4: div $zero, $a0, $v1
    /* nop */                                                   // 0x006d4af8: nop 
    /* nop */                                                   // 0x006d4afc: nop 
    v1 = lo;                                                    // 0x006d4b00: mflo $v1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006d4b04: sh $v1, 0xe($s0)
label_0x6d4b08:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d4b08: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006d4b0c: lq $s0, 0($sp)
    return;                                                     // 0x006d4b10: jr $ra
    sp = sp + 0x20;                                             // 0x006d4b14: addiu $sp, $sp, 0x20
}