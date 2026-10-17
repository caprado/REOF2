void func_006e6a20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x75 << 16;                                            // 0x006e6a20: lui $at, 0x75
    t2 = 0;                                                     // 0x006e6a24: move $t2, $zero
    t1 = g_00755928;  // Global at 0x00755928                   // 0x006e6a28: lw $t1, 0x5928($at)
label_0x6e6a2c:
    v1 = *(int16_t*)((a0) + 0x12);                              // 0x006e6a2c: lh $v1, 0x12($a0)
    if (t2 != v1) goto label_0x6e6a3c;                          // 0x006e6a30: bne $t2, $v1, 0x6e6a3c
    a2 = 0x37;                                                  // 0x006e6a34: addiu $a2, $zero, 0x37
    a2 = 0x31;                                                  // 0x006e6a38: addiu $a2, $zero, 0x31
label_0x6e6a3c:
    a1 = t2 << 1;                                               // 0x006e6a3c: sll $a1, $t2, 1
    v1 = a1 + t2;                                               // 0x006e6a40: addu $v1, $a1, $t2
    v1 = v1 << 1;                                               // 0x006e6a44: sll $v1, $v1, 1
    a1 = a0 + a1;                                               // 0x006e6a48: addu $a1, $a0, $a1
    t0 = t1 + v1;                                               // 0x006e6a4c: addu $t0, $t1, $v1
    t2 = t2 + 1;                                                // 0x006e6a50: addiu $t2, $t2, 1
    *(uint8_t*)((t0) + 8) = a2;                                 // 0x006e6a54: sb $a2, 8($t0)
    v1 = (t2 < 3) ? 1 : 0;                                      // 0x006e6a58: slti $v1, $t2, 3
    a3 = g_0024a3d4;  // Global at 0x0024a3d4 (gp-0x6d1c)       // 0x006e6a5c: lbu $a3, -0x6d1c($gp)
    a2 = g_0024a3d5;  // Global at 0x0024a3d5 (gp-0x6d1b)       // 0x006e6a60: lbu $a2, -0x6d1b($gp)
    a1 = *(uint8_t*)((a1) + 0x14);                              // 0x006e6a64: lbu $a1, 0x14($a1)
    a3 = a3 << 8;                                               // 0x006e6a68: sll $a3, $a3, 8
    a3 = a3 & 0xffff;                                           // 0x006e6a6c: andi $a3, $a3, 0xffff
    a2 = a3 | a2;                                               // 0x006e6a70: or $a2, $a3, $a2
    a2 = a2 & 0xffff;                                           // 0x006e6a74: andi $a2, $a2, 0xffff
    a1 = a2 + a1;                                               // 0x006e6a78: addu $a1, $a2, $a1
    a2 = a1 & 0xffff;                                           // 0x006e6a7c: andi $a2, $a1, 0xffff
    a1 = a2 >> 8;                                               // 0x006e6a80: sra $a1, $a2, 8
    *(uint8_t*)((t0) + 0xa) = a1;                               // 0x006e6a84: sb $a1, 0xa($t0)
    if (v1 != 0) goto label_0x6e6a2c;                           // 0x006e6a88: bnez $v1, 0x6e6a2c
    *(uint8_t*)((t0) + 0xb) = a2;                               // 0x006e6a8c: sb $a2, 0xb($t0)
    return;                                                     // 0x006e6a90: jr $ra
}