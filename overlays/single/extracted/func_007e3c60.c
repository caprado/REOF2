void func_007e3c60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x007e3c60: addiu $sp, $sp, -0x40
    v0 = 0x200 << 16;                                           // 0x007e3c64: lui $v0, 0x200
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x007e3c68: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007e3c6c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e3c70: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x007e3c74: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x007e3c78: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x007e3c7c: move $s1, $a1
    *(uint8_t*)(a2) = 0;                                        // 0x007e3c80: sb $zero, 0($a2)
    v1 = *(int32_t*)((a0) + 0xbbc);                             // 0x007e3c84: lw $v1, 0xbbc($a0)
    v0 = v1 & v0;                                               // 0x007e3c88: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x7e3c9c;                           // 0x007e3c8c: beqz $v0, 0x7e3c9c
    s0 = a2;                                                    // 0x007e3c90: move $s0, $a2
    goto label_0x7e3dac;                                        // 0x007e3c94: b 0x7e3dac
    v0 = 0;                                                     // 0x007e3c98: move $v0, $zero
label_0x7e3c9c:
    v0 = *(uint16_t*)((s2) + 0x10ba);                           // 0x007e3c9c: lhu $v0, 0x10ba($s2)
    v0 = v0 & 1;                                                // 0x007e3ca0: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x7e3cb4;                           // 0x007e3ca4: beqz $v0, 0x7e3cb4
    a0 = s1 & 0xff;                                             // 0x007e3ca8: andi $a0, $s1, 0xff
    goto label_0x7e3dac;                                        // 0x007e3cac: b 0x7e3dac
    v0 = 0;                                                     // 0x007e3cb0: move $v0, $zero
label_0x7e3cb4:
    if (a0 != 0) goto label_0x7e3cc4;                           // 0x007e3cb4: bnez $a0, 0x7e3cc4
    v1 = a0 << 4;                                               // 0x007e3cb8: sll $v1, $a0, 4
    goto label_0x7e3dac;                                        // 0x007e3cbc: b 0x7e3dac
    v0 = 0;                                                     // 0x007e3cc0: move $v0, $zero
label_0x7e3cc4:
    v0 = 0x39 << 16;                                            // 0x007e3cc4: lui $v0, 0x39
    v1 = v1 - a0;                                               // 0x007e3cc8: subu $v1, $v1, $a0
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x007e3ccc: addiu $v0, $v0, 0x7b40
    v1 = v1 << 2;                                               // 0x007e3cd0: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x007e3cd4: addu $v1, $v0, $v1
    v0 = *(int8_t*)(v1);                                        // 0x007e3cd8: lb $v0, 0($v1)
    if (v0 == 0) goto label_0x7e3cf8;                           // 0x007e3cdc: beqz $v0, 0x7e3cf8
    v0 = 0;                                                     // 0x007e3ce0: move $v0, $zero
    v0 = *(int32_t*)((v1) + 0x18);                              // 0x007e3ce4: lw $v0, 0x18($v1)
    v0 = v0 & 1;                                                // 0x007e3ce8: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x7e3d00;                           // 0x007e3cec: bnez $v0, 0x7e3d00
    /* nop */                                                   // 0x007e3cf0: nop 
    v0 = 0;                                                     // 0x007e3cf4: move $v0, $zero
label_0x7e3cf8:
    goto label_0x7e3db0;                                        // 0x007e3cf8: b 0x7e3db0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007e3cfc: ld $ra, 0x30($sp)
label_0x7e3d00:
    v0 = *(uint16_t*)((v1) + 0x28);                             // 0x007e3d00: lhu $v0, 0x28($v1)
    if (v0 != 0) goto label_0x7e3d40;                           // 0x007e3d04: bnez $v0, 0x7e3d40
    at = 0x31 << 16;                                            // 0x007e3d08: lui $at, 0x31
    v1 = *(uint8_t*)((v1) + 1);                                 // 0x007e3d0c: lbu $v1, 1($v1)
    v0 = *(uint8_t*)((s2) + 0x1e2);                             // 0x007e3d10: lbu $v0, 0x1e2($s2)
    if (v1 == v0) goto label_0x7e3d24;                          // 0x007e3d14: beq $v1, $v0, 0x7e3d24
    a0 = s1;                                                    // 0x007e3d18: move $a0, $s1
    goto label_0x7e3dac;                                        // 0x007e3d1c: b 0x7e3dac
    v0 = 0;                                                     // 0x007e3d20: move $v0, $zero
