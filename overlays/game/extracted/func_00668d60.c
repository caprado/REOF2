void func_00668d60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00668d60: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x00668d64: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00668d68: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00668d6c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00668d70: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x668e5c;                          // 0x00668d74: beq $v1, $v0, 0x668e5c
    s0 = a0;                                                    // 0x00668d78: move $s0, $a0
    if (v1 == 0) goto label_0x668db4;                           // 0x00668d7c: beqz $v1, 0x668db4
    v0 = 0xff;                                                  // 0x00668d80: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x668d94;                          // 0x00668d84: beq $v1, $v0, 0x668d94
    /* nop */                                                   // 0x00668d88: nop 
    goto label_0x668ecc;                                        // 0x00668d8c: b 0x668ecc
    v0 = 0x3f80 << 16;                                          // 0x00668d90: lui $v0, 0x3f80
label_0x668d94:
    v1 = *(uint8_t*)((s0) + 0xd3f);                             // 0x00668d94: lbu $v1, 0xd3f($s0)
    v0 = 0x11;                                                  // 0x00668d98: addiu $v0, $zero, 0x11
    v1 = v1 + 1;                                                // 0x00668d9c: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xd3f) = v1;                             // 0x00668da0: sb $v1, 0xd3f($s0)
    v1 = *(uint8_t*)((s0) + 0xd3f);                             // 0x00668da4: lbu $v1, 0xd3f($s0)
    v1 = v1 & 7;                                                // 0x00668da8: andi $v1, $v1, 7
    *(uint8_t*)((s0) + 0xd3f) = v1;                             // 0x00668dac: sb $v1, 0xd3f($s0)
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x00668db0: sb $v0, 0xc54($s0)
label_0x668db4:
    func_00614680();  // 614680                                 // 0x00668db4: jal 0x614680
    a0 = s0;                                                    // 0x00668db8: move $a0, $s0
    g_0024b17c = v0;  // Global at 0x0024b17c (gp-0x5f74)       // 0x00668dbc: sw $v0, -0x5f74($gp)
    a0 = s0;                                                    // 0x00668dc0: move $a0, $s0
    v0 = g_0024b17c;  // Global at 0x0024b17c (gp-0x5f74)       // 0x00668dc4: lw $v0, -0x5f74($gp)
    func_0066afe0();  // 66afe0                                 // 0x00668dc8: jal 0x66afe0
    *(uint32_t*)((s0) + 0x11c) = v0;                            // 0x00668dcc: sw $v0, 0x11c($s0)
    v0 = 1;                                                     // 0x00668dd0: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00668dd4: sb $v0, 0xa($s0)
    goto label_0x668df4;                                        // 0x00668dd8: b 0x668df4
    g_0024b188 = 0;  // Global at 0x0024b188 (gp-0x5f68)        // 0x00668ddc: sh $zero, -0x5f68($gp)
label_0x668de0:
    v0 = s0 + v0;                                               // 0x00668de0: addu $v0, $s0, $v0
    *(uint8_t*)((v0) + 0x1ff) = 0;                              // 0x00668de4: sb $zero, 0x1ff($v0)
    v0 = g_0024b188;  // Global at 0x0024b188 (gp-0x5f68)       // 0x00668de8: lh $v0, -0x5f68($gp)
    v0 = v0 + 1;                                                // 0x00668dec: addiu $v0, $v0, 1
    g_0024b188 = v0;  // Global at 0x0024b188 (gp-0x5f68)       // 0x00668df0: sh $v0, -0x5f68($gp)
label_0x668df4:
    v0 = *(int32_t*)((s0) + 0x51c);                             // 0x00668df4: lw $v0, 0x51c($s0)
    v1 = g_0024b188;  // Global at 0x0024b188 (gp-0x5f68)       // 0x00668df8: lh $v1, -0x5f68($gp)
    v0 = *(uint8_t*)((v0) + 1);                                 // 0x00668dfc: lbu $v0, 1($v0)
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x00668e00: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x668de0;                           // 0x00668e04: bnez $v0, 0x668de0
    v0 = v1 << 5;                                               // 0x00668e08: sll $v0, $v1, 5
    v1 = *(uint8_t*)((s0) + 0xd32);                             // 0x00668e0c: lbu $v1, 0xd32($s0)
    v0 = 1;                                                     // 0x00668e10: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x668e30;                          // 0x00668e14: bne $v1, $v0, 0x668e30
    /* nop */                                                   // 0x00668e18: nop 
    v1 = *(uint8_t*)((s0) + 0xd3f);                             // 0x00668e1c: lbu $v1, 0xd3f($s0)
    v0 = 0x00249d20;  // gp-0x73d0                              // 0x00668e20: addiu $v0, $gp, -0x73d0
    v0 = v0 + v1;                                               // 0x00668e24: addu $v0, $v0, $v1
    goto label_0x668e40;                                        // 0x00668e28: b 0x668e40
    a1 = *(uint8_t*)(v0);                                       // 0x00668e2c: lbu $a1, 0($v0)
