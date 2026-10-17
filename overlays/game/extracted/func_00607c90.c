void func_00607c90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00607c90: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00607c94: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00607c98: sq $s0, 0($sp)
    func_0063b190();  // 63b190                                 // 0x00607c9c: jal 0x63b190
    s0 = a0;                                                    // 0x00607ca0: move $s0, $a0
    if (v0 == 0) goto label_0x607cb0;                           // 0x00607ca4: beqz $v0, 0x607cb0
    /* nop */                                                   // 0x00607ca8: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00607cac: sb $zero, 0xa($s0)
label_0x607cb0:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00607cb0: lbu $a0, 0xa($s0)
    v1 = 3;                                                     // 0x00607cb4: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x607d80;                          // 0x00607cb8: beq $a0, $v1, 0x607d80
    v1 = 2;                                                     // 0x00607cbc: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x607d4c;                          // 0x00607cc0: beq $a0, $v1, 0x607d4c
    /* nop */                                                   // 0x00607cc4: nop 
    v1 = 1;                                                     // 0x00607cc8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x607d10;                          // 0x00607ccc: beq $a0, $v1, 0x607d10
    /* nop */                                                   // 0x00607cd0: nop 
    if (a0 == 0) goto label_0x607ce4;                           // 0x00607cd4: beqz $a0, 0x607ce4
    /* nop */                                                   // 0x00607cd8: nop 
    goto label_0x607dd4;                                        // 0x00607cdc: b 0x607dd4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00607ce0: ld $ra, 0x10($sp)
label_0x607ce4:
    v0 = 0x1d;                                                  // 0x00607ce4: addiu $v0, $zero, 0x1d
    a0 = s0;                                                    // 0x00607ce8: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x00607cec: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x00607cf0: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x00607cf4: sb $v1, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00607cf8: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x00607cfc: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00607d00: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00607d04: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00607d08: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x00607d0c: sw $zero, 0x4ec($s0)
label_0x607d10:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00607d10: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x00607d14: move $a0, $s0
    v0 = v0 + 1;                                                // 0x00607d18: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x00607d1c: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00607d20: sb $v0, 0xa($s0)
    v0 = 0x41a0 << 16;                                          // 0x00607d24: lui $v0, 0x41a0
    a0 = s0;                                                    // 0x00607d28: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00607d2c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00607d30: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x00607d34: jal 0x5a4ff0
    a1 = 0x00249c40;  // gp-0x74b0                              // 0x00607d38: addiu $a1, $gp, -0x74b0
    func_0055efb0();  // 55efb0                                 // 0x00607d3c: jal 0x55efb0
    a0 = s0;                                                    // 0x00607d40: move $a0, $s0
    goto label_0x607dd0;                                        // 0x00607d44: b 0x607dd0
    /* nop */                                                   // 0x00607d48: nop 
label_0x607d4c:
    v0 = 0x3f80 << 16;                                          // 0x00607d4c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00607d50: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00607d54: jal 0x55eb00
    a0 = s0;                                                    // 0x00607d58: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x00607d5c: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x00607d60: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00607d64: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x607dd0;                          // 0x00607d68: bne $a0, $v1, 0x607dd0
    /* nop */                                                   // 0x00607d6c: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00607d70: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x00607d74: addiu $v1, $v1, 1
    goto label_0x607dd0;                                        // 0x00607d78: b 0x607dd0
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00607d7c: sb $v1, 0xa($s0)
label_0x607d80:
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00607d80: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x00607d84: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x00607d88: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x00607d8c: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00607d90: move $a0, $s0
    v1 = a1 & v1;                                               // 0x00607d94: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00607d98: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00607d9c: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00607da0: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00607da4: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00607da8: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00607dac: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x00607db0: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00607db4: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00607db8: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00607dbc: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00607dc0: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00607dc4: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00607dc8: jal 0x55efb0
    a0 = s0;                                                    // 0x00607dcc: move $a0, $s0
label_0x607dd0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00607dd0: ld $ra, 0x10($sp)
label_0x607dd4:
    s0 = *(vec128_t*)(sp);                                      // 0x00607dd4: lq $s0, 0($sp)
    return;                                                     // 0x00607dd8: jr $ra
    sp = sp + 0x20;                                             // 0x00607ddc: addiu $sp, $sp, 0x20
}