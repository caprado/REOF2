void func_00704c20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00704c20: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00704c24: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00704c28: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00704c2c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00704c30: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x704d08;                          // 0x00704c34: beq $a1, $v1, 0x704d08
    s0 = a0;                                                    // 0x00704c38: move $s0, $a0
    v1 = 0xff;                                                  // 0x00704c3c: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x704c58;                          // 0x00704c40: beq $a1, $v1, 0x704c58
    /* nop */                                                   // 0x00704c44: nop 
    if (a1 == 0) goto label_0x704c58;                           // 0x00704c48: beqz $a1, 0x704c58
    /* nop */                                                   // 0x00704c4c: nop 
    goto label_0x704d84;                                        // 0x00704c50: b 0x704d84
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00704c54: ld $ra, 0x10($sp)
label_0x704c58:
    v0 = 1;                                                     // 0x00704c58: addiu $v0, $zero, 1
    a0 = s0 + 0x38;                                             // 0x00704c5c: addiu $a0, $s0, 0x38
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00704c60: sb $v0, 0xa($s0)
    func_00349ed0();  // 349ed0                                 // 0x00704c64: jal 0x349ed0
    a1 = s0 + 0xc60;                                            // 0x00704c68: addiu $a1, $s0, 0xc60
    v1 = *(uint16_t*)((s0) + 0x92);                             // 0x00704c6c: lhu $v1, 0x92($s0)
    a0 = v0 & 0xffff;                                           // 0x00704c70: andi $a0, $v0, 0xffff
    at = ((unsigned)a0 < (unsigned)v1) ? 1 : 0;                 // 0x00704c74: sltu $at, $a0, $v1
    if (at == 0) goto label_0x704c88;                           // 0x00704c78: beqz $at, 0x704c88
    /* nop */                                                   // 0x00704c7c: nop 
    v0 = 1 << 16;                                               // 0x00704c80: lui $v0, 1
    a0 = a0 + v0;                                               // 0x00704c84: addu $a0, $a0, $v0
label_0x704c88:
    a0 = a0 - v1;                                               // 0x00704c88: subu $a0, $a0, $v1
    at = 0 | 0x8001;                                            // 0x00704c8c: ori $at, $zero, 0x8001
    at = ((unsigned)a0 < (unsigned)at) ? 1 : 0;                 // 0x00704c90: sltu $at, $a0, $at
    if (at != 0) goto label_0x704cd4;                           // 0x00704c94: bnez $at, 0x704cd4
    /* nop */                                                   // 0x00704c98: nop 
    a3 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00704c9c: lbu $a3, -0x5f20($gp)
    v0 = 0x4120 << 16;                                          // 0x00704ca0: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00704ca4: mtc1 $v0, $f13
    v1 = 0xb6;                                                  // 0x00704ca8: addiu $v1, $zero, 0xb6
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00704cac: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00704cb0: move $a0, $s0
    a1 = 6;                                                     // 0x00704cb4: addiu $a1, $zero, 6
    a2 = 0;                                                     // 0x00704cb8: move $a2, $zero
    v0 = lo = (uint64_t)a3 * v1; hi = high32;                   // 0x00704cbc: mult $v0, $a3, $v1
    v0 = -v0;                                                   // 0x00704cc0: negu $v0, $v0
    func_00708360();  // 708360                                 // 0x00704cc4: jal 0x708360
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x00704cc8: sh $v0, 0x9a($s0)
    goto label_0x704d80;                                        // 0x00704ccc: b 0x704d80
    /* nop */                                                   // 0x00704cd0: nop 
label_0x704cd4:
    a3 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00704cd4: lbu $a3, -0x5f20($gp)
    v0 = 0x4120 << 16;                                          // 0x00704cd8: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00704cdc: mtc1 $v0, $f13
    v1 = 0xb6;                                                  // 0x00704ce0: addiu $v1, $zero, 0xb6
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00704ce4: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00704ce8: move $a0, $s0
    a1 = 7;                                                     // 0x00704cec: addiu $a1, $zero, 7
    a2 = 0;                                                     // 0x00704cf0: move $a2, $zero
    v0 = lo = (uint64_t)a3 * v1; hi = high32;                   // 0x00704cf4: mult $v0, $a3, $v1
    func_00708360();  // 708360                                 // 0x00704cf8: jal 0x708360
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x00704cfc: sh $v0, 0x9a($s0)
    goto label_0x704d80;                                        // 0x00704d00: b 0x704d80
    /* nop */                                                   // 0x00704d04: nop 
label_0x704d08:
    v0 = 0x3f80 << 16;                                          // 0x00704d08: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00704d0c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00704d10: jal 0x55eb00
    /* nop */                                                   // 0x00704d14: nop 
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00704d18: lh $v1, 0x92($s0)
    a0 = s0;                                                    // 0x00704d1c: move $a0, $s0
    v0 = *(int16_t*)((s0) + 0x9a);                              // 0x00704d20: lh $v0, 0x9a($s0)
    a1 = s0 + 0xc60;                                            // 0x00704d24: addiu $a1, $s0, 0xc60
    a2 = 0x71c;                                                 // 0x00704d28: addiu $a2, $zero, 0x71c
    v0 = v1 + v0;                                               // 0x00704d2c: addu $v0, $v1, $v0
    func_00613cf0();  // 613cf0                                 // 0x00704d30: jal 0x613cf0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x00704d34: sh $v0, 0x92($s0)
    if (v0 == 0) goto label_0x704d80;                           // 0x00704d38: beqz $v0, 0x704d80
    /* nop */                                                   // 0x00704d3c: nop 
    a0 = 1;                                                     // 0x00704d40: addiu $a0, $zero, 1
    v1 = 0x6e;                                                  // 0x00704d44: addiu $v1, $zero, 0x6e
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x00704d48: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00704d4c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x00704d50: sb $a0, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00704d54: sb $zero, 0xb($s0)
    a0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x00704d58: lhu $a0, 0x1f2($s0)
    if (a0 == v1) goto label_0x704d80;                          // 0x00704d5c: beq $a0, $v1, 0x704d80
    /* nop */                                                   // 0x00704d60: nop 
    v0 = 0x4120 << 16;                                          // 0x00704d64: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00704d68: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00704d6c: mtc1 $v0, $f13
    a1 = 3;                                                     // 0x00704d70: addiu $a1, $zero, 3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00704d74: mtc1 $zero, $f12
    func_00708360();  // 708360                                 // 0x00704d78: jal 0x708360
    a2 = 0;                                                     // 0x00704d7c: move $a2, $zero
label_0x704d80:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00704d80: ld $ra, 0x10($sp)
label_0x704d84:
    s0 = *(vec128_t*)(sp);                                      // 0x00704d84: lq $s0, 0($sp)
    return;                                                     // 0x00704d88: jr $ra
    sp = sp + 0x20;                                             // 0x00704d8c: addiu $sp, $sp, 0x20
}