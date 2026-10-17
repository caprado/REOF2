void func_00691c10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x00691c10: addiu $sp, $sp, -0xd0
    v1 = 1;                                                     // 0x00691c14: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x00691c18: sd $ra, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x00691c1c: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00691c20: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00691c24: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00691c28: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x00691c2c: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00691c30: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00691c34: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00691c38: sq $s1, 0x10($sp)
    s2 = 0x47 << 16;                                            // 0x00691c3c: lui $s2, 0x47
    *(vec128_t*)(sp) = s0;                                      // 0x00691c40: sq $s0, 0($sp)
    s1 = *(int32_t*)((a0) + 0x28);                              // 0x00691c44: lw $s1, 0x28($a0)
    a0 = *(uint8_t*)((a0) + 4);                                 // 0x00691c48: lbu $a0, 4($a0)
    if (a0 != v1) goto label_0x691c6c;                          // 0x00691c4c: bne $a0, $v1, 0x691c6c
    s2 = 0x004747e0;  // s2 + 0x47e0                            // 0x00691c50: addiu $s2, $s2, 0x47e0
    a0 = *(int32_t*)((s1) + 0xbb8);                             // 0x00691c54: lw $a0, 0xbb8($s1)
    v1 = 0x400 << 16;                                           // 0x00691c58: lui $v1, 0x400
    v1 = a0 & v1;                                               // 0x00691c5c: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x691c6c;                           // 0x00691c60: beqz $v1, 0x691c6c
    v1 = 2;                                                     // 0x00691c64: addiu $v1, $zero, 2
    *(uint8_t*)((s5) + 8) = v1;                                 // 0x00691c68: sb $v1, 8($s5)
label_0x691c6c:
    a0 = *(uint8_t*)((s5) + 8);                                 // 0x00691c6c: lbu $a0, 8($s5)
    v1 = 2;                                                     // 0x00691c70: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x691f68;                          // 0x00691c74: beq $a0, $v1, 0x691f68
    v1 = 3;                                                     // 0x00691c78: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x691f34;                          // 0x00691c7c: beq $a0, $v1, 0x691f34
    /* nop */                                                   // 0x00691c80: nop 
    v1 = 1;                                                     // 0x00691c84: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x691cf0;                          // 0x00691c88: beq $a0, $v1, 0x691cf0
    /* nop */                                                   // 0x00691c8c: nop 
    if (a0 == 0) goto label_0x691ca0;                           // 0x00691c90: beqz $a0, 0x691ca0
    /* nop */                                                   // 0x00691c94: nop 
    goto label_0x691fec;                                        // 0x00691c98: b 0x691fec
    ra = *(int64_t*)((sp) + 0x80);                              // 0x00691c9c: ld $ra, 0x80($sp)
label_0x691ca0:
    *(uint16_t*)((s5) + 0xc) = 0;                               // 0x00691ca0: sh $zero, 0xc($s5)
    a2 = s5 + 0x30;                                             // 0x00691ca4: addiu $a2, $s5, 0x30
    *(uint16_t*)((s5) + 0xe) = 0;                               // 0x00691ca8: sh $zero, 0xe($s5)
    a1 = 8;                                                     // 0x00691cac: addiu $a1, $zero, 8
    *(uint16_t*)((s5) + 0x10) = 0;                              // 0x00691cb0: sh $zero, 0x10($s5)
    v1 = *(uint8_t*)((s5) + 8);                                 // 0x00691cb4: lbu $v1, 8($s5)
    v1 = v1 + 1;                                                // 0x00691cb8: addiu $v1, $v1, 1
    *(uint8_t*)((s5) + 8) = v1;                                 // 0x00691cbc: sb $v1, 8($s5)
    v1 = *(uint8_t*)((s5) + 6);                                 // 0x00691cc0: lbu $v1, 6($s5)
    v1 = v1 << 6;                                               // 0x00691cc4: sll $v1, $v1, 6
    v1 = v1 + s2;                                               // 0x00691cc8: addu $v1, $v1, $s2
    a3 = v1 + 0x5540;                                           // 0x00691ccc: addiu $a3, $v1, 0x5540