label_0x7e3d24:
    func_00588cc0();  // 588cc0                                 // 0x007e3d24: jal 0x588cc0
    /* nop */                                                   // 0x007e3d28: nop 
    v0 = *(uint8_t*)((v0) + 0x16);                              // 0x007e3d2c: lbu $v0, 0x16($v0)
    if (v0 == 0) goto label_0x7e3d58;                           // 0x007e3d30: beqz $v0, 0x7e3d58
    /* nop */                                                   // 0x007e3d34: nop 
    goto label_0x7e3dac;                                        // 0x007e3d38: b 0x7e3dac
    v0 = 0;                                                     // 0x007e3d3c: move $v0, $zero
label_0x7e3d40:
    v1 = *(uint16_t*)((s2) + 0x1e2);                            // 0x007e3d40: lhu $v1, 0x1e2($s2)
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x007e3d44: lhu $v0, 0x37bc($at)
    if (v1 == v0) goto label_0x7e3d58;                          // 0x007e3d48: beq $v1, $v0, 0x7e3d58
    v0 = 0;                                                     // 0x007e3d4c: move $v0, $zero
    goto label_0x7e3dac;                                        // 0x007e3d50: b 0x7e3dac
    /* nop */                                                   // 0x007e3d54: nop 
label_0x7e3d58:
    a0 = *(uint8_t*)((s2) + 3);                                 // 0x007e3d58: lbu $a0, 3($s2)
    func_00567130();  // 567130                                 // 0x007e3d5c: jal 0x567130
    a1 = s1;                                                    // 0x007e3d60: move $a1, $s1
    if (v0 != 0) goto label_0x7e3d74;                           // 0x007e3d64: bnez $v0, 0x7e3d74
    a0 = s2;                                                    // 0x007e3d68: move $a0, $s2
    goto label_0x7e3dac;                                        // 0x007e3d6c: b 0x7e3dac
    v0 = 0;                                                     // 0x007e3d70: move $v0, $zero
label_0x7e3d74:
    a1 = s1;                                                    // 0x007e3d74: move $a1, $s1
    func_007e3dd0();  // 7e3dd0                                 // 0x007e3d78: jal 0x7e3dd0
    a2 = s0;                                                    // 0x007e3d7c: move $a2, $s0
    v0 = (int64_t)v0 << 0x38;                                   // 0x007e3d80: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x007e3d84: dsra32 $v0, $v0, 0x18
    if (v0 == 0) goto label_0x7e3dac;                           // 0x007e3d88: beqz $v0, 0x7e3dac
    v1 = 2;                                                     // 0x007e3d8c: addiu $v1, $zero, 2
    if (v0 != v1) goto label_0x7e3dac;                          // 0x007e3d90: bne $v0, $v1, 0x7e3dac
    a0 = s2;                                                    // 0x007e3d94: move $a0, $s2
    a1 = s1;                                                    // 0x007e3d98: move $a1, $s1
    func_007e3fe0();  // 7e3fe0                                 // 0x007e3d9c: jal 0x7e3fe0
    a2 = s0;                                                    // 0x007e3da0: move $a2, $s0
    v0 = (int64_t)v0 << 0x38;                                   // 0x007e3da4: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x007e3da8: dsra32 $v0, $v0, 0x18
label_0x7e3dac:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007e3dac: ld $ra, 0x30($sp)
label_0x7e3db0:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007e3db0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e3db4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e3db8: lq $s0, 0($sp)
    return;                                                     // 0x007e3dbc: jr $ra
    sp = sp + 0x40;                                             // 0x007e3dc0: addiu $sp, $sp, 0x40
}