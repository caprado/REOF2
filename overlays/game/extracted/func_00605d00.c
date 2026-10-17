void func_00605d00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00605d00: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x00605d04: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00605d08: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00605d0c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x00605d10: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x00605d14: move $s0, $a0
    v1 = v1 | 0x1f;                                             // 0x00605d18: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00605d1c: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x00605d20: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x00605d24: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x605d94;                           // 0x00605d28: beqz $v0, 0x605d94
    /* nop */                                                   // 0x00605d2c: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00605d30: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x00605d34: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x00605d38: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x00605d3c: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00605d40: move $a0, $s0
    v1 = a1 & v1;                                               // 0x00605d44: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00605d48: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00605d4c: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00605d50: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00605d54: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00605d58: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00605d5c: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x00605d60: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00605d64: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00605d68: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00605d6c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00605d70: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00605d74: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00605d78: jal 0x55efb0
    a0 = s0;                                                    // 0x00605d7c: move $a0, $s0
    a0 = s0;                                                    // 0x00605d80: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x00605d84: jal 0x65d140
    a1 = 1;                                                     // 0x00605d88: addiu $a1, $zero, 1
    goto label_0x605e54;                                        // 0x00605d8c: b 0x605e54
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00605d90: ld $ra, 0x10($sp)
label_0x605d94:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00605d94: lbu $a0, 0xa($s0)
    v1 = 2;                                                     // 0x00605d98: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x605e40;                          // 0x00605d9c: beq $a0, $v1, 0x605e40
    v1 = 1;                                                     // 0x00605da0: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x605e00;                          // 0x00605da4: beq $a0, $v1, 0x605e00
    /* nop */                                                   // 0x00605da8: nop 
    if (a0 == 0) goto label_0x605dbc;                           // 0x00605dac: beqz $a0, 0x605dbc
    /* nop */                                                   // 0x00605db0: nop 
    goto label_0x605e50;                                        // 0x00605db4: b 0x605e50
    /* nop */                                                   // 0x00605db8: nop 
label_0x605dbc:
    v0 = 0x2b;                                                  // 0x00605dbc: addiu $v0, $zero, 0x2b
    a0 = s0;                                                    // 0x00605dc0: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x00605dc4: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x00605dc8: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x00605dcc: sb $v1, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00605dd0: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x00605dd4: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00605dd8: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00605ddc: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00605de0: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x00605de4: sw $zero, 0x4ec($s0)
    FPU_F0 = *(float*)((s0) + 0xabc);  // Load float            // 0x00605de8: lwc1 $f0, 0xabc($s0)
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x00605dec: swc1 $f0, 0x38($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x00605df0: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x00605df4: swc1 $f0, 0x40($s0)
    v0 = *(int32_t*)((s0) + 0xac8);                             // 0x00605df8: lw $v0, 0xac8($s0)
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x00605dfc: sh $v0, 0x92($s0)
label_0x605e00:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00605e00: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x00605e04: move $a0, $s0
    v0 = v0 + 1;                                                // 0x00605e08: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x00605e0c: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00605e10: sb $v0, 0xa($s0)
    v0 = 0x41a0 << 16;                                          // 0x00605e14: lui $v0, 0x41a0
    a1 = 0x72 << 16;                                            // 0x00605e18: lui $a1, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00605e1c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00605e20: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00605e24: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x00605e28: jal 0x5a4ff0
    a1 = 0x0071dc70;  // a1 + -0x2390                           // 0x00605e2c: addiu $a1, $a1, -0x2390
    func_0055efb0();  // 55efb0                                 // 0x00605e30: jal 0x55efb0
    a0 = s0;                                                    // 0x00605e34: move $a0, $s0
    goto label_0x605e50;                                        // 0x00605e38: b 0x605e50
    /* nop */                                                   // 0x00605e3c: nop 
label_0x605e40:
    v0 = 0x3f80 << 16;                                          // 0x00605e40: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00605e44: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00605e48: jal 0x55eb00
    a0 = s0;                                                    // 0x00605e4c: move $a0, $s0
label_0x605e50:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00605e50: ld $ra, 0x10($sp)
label_0x605e54:
    s0 = *(vec128_t*)(sp);                                      // 0x00605e54: lq $s0, 0($sp)
    return;                                                     // 0x00605e58: jr $ra
    sp = sp + 0x20;                                             // 0x00605e5c: addiu $sp, $sp, 0x20
}