label_0x691cd0:
    a0 = *(int32_t*)(a3);                                       // 0x00691cd0: lw $a0, 0($a3)
    a1 = a1 + -1;                                               // 0x00691cd4: addiu $a1, $a1, -1
    v1 = *(int32_t*)((a3) + 4);                                 // 0x00691cd8: lw $v1, 4($a3)
    *(uint32_t*)(a2) = a0;                                      // 0x00691cdc: sw $a0, 0($a2)
    a3 = a3 + 8;                                                // 0x00691ce0: addiu $a3, $a3, 8
    *(uint32_t*)((a2) + 4) = v1;                                // 0x00691ce4: sw $v1, 4($a2)
    if (a1 > 0) goto label_0x691cd0;                            // 0x00691ce8: bgtz $a1, 0x691cd0
    a2 = a2 + 8;                                                // 0x00691cec: addiu $a2, $a2, 8
label_0x691cf0:
    a1 = *(uint8_t*)((s5) + 6);                                 // 0x00691cf0: lbu $a1, 6($s5)
    a0 = 0x47 << 16;                                            // 0x00691cf4: lui $a0, 0x47
    a0 = 0x00477660;  // a0 + 0x7660                            // 0x00691cf8: addiu $a0, $a0, 0x7660
    v1 = 0x73 << 16;                                            // 0x00691cfc: lui $v1, 0x73
    at = 0x31 << 16;                                            // 0x00691d00: lui $at, 0x31
    v1 = 0x0072fec8;  // v1 + -0x138                            // 0x00691d04: addiu $v1, $v1, -0x138
    a3 = g_003137ac;  // Global at 0x003137ac                   // 0x00691d08: lbu $a3, 0x37ac($at)
    s6 = 2;                                                     // 0x00691d0c: addiu $s6, $zero, 2
    a2 = 1;                                                     // 0x00691d10: addiu $a2, $zero, 1
    s0 = 0;                                                     // 0x00691d14: move $s0, $zero
    a0 = a0 + a1;                                               // 0x00691d18: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x00691d1c: lbu $a0, 0($a0)
    a0 = a0 << 2;                                               // 0x00691d20: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x00691d24: addu $v1, $v1, $a0
    s7 = *(int32_t*)(v1);                                       // 0x00691d28: lw $s7, 0($v1)
    goto label_0x691f20;                                        // 0x00691d2c: b 0x691f20
    if (a3 == 0) s6 = a2;                                       // 0x00691d30: movz $s6, $a2, $a3
