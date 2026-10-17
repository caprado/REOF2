void func_005d7cb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d7cb0: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x005d7cb4: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d7cb8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d7cbc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005d7cc0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5d7d98;                          // 0x005d7cc4: beq $a1, $v1, 0x5d7d98
    s0 = a0;                                                    // 0x005d7cc8: move $s0, $a0
    v1 = 1;                                                     // 0x005d7ccc: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5d7d80;                          // 0x005d7cd0: beq $a1, $v1, 0x5d7d80
    /* nop */                                                   // 0x005d7cd4: nop 
    if (a1 == 0) goto label_0x5d7ce8;                           // 0x005d7cd8: beqz $a1, 0x5d7ce8
    /* nop */                                                   // 0x005d7cdc: nop 
    goto label_0x5d7dcc;                                        // 0x005d7ce0: b 0x5d7dcc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d7ce4: ld $ra, 0x10($sp)
label_0x5d7ce8:
    v0 = a1 + 1;                                                // 0x005d7ce8: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005d7cec: sb $v0, 0xa($s0)
    func_0055eff0();  // 55eff0                                 // 0x005d7cf0: jal 0x55eff0
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x005d7cf4: sh $zero, 0x540($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d7cf8: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005d7cfc: move $a0, $s0
    func_005d9db0();  // 5d9db0                                 // 0x005d7d00: jal 0x5d9db0
    a1 = 0x17;                                                  // 0x005d7d04: addiu $a1, $zero, 0x17
    func_0055efb0();  // 55efb0                                 // 0x005d7d08: jal 0x55efb0
    a0 = s0;                                                    // 0x005d7d0c: move $a0, $s0
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x005d7d10: lhu $a0, 0x1e2($s0)
    v1 = 0x1b;                                                  // 0x005d7d14: addiu $v1, $zero, 0x1b
    if (a0 == v1) goto label_0x5d7d44;                          // 0x005d7d18: beq $a0, $v1, 0x5d7d44
    /* nop */                                                   // 0x005d7d1c: nop 
    at = 0x49 << 16;                                            // 0x005d7d20: lui $at, 0x49
    v1 = 0x10 << 16;                                            // 0x005d7d24: lui $v1, 0x10
    a0 = g_0048fff4;  // Global at 0x0048fff4                   // 0x005d7d28: lw $a0, -0xc($at)
    v1 = a0 & v1;                                               // 0x005d7d2c: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x5d7d44;                           // 0x005d7d30: bnez $v1, 0x5d7d44
    /* nop */                                                   // 0x005d7d34: nop 
    a0 = 0x34;                                                  // 0x005d7d38: addiu $a0, $zero, 0x34
    func_005433f0();  // 5433f0                                 // 0x005d7d3c: jal 0x5433f0
    a1 = 1;                                                     // 0x005d7d40: addiu $a1, $zero, 1
label_0x5d7d44:
    at = 0x72 << 16;                                            // 0x005d7d44: lui $at, 0x72
    v1 = 0x76 << 16;                                            // 0x005d7d48: lui $v1, 0x76
    a1 = g_0071e3d0;  // Global at 0x0071e3d0                   // 0x005d7d4c: lw $a1, -0x1c30($at)
    a0 = 0x64;                                                  // 0x005d7d50: addiu $a0, $zero, 0x64
    v1 = 0x00760675;  // v1 + 0x675                             // 0x005d7d54: addiu $v1, $v1, 0x675
    a2 = 1;                                                     // 0x005d7d58: addiu $a2, $zero, 1
    *(uint32_t*)((s0) + 0x1a8) = a1;                            // 0x005d7d5c: sw $a1, 0x1a8($s0)
    *(uint8_t*)((s0) + 0x199) = a0;                             // 0x005d7d60: sb $a0, 0x199($s0)
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005d7d64: lbu $a1, 0xbb0($s0)
    a0 = a1 << 1;                                               // 0x005d7d68: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005d7d6c: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x005d7d70: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x005d7d74: addu $v1, $v1, $a0
    goto label_0x5d7dc8;                                        // 0x005d7d78: b 0x5d7dc8
    *(uint8_t*)(v1) = a2;                                       // 0x005d7d7c: sb $a2, 0($v1)
label_0x5d7d80:
    v0 = 0x3f80 << 16;                                          // 0x005d7d80: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005d7d84: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005d7d88: jal 0x55eb00
    /* nop */                                                   // 0x005d7d8c: nop 
    goto label_0x5d7dc8;                                        // 0x005d7d90: b 0x5d7dc8
    /* nop */                                                   // 0x005d7d94: nop 
label_0x5d7d98:
    v0 = 1;                                                     // 0x005d7d98: addiu $v0, $zero, 1
    a1 = 0x17;                                                  // 0x005d7d9c: addiu $a1, $zero, 0x17
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d7da0: mtc1 $zero, $f12
    func_005d9db0();  // 5d9db0                                 // 0x005d7da4: jal 0x5d9db0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005d7da8: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005d7dac: jal 0x55efb0
    a0 = s0;                                                    // 0x005d7db0: move $a0, $s0
    at = 0x72 << 16;                                            // 0x005d7db4: lui $at, 0x72
    v1 = 0x64;                                                  // 0x005d7db8: addiu $v1, $zero, 0x64
    a0 = g_0071e3d0;  // Global at 0x0071e3d0                   // 0x005d7dbc: lw $a0, -0x1c30($at)
    *(uint32_t*)((s0) + 0x1a8) = a0;                            // 0x005d7dc0: sw $a0, 0x1a8($s0)
    *(uint8_t*)((s0) + 0x199) = v1;                             // 0x005d7dc4: sb $v1, 0x199($s0)
label_0x5d7dc8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d7dc8: ld $ra, 0x10($sp)
label_0x5d7dcc:
    s0 = *(vec128_t*)(sp);                                      // 0x005d7dcc: lq $s0, 0($sp)
    return;                                                     // 0x005d7dd0: jr $ra
    sp = sp + 0x20;                                             // 0x005d7dd4: addiu $sp, $sp, 0x20
}