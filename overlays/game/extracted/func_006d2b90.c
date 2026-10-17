void func_006d2b90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006d2b90: addiu $sp, $sp, -0x80
    v1 = 5;                                                     // 0x006d2b94: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d2b98: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d2b9c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006d2ba0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6d2ec8;                          // 0x006d2ba4: beq $a1, $v1, 0x6d2ec8
    s0 = a0;                                                    // 0x006d2ba8: move $s0, $a0
    v1 = 4;                                                     // 0x006d2bac: addiu $v1, $zero, 4
    if (a1 == v1) goto label_0x6d2eac;                          // 0x006d2bb0: beq $a1, $v1, 0x6d2eac
    v1 = 3;                                                     // 0x006d2bb4: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x6d2e0c;                          // 0x006d2bb8: beq $a1, $v1, 0x6d2e0c
    /* nop */                                                   // 0x006d2bbc: nop 
    v1 = 2;                                                     // 0x006d2bc0: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6d2d6c;                          // 0x006d2bc4: beq $a1, $v1, 0x6d2d6c
    v1 = 1;                                                     // 0x006d2bc8: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6d2d30;                          // 0x006d2bcc: beq $a1, $v1, 0x6d2d30
    /* nop */                                                   // 0x006d2bd0: nop 
    if (a1 == 0) goto label_0x6d2bf8;                           // 0x006d2bd4: beqz $a1, 0x6d2bf8
    v1 = 1;                                                     // 0x006d2bd8: addiu $v1, $zero, 1
    v1 = 0xff;                                                  // 0x006d2bdc: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x6d2bf0;                          // 0x006d2be0: beq $a1, $v1, 0x6d2bf0
    v1 = 0x40;                                                  // 0x006d2be4: addiu $v1, $zero, 0x40
    goto label_0x6d2ef4;                                        // 0x006d2be8: b 0x6d2ef4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d2bec: ld $ra, 0x10($sp)
label_0x6d2bf0:
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006d2bf0: sb $v1, 0xc54($s0)
    v1 = 1;                                                     // 0x006d2bf4: addiu $v1, $zero, 1
label_0x6d2bf8:
    at = 0x75 << 16;                                            // 0x006d2bf8: lui $at, 0x75
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006d2bfc: sb $v1, 0xa($s0)
    a0 = g_0074cc68;  // Global at 0x0074cc68                   // 0x006d2c00: lh $a0, -0x3398($at)
    v1 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006d2c04: lhu $v1, 0x1f2($s0)
    if (a0 == v1) goto label_0x6d2c2c;                          // 0x006d2c08: beq $a0, $v1, 0x6d2c2c
    /* nop */                                                   // 0x006d2c0c: nop 
    v0 = 0x41a0 << 16;                                          // 0x006d2c10: lui $v0, 0x41a0
    a0 = s0;                                                    // 0x006d2c14: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d2c18: mtc1 $zero, $f12
    a1 = 0xe;                                                   // 0x006d2c1c: addiu $a1, $zero, 0xe
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d2c20: mtc1 $v0, $f13
    func_006d4870();  // 6d4870                                 // 0x006d2c24: jal 0x6d4870
    a2 = 0;                                                     // 0x006d2c28: move $a2, $zero
label_0x6d2c2c:
    *(uint32_t*)((sp) + 0x60) = 0;                              // 0x006d2c2c: sw $zero, 0x60($sp)
    v1 = 0x56;                                                  // 0x006d2c30: addiu $v1, $zero, 0x56
    *(uint32_t*)((sp) + 0x64) = 0;                              // 0x006d2c34: sw $zero, 0x64($sp)
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x006d2c38: lhu $a0, 0x1e2($s0)
    if (a0 == v1) goto label_0x6d2cc8;                          // 0x006d2c3c: beq $a0, $v1, 0x6d2cc8
    v1 = 0x50;                                                  // 0x006d2c40: addiu $v1, $zero, 0x50
    if (a0 == v1) goto label_0x6d2c60;                          // 0x006d2c44: beq $a0, $v1, 0x6d2c60
    /* nop */                                                   // 0x006d2c48: nop 
    v1 = 4;                                                     // 0x006d2c4c: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x6d2c60;                          // 0x006d2c50: beq $a0, $v1, 0x6d2c60
    /* nop */                                                   // 0x006d2c54: nop 
    goto label_0x6d2ef0;                                        // 0x006d2c58: b 0x6d2ef0
    /* nop */                                                   // 0x006d2c5c: nop 