label_0x691d34:
    a0 = *(uint8_t*)((s5) + 4);                                 // 0x00691d34: lbu $a0, 4($s5)
    a1 = 0x73 << 16;                                            // 0x00691d38: lui $a1, 0x73
    a2 = *(uint8_t*)((s1) + 0xbb1);                             // 0x00691d3c: lbu $a2, 0xbb1($s1)
    a1 = 0x0072fd90;  // a1 + -0x270                            // 0x00691d40: addiu $a1, $a1, -0x270
    v0 = *(int16_t*)((s5) + 0xe);                               // 0x00691d44: lh $v0, 0xe($s5)
    v1 = *(int16_t*)((s5) + 0xc);                               // 0x00691d48: lh $v1, 0xc($s5)
    a0 = a0 << 1;                                               // 0x00691d4c: sll $a0, $a0, 1
    a2 = a2 + a0;                                               // 0x00691d50: addu $a2, $a2, $a0
    a0 = v0 << 3;                                               // 0x00691d54: sll $a0, $v0, 3
    v0 = a2 << 2;                                               // 0x00691d58: sll $v0, $a2, 2
    v0 = a1 + v0;                                               // 0x00691d5c: addu $v0, $a1, $v0
    v0 = *(int32_t*)(v0);                                       // 0x00691d60: lw $v0, 0($v0)
    s4 = v0 + a0;                                               // 0x00691d64: addu $s4, $v0, $a0
    a0 = *(int32_t*)((s4) + 4);                                 // 0x00691d68: lw $a0, 4($s4)
    FPU_F2 = *(float*)(s4);  // Load float                      // 0x00691d6c: lwc1 $f2, 0($s4)
    FPU_F1 = *(float*)((s4) + 8);  // Load float                // 0x00691d70: lwc1 $f1, 8($s4)
    v0 = *(int32_t*)((s4) + 0xc);                               // 0x00691d74: lw $v0, 0xc($s4)
    v1 = v1 - a0;                                               // 0x00691d78: subu $v1, $v1, $a0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00691d7c: mtc1 $v1, $f0
    v0 = v0 - a0;                                               // 0x00691d80: subu $v0, $v0, $a0
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x00691d84: sub.s $f1, $f1, $f2
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00691d88: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F1 * FPU_F0;                                   // 0x00691d8c: mul.s $f1, $f1, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00691d90: mtc1 $v0, $f0
    /* nop */                                                   // 0x00691d94: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00691d98: cvt.s.w $f0, $f0
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x00691d9c: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x00691da0: nop 
    /* nop */                                                   // 0x00691da4: nop 
    func_00191ca0();  // 191ca0                                 // 0x00691da8: jal 0x191ca0
    FPU_F12 = FPU_F12 + FPU_F2;                                 // 0x00691dac: add.s $f12, $f12, $f2
    a1 = v0 & 0xffff;                                           // 0x00691db0: andi $a1, $v0, 0xffff
    a0 = 0;                                                     // 0x00691db4: move $a0, $zero
    a2 = 0;                                                     // 0x00691db8: move $a2, $zero
    func_00343310();  // 343310                                 // 0x00691dbc: jal 0x343310
    a3 = sp + 0x90;                                             // 0x00691dc0: addiu $a3, $sp, 0x90
    func_0018fba0();  // 18fba0                                 // 0x00691dc4: jal 0x18fba0
    a0 = s5 + 0x30;                                             // 0x00691dc8: addiu $a0, $s5, 0x30
    v0 = *(uint8_t*)((s5) + 6);                                 // 0x00691dcc: lbu $v0, 6($s5)
    a0 = s5 + 0x30;                                             // 0x00691dd0: addiu $a0, $s5, 0x30
    a1 = sp + 0x90;                                             // 0x00691dd4: addiu $a1, $sp, 0x90
    v0 = v0 << 6;                                               // 0x00691dd8: sll $v0, $v0, 6
    v0 = s2 + v0;                                               // 0x00691ddc: addu $v0, $s2, $v0
    func_00191130();  // 191130                                 // 0x00691de0: jal 0x191130
    a2 = v0 + 0x5540;                                           // 0x00691de4: addiu $a2, $v0, 0x5540
    v1 = *(uint8_t*)((s5) + 6);                                 // 0x00691de8: lbu $v1, 6($s5)
    v1 = v1 << 6;                                               // 0x00691dec: sll $v1, $v1, 6
    v1 = s2 + v1;                                               // 0x00691df0: addu $v1, $s2, $v1
    FPU_F0 = *(float*)((v1) + 0x5570);  // Load float           // 0x00691df4: lwc1 $f0, 0x5570($v1)
    *(float*)((s5) + 0x60) = FPU_F0;  // Store float            // 0x00691df8: swc1 $f0, 0x60($s5)
    v1 = *(uint8_t*)((s5) + 6);                                 // 0x00691dfc: lbu $v1, 6($s5)
    v1 = v1 << 6;                                               // 0x00691e00: sll $v1, $v1, 6
    v1 = s2 + v1;                                               // 0x00691e04: addu $v1, $s2, $v1
    FPU_F0 = *(float*)((v1) + 0x5574);  // Load float           // 0x00691e08: lwc1 $f0, 0x5574($v1)
    *(float*)((s5) + 0x64) = FPU_F0;  // Store float            // 0x00691e0c: swc1 $f0, 0x64($s5)
    v1 = *(uint8_t*)((s5) + 6);                                 // 0x00691e10: lbu $v1, 6($s5)
    v1 = v1 << 6;                                               // 0x00691e14: sll $v1, $v1, 6
    v1 = s2 + v1;                                               // 0x00691e18: addu $v1, $s2, $v1
    FPU_F0 = *(float*)((v1) + 0x5578);  // Load float           // 0x00691e1c: lwc1 $f0, 0x5578($v1)
    *(float*)((s5) + 0x68) = FPU_F0;  // Store float            // 0x00691e20: swc1 $f0, 0x68($s5)
    v1 = *(uint8_t*)((s5) + 6);                                 // 0x00691e24: lbu $v1, 6($s5)
    v1 = v1 << 6;                                               // 0x00691e28: sll $v1, $v1, 6
    v1 = s2 + v1;                                               // 0x00691e2c: addu $v1, $s2, $v1
    FPU_F0 = *(float*)((v1) + 0x557c);  // Load float           // 0x00691e30: lwc1 $f0, 0x557c($v1)
    *(float*)((s5) + 0x6c) = FPU_F0;  // Store float            // 0x00691e34: swc1 $f0, 0x6c($s5)
    v1 = *(int16_t*)((s5) + 0xc);                               // 0x00691e38: lh $v1, 0xc($s5)
    v1 = v1 + 1;                                                // 0x00691e3c: addiu $v1, $v1, 1
    *(uint16_t*)((s5) + 0xc) = v1;                              // 0x00691e40: sh $v1, 0xc($s5)
    v1 = *(uint8_t*)((s5) + 4);                                 // 0x00691e44: lbu $v1, 4($s5)
    a0 = *(uint8_t*)((s1) + 0xbb1);                             // 0x00691e48: lbu $a0, 0xbb1($s1)
    v1 = v1 << 1;                                               // 0x00691e4c: sll $v1, $v1, 1
    v1 = a0 + v1;                                               // 0x00691e50: addu $v1, $a0, $v1
    v1 = v1 << 2;                                               // 0x00691e54: sll $v1, $v1, 2
    v1 = s7 + v1;                                               // 0x00691e58: addu $v1, $s7, $v1
    a1 = *(int32_t*)(v1);                                       // 0x00691e5c: lw $a1, 0($v1)
    if (a1 == 0) goto label_0x691ec4;                           // 0x00691e60: beqz $a1, 0x691ec4
    /* nop */                                                   // 0x00691e64: nop 
    a0 = *(int16_t*)((s5) + 0x10);                              // 0x00691e68: lh $a0, 0x10($s5)
    v1 = -1;                                                    // 0x00691e6c: addiu $v1, $zero, -1
    if (a0 == v1) goto label_0x691ec4;                          // 0x00691e70: beq $a0, $v1, 0x691ec4
    /* nop */                                                   // 0x00691e74: nop 
    a0 = a0 << 3;                                               // 0x00691e78: sll $a0, $a0, 3
    v1 = *(int16_t*)((s5) + 0xc);                               // 0x00691e7c: lh $v1, 0xc($s5)
    s3 = a1 + a0;                                               // 0x00691e80: addu $s3, $a1, $a0
    a0 = *(int32_t*)((s3) + 4);                                 // 0x00691e84: lw $a0, 4($s3)
    at = (a0 < v1) ? 1 : 0;                                     // 0x00691e88: slt $at, $a0, $v1
    if (at == 0) goto label_0x691ec4;                           // 0x00691e8c: beqz $at, 0x691ec4
    /* nop */                                                   // 0x00691e90: nop 
    a1 = *(int32_t*)(s3);                                       // 0x00691e94: lw $a1, 0($s3)
    func_001b8170();  // 1b8170                                 // 0x00691e98: jal 0x1b8170
    a0 = s5 + 0x60;                                             // 0x00691e9c: addiu $a0, $s5, 0x60
    a0 = *(int32_t*)((s3) + 0xc);                               // 0x00691ea0: lw $a0, 0xc($s3)
    v1 = -1;                                                    // 0x00691ea4: addiu $v1, $zero, -1
    if (a0 != v1) goto label_0x691eb8;                          // 0x00691ea8: bne $a0, $v1, 0x691eb8
    /* nop */                                                   // 0x00691eac: nop 
    goto label_0x691ec4;                                        // 0x00691eb0: b 0x691ec4
    *(uint16_t*)((s5) + 0x10) = v1;                             // 0x00691eb4: sh $v1, 0x10($s5)
