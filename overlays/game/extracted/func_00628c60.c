void func_00628c60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00628c60: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00628c64: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00628c68: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x00628c6c: lbu $v1, 8($a0)
    if (v1 != 0) goto label_0x628d14;                           // 0x00628c70: bnez $v1, 0x628d14
    s0 = a0;                                                    // 0x00628c74: move $s0, $a0
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x00628c78: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x00628c7c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00628c80: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00628c84: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00628c88: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x628d0c;                           // 0x00628c8c: bgez $v1, 0x628d0c
    a0 = 1;                                                     // 0x00628c90: addiu $a0, $zero, 1
    *(uint8_t*)((s0) + 1) = a0;                                 // 0x00628c94: sb $a0, 1($s0)
    func_001ae5c0();  // 1ae5c0                                 // 0x00628c98: jal 0x1ae5c0
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x00628c9c: sb $a0, 8($s0)
    a1 = v0 & 0xffff;                                           // 0x00628ca0: andi $a1, $v0, 0xffff
    a0 = 0;                                                     // 0x00628ca4: move $a0, $zero
    a2 = 0;                                                     // 0x00628ca8: move $a2, $zero
    func_00343310();  // 343310                                 // 0x00628cac: jal 0x343310
    a3 = sp + 0x20;                                             // 0x00628cb0: addiu $a3, $sp, 0x20
    a0 = s0 + 0xc0;                                             // 0x00628cb4: addiu $a0, $s0, 0xc0
    func_001917f0();  // 1917f0                                 // 0x00628cb8: jal 0x1917f0
    a1 = sp + 0x20;                                             // 0x00628cbc: addiu $a1, $sp, 0x20
    a0 = s0 + 0xcc;                                             // 0x00628cc0: addiu $a0, $s0, 0xcc
    func_001917f0();  // 1917f0                                 // 0x00628cc4: jal 0x1917f0
    a1 = sp + 0x20;                                             // 0x00628cc8: addiu $a1, $sp, 0x20
    func_001ae5c0();  // 1ae5c0                                 // 0x00628ccc: jal 0x1ae5c0
    a0 = 1;                                                     // 0x00628cd0: addiu $a0, $zero, 1
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x00628cd4: sh $v0, 0x9a($s0)
    a0 = 1;                                                     // 0x00628cd8: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x00628cdc: jal 0x1ae5c0
    *(uint16_t*)((s0) + 0x90) = v0;                             // 0x00628ce0: sh $v0, 0x90($s0)
    *(uint16_t*)((s0) + 0x9c) = v0;                             // 0x00628ce4: sh $v0, 0x9c($s0)
    a0 = 1;                                                     // 0x00628ce8: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x00628cec: jal 0x1ae5c0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x00628cf0: sh $v0, 0x92($s0)
    *(uint16_t*)((s0) + 0x98) = v0;                             // 0x00628cf4: sh $v0, 0x98($s0)
    a0 = s0;                                                    // 0x00628cf8: move $a0, $s0
    func_00627b00();  // 627b00                                 // 0x00628cfc: jal 0x627b00
    *(uint16_t*)((s0) + 0x94) = v0;                             // 0x00628d00: sh $v0, 0x94($s0)
    goto label_0x628e00;                                        // 0x00628d04: b 0x628e00
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00628d08: ld $ra, 0x10($sp)
label_0x628d0c:
    goto label_0x628dfc;                                        // 0x00628d0c: b 0x628dfc
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00628d10: sb $zero, 1($s0)
label_0x628d14:
    v1 = *(int16_t*)((s0) + 0x90);                              // 0x00628d14: lh $v1, 0x90($s0)
    v0 = *(int16_t*)((s0) + 0x98);                              // 0x00628d18: lh $v0, 0x98($s0)
    v0 = v1 + v0;                                               // 0x00628d1c: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x90) = v0;                             // 0x00628d20: sh $v0, 0x90($s0)
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00628d24: lh $v1, 0x92($s0)
    v0 = *(int16_t*)((s0) + 0x9a);                              // 0x00628d28: lh $v0, 0x9a($s0)
    v0 = v1 + v0;                                               // 0x00628d2c: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x00628d30: sh $v0, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0x94);                              // 0x00628d34: lh $v1, 0x94($s0)
    v0 = *(int16_t*)((s0) + 0x9c);                              // 0x00628d38: lh $v0, 0x9c($s0)
    v0 = v1 + v0;                                               // 0x00628d3c: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x94) = v0;                             // 0x00628d40: sh $v0, 0x94($s0)
    FPU_F1 = *(float*)((s0) + 0xc0);  // Load float             // 0x00628d44: lwc1 $f1, 0xc0($s0)
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x00628d48: lwc1 $f0, 0x38($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00628d4c: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x00628d50: swc1 $f0, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0xc4);  // Load float             // 0x00628d54: lwc1 $f1, 0xc4($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x00628d58: lwc1 $f0, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00628d5c: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x00628d60: swc1 $f0, 0x3c($s0)
    FPU_F1 = *(float*)((s0) + 0xc8);  // Load float             // 0x00628d64: lwc1 $f1, 0xc8($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00628d68: lwc1 $f0, 0x40($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00628d6c: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x00628d70: swc1 $f0, 0x40($s0)
    FPU_F1 = *(float*)((s0) + 0xcc);  // Load float             // 0x00628d74: lwc1 $f1, 0xcc($s0)
    FPU_F0 = *(float*)((s0) + 0xc0);  // Load float             // 0x00628d78: lwc1 $f0, 0xc0($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00628d7c: add.s $f0, $f0, $f1
    *(float*)((s0) + 0xc0) = FPU_F0;  // Store float            // 0x00628d80: swc1 $f0, 0xc0($s0)
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x00628d84: lwc1 $f1, 0xd0($s0)
    FPU_F0 = *(float*)((s0) + 0xc4);  // Load float             // 0x00628d88: lwc1 $f0, 0xc4($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00628d8c: add.s $f0, $f0, $f1
    *(float*)((s0) + 0xc4) = FPU_F0;  // Store float            // 0x00628d90: swc1 $f0, 0xc4($s0)
    FPU_F1 = *(float*)((s0) + 0xd4);  // Load float             // 0x00628d94: lwc1 $f1, 0xd4($s0)
    FPU_F0 = *(float*)((s0) + 0xc8);  // Load float             // 0x00628d98: lwc1 $f0, 0xc8($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00628d9c: add.s $f0, $f0, $f1
    func_00627b00();  // 627b00                                 // 0x00628da0: jal 0x627b00
    *(float*)((s0) + 0xc8) = FPU_F0;  // Store float            // 0x00628da4: swc1 $f0, 0xc8($s0)
    v1 = *(int16_t*)((s0) + 0x12);                              // 0x00628da8: lh $v1, 0x12($s0)
    v1 = v1 + -1;                                               // 0x00628dac: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x12) = v1;                             // 0x00628db0: sh $v1, 0x12($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00628db4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00628db8: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x628dfc;                           // 0x00628dbc: bgez $v1, 0x628dfc
    /* nop */                                                   // 0x00628dc0: nop 
    FPU_F2 = *(float*)((s0) + 0xf0);  // Load float             // 0x00628dc4: lwc1 $f2, 0xf0($s0)
    FPU_F1 = *(float*)((s0) + 0x214);  // Load float            // 0x00628dc8: lwc1 $f1, 0x214($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00628dcc: mtc1 $zero, $f0
    /* nop */                                                   // 0x00628dd0: nop 
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x00628dd4: sub.s $f1, $f1, $f2
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00628dd8: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x628df4;                          // 0x00628ddc: bc1t 0x628df4
    *(float*)((s0) + 0x214) = FPU_F1;  // Store float           // 0x00628de0: swc1 $f1, 0x214($s0)
    v1 = *(int16_t*)((s0) + 0x12);                              // 0x00628de4: lh $v1, 0x12($s0)
    at = (v1 < -0x3e8) ? 1 : 0;                                 // 0x00628de8: slti $at, $v1, -0x3e8
    if (at == 0) goto label_0x628dfc;                           // 0x00628dec: beqz $at, 0x628dfc
    /* nop */                                                   // 0x00628df0: nop 
label_0x628df4:
    func_00626970();  // 626970                                 // 0x00628df4: jal 0x626970
    a0 = s0;                                                    // 0x00628df8: move $a0, $s0
label_0x628dfc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00628dfc: ld $ra, 0x10($sp)
label_0x628e00:
    s0 = *(vec128_t*)(sp);                                      // 0x00628e00: lq $s0, 0($sp)
    return;                                                     // 0x00628e04: jr $ra
    sp = sp + 0x60;                                             // 0x00628e08: addiu $sp, $sp, 0x60
}