label_0x6d2c60:
    v0 = 0x4170 << 16;                                          // 0x006d2c60: lui $v0, 0x4170
    *(uint32_t*)((sp) + 0x68) = v0;                             // 0x006d2c64: sw $v0, 0x68($sp)
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x006d2c68: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x006d2c6c: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x006d2c70: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x006d2c74: jal 0x343310
    a3 = sp + 0x20;                                             // 0x006d2c78: addiu $a3, $sp, 0x20
    a0 = sp + 0x70;                                             // 0x006d2c7c: addiu $a0, $sp, 0x70
    a1 = sp + 0x60;                                             // 0x006d2c80: addiu $a1, $sp, 0x60
    func_00191780();  // 191780                                 // 0x006d2c84: jal 0x191780
    a2 = sp + 0x20;                                             // 0x006d2c88: addiu $a2, $sp, 0x20
    a2 = sp + 0x70;                                             // 0x006d2c8c: addiu $a2, $sp, 0x70
    a1 = 0x41c0 << 16;                                          // 0x006d2c90: lui $a1, 0x41c0
    FPU_F2 = *(float*)(a2);  // Load float                      // 0x006d2c94: lwc1 $f2, 0($a2)
    a0 = 0x8000 << 16;                                          // 0x006d2c98: lui $a0, 0x8000
    FPU_F1 = *(float*)((a2) + 4);  // Load float                // 0x006d2c9c: lwc1 $f1, 4($a2)
    v1 = 0xc080 << 16;                                          // 0x006d2ca0: lui $v1, 0xc080
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x006d2ca4: lwc1 $f0, 8($a2)
    *(float*)((s0) + 0xd74) = FPU_F2;  // Store float           // 0x006d2ca8: swc1 $f2, 0xd74($s0)
    *(float*)((s0) + 0xd78) = FPU_F1;  // Store float           // 0x006d2cac: swc1 $f1, 0xd78($s0)
    *(float*)((s0) + 0xd7c) = FPU_F0;  // Store float           // 0x006d2cb0: swc1 $f0, 0xd7c($s0)
    *(uint32_t*)((s0) + 0xd78) = a1;                            // 0x006d2cb4: sw $a1, 0xd78($s0)
    *(uint32_t*)((s0) + 0xcc) = a0;                             // 0x006d2cb8: sw $a0, 0xcc($s0)
    *(uint32_t*)((s0) + 0xd0) = v1;                             // 0x006d2cbc: sw $v1, 0xd0($s0)
    goto label_0x6d2ef0;                                        // 0x006d2cc0: b 0x6d2ef0
    *(uint32_t*)((s0) + 0xd4) = a0;                             // 0x006d2cc4: sw $a0, 0xd4($s0)
label_0x6d2cc8:
    v0 = 0x4100 << 16;                                          // 0x006d2cc8: lui $v0, 0x4100
    *(uint32_t*)((sp) + 0x68) = v0;                             // 0x006d2ccc: sw $v0, 0x68($sp)
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x006d2cd0: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x006d2cd4: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x006d2cd8: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x006d2cdc: jal 0x343310
    a3 = sp + 0x20;                                             // 0x006d2ce0: addiu $a3, $sp, 0x20
    a0 = sp + 0x70;                                             // 0x006d2ce4: addiu $a0, $sp, 0x70
    a1 = sp + 0x60;                                             // 0x006d2ce8: addiu $a1, $sp, 0x60
    func_00191780();  // 191780                                 // 0x006d2cec: jal 0x191780
    a2 = sp + 0x20;                                             // 0x006d2cf0: addiu $a2, $sp, 0x20
    a2 = sp + 0x70;                                             // 0x006d2cf4: addiu $a2, $sp, 0x70
    a1 = 0x41a0 << 16;                                          // 0x006d2cf8: lui $a1, 0x41a0
    FPU_F2 = *(float*)(a2);  // Load float                      // 0x006d2cfc: lwc1 $f2, 0($a2)
    a0 = 0x8000 << 16;                                          // 0x006d2d00: lui $a0, 0x8000
    FPU_F1 = *(float*)((a2) + 4);  // Load float                // 0x006d2d04: lwc1 $f1, 4($a2)
    v1 = 0xc040 << 16;                                          // 0x006d2d08: lui $v1, 0xc040
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x006d2d0c: lwc1 $f0, 8($a2)
    *(float*)((s0) + 0xd74) = FPU_F2;  // Store float           // 0x006d2d10: swc1 $f2, 0xd74($s0)
    *(float*)((s0) + 0xd78) = FPU_F1;  // Store float           // 0x006d2d14: swc1 $f1, 0xd78($s0)
    *(float*)((s0) + 0xd7c) = FPU_F0;  // Store float           // 0x006d2d18: swc1 $f0, 0xd7c($s0)
    *(uint32_t*)((s0) + 0xd78) = a1;                            // 0x006d2d1c: sw $a1, 0xd78($s0)
    *(uint32_t*)((s0) + 0xcc) = a0;                             // 0x006d2d20: sw $a0, 0xcc($s0)
    *(uint32_t*)((s0) + 0xd0) = v1;                             // 0x006d2d24: sw $v1, 0xd0($s0)
    goto label_0x6d2ef0;                                        // 0x006d2d28: b 0x6d2ef0
    *(uint32_t*)((s0) + 0xd4) = a0;                             // 0x006d2d2c: sw $a0, 0xd4($s0)
