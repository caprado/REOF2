void func_00675cc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00675cc0: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x00675cc4: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00675cc8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00675ccc: sq $s0, 0($sp)
    FPU_F0 = *(float*)((gp) + -0x7e70);  // Load float          // 0x00675cd0: lwc1 $f0, -0x7e70($gp)
    *(float*)((a0) + 0xc5c) = FPU_F0;  // Store float           // 0x00675cd4: swc1 $f0, 0xc5c($a0)
    v1 = *(uint8_t*)((a0) + 0xbfc);                             // 0x00675cd8: lbu $v1, 0xbfc($a0)
    if (v1 != v0) goto label_0x675d4c;                          // 0x00675cdc: bne $v1, $v0, 0x675d4c
    s0 = a0;                                                    // 0x00675ce0: move $s0, $a0
    v1 = *(uint8_t*)((s0) + 0xbfd);                             // 0x00675ce4: lbu $v1, 0xbfd($s0)
    v0 = 4;                                                     // 0x00675ce8: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x675d4c;                          // 0x00675cec: bne $v1, $v0, 0x675d4c
    v1 = 2;                                                     // 0x00675cf0: addiu $v1, $zero, 2
    v0 = 0x73 << 16;                                            // 0x00675cf4: lui $v0, 0x73
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00675cf8: sb $v1, 0xa($s0)
    v0 = 0x00735194;  // v0 + 0x5194                            // 0x00675cfc: addiu $v0, $v0, 0x5194
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x00675d00: lbu $a1, 0xbb9($s0)
    FPU_F1 = *(float*)((s0) + 0xc5c);  // Load float            // 0x00675d04: lwc1 $f1, 0xc5c($s0)
    v1 = a1 << 1;                                               // 0x00675d08: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00675d0c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00675d10: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00675d14: addu $v0, $v0, $v1
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x00675d18: lwc1 $f0, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x00675d1c: jal 0x55eb00
    FPU_F12 = FPU_F1 * FPU_F0;                                  // 0x00675d20: mul.s $f12, $f1, $f0
    a0 = s0;                                                    // 0x00675d24: move $a0, $s0
    a1 = 1;                                                     // 0x00675d28: addiu $a1, $zero, 1
    func_006154c0();  // 6154c0                                 // 0x00675d2c: jal 0x6154c0
    *(uint8_t*)((s0) + 0xcb9) = 0;                              // 0x00675d30: sb $zero, 0xcb9($s0)
    a2 = *(int16_t*)((s0) + 0xbf6);                             // 0x00675d34: lh $a2, 0xbf6($s0)
    a0 = s0;                                                    // 0x00675d38: move $a0, $s0
    func_00614d70();  // 614d70                                 // 0x00675d3c: jal 0x614d70
    a1 = s0 + 0xc60;                                            // 0x00675d40: addiu $a1, $s0, 0xc60
    goto label_0x675dd8;                                        // 0x00675d44: b 0x675dd8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00675d48: ld $ra, 0x10($sp)
label_0x675d4c:
    v1 = *(uint8_t*)((s0) + 0xbc4);                             // 0x00675d4c: lbu $v1, 0xbc4($s0)
    a0 = 0x72 << 16;                                            // 0x00675d50: lui $a0, 0x72
    a1 = *(int16_t*)((s0) + 0xc);                               // 0x00675d54: lh $a1, 0xc($s0)
    a0 = 0x00726870;  // a0 + 0x6870                            // 0x00675d58: addiu $a0, $a0, 0x6870
    v0 = 2;                                                     // 0x00675d5c: addiu $v0, $zero, 2
    v1 = v1 << 3;                                               // 0x00675d60: sll $v1, $v1, 3
    a0 = a0 + a1;                                               // 0x00675d64: addu $a0, $a0, $a1
    v1 = v1 + a0;                                               // 0x00675d68: addu $v1, $v1, $a0
    v1 = *(int8_t*)(v1);                                        // 0x00675d6c: lb $v1, 0($v1)
    if (v1 != v0) goto label_0x675d9c;                          // 0x00675d70: bne $v1, $v0, 0x675d9c
    *(uint16_t*)((s0) + 0xd7a) = v1;                            // 0x00675d74: sh $v1, 0xd7a($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00675d78: sb $v0, 0xa($s0)
    a0 = s0;                                                    // 0x00675d7c: move $a0, $s0
    a1 = *(int16_t*)((s0) + 0xd7a);                             // 0x00675d80: lh $a1, 0xd7a($s0)
    func_00686670();  // 686670                                 // 0x00675d84: jal 0x686670
    a2 = 0;                                                     // 0x00675d88: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x00675d8c: jal 0x55efb0
    a0 = s0;                                                    // 0x00675d90: move $a0, $s0
    goto label_0x675dc8;                                        // 0x00675d94: b 0x675dc8
    *(uint8_t*)((s0) + 0xc55) = 0;                              // 0x00675d98: sb $zero, 0xc55($s0)
label_0x675d9c:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00675d9c: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x00675da0: move $a0, $s0
    a1 = 3;                                                     // 0x00675da4: addiu $a1, $zero, 3
    a2 = 0;                                                     // 0x00675da8: move $a2, $zero
    v0 = v0 + 1;                                                // 0x00675dac: addiu $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x00675db0: jal 0x686670
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00675db4: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x00675db8: jal 0x55efb0
    a0 = s0;                                                    // 0x00675dbc: move $a0, $s0
    v0 = 1;                                                     // 0x00675dc0: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xc55) = v0;                             // 0x00675dc4: sb $v0, 0xc55($s0)
label_0x675dc8:
    a0 = s0;                                                    // 0x00675dc8: move $a0, $s0
    func_006154c0();  // 6154c0                                 // 0x00675dcc: jal 0x6154c0
    a1 = 0;                                                     // 0x00675dd0: move $a1, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00675dd4: ld $ra, 0x10($sp)
label_0x675dd8:
    s0 = *(vec128_t*)(sp);                                      // 0x00675dd8: lq $s0, 0($sp)
    return;                                                     // 0x00675ddc: jr $ra
    sp = sp + 0x20;                                             // 0x00675de0: addiu $sp, $sp, 0x20
}