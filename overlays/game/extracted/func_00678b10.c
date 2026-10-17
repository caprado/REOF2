void func_00678b10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00678b10: addiu $sp, $sp, -0x70
    v1 = 3;                                                     // 0x00678b14: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00678b18: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00678b1c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00678b20: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x678dbc;                          // 0x00678b24: beq $a1, $v1, 0x678dbc
    s0 = a0;                                                    // 0x00678b28: move $s0, $a0
    v1 = 2;                                                     // 0x00678b2c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x678ca0;                          // 0x00678b30: beq $a1, $v1, 0x678ca0
    /* nop */                                                   // 0x00678b34: nop 
    v1 = 1;                                                     // 0x00678b38: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x678bcc;                          // 0x00678b3c: beq $a1, $v1, 0x678bcc
    v1 = a1 + 1;                                                // 0x00678b40: addiu $v1, $a1, 1
    if (a1 == 0) goto label_0x678b54;                           // 0x00678b44: beqz $a1, 0x678b54
    /* nop */                                                   // 0x00678b48: nop 
    goto label_0x678dc0;                                        // 0x00678b4c: b 0x678dc0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00678b50: ld $ra, 0x10($sp)
label_0x678b54:
    v0 = a1 + 1;                                                // 0x00678b54: addiu $v0, $a1, 1
    a2 = s0 + 0xac8;                                            // 0x00678b58: addiu $a2, $s0, 0xac8
    a1 = s0 + 0xad0;                                            // 0x00678b5c: addiu $a1, $s0, 0xad0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00678b60: sb $v0, 0xa($s0)
    func_00615790();  // 615790                                 // 0x00678b64: jal 0x615790
    a3 = s0 + 0xd60;                                            // 0x00678b68: addiu $a3, $s0, 0xd60
    if (v0 != 0) goto label_0x678b8c;                           // 0x00678b6c: bnez $v0, 0x678b8c
    /* nop */                                                   // 0x00678b70: nop 
    a0 = s0;                                                    // 0x00678b74: move $a0, $s0
    a1 = 1;                                                     // 0x00678b78: addiu $a1, $zero, 1
    func_00685980();  // 685980                                 // 0x00678b7c: jal 0x685980
    a2 = 0;                                                     // 0x00678b80: move $a2, $zero
    goto label_0x678dbc;                                        // 0x00678b84: b 0x678dbc
    /* nop */                                                   // 0x00678b88: nop 
label_0x678b8c:
    FPU_F2 = *(float*)((s0) + 0xd60);  // Load float            // 0x00678b8c: lwc1 $f2, 0xd60($s0)
    a0 = s0;                                                    // 0x00678b90: move $a0, $s0
    FPU_F1 = *(float*)((s0) + 0xd64);  // Load float            // 0x00678b94: lwc1 $f1, 0xd64($s0)
    a1 = 3;                                                     // 0x00678b98: addiu $a1, $zero, 3
    FPU_F0 = *(float*)((s0) + 0xd68);  // Load float            // 0x00678b9c: lwc1 $f0, 0xd68($s0)
    a2 = 0;                                                     // 0x00678ba0: move $a2, $zero
    *(float*)((s0) + 0xd84) = FPU_F2;  // Store float           // 0x00678ba4: swc1 $f2, 0xd84($s0)
    *(float*)((s0) + 0xd88) = FPU_F1;  // Store float           // 0x00678ba8: swc1 $f1, 0xd88($s0)
    func_00686670();  // 686670                                 // 0x00678bac: jal 0x686670
    *(float*)((s0) + 0xd8c) = FPU_F0;  // Store float           // 0x00678bb0: swc1 $f0, 0xd8c($s0)
    func_0055efb0();  // 55efb0                                 // 0x00678bb4: jal 0x55efb0
    a0 = s0;                                                    // 0x00678bb8: move $a0, $s0
    v1 = 1;                                                     // 0x00678bbc: addiu $v1, $zero, 1
    goto label_0x678dbc;                                        // 0x00678bc0: b 0x678dbc
    *(uint8_t*)((s0) + 0xc55) = v1;                             // 0x00678bc4: sb $v1, 0xc55($s0)
    v1 = a1 + 1;                                                // 0x00678bc8: addiu $v1, $a1, 1
