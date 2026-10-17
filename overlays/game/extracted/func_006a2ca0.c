void func_006a2ca0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006a2ca0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006a2ca4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006a2ca8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006a2cac: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006a2cb0: move $s2, $a0
    func_006159e0();  // 6159e0                                 // 0x006a2cb4: jal 0x6159e0
    *(vec128_t*)(sp) = s0;                                      // 0x006a2cb8: sq $s0, 0($sp)
    v0 = v0 & 0xff;                                             // 0x006a2cbc: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x6a2cd0;                           // 0x006a2cc0: bnez $v0, 0x6a2cd0
    s1 = 0;                                                     // 0x006a2cc4: move $s1, $zero
    goto label_0x6a2d98;                                        // 0x006a2cc8: b 0x6a2d98
    v0 = 0;                                                     // 0x006a2ccc: move $v0, $zero
label_0x6a2cd0:
    goto label_0x6a2d84;                                        // 0x006a2cd0: b 0x6a2d84
    s0 = (int64_t)s1 << 0x30;                                   // 0x006a2cd4: dsll32 $s0, $s1, 0x10
label_0x6a2cd8:
    v1 = 0x48 << 16;                                            // 0x006a2cd8: lui $v1, 0x48
    a1 = *(uint8_t*)((v0) + 0xbce);                             // 0x006a2cdc: lbu $a1, 0xbce($v0)
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x006a2ce0: addiu $v1, $v1, -0x42d0
    a0 = a1 << 4;                                               // 0x006a2ce4: sll $a0, $a1, 4
    v0 = 0x1c8;                                                 // 0x006a2ce8: addiu $v0, $zero, 0x1c8
    a0 = a0 + a1;                                               // 0x006a2cec: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x006a2cf0: sll $a0, $a0, 8
    a0 = v1 + a0;                                               // 0x006a2cf4: addu $a0, $v1, $a0
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x006a2cf8: lw $v1, 0xbb8($a0)
    if (v1 == v0) goto label_0x6a2d78;                          // 0x006a2cfc: beq $v1, $v0, 0x6a2d78
    v0 = s1 + 1;                                                // 0x006a2d00: addiu $v0, $s1, 1
    func_00639f10();  // 639f10                                 // 0x006a2d04: jal 0x639f10
    a1 = 0;                                                     // 0x006a2d08: move $a1, $zero
    if (v0 != 0) goto label_0x6a2d74;                           // 0x006a2d0c: bnez $v0, 0x6a2d74
    /* nop */                                                   // 0x006a2d10: nop 
    FPU_F12 = *(float*)((s2) + 0xbec);  // Load float           // 0x006a2d14: lwc1 $f12, 0xbec($s2)
    func_006a2db0();  // 6a2db0                                 // 0x006a2d18: jal 0x6a2db0
    a0 = s2;                                                    // 0x006a2d1c: move $a0, $s2
    a2 = v0 & 0xff;                                             // 0x006a2d20: andi $a2, $v0, 0xff
    a1 = 0xff;                                                  // 0x006a2d24: addiu $a1, $zero, 0xff
    if (a2 == a1) goto label_0x6a2d74;                          // 0x006a2d28: beq $a2, $a1, 0x6a2d74
    /* nop */                                                   // 0x006a2d2c: nop 
    v0 = 2;                                                     // 0x006a2d30: addiu $v0, $zero, 2
    v1 = 0x48 << 16;                                            // 0x006a2d34: lui $v1, 0x48
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x006a2d38: sb $v0, 8($s2)
    a0 = s0 + s2;                                               // 0x006a2d3c: addu $a0, $s0, $s2
    *(uint8_t*)((s2) + 9) = a2;                                 // 0x006a2d40: sb $a2, 9($s2)
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x006a2d44: addiu $v1, $v1, -0x42d0
    *(uint8_t*)((s2) + 0xa) = a1;                               // 0x006a2d48: sb $a1, 0xa($s2)
    v0 = 1;                                                     // 0x006a2d4c: addiu $v0, $zero, 1
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x006a2d50: sb $zero, 0xb($s2)
    *(uint8_t*)((s2) + 0xc43) = s1;                             // 0x006a2d54: sb $s1, 0xc43($s2)
    a1 = *(uint8_t*)((a0) + 0xbce);                             // 0x006a2d58: lbu $a1, 0xbce($a0)
    a0 = a1 << 4;                                               // 0x006a2d5c: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x006a2d60: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x006a2d64: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x006a2d68: addu $v1, $v1, $a0
    goto label_0x6a2d98;                                        // 0x006a2d6c: b 0x6a2d98
    *(uint32_t*)((s2) + 0x24) = v1;                             // 0x006a2d70: sw $v1, 0x24($s2)
label_0x6a2d74:
    v0 = s1 + 1;                                                // 0x006a2d74: addiu $v0, $s1, 1
label_0x6a2d78:
    s1 = (int64_t)v0 << 0x30;                                   // 0x006a2d78: dsll32 $s1, $v0, 0x10
    s1 = (int64_t)s1 >> 0x30;                                   // 0x006a2d7c: dsra32 $s1, $s1, 0x10
    s0 = (int64_t)s1 << 0x30;                                   // 0x006a2d80: dsll32 $s0, $s1, 0x10
label_0x6a2d84:
    s0 = (int64_t)s0 >> 0x30;                                   // 0x006a2d84: dsra32 $s0, $s0, 0x10
    v0 = (s0 < 4) ? 1 : 0;                                      // 0x006a2d88: slti $v0, $s0, 4
    if (v0 != 0) goto label_0x6a2cd8;                           // 0x006a2d8c: bnez $v0, 0x6a2cd8
    v0 = s2 + s0;                                               // 0x006a2d90: addu $v0, $s2, $s0
    v0 = 0;                                                     // 0x006a2d94: move $v0, $zero
label_0x6a2d98:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006a2d98: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006a2d9c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006a2da0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006a2da4: lq $s0, 0($sp)
    return;                                                     // 0x006a2da8: jr $ra
    sp = sp + 0x40;                                             // 0x006a2dac: addiu $sp, $sp, 0x40
}