label_0x691eb8:
    v1 = *(int16_t*)((s5) + 0x10);                              // 0x00691eb8: lh $v1, 0x10($s5)
    v1 = v1 + 1;                                                // 0x00691ebc: addiu $v1, $v1, 1
    *(uint16_t*)((s5) + 0x10) = v1;                             // 0x00691ec0: sh $v1, 0x10($s5)
label_0x691ec4:
    a0 = *(int32_t*)((s4) + 0xc);                               // 0x00691ec4: lw $a0, 0xc($s4)
    v1 = *(int16_t*)((s5) + 0xc);                               // 0x00691ec8: lh $v1, 0xc($s5)
    at = (a0 < v1) ? 1 : 0;                                     // 0x00691ecc: slt $at, $a0, $v1
    if (at == 0) goto label_0x691f1c;                           // 0x00691ed0: beqz $at, 0x691f1c
    /* nop */                                                   // 0x00691ed4: nop 
    a0 = *(int16_t*)((s5) + 0xe);                               // 0x00691ed8: lh $a0, 0xe($s5)
    v1 = -1;                                                    // 0x00691edc: addiu $v1, $zero, -1
    a0 = a0 + 1;                                                // 0x00691ee0: addiu $a0, $a0, 1
    *(uint16_t*)((s5) + 0xe) = a0;                              // 0x00691ee4: sh $a0, 0xe($s5)
    a0 = *(int32_t*)((s4) + 0x14);                              // 0x00691ee8: lw $a0, 0x14($s4)
    if (a0 != v1) goto label_0x691f1c;                          // 0x00691eec: bne $a0, $v1, 0x691f1c
    /* nop */                                                   // 0x00691ef0: nop 
    a0 = *(uint8_t*)((s5) + 4);                                 // 0x00691ef4: lbu $a0, 4($s5)
    v1 = 1;                                                     // 0x00691ef8: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x691f0c;                          // 0x00691efc: bne $a0, $v1, 0x691f0c
    v1 = 3;                                                     // 0x00691f00: addiu $v1, $zero, 3
    goto label_0x691fe8;                                        // 0x00691f04: b 0x691fe8
    *(uint8_t*)((s5) + 8) = v1;                                 // 0x00691f08: sb $v1, 8($s5)