label_0x678bcc:
    v0 = 0x3c;                                                  // 0x00678bcc: addiu $v0, $zero, 0x3c
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00678bd0: sb $v1, 0xa($s0)
    a0 = sp + 0x60;                                             // 0x00678bd4: addiu $a0, $sp, 0x60
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00678bd8: sh $v0, 0xe($s0)
    a1 = sp + 0x50;                                             // 0x00678bdc: addiu $a1, $sp, 0x50
    FPU_F3 = *(float*)((s0) + 0x38);  // Load float             // 0x00678be0: lwc1 $f3, 0x38($s0)
    v0 = 0x41a0 << 16;                                          // 0x00678be4: lui $v0, 0x41a0
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00678be8: lwc1 $f1, 0x3c($s0)
    a3 = 0;                                                     // 0x00678bec: move $a3, $zero
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00678bf0: lwc1 $f0, 0x40($s0)
    t0 = sp + 0x6c;                                             // 0x00678bf4: addiu $t0, $sp, 0x6c
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00678bf8: mtc1 $v0, $f2
    v0 = 0x20 << 16;                                            // 0x00678bfc: lui $v0, 0x20
    a2 = 0x0020ffff;  // v0 | 0xffff                            // 0x00678c00: ori $a2, $v0, 0xffff
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x00678c04: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F1;  // Store float               // 0x00678c08: swc1 $f1, 4($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x00678c0c: swc1 $f0, 8($a0)
    FPU_F3 = *(float*)((s0) + 0xd84);  // Load float            // 0x00678c10: lwc1 $f3, 0xd84($s0)
    FPU_F1 = *(float*)((s0) + 0xd88);  // Load float            // 0x00678c14: lwc1 $f1, 0xd88($s0)
    FPU_F0 = *(float*)((s0) + 0xd8c);  // Load float            // 0x00678c18: lwc1 $f0, 0xd8c($s0)
    *(float*)(a1) = FPU_F3;  // Store float                     // 0x00678c1c: swc1 $f3, 0($a1)
    *(float*)((a1) + 4) = FPU_F1;  // Store float               // 0x00678c20: swc1 $f1, 4($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x00678c24: swc1 $f0, 8($a1)
    FPU_F1 = *(float*)((sp) + 0x64);  // Load float             // 0x00678c28: lwc1 $f1, 0x64($sp)
    FPU_F0 = *(float*)((sp) + 0x54);  // Load float             // 0x00678c2c: lwc1 $f0, 0x54($sp)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x00678c30: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x00678c34: add.s $f0, $f0, $f2
    *(float*)((sp) + 0x64) = FPU_F1;  // Store float            // 0x00678c38: swc1 $f1, 0x64($sp)
    func_00549a00();  // 549a00                                 // 0x00678c3c: jal 0x549a00
    *(float*)((sp) + 0x54) = FPU_F0;  // Store float            // 0x00678c40: swc1 $f0, 0x54($sp)
    v1 = 1;                                                     // 0x00678c44: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x678c6c;                          // 0x00678c48: bne $v0, $v1, 0x678c6c
    /* nop */                                                   // 0x00678c4c: nop 
    a0 = s0 + 0xc60;                                            // 0x00678c50: addiu $a0, $s0, 0xc60
    a1 = s0 + 0xd84;                                            // 0x00678c54: addiu $a1, $s0, 0xd84
    func_00610b10();  // 610b10                                 // 0x00678c58: jal 0x610b10
    a2 = s0 + 0x38;                                             // 0x00678c5c: addiu $a2, $s0, 0x38
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x00678c60: sb $v0, 0xcb7($s0)
    goto label_0x678c88;                                        // 0x00678c64: b 0x678c88
    *(uint16_t*)((s0) + 0x10) = 0;                              // 0x00678c68: sh $zero, 0x10($s0)
