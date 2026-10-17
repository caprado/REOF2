void func_00644d50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00644d50: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x00644d54: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00644d58: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00644d5c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x00644d60: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x00644d64: move $s0, $a0
    v1 = v1 | 0xd;                                              // 0x00644d68: ori $v1, $v1, 0xd
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00644d6c: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x00644d70: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x00644d74: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x644d84;                           // 0x00644d78: beqz $v0, 0x644d84
    /* nop */                                                   // 0x00644d7c: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00644d80: sb $zero, 0xa($s0)
label_0x644d84:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00644d84: lbu $a0, 0xa($s0)
    v1 = 2;                                                     // 0x00644d88: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x644e80;                          // 0x00644d8c: beq $a0, $v1, 0x644e80
    /* nop */                                                   // 0x00644d90: nop 
    a1 = 1;                                                     // 0x00644d94: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x644de8;                          // 0x00644d98: beq $a0, $a1, 0x644de8
    /* nop */                                                   // 0x00644d9c: nop 
    if (a0 == 0) goto label_0x644db4;                           // 0x00644da0: beqz $a0, 0x644db4
    v1 = a0 + 1;                                                // 0x00644da4: addiu $v1, $a0, 1
    goto label_0x644e90;                                        // 0x00644da8: b 0x644e90
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00644dac: ld $ra, 0x10($sp)
    v1 = a0 + 1;                                                // 0x00644db0: addiu $v1, $a0, 1
label_0x644db4:
    v0 = 0xf;                                                   // 0x00644db4: addiu $v0, $zero, 0xf
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00644db8: sb $v1, 0xa($s0)
    a0 = s0;                                                    // 0x00644dbc: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x00644dc0: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x00644dc4: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = a1;                             // 0x00644dc8: sb $a1, 0xd14($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00644dcc: sb $zero, 0xb($s0)
    FPU_F0 = *(float*)((s0) + 0xabc);  // Load float            // 0x00644dd0: lwc1 $f0, 0xabc($s0)
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x00644dd4: swc1 $f0, 0x38($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x00644dd8: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x00644ddc: swc1 $f0, 0x40($s0)
    v0 = *(int32_t*)((s0) + 0xac8);                             // 0x00644de0: lw $v0, 0xac8($s0)
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x00644de4: sh $v0, 0x92($s0)
label_0x644de8:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00644de8: lbu $v1, 0xa($s0)
    v0 = 0x3f80 << 16;                                          // 0x00644dec: lui $v0, 0x3f80
    a0 = s0;                                                    // 0x00644df0: move $a0, $s0
    v1 = v1 + 1;                                                // 0x00644df4: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00644df8: sb $v1, 0xa($s0)
    func_0055eff0();  // 55eff0                                 // 0x00644dfc: jal 0x55eff0
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x00644e00: sw $v0, 0xbc0($s0)
    v1 = *(uint8_t*)((s0) + 0xb);                               // 0x00644e04: lbu $v1, 0xb($s0)
    v0 = 2;                                                     // 0x00644e08: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x644e58;                          // 0x00644e0c: beq $v1, $v0, 0x644e58
    /* nop */                                                   // 0x00644e10: nop 
    v0 = 1;                                                     // 0x00644e14: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x644e3c;                          // 0x00644e18: beq $v1, $v0, 0x644e3c
    /* nop */                                                   // 0x00644e1c: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00644e20: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00644e24: move $a0, $s0
    a1 = 0x203b;                                                // 0x00644e28: addiu $a1, $zero, 0x203b
    func_005a4bf0();  // 5a4bf0                                 // 0x00644e2c: jal 0x5a4bf0
    FPU_F13 = FPU_F12;                                          // 0x00644e30: mov.s $f13, $f12
    goto label_0x644e70;                                        // 0x00644e34: b 0x644e70
    a0 = s0;                                                    // 0x00644e38: move $a0, $s0
label_0x644e3c:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00644e3c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00644e40: move $a0, $s0
    a1 = 0x203e;                                                // 0x00644e44: addiu $a1, $zero, 0x203e
    func_005a4bf0();  // 5a4bf0                                 // 0x00644e48: jal 0x5a4bf0
    FPU_F13 = FPU_F12;                                          // 0x00644e4c: mov.s $f13, $f12
    goto label_0x644e6c;                                        // 0x00644e50: b 0x644e6c
    /* nop */                                                   // 0x00644e54: nop 
label_0x644e58:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00644e58: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00644e5c: move $a0, $s0
    a1 = 0x2041;                                                // 0x00644e60: addiu $a1, $zero, 0x2041
    func_005a4bf0();  // 5a4bf0                                 // 0x00644e64: jal 0x5a4bf0
    FPU_F13 = FPU_F12;                                          // 0x00644e68: mov.s $f13, $f12
label_0x644e6c:
    a0 = s0;                                                    // 0x00644e6c: move $a0, $s0
label_0x644e70:
    func_0055efb0();  // 55efb0                                 // 0x00644e70: jal 0x55efb0
    /* nop */                                                   // 0x00644e74: nop 
    goto label_0x644e8c;                                        // 0x00644e78: b 0x644e8c
    /* nop */                                                   // 0x00644e7c: nop 
label_0x644e80:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00644e80: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x00644e84: jal 0x55eb00
    a0 = s0;                                                    // 0x00644e88: move $a0, $s0
label_0x644e8c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00644e8c: ld $ra, 0x10($sp)
label_0x644e90:
    s0 = *(vec128_t*)(sp);                                      // 0x00644e90: lq $s0, 0($sp)
    return;                                                     // 0x00644e94: jr $ra
    sp = sp + 0x20;                                             // 0x00644e98: addiu $sp, $sp, 0x20
}