void func_00667cf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00667cf0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00667cf4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00667cf8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00667cfc: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00667d00: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 0xa);                               // 0x00667d04: lbu $a0, 0xa($a0)
    if (a0 == v1) goto label_0x667d9c;                          // 0x00667d08: beq $a0, $v1, 0x667d9c
    /* nop */                                                   // 0x00667d0c: nop 
    if (a0 == 0) goto label_0x667d30;                           // 0x00667d10: beqz $a0, 0x667d30
    v1 = 0xff;                                                  // 0x00667d14: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x667d28;                          // 0x00667d18: beq $a0, $v1, 0x667d28
    /* nop */                                                   // 0x00667d1c: nop 
    goto label_0x667dc4;                                        // 0x00667d20: b 0x667dc4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00667d24: ld $ra, 0x10($sp)
label_0x667d28:
    v0 = 0x43;                                                  // 0x00667d28: addiu $v0, $zero, 0x43
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x00667d2c: sb $v0, 0xc54($s0)
label_0x667d30:
    v0 = 1;                                                     // 0x00667d30: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00667d34: sb $v0, 0xa($s0)
    goto label_0x667d54;                                        // 0x00667d38: b 0x667d54
    g_0024b188 = 0;  // Global at 0x0024b188 (gp-0x5f68)        // 0x00667d3c: sh $zero, -0x5f68($gp)
label_0x667d40:
    v0 = s0 + v0;                                               // 0x00667d40: addu $v0, $s0, $v0
    *(uint8_t*)((v0) + 0x1ff) = 0;                              // 0x00667d44: sb $zero, 0x1ff($v0)
    v0 = g_0024b188;  // Global at 0x0024b188 (gp-0x5f68)       // 0x00667d48: lh $v0, -0x5f68($gp)
    v0 = v0 + 1;                                                // 0x00667d4c: addiu $v0, $v0, 1
    g_0024b188 = v0;  // Global at 0x0024b188 (gp-0x5f68)       // 0x00667d50: sh $v0, -0x5f68($gp)
label_0x667d54:
    v0 = *(int32_t*)((s0) + 0x51c);                             // 0x00667d54: lw $v0, 0x51c($s0)
    v1 = g_0024b188;  // Global at 0x0024b188 (gp-0x5f68)       // 0x00667d58: lh $v1, -0x5f68($gp)
    v0 = *(uint8_t*)((v0) + 1);                                 // 0x00667d5c: lbu $v0, 1($v0)
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x00667d60: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x667d40;                           // 0x00667d64: bnez $v0, 0x667d40
    v0 = v1 << 5;                                               // 0x00667d68: sll $v0, $v1, 5
    v1 = *(uint16_t*)((s0) + 0x1f2);                            // 0x00667d6c: lhu $v1, 0x1f2($s0)
    v0 = 0x69;                                                  // 0x00667d70: addiu $v0, $zero, 0x69
    if (v1 == v0) goto label_0x667d9c;                          // 0x00667d74: beq $v1, $v0, 0x667d9c
    v0 = 0x4170 << 16;                                          // 0x00667d78: lui $v0, 0x4170
    a0 = s0;                                                    // 0x00667d7c: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00667d80: mtc1 $v0, $f13
    a1 = 1;                                                     // 0x00667d84: addiu $a1, $zero, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00667d88: mtc1 $zero, $f12
    func_00669b60();  // 669b60                                 // 0x00667d8c: jal 0x669b60
    a2 = 0;                                                     // 0x00667d90: move $a2, $zero
    goto label_0x667dc0;                                        // 0x00667d94: b 0x667dc0
    /* nop */                                                   // 0x00667d98: nop 
label_0x667d9c:
    FPU_F12 = *(float*)((gp) + -0x5f78);  // Load float         // 0x00667d9c: lwc1 $f12, -0x5f78($gp)
    func_0055eb00();  // 55eb00                                 // 0x00667da0: jal 0x55eb00
    a0 = s0;                                                    // 0x00667da4: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x00667da8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00667dac: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x667dc0;                           // 0x00667db0: blez $v1, 0x667dc0
    a0 = s0;                                                    // 0x00667db4: move $a0, $s0
    func_0066ad20();  // 66ad20                                 // 0x00667db8: jal 0x66ad20
    /* nop */                                                   // 0x00667dbc: nop 
label_0x667dc0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00667dc0: ld $ra, 0x10($sp)
label_0x667dc4:
    s0 = *(vec128_t*)(sp);                                      // 0x00667dc4: lq $s0, 0($sp)
    return;                                                     // 0x00667dc8: jr $ra
    sp = sp + 0x20;                                             // 0x00667dcc: addiu $sp, $sp, 0x20
}