label_0x678c6c:
    FPU_F2 = *(float*)((s0) + 0xd84);  // Load float            // 0x00678c6c: lwc1 $f2, 0xd84($s0)
    FPU_F1 = *(float*)((s0) + 0xd88);  // Load float            // 0x00678c70: lwc1 $f1, 0xd88($s0)
    FPU_F0 = *(float*)((s0) + 0xd8c);  // Load float            // 0x00678c74: lwc1 $f0, 0xd8c($s0)
    *(float*)((s0) + 0xc60) = FPU_F2;  // Store float           // 0x00678c78: swc1 $f2, 0xc60($s0)
    *(float*)((s0) + 0xc64) = FPU_F1;  // Store float           // 0x00678c7c: swc1 $f1, 0xc64($s0)
    *(float*)((s0) + 0xc68) = FPU_F0;  // Store float           // 0x00678c80: swc1 $f0, 0xc68($s0)
    *(uint16_t*)((s0) + 0x10) = v1;                             // 0x00678c84: sh $v1, 0x10($s0)
label_0x678c88:
    v0 = 0x3f80 << 16;                                          // 0x00678c88: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00678c8c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00678c90: jal 0x55eb00
    a0 = s0;                                                    // 0x00678c94: move $a0, $s0
    goto label_0x678dbc;                                        // 0x00678c98: b 0x678dbc
    /* nop */                                                   // 0x00678c9c: nop 
label_0x678ca0:
    v0 = 0x3f80 << 16;                                          // 0x00678ca0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00678ca4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00678ca8: jal 0x55eb00
    /* nop */                                                   // 0x00678cac: nop 
    a2 = *(int16_t*)((s0) + 0xbf6);                             // 0x00678cb0: lh $a2, 0xbf6($s0)
    a0 = s0;                                                    // 0x00678cb4: move $a0, $s0
    func_00614d70();  // 614d70                                 // 0x00678cb8: jal 0x614d70
    a1 = s0 + 0xc60;                                            // 0x00678cbc: addiu $a1, $s0, 0xc60
    v0 = 0x4248 << 16;                                          // 0x00678cc0: lui $v0, 0x4248
    a0 = s0 + 0xc60;                                            // 0x00678cc4: addiu $a0, $s0, 0xc60
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00678cc8: mtc1 $v0, $f12
    func_00615c30();  // 615c30                                 // 0x00678ccc: jal 0x615c30
    a1 = s0 + 0x38;                                             // 0x00678cd0: addiu $a1, $s0, 0x38
    if (v0 == 0) goto label_0x678d34;                           // 0x00678cd4: beqz $v0, 0x678d34
    /* nop */                                                   // 0x00678cd8: nop 
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x00678cdc: lh $v1, 0x10($s0)
    if (v1 == 0) goto label_0x678d2c;                           // 0x00678ce0: beqz $v1, 0x678d2c
    v1 = 1;                                                     // 0x00678ce4: addiu $v1, $zero, 1
    v0 = *(uint8_t*)((s0) + 0xad0);                             // 0x00678ce8: lbu $v0, 0xad0($s0)
    v0 = (v0 < 0x10) ? 1 : 0;                                   // 0x00678cec: slti $v0, $v0, 0x10
    if (v0 != 0) goto label_0x678d14;                           // 0x00678cf0: bnez $v0, 0x678d14
    a0 = s0;                                                    // 0x00678cf4: move $a0, $s0
    a0 = s0;                                                    // 0x00678cf8: move $a0, $s0
    a1 = 7;                                                     // 0x00678cfc: addiu $a1, $zero, 7
    func_00685980();  // 685980                                 // 0x00678d00: jal 0x685980
    a2 = 1;                                                     // 0x00678d04: addiu $a2, $zero, 1
    goto label_0x678dbc;                                        // 0x00678d08: b 0x678dbc
    /* nop */                                                   // 0x00678d0c: nop 
    a0 = s0;                                                    // 0x00678d10: move $a0, $s0
