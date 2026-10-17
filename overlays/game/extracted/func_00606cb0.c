void func_00606cb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00606cb0: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x00606cb4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00606cb8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00606cbc: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x00606cc0: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x00606cc4: move $s0, $a0
    v1 = v1 | 0x1f;                                             // 0x00606cc8: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00606ccc: sh $v1, 0x546($a0)
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x00606cd0: lw $v1, 0xbb8($a0)
    v1 = v1 | 0x2000;                                           // 0x00606cd4: ori $v1, $v1, 0x2000
    *(uint32_t*)((a0) + 0xbb8) = v1;                            // 0x00606cd8: sw $v1, 0xbb8($a0)
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x00606cdc: sb $v0, 0x32($a0)
    func_0063b190();  // 63b190                                 // 0x00606ce0: jal 0x63b190
    *(uint8_t*)((a0) + 0x54f) = 0;                              // 0x00606ce4: sb $zero, 0x54f($a0)
    if (v0 == 0) goto label_0x606cf4;                           // 0x00606ce8: beqz $v0, 0x606cf4
    /* nop */                                                   // 0x00606cec: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00606cf0: sb $zero, 0xa($s0)
label_0x606cf4:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00606cf4: lbu $a0, 0xa($s0)
    v0 = 0xff;                                                  // 0x00606cf8: addiu $v0, $zero, 0xff
    if (a0 == v0) goto label_0x606e14;                          // 0x00606cfc: beq $a0, $v0, 0x606e14
    v1 = 1;                                                     // 0x00606d00: addiu $v1, $zero, 1
    v0 = 2;                                                     // 0x00606d04: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x606dec;                          // 0x00606d08: beq $a0, $v0, 0x606dec
    v0 = 0x3f80 << 16;                                          // 0x00606d0c: lui $v0, 0x3f80
    v1 = 1;                                                     // 0x00606d10: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x606d94;                          // 0x00606d14: beq $a0, $v1, 0x606d94
    v0 = 0x31;                                                  // 0x00606d18: addiu $v0, $zero, 0x31
    if (a0 == 0) goto label_0x606d2c;                           // 0x00606d1c: beqz $a0, 0x606d2c
    v0 = 0x31;                                                  // 0x00606d20: addiu $v0, $zero, 0x31
    goto label_0x606d7c;                                        // 0x00606d24: b 0x606d7c
    a0 = s0;                                                    // 0x00606d28: move $a0, $s0
label_0x606d2c:
    a0 = s0;                                                    // 0x00606d2c: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x00606d30: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x00606d34: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x00606d38: sb $v1, 0xd14($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00606d3c: sw $zero, 0x4e4($s0)
    a0 = s0;                                                    // 0x00606d40: move $a0, $s0
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00606d44: sw $zero, 0x4e8($s0)
    a1 = 0;                                                     // 0x00606d48: move $a1, $zero
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x00606d4c: sw $zero, 0x4ec($s0)
    FPU_F0 = *(float*)((s0) + 0xabc);  // Load float            // 0x00606d50: lwc1 $f0, 0xabc($s0)
    *(float*)((s0) + 0xc44) = FPU_F0;  // Store float           // 0x00606d54: swc1 $f0, 0xc44($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x00606d58: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0xc4c) = FPU_F0;  // Store float           // 0x00606d5c: swc1 $f0, 0xc4c($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x00606d60: lwc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0xc48) = FPU_F0;  // Store float           // 0x00606d64: swc1 $f0, 0xc48($s0)
    v0 = *(int32_t*)((s0) + 0xac8);                             // 0x00606d68: lw $v0, 0xac8($s0)
    func_00642cf0();  // 642cf0                                 // 0x00606d6c: jal 0x642cf0
    *(uint16_t*)((s0) + 0xc5c) = v0;                            // 0x00606d70: sh $v0, 0xc5c($s0)
    goto label_0x606e34;                                        // 0x00606d74: b 0x606e34
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00606d78: ld $ra, 0x10($sp)
label_0x606d7c:
    func_00642cf0();  // 642cf0                                 // 0x00606d7c: jal 0x642cf0
    a1 = 0;                                                     // 0x00606d80: move $a1, $zero
    if (v0 == 0) goto label_0x606e30;                           // 0x00606d84: beqz $v0, 0x606e30
    v1 = 1;                                                     // 0x00606d88: addiu $v1, $zero, 1
    goto label_0x606e30;                                        // 0x00606d8c: b 0x606e30
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00606d90: sb $v1, 0xa($s0)
label_0x606d94:
    a0 = s0;                                                    // 0x00606d94: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x00606d98: sb $v0, 0x54b($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00606d9c: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x00606da0: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x00606da4: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00606da8: sb $v0, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0xbb2);                             // 0x00606dac: lbu $v1, 0xbb2($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00606db0: mtc1 $zero, $f12
    v0 = 2;                                                     // 0x00606db4: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x606dd0;                          // 0x00606db8: bne $v1, $v0, 0x606dd0
    v0 = 0xc100 << 16;                                          // 0x00606dbc: lui $v0, 0xc100
    v0 = 0xc180 << 16;                                          // 0x00606dc0: lui $v0, 0xc180
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00606dc4: mtc1 $v0, $f13
    goto label_0x606dd4;                                        // 0x00606dc8: b 0x606dd4
    /* nop */                                                   // 0x00606dcc: nop 
label_0x606dd0:
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00606dd0: mtc1 $v0, $f13
label_0x606dd4:
    a1 = 0x72 << 16;                                            // 0x00606dd4: lui $a1, 0x72
    a0 = s0;                                                    // 0x00606dd8: move $a0, $s0
    func_005a4ff0();  // 5a4ff0                                 // 0x00606ddc: jal 0x5a4ff0
    a1 = 0x0071dd10;  // a1 + -0x22f0                           // 0x00606de0: addiu $a1, $a1, -0x22f0
    goto label_0x606e30;                                        // 0x00606de4: b 0x606e30
    /* nop */                                                   // 0x00606de8: nop 
label_0x606dec:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00606dec: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00606df0: jal 0x55eb00
    a0 = s0;                                                    // 0x00606df4: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x00606df8: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x00606dfc: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00606e00: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x606e30;                          // 0x00606e04: bne $a0, $v1, 0x606e30
    v1 = 0xff;                                                  // 0x00606e08: addiu $v1, $zero, 0xff
    goto label_0x606e30;                                        // 0x00606e0c: b 0x606e30
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00606e10: sb $v1, 0xa($s0)
label_0x606e14:
    v0 = 0x81;                                                  // 0x00606e14: addiu $v0, $zero, 0x81
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00606e18: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00606e1c: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00606e20: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00606e24: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00606e28: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00606e2c: sb $zero, 0xb($s0)
label_0x606e30:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00606e30: ld $ra, 0x10($sp)
label_0x606e34:
    s0 = *(vec128_t*)(sp);                                      // 0x00606e34: lq $s0, 0($sp)
    return;                                                     // 0x00606e38: jr $ra
    sp = sp + 0x20;                                             // 0x00606e3c: addiu $sp, $sp, 0x20
}