label_0x6d2d30:
    v0 = 0x3f80 << 16;                                          // 0x006d2d30: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d2d34: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d2d38: jal 0x55eb00
    /* nop */                                                   // 0x006d2d3c: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x006d2d40: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4210 << 16;                                          // 0x006d2d44: lui $v1, 0x4210
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006d2d48: mtc1 $v1, $f0
    /* nop */                                                   // 0x006d2d4c: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006d2d50: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6d2ef0;                          // 0x006d2d54: bc1t 0x6d2ef0
    /* nop */                                                   // 0x006d2d58: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006d2d5c: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x006d2d60: addiu $v1, $v1, 1
    goto label_0x6d2ef0;                                        // 0x006d2d64: b 0x6d2ef0
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006d2d68: sb $v1, 0xa($s0)
label_0x6d2d6c:
    v0 = 0x3f80 << 16;                                          // 0x006d2d6c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d2d70: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d2d74: jal 0x55eb00
    /* nop */                                                   // 0x006d2d78: nop 
    v1 = 1;                                                     // 0x006d2d7c: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xbbd) = v1;                             // 0x006d2d80: sb $v1, 0xbbd($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x006d2d84: mtc1 $zero, $f0
    *(uint16_t*)((s0) + 0x546) = v1;                            // 0x006d2d88: sh $v1, 0x546($s0)
    FPU_F2 = *(float*)((s0) + 0xd78);  // Load float            // 0x006d2d8c: lwc1 $f2, 0xd78($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006d2d90: lwc1 $f1, 0x3c($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006d2d94: add.s $f1, $f1, $f2
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x006d2d98: swc1 $f1, 0x3c($s0)
    FPU_F2 = *(float*)((s0) + 0xd0);  // Load float             // 0x006d2d9c: lwc1 $f2, 0xd0($s0)
    FPU_F1 = *(float*)((s0) + 0xd78);  // Load float            // 0x006d2da0: lwc1 $f1, 0xd78($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006d2da4: add.s $f1, $f1, $f2
    *(float*)((s0) + 0xd78) = FPU_F1;  // Store float           // 0x006d2da8: swc1 $f1, 0xd78($s0)
    FPU_F2 = *(float*)((s0) + 0xd74);  // Load float            // 0x006d2dac: lwc1 $f2, 0xd74($s0)
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x006d2db0: lwc1 $f1, 0x38($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006d2db4: add.s $f1, $f1, $f2
    *(float*)((s0) + 0x38) = FPU_F1;  // Store float            // 0x006d2db8: swc1 $f1, 0x38($s0)
    FPU_F2 = *(float*)((s0) + 0xcc);  // Load float             // 0x006d2dbc: lwc1 $f2, 0xcc($s0)
    FPU_F1 = *(float*)((s0) + 0xd74);  // Load float            // 0x006d2dc0: lwc1 $f1, 0xd74($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006d2dc4: add.s $f1, $f1, $f2
    *(float*)((s0) + 0xd74) = FPU_F1;  // Store float           // 0x006d2dc8: swc1 $f1, 0xd74($s0)
    FPU_F2 = *(float*)((s0) + 0xd7c);  // Load float            // 0x006d2dcc: lwc1 $f2, 0xd7c($s0)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x006d2dd0: lwc1 $f1, 0x40($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006d2dd4: add.s $f1, $f1, $f2
    *(float*)((s0) + 0x40) = FPU_F1;  // Store float            // 0x006d2dd8: swc1 $f1, 0x40($s0)
    FPU_F2 = *(float*)((s0) + 0xd4);  // Load float             // 0x006d2ddc: lwc1 $f2, 0xd4($s0)
    FPU_F1 = *(float*)((s0) + 0xd7c);  // Load float            // 0x006d2de0: lwc1 $f1, 0xd7c($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006d2de4: add.s $f1, $f1, $f2
    *(float*)((s0) + 0xd7c) = FPU_F1;  // Store float           // 0x006d2de8: swc1 $f1, 0xd7c($s0)
    FPU_F1 = *(float*)((s0) + 0xd78);  // Load float            // 0x006d2dec: lwc1 $f1, 0xd78($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006d2df0: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6d2ef0;                         // 0x006d2df4: bc1f 0x6d2ef0
    /* nop */                                                   // 0x006d2df8: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006d2dfc: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x006d2e00: addiu $v1, $v1, 1
    goto label_0x6d2ef0;                                        // 0x006d2e04: b 0x6d2ef0
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006d2e08: sb $v1, 0xa($s0)
label_0x6d2e0c:
    v0 = 0x3f80 << 16;                                          // 0x006d2e0c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d2e10: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d2e14: jal 0x55eb00
    /* nop */                                                   // 0x006d2e18: nop 
    v1 = 1;                                                     // 0x006d2e1c: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xbbd) = v1;                             // 0x006d2e20: sb $v1, 0xbbd($s0)
    *(uint16_t*)((s0) + 0x546) = v1;                            // 0x006d2e24: sh $v1, 0x546($s0)
    FPU_F1 = *(float*)((s0) + 0xd78);  // Load float            // 0x006d2e28: lwc1 $f1, 0xd78($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006d2e2c: lwc1 $f0, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006d2e30: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006d2e34: swc1 $f0, 0x3c($s0)
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x006d2e38: lwc1 $f1, 0xd0($s0)
    FPU_F0 = *(float*)((s0) + 0xd78);  // Load float            // 0x006d2e3c: lwc1 $f0, 0xd78($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006d2e40: add.s $f0, $f0, $f1
    *(float*)((s0) + 0xd78) = FPU_F0;  // Store float           // 0x006d2e44: swc1 $f0, 0xd78($s0)
    FPU_F1 = *(float*)((s0) + 0xd7c);  // Load float            // 0x006d2e48: lwc1 $f1, 0xd7c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x006d2e4c: lwc1 $f0, 0x40($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006d2e50: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x006d2e54: swc1 $f0, 0x40($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006d2e58: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x006d2e5c: lwc1 $f0, 0x170($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006d2e60: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6d2ef0;                         // 0x006d2e64: bc1f 0x6d2ef0
    /* nop */                                                   // 0x006d2e68: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006d2e6c: lbu $v1, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x006d2e70: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d2e74: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x006d2e78: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d2e7c: mtc1 $zero, $f12
    a1 = 0xf;                                                   // 0x006d2e80: addiu $a1, $zero, 0xf
    a2 = 0;                                                     // 0x006d2e84: move $a2, $zero
    v0 = v1 + 1;                                                // 0x006d2e88: addiu $v0, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006d2e8c: sb $v0, 0xa($s0)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x006d2e90: lwc1 $f0, 0x170($s0)
    func_006d4870();  // 6d4870                                 // 0x006d2e94: jal 0x6d4870
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006d2e98: swc1 $f0, 0x3c($s0)
    func_0055ef80();  // 55ef80                                 // 0x006d2e9c: jal 0x55ef80
    a0 = s0;                                                    // 0x006d2ea0: move $a0, $s0
    goto label_0x6d2ef0;                                        // 0x006d2ea4: b 0x6d2ef0
    /* nop */                                                   // 0x006d2ea8: nop 
label_0x6d2eac:
    v0 = a1 + 1;                                                // 0x006d2eac: addiu $v0, $a1, 1
    a0 = 0x81;                                                  // 0x006d2eb0: addiu $a0, $zero, 0x81
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006d2eb4: sb $v0, 0xa($s0)
    a1 = s0 + 0x50;                                             // 0x006d2eb8: addiu $a1, $s0, 0x50
    a2 = 0;                                                     // 0x006d2ebc: move $a2, $zero
    func_005b27e0();  // 5b27e0                                 // 0x006d2ec0: jal 0x5b27e0
    a3 = 0;                                                     // 0x006d2ec4: move $a3, $zero
label_0x6d2ec8:
    v0 = 0x3f80 << 16;                                          // 0x006d2ec8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d2ecc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d2ed0: jal 0x55eb00
    a0 = s0;                                                    // 0x006d2ed4: move $a0, $s0
    v1 = *(int8_t*)((s0) + 0x1f1);                              // 0x006d2ed8: lb $v1, 0x1f1($s0)
    v1 = v1 & 0x40;                                             // 0x006d2edc: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x6d2ef0;                           // 0x006d2ee0: beqz $v1, 0x6d2ef0
    a0 = s0;                                                    // 0x006d2ee4: move $a0, $s0
    func_006d4980();  // 6d4980                                 // 0x006d2ee8: jal 0x6d4980
    /* nop */                                                   // 0x006d2eec: nop 
label_0x6d2ef0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d2ef0: ld $ra, 0x10($sp)
label_0x6d2ef4:
    s0 = *(vec128_t*)(sp);                                      // 0x006d2ef4: lq $s0, 0($sp)
    return;                                                     // 0x006d2ef8: jr $ra
    sp = sp + 0x80;                                             // 0x006d2efc: addiu $sp, $sp, 0x80
}