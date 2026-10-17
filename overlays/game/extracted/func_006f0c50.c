void func_006f0c50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f0c50: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f0c54: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f0c58: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0x115);                             // 0x006f0c5c: lbu $v0, 0x115($a0)
    v0 = v0 & 1;                                                // 0x006f0c60: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6f0cd8;                           // 0x006f0c64: beqz $v0, 0x6f0cd8
    s0 = a0;                                                    // 0x006f0c68: move $s0, $a0
    v0 = *(int16_t*)((s0) + 0x10);                              // 0x006f0c6c: lh $v0, 0x10($s0)
    v0 = v0 + -1;                                               // 0x006f0c70: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x006f0c74: sh $v0, 0x10($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006f0c78: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006f0c7c: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x6f0d24;                            // 0x006f0c80: bgtz $v0, 0x6f0d24
    v0 = 1;                                                     // 0x006f0c84: addiu $v0, $zero, 1
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x006f0c88: lbu $v0, 0x115($s0)
    a0 = 1;                                                     // 0x006f0c8c: addiu $a0, $zero, 1
    v0 = v0 & 0xfe;                                             // 0x006f0c90: andi $v0, $v0, 0xfe
    func_001ae5c0();  // 1ae5c0                                 // 0x006f0c94: jal 0x1ae5c0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x006f0c98: sb $v0, 0x115($s0)
    v0 = v0 & 0xffff;                                           // 0x006f0c9c: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x006f0ca0: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6f0cc4;                           // 0x006f0ca4: beqz $v0, 0x6f0cc4
    a0 = s0;                                                    // 0x006f0ca8: move $a0, $s0
    a0 = s0;                                                    // 0x006f0cac: move $a0, $s0
    a1 = 0x91;                                                  // 0x006f0cb0: addiu $a1, $zero, 0x91
    func_005abda0();  // 5abda0                                 // 0x006f0cb4: jal 0x5abda0
    a2 = 1;                                                     // 0x006f0cb8: addiu $a2, $zero, 1
    goto label_0x6f0d20;                                        // 0x006f0cbc: b 0x6f0d20
    /* nop */                                                   // 0x006f0cc0: nop 
label_0x6f0cc4:
    a1 = 0xd0;                                                  // 0x006f0cc4: addiu $a1, $zero, 0xd0
    func_005abda0();  // 5abda0                                 // 0x006f0cc8: jal 0x5abda0
    a2 = 1;                                                     // 0x006f0ccc: addiu $a2, $zero, 1
    goto label_0x6f0d20;                                        // 0x006f0cd0: b 0x6f0d20
    /* nop */                                                   // 0x006f0cd4: nop 
label_0x6f0cd8:
    func_0057caf0();  // 57caf0                                 // 0x006f0cd8: jal 0x57caf0
    /* nop */                                                   // 0x006f0cdc: nop 
    if (v0 == 0) goto label_0x6f0d20;                           // 0x006f0ce0: beqz $v0, 0x6f0d20
    /* nop */                                                   // 0x006f0ce4: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x006f0ce8: lbu $v0, 0x115($s0)
    v1 = 0x78;                                                  // 0x006f0cec: addiu $v1, $zero, 0x78
    a0 = s0;                                                    // 0x006f0cf0: move $a0, $s0
    a1 = 0xb;                                                   // 0x006f0cf4: addiu $a1, $zero, 0xb
    a2 = 0;                                                     // 0x006f0cf8: move $a2, $zero
    v0 = v0 | 1;                                                // 0x006f0cfc: ori $v0, $v0, 1
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x006f0d00: sb $v0, 0x115($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006f0d04: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006f0d08: div $zero, $v1, $v0
    /* nop */                                                   // 0x006f0d0c: nop 
    /* nop */                                                   // 0x006f0d10: nop 
    v0 = lo;                                                    // 0x006f0d14: mflo $v0
    func_001b8a80();  // 1b8a80                                 // 0x006f0d18: jal 0x1b8a80
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x006f0d1c: sh $v0, 0x10($s0)
label_0x6f0d20:
    v0 = 1;                                                     // 0x006f0d20: addiu $v0, $zero, 1
label_0x6f0d24:
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x006f0d24: sb $v0, 1($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006f0d28: lbu $v1, 9($s0)
    v0 = 0x75 << 16;                                            // 0x006f0d2c: lui $v0, 0x75
    v0 = 0x0074e938;  // v0 + -0x16c8                           // 0x006f0d30: addiu $v0, $v0, -0x16c8
    v1 = v1 << 2;                                               // 0x006f0d34: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006f0d38: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006f0d3c: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006f0d40: jalr $v0
    a0 = s0;                                                    // 0x006f0d44: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f0d48: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f0d4c: lq $s0, 0($sp)
    return;                                                     // 0x006f0d50: jr $ra
    sp = sp + 0x20;                                             // 0x006f0d54: addiu $sp, $sp, 0x20
}