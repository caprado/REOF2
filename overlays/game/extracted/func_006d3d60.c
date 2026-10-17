void func_006d3d60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d3d60: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x006d3d64: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d3d68: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d3d6c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006d3d70: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6d3ef4;                          // 0x006d3d74: beq $a1, $v1, 0x6d3ef4
    s0 = a0;                                                    // 0x006d3d78: move $s0, $a0
    v1 = 1;                                                     // 0x006d3d7c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6d3e88;                          // 0x006d3d80: beq $a1, $v1, 0x6d3e88
    /* nop */                                                   // 0x006d3d84: nop 
    if (a1 == 0) goto label_0x6d3d98;                           // 0x006d3d88: beqz $a1, 0x6d3d98
    /* nop */                                                   // 0x006d3d8c: nop 
    goto label_0x6d3f34;                                        // 0x006d3d90: b 0x6d3f34
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d3d94: ld $ra, 0x10($sp)
label_0x6d3d98:
    v0 = 0x3f80 << 16;                                          // 0x006d3d98: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d3d9c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d3da0: jal 0x55eb00
    /* nop */                                                   // 0x006d3da4: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x006d3da8: lwc1 $f1, 0x1e4($s0)
    v1 = 0x41d0 << 16;                                          // 0x006d3dac: lui $v1, 0x41d0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006d3db0: mtc1 $v1, $f0
    /* nop */                                                   // 0x006d3db4: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006d3db8: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6d3f30;                          // 0x006d3dbc: bc1t 0x6d3f30
    /* nop */                                                   // 0x006d3dc0: nop 
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x006d3dc4: lbu $a0, 0xa($s0)
    v1 = 0x5b;                                                  // 0x006d3dc8: addiu $v1, $zero, 0x5b
    a0 = a0 + 1;                                                // 0x006d3dcc: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x006d3dd0: sb $a0, 0xa($s0)
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x006d3dd4: lhu $a0, 0x1e2($s0)
    if (a0 == v1) goto label_0x6d3e3c;                          // 0x006d3dd8: beq $a0, $v1, 0x6d3e3c
    v1 = 0x53;                                                  // 0x006d3ddc: addiu $v1, $zero, 0x53
    if (a0 == v1) goto label_0x6d3df0;                          // 0x006d3de0: beq $a0, $v1, 0x6d3df0
    /* nop */                                                   // 0x006d3de4: nop 
    goto label_0x6d3f30;                                        // 0x006d3de8: b 0x6d3f30
    /* nop */                                                   // 0x006d3dec: nop 
label_0x6d3df0:
    a0 = 0x3e;                                                  // 0x006d3df0: addiu $a0, $zero, 0x3e
    func_005433f0();  // 5433f0                                 // 0x006d3df4: jal 0x5433f0
    a1 = 1;                                                     // 0x006d3df8: addiu $a1, $zero, 1
    v0 = 0x4000 << 16;                                          // 0x006d3dfc: lui $v0, 0x4000
    v1 = 0x1e;                                                  // 0x006d3e00: addiu $v1, $zero, 0x1e
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d3e04: mtc1 $v0, $f12
    a0 = 0;                                                     // 0x006d3e08: move $a0, $zero
    a1 = 0;                                                     // 0x006d3e0c: move $a1, $zero
    a3 = 0;                                                     // 0x006d3e10: move $a3, $zero
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006d3e14: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006d3e18: div $zero, $v1, $v0
    /* nop */                                                   // 0x006d3e1c: nop 
    /* nop */                                                   // 0x006d3e20: nop 
    v0 = lo;                                                    // 0x006d3e24: mflo $v0
    a2 = (int64_t)v0 << 0x30;                                   // 0x006d3e28: dsll32 $a2, $v0, 0x10
    func_00595390();  // 595390                                 // 0x006d3e2c: jal 0x595390
    a2 = (int64_t)a2 >> 0x30;                                   // 0x006d3e30: dsra32 $a2, $a2, 0x10
    goto label_0x6d3f30;                                        // 0x006d3e34: b 0x6d3f30
    /* nop */                                                   // 0x006d3e38: nop 
