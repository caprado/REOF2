void func_00641da0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00641da0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00641da4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00641da8: sq $s0, 0($sp)
    func_0063b190();  // 63b190                                 // 0x00641dac: jal 0x63b190
    s0 = a0;                                                    // 0x00641db0: move $s0, $a0
    if (v0 == 0) goto label_0x641e14;                           // 0x00641db4: beqz $v0, 0x641e14
    /* nop */                                                   // 0x00641db8: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00641dbc: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x00641dc0: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x00641dc4: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x00641dc8: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00641dcc: move $a0, $s0
    v1 = a1 & v1;                                               // 0x00641dd0: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00641dd4: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00641dd8: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00641ddc: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00641de0: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00641de4: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00641de8: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x00641dec: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00641df0: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00641df4: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00641df8: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00641dfc: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00641e00: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00641e04: jal 0x55efb0
    a0 = s0;                                                    // 0x00641e08: move $a0, $s0
    goto label_0x641f44;                                        // 0x00641e0c: b 0x641f44
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00641e10: ld $ra, 0x10($sp)
label_0x641e14:
    a0 = *(int32_t*)((s0) + 0xbbc);                             // 0x00641e14: lw $a0, 0xbbc($s0)
    v1 = 2;                                                     // 0x00641e18: addiu $v1, $zero, 2
    a0 = a0 | 0x100;                                            // 0x00641e1c: ori $a0, $a0, 0x100
    *(uint32_t*)((s0) + 0xbbc) = a0;                            // 0x00641e20: sw $a0, 0xbbc($s0)
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00641e24: lbu $a0, 0xa($s0)
    if (a0 == v1) goto label_0x641ed4;                          // 0x00641e28: beq $a0, $v1, 0x641ed4
    a1 = 1;                                                     // 0x00641e2c: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x641e88;                          // 0x00641e30: beq $a0, $a1, 0x641e88
    /* nop */                                                   // 0x00641e34: nop 
    if (a0 == 0) goto label_0x641e48;                           // 0x00641e38: beqz $a0, 0x641e48
    v1 = a0 + 1;                                                // 0x00641e3c: addiu $v1, $a0, 1
    goto label_0x641f40;                                        // 0x00641e40: b 0x641f40
    /* nop */                                                   // 0x00641e44: nop 
label_0x641e48:
    v0 = 5;                                                     // 0x00641e48: addiu $v0, $zero, 5
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00641e4c: sb $v1, 0xa($s0)
    a0 = s0;                                                    // 0x00641e50: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x00641e54: sb $v0, 0x54b($s0)
    func_0063b170();  // 63b170                                 // 0x00641e58: jal 0x63b170
    *(uint8_t*)((s0) + 0xd14) = a1;                             // 0x00641e5c: sb $a1, 0xd14($s0)
    v0 = 0x4120 << 16;                                          // 0x00641e60: lui $v0, 0x4120
    v1 = 0x3f80 << 16;                                          // 0x00641e64: lui $v1, 0x3f80
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00641e68: mtc1 $v0, $f13
    *(uint32_t*)((s0) + 0xbc0) = v1;                            // 0x00641e6c: sw $v1, 0xbc0($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00641e70: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00641e74: move $a0, $s0
    func_005a4bf0();  // 5a4bf0                                 // 0x00641e78: jal 0x5a4bf0
    a1 = 0x200a;                                                // 0x00641e7c: addiu $a1, $zero, 0x200a
    goto label_0x641f40;                                        // 0x00641e80: b 0x641f40
    /* nop */                                                   // 0x00641e84: nop 
label_0x641e88:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00641e88: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x00641e8c: jal 0x55eb00
    a0 = s0;                                                    // 0x00641e90: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x00641e94: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00641e98: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x641f40;                           // 0x00641e9c: blez $v1, 0x641f40
    /* nop */                                                   // 0x00641ea0: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00641ea4: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00641ea8: move $a0, $s0
    a1 = 0x200b;                                                // 0x00641eac: addiu $a1, $zero, 0x200b
    func_005a4bf0();  // 5a4bf0                                 // 0x00641eb0: jal 0x5a4bf0
    FPU_F13 = FPU_F12;                                          // 0x00641eb4: mov.s $f13, $f12
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00641eb8: lh $v1, 0x92($s0)
    v1 = v1 + -0x8000;                                          // 0x00641ebc: addiu $v1, $v1, -0x8000
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x00641ec0: sh $v1, 0x92($s0)
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00641ec4: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x00641ec8: addiu $v1, $v1, 1
    goto label_0x641f40;                                        // 0x00641ecc: b 0x641f40
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00641ed0: sb $v1, 0xa($s0)
label_0x641ed4:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00641ed4: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x00641ed8: jal 0x55eb00
    a0 = s0;                                                    // 0x00641edc: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x00641ee0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00641ee4: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x641f40;                           // 0x00641ee8: blez $v1, 0x641f40
    /* nop */                                                   // 0x00641eec: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00641ef0: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x00641ef4: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x00641ef8: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x00641efc: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00641f00: move $a0, $s0
    v1 = a1 & v1;                                               // 0x00641f04: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00641f08: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00641f0c: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00641f10: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00641f14: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00641f18: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00641f1c: sb $zero, 0xb($s0)
    v0 = 0x4140 << 16;                                          // 0x00641f20: lui $v0, 0x4140
    a0 = s0;                                                    // 0x00641f24: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00641f28: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00641f2c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00641f30: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00641f34: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00641f38: jal 0x55efb0
    a0 = s0;                                                    // 0x00641f3c: move $a0, $s0
label_0x641f40:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00641f40: ld $ra, 0x10($sp)
label_0x641f44:
    s0 = *(vec128_t*)(sp);                                      // 0x00641f44: lq $s0, 0($sp)
    return;                                                     // 0x00641f48: jr $ra
    sp = sp + 0x20;                                             // 0x00641f4c: addiu $sp, $sp, 0x20
}