label_0x678d14:
    a1 = 7;                                                     // 0x00678d14: addiu $a1, $zero, 7
    func_00685980();  // 685980                                 // 0x00678d18: jal 0x685980
    a2 = 0;                                                     // 0x00678d1c: move $a2, $zero
    goto label_0x678dbc;                                        // 0x00678d20: b 0x678dbc
    /* nop */                                                   // 0x00678d24: nop 
    v1 = 1;                                                     // 0x00678d28: addiu $v1, $zero, 1
label_0x678d2c:
    goto label_0x678dbc;                                        // 0x00678d2c: b 0x678dbc
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00678d30: sb $v1, 0xa($s0)
label_0x678d34:
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x00678d34: lw $v1, 0xcb0($s0)
    v1 = v1 & 0x800;                                            // 0x00678d38: andi $v1, $v1, 0x800
    if (v1 == 0) goto label_0x678d54;                           // 0x00678d3c: beqz $v1, 0x678d54
    /* nop */                                                   // 0x00678d40: nop 
    func_00685160();  // 685160                                 // 0x00678d44: jal 0x685160
    a0 = s0;                                                    // 0x00678d48: move $a0, $s0
    goto label_0x678dbc;                                        // 0x00678d4c: b 0x678dbc
    /* nop */                                                   // 0x00678d50: nop 
label_0x678d54:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00678d54: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x00678d58: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00678d5c: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00678d60: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00678d64: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x678dbc;                            // 0x00678d68: bgtz $v1, 0x678dbc
    /* nop */                                                   // 0x00678d6c: nop 
    v0 = 0x3c;                                                  // 0x00678d70: addiu $v0, $zero, 0x3c
    v1 = 0x42dc << 16;                                          // 0x00678d74: lui $v1, 0x42dc
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00678d78: sh $v0, 0xe($s0)
    a0 = s0;                                                    // 0x00678d7c: move $a0, $s0
    v0 = 0x42f0 << 16;                                          // 0x00678d80: lui $v0, 0x42f0
    *(uint32_t*)((sp) + 0x24) = v1;                             // 0x00678d84: sw $v1, 0x24($sp)
    *(uint32_t*)((sp) + 0x28) = v0;                             // 0x00678d88: sw $v0, 0x28($sp)
    a1 = sp + 0x20;                                             // 0x00678d8c: addiu $a1, $sp, 0x20
    *(uint32_t*)((sp) + 0x20) = 0;                              // 0x00678d90: sw $zero, 0x20($sp)
    a3 = sp + 0x40;                                             // 0x00678d94: addiu $a3, $sp, 0x40
    a2 = *(int16_t*)((s0) + 0x92);                              // 0x00678d98: lh $a2, 0x92($s0)
    func_005f3210();  // 5f3210                                 // 0x00678d9c: jal 0x5f3210
    t0 = sp + 0x30;                                             // 0x00678da0: addiu $t0, $sp, 0x30
    a1 = 1;                                                     // 0x00678da4: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x678dbc;                          // 0x00678da8: bne $v0, $a1, 0x678dbc
    /* nop */                                                   // 0x00678dac: nop 
    a0 = s0;                                                    // 0x00678db0: move $a0, $s0
    func_00685980();  // 685980                                 // 0x00678db4: jal 0x685980
    a2 = 0x12;                                                  // 0x00678db8: addiu $a2, $zero, 0x12
label_0x678dbc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00678dbc: ld $ra, 0x10($sp)
label_0x678dc0:
    s0 = *(vec128_t*)(sp);                                      // 0x00678dc0: lq $s0, 0($sp)
    return;                                                     // 0x00678dc4: jr $ra
    sp = sp + 0x70;                                             // 0x00678dc8: addiu $sp, $sp, 0x70
}