label_0x668e30:
    v1 = *(uint8_t*)((s0) + 0xd3f);                             // 0x00668e30: lbu $v1, 0xd3f($s0)
    v0 = 0x00249d28;  // gp-0x73c8                              // 0x00668e34: addiu $v0, $gp, -0x73c8
    v0 = v0 + v1;                                               // 0x00668e38: addu $v0, $v0, $v1
    a1 = *(uint8_t*)(v0);                                       // 0x00668e3c: lbu $a1, 0($v0)
label_0x668e40:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00668e40: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00668e44: move $a0, $s0
    a2 = 0;                                                     // 0x00668e48: move $a2, $zero
    func_00669b60();  // 669b60                                 // 0x00668e4c: jal 0x669b60
    FPU_F13 = FPU_F12;                                          // 0x00668e50: mov.s $f13, $f12
    goto label_0x668ef4;                                        // 0x00668e54: b 0x668ef4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00668e58: ld $ra, 0x10($sp)
label_0x668e5c:
    v0 = 0x3f80 << 16;                                          // 0x00668e5c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00668e60: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00668e64: jal 0x55eb00
    /* nop */                                                   // 0x00668e68: nop 
    g_0024b184 = v0;  // Global at 0x0024b184 (gp-0x5f6c)       // 0x00668e6c: sb $v0, -0x5f6c($gp)
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x00668e70: lh $v1, 0x10($s0)
    v1 = v1 + -1;                                               // 0x00668e74: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x10) = v1;                             // 0x00668e78: sh $v1, 0x10($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00668e7c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00668e80: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x668ef0;                            // 0x00668e84: bgtz $v1, 0x668ef0
    /* nop */                                                   // 0x00668e88: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00668e8c: lbu $v1, 0xa($s0)
    v0 = 1;                                                     // 0x00668e90: addiu $v0, $zero, 1
    v1 = v1 + 1;                                                // 0x00668e94: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00668e98: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0xd32);                             // 0x00668e9c: lbu $v1, 0xd32($s0)
    if (v1 != v0) goto label_0x668eac;                          // 0x00668ea0: bne $v1, $v0, 0x668eac
    a1 = 0x16;                                                  // 0x00668ea4: addiu $a1, $zero, 0x16
    a1 = 0x15;                                                  // 0x00668ea8: addiu $a1, $zero, 0x15
label_0x668eac:
    v0 = 0x40e0 << 16;                                          // 0x00668eac: lui $v0, 0x40e0
    a0 = s0;                                                    // 0x00668eb0: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00668eb4: mtc1 $v0, $f13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00668eb8: mtc1 $zero, $f12
    func_00669b60();  // 669b60                                 // 0x00668ebc: jal 0x669b60
    a2 = 0;                                                     // 0x00668ec0: move $a2, $zero
    goto label_0x668ef0;                                        // 0x00668ec4: b 0x668ef0
    /* nop */                                                   // 0x00668ec8: nop 
label_0x668ecc:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00668ecc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00668ed0: jal 0x55eb00
    /* nop */                                                   // 0x00668ed4: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00668ed8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00668edc: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x668ef0;                           // 0x00668ee0: blez $v1, 0x668ef0
    a0 = s0;                                                    // 0x00668ee4: move $a0, $s0
    func_00669920();  // 669920                                 // 0x00668ee8: jal 0x669920
    /* nop */                                                   // 0x00668eec: nop 
label_0x668ef0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00668ef0: ld $ra, 0x10($sp)
label_0x668ef4:
    s0 = *(vec128_t*)(sp);                                      // 0x00668ef4: lq $s0, 0($sp)
    return;                                                     // 0x00668ef8: jr $ra
    sp = sp + 0x20;                                             // 0x00668efc: addiu $sp, $sp, 0x20
}