label_0x691f0c:
    v1 = *(uint8_t*)((s5) + 8);                                 // 0x00691f0c: lbu $v1, 8($s5)
    v1 = v1 + 1;                                                // 0x00691f10: addiu $v1, $v1, 1
    goto label_0x691fe8;                                        // 0x00691f14: b 0x691fe8
    *(uint8_t*)((s5) + 8) = v1;                                 // 0x00691f18: sb $v1, 8($s5)
label_0x691f1c:
    s0 = s0 + 1;                                                // 0x00691f1c: addiu $s0, $s0, 1
label_0x691f20:
    v1 = (s0 < s6) ? 1 : 0;                                     // 0x00691f20: slt $v1, $s0, $s6
    if (v1 != 0) goto label_0x691d34;                           // 0x00691f24: bnez $v1, 0x691d34
    /* nop */                                                   // 0x00691f28: nop 
    goto label_0x691fe8;                                        // 0x00691f2c: b 0x691fe8
    /* nop */                                                   // 0x00691f30: nop 
label_0x691f34:
    a1 = *(uint8_t*)((s5) + 6);                                 // 0x00691f34: lbu $a1, 6($s5)
    a0 = 0x47 << 16;                                            // 0x00691f38: lui $a0, 0x47
    a0 = 0x00477460;  // a0 + 0x7460                            // 0x00691f3c: addiu $a0, $a0, 0x7460
    v1 = s5 + 0x30;                                             // 0x00691f40: addiu $v1, $s5, 0x30
    a1 = a1 << 2;                                               // 0x00691f44: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x00691f48: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x00691f4c: lw $a0, 0($a0)
    if (a0 == v1) goto label_0x691fe8;                          // 0x00691f50: beq $a0, $v1, 0x691fe8
    a0 = s5;                                                    // 0x00691f54: move $a0, $s5
    func_00545800();  // 545800                                 // 0x00691f58: jal 0x545800
    /* nop */                                                   // 0x00691f5c: nop 
    goto label_0x691fe8;                                        // 0x00691f60: b 0x691fe8
    /* nop */                                                   // 0x00691f64: nop 