label_0x6d3e3c:
    a0 = 0x6c;                                                  // 0x006d3e3c: addiu $a0, $zero, 0x6c
    func_005433f0();  // 5433f0                                 // 0x006d3e40: jal 0x5433f0
    a1 = 1;                                                     // 0x006d3e44: addiu $a1, $zero, 1
    v0 = 0x4000 << 16;                                          // 0x006d3e48: lui $v0, 0x4000
    v1 = 0x1e;                                                  // 0x006d3e4c: addiu $v1, $zero, 0x1e
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d3e50: mtc1 $v0, $f12
    a0 = 0;                                                     // 0x006d3e54: move $a0, $zero
    a1 = 0;                                                     // 0x006d3e58: move $a1, $zero
    a3 = 0;                                                     // 0x006d3e5c: move $a3, $zero
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006d3e60: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006d3e64: div $zero, $v1, $v0
    /* nop */                                                   // 0x006d3e68: nop 
    /* nop */                                                   // 0x006d3e6c: nop 
    v0 = lo;                                                    // 0x006d3e70: mflo $v0
    a2 = (int64_t)v0 << 0x30;                                   // 0x006d3e74: dsll32 $a2, $v0, 0x10
    func_00595390();  // 595390                                 // 0x006d3e78: jal 0x595390
    a2 = (int64_t)a2 >> 0x30;                                   // 0x006d3e7c: dsra32 $a2, $a2, 0x10
    goto label_0x6d3f30;                                        // 0x006d3e80: b 0x6d3f30
    /* nop */                                                   // 0x006d3e84: nop 
label_0x6d3e88:
    v0 = 0x3f80 << 16;                                          // 0x006d3e88: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d3e8c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d3e90: jal 0x55eb00
    /* nop */                                                   // 0x006d3e94: nop 
    v1 = *(int8_t*)((s0) + 0x1f1);                              // 0x006d3e98: lb $v1, 0x1f1($s0)
    v1 = v1 & 0x40;                                             // 0x006d3e9c: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x6d3f30;                           // 0x006d3ea0: beqz $v1, 0x6d3f30
    /* nop */                                                   // 0x006d3ea4: nop 
    a3 = *(uint8_t*)((s0) + 0xa);                               // 0x006d3ea8: lbu $a3, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x006d3eac: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d3eb0: mtc1 $v0, $f13
    v1 = 0x78;                                                  // 0x006d3eb4: addiu $v1, $zero, 0x78
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d3eb8: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006d3ebc: move $a0, $s0
    a1 = 3;                                                     // 0x006d3ec0: addiu $a1, $zero, 3
    a2 = 0;                                                     // 0x006d3ec4: move $a2, $zero
    v0 = a3 + 1;                                                // 0x006d3ec8: addiu $v0, $a3, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006d3ecc: sb $v0, 0xa($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006d3ed0: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006d3ed4: div $zero, $v1, $v0
    /* nop */                                                   // 0x006d3ed8: nop 
    /* nop */                                                   // 0x006d3edc: nop 
    v0 = lo;                                                    // 0x006d3ee0: mflo $v0
    func_006d4870();  // 6d4870                                 // 0x006d3ee4: jal 0x6d4870
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006d3ee8: sh $v0, 0xc($s0)
    goto label_0x6d3f30;                                        // 0x006d3eec: b 0x6d3f30
    /* nop */                                                   // 0x006d3ef0: nop 
label_0x6d3ef4:
    v0 = 0x3f80 << 16;                                          // 0x006d3ef4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d3ef8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d3efc: jal 0x55eb00
    /* nop */                                                   // 0x006d3f00: nop 
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x006d3f04: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x006d3f08: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006d3f0c: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006d3f10: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006d3f14: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6d3f30;                            // 0x006d3f18: bgtz $v1, 0x6d3f30
    a0 = s0;                                                    // 0x006d3f1c: move $a0, $s0
    func_006d4980();  // 6d4980                                 // 0x006d3f20: jal 0x6d4980
    /* nop */                                                   // 0x006d3f24: nop 
    func_00613780();  // 613780                                 // 0x006d3f28: jal 0x613780
    a0 = s0;                                                    // 0x006d3f2c: move $a0, $s0
label_0x6d3f30:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d3f30: ld $ra, 0x10($sp)
label_0x6d3f34:
    s0 = *(vec128_t*)(sp);                                      // 0x006d3f34: lq $s0, 0($sp)
    return;                                                     // 0x006d3f38: jr $ra
    sp = sp + 0x20;                                             // 0x006d3f3c: addiu $sp, $sp, 0x20
}