void func_00667dd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00667dd0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00667dd4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00667dd8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00667ddc: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00667de0: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 0xa);                               // 0x00667de4: lbu $a0, 0xa($a0)
    if (a0 == v1) goto label_0x667e7c;                          // 0x00667de8: beq $a0, $v1, 0x667e7c
    /* nop */                                                   // 0x00667dec: nop 
    if (a0 == 0) goto label_0x667e10;                           // 0x00667df0: beqz $a0, 0x667e10
    v1 = 0xff;                                                  // 0x00667df4: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x667e08;                          // 0x00667df8: beq $a0, $v1, 0x667e08
    /* nop */                                                   // 0x00667dfc: nop 
    goto label_0x667ec0;                                        // 0x00667e00: b 0x667ec0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00667e04: ld $ra, 0x10($sp)
label_0x667e08:
    v0 = 0x43;                                                  // 0x00667e08: addiu $v0, $zero, 0x43
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x00667e0c: sb $v0, 0xc54($s0)
label_0x667e10:
    v0 = 1;                                                     // 0x00667e10: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00667e14: sb $v0, 0xa($s0)
    goto label_0x667e34;                                        // 0x00667e18: b 0x667e34
    g_0024b188 = 0;  // Global at 0x0024b188 (gp-0x5f68)        // 0x00667e1c: sh $zero, -0x5f68($gp)
label_0x667e20:
    v0 = s0 + v0;                                               // 0x00667e20: addu $v0, $s0, $v0
    *(uint8_t*)((v0) + 0x1ff) = 0;                              // 0x00667e24: sb $zero, 0x1ff($v0)
    v0 = g_0024b188;  // Global at 0x0024b188 (gp-0x5f68)       // 0x00667e28: lh $v0, -0x5f68($gp)
    v0 = v0 + 1;                                                // 0x00667e2c: addiu $v0, $v0, 1
    g_0024b188 = v0;  // Global at 0x0024b188 (gp-0x5f68)       // 0x00667e30: sh $v0, -0x5f68($gp)
label_0x667e34:
    v0 = *(int32_t*)((s0) + 0x51c);                             // 0x00667e34: lw $v0, 0x51c($s0)
    v1 = g_0024b188;  // Global at 0x0024b188 (gp-0x5f68)       // 0x00667e38: lh $v1, -0x5f68($gp)
    v0 = *(uint8_t*)((v0) + 1);                                 // 0x00667e3c: lbu $v0, 1($v0)
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x00667e40: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x667e20;                           // 0x00667e44: bnez $v0, 0x667e20
    v0 = v1 << 5;                                               // 0x00667e48: sll $v0, $v1, 5
    v1 = *(uint16_t*)((s0) + 0x1f2);                            // 0x00667e4c: lhu $v1, 0x1f2($s0)
    v0 = 0x69;                                                  // 0x00667e50: addiu $v0, $zero, 0x69
    if (v1 == v0) goto label_0x667e7c;                          // 0x00667e54: beq $v1, $v0, 0x667e7c
    v0 = 0x4170 << 16;                                          // 0x00667e58: lui $v0, 0x4170
    a0 = s0;                                                    // 0x00667e5c: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00667e60: mtc1 $v0, $f13
    a1 = 1;                                                     // 0x00667e64: addiu $a1, $zero, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00667e68: mtc1 $zero, $f12
    func_00669b60();  // 669b60                                 // 0x00667e6c: jal 0x669b60
    a2 = 0;                                                     // 0x00667e70: move $a2, $zero
    goto label_0x667ebc;                                        // 0x00667e74: b 0x667ebc
    /* nop */                                                   // 0x00667e78: nop 
label_0x667e7c:
    FPU_F1 = *(float*)((gp) + -0x5f78);  // Load float          // 0x00667e7c: lwc1 $f1, -0x5f78($gp)
    v0 = 0x3f80 << 16;                                          // 0x00667e80: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00667e84: mtc1 $v0, $f0
    /* nop */                                                   // 0x00667e88: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00667e8c: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x667e9c;                         // 0x00667e90: bc1f 0x667e9c
    v0 = 1;                                                     // 0x00667e94: addiu $v0, $zero, 1
    v0 = 0;                                                     // 0x00667e98: move $v0, $zero
label_0x667e9c:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00667e9c: mtc1 $v0, $f0
    a0 = s0;                                                    // 0x00667ea0: move $a0, $s0
    func_0055eb00();  // 55eb00                                 // 0x00667ea4: jal 0x55eb00
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00667ea8: cvt.s.w $f12, $f0
    if (v0 == 0) goto label_0x667ebc;                           // 0x00667eac: beqz $v0, 0x667ebc
    a0 = s0;                                                    // 0x00667eb0: move $a0, $s0
    func_0066ad20();  // 66ad20                                 // 0x00667eb4: jal 0x66ad20
    /* nop */                                                   // 0x00667eb8: nop 
label_0x667ebc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00667ebc: ld $ra, 0x10($sp)
label_0x667ec0:
    s0 = *(vec128_t*)(sp);                                      // 0x00667ec0: lq $s0, 0($sp)
    return;                                                     // 0x00667ec4: jr $ra
    sp = sp + 0x20;                                             // 0x00667ec8: addiu $sp, $sp, 0x20
}