label_0x691f68:
    v1 = *(uint8_t*)((s5) + 4);                                 // 0x00691f68: lbu $v1, 4($s5)
    if (v1 == 0) goto label_0x691f7c;                           // 0x00691f6c: beqz $v1, 0x691f7c
    v0 = 6;                                                     // 0x00691f70: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x691fb4;                          // 0x00691f74: bne $v1, $v0, 0x691fb4
    /* nop */                                                   // 0x00691f78: nop 
label_0x691f7c:
    v0 = *(uint8_t*)((s5) + 6);                                 // 0x00691f7c: lbu $v0, 6($s5)
    a2 = s5 + 0x30;                                             // 0x00691f80: addiu $a2, $s5, 0x30
    a0 = 8;                                                     // 0x00691f84: addiu $a0, $zero, 8
    v0 = v0 << 6;                                               // 0x00691f88: sll $v0, $v0, 6
    v0 = v0 + s2;                                               // 0x00691f8c: addu $v0, $v0, $s2
    a1 = v0 + 0xb20;                                            // 0x00691f90: addiu $a1, $v0, 0xb20
label_0x691f94:
    v1 = *(int32_t*)(a2);                                       // 0x00691f94: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x00691f98: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x00691f9c: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x00691fa0: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x00691fa4: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x00691fa8: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x691f94;                            // 0x00691fac: bgtz $a0, 0x691f94
    a1 = a1 + 8;                                                // 0x00691fb0: addiu $a1, $a1, 8
label_0x691fb4:
    a0 = *(uint8_t*)((s5) + 6);                                 // 0x00691fb4: lbu $a0, 6($s5)
    v1 = 0x47 << 16;                                            // 0x00691fb8: lui $v1, 0x47
    v1 = 0x00477460;  // v1 + 0x7460                            // 0x00691fbc: addiu $v1, $v1, 0x7460
    v0 = s5 + 0x30;                                             // 0x00691fc0: addiu $v0, $s5, 0x30
    a1 = a0 << 2;                                               // 0x00691fc4: sll $a1, $a0, 2
    v1 = v1 + a1;                                               // 0x00691fc8: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x00691fcc: lw $v1, 0($v1)
    if (v1 != v0) goto label_0x691fe0;                          // 0x00691fd0: bne $v1, $v0, 0x691fe0
    /* nop */                                                   // 0x00691fd4: nop 
    func_005a8ed0();  // 5a8ed0                                 // 0x00691fd8: jal 0x5a8ed0
    /* nop */                                                   // 0x00691fdc: nop 
label_0x691fe0:
    func_00545800();  // 545800                                 // 0x00691fe0: jal 0x545800
    a0 = s5;                                                    // 0x00691fe4: move $a0, $s5
label_0x691fe8:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x00691fe8: ld $ra, 0x80($sp)
label_0x691fec:
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00691fec: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00691ff0: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00691ff4: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00691ff8: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00691ffc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00692000: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00692004: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00692008: lq $s0, 0($sp)
    return;                                                     // 0x0069200c: jr $ra
    sp = sp + 0xd0;                                             // 0x00692010: addiu $sp, $sp, 0xd0
}