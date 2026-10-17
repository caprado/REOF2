void func_006d5f80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006d5f80: addiu $sp, $sp, -0x50
    v1 = 0x80;                                                  // 0x006d5f84: addiu $v1, $zero, 0x80
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d5f88: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006d5f8c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006d5f90: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006d5f94: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x006d5f98: sq $s0, 0($sp)
    a0 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x006d5f9c: lh $a0, -0x61b0($gp)
    if (a0 == v1) goto label_0x6d6238;                          // 0x006d5fa0: beq $a0, $v1, 0x6d6238
    s1 = a2;                                                    // 0x006d5fa4: move $s1, $a2
    a0 = a1 & 0xff;                                             // 0x006d5fa8: andi $a0, $a1, 0xff
    a1 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x006d5fac: lw $a1, -0x61a8($gp)
    goto label_0x6d5fe8;                                        // 0x006d5fb0: b 0x6d5fe8
    s0 = 0;                                                     // 0x006d5fb4: move $s0, $zero
label_0x6d5fb8:
    v1 = *(uint8_t*)((a1) + 0x30);                              // 0x006d5fb8: lbu $v1, 0x30($a1)
    if (v1 == 0) goto label_0x6d5fcc;                           // 0x006d5fbc: beqz $v1, 0x6d5fcc
    /* nop */                                                   // 0x006d5fc0: nop 
    goto label_0x6d5fe8;                                        // 0x006d5fc4: b 0x6d5fe8
    a1 = *(int32_t*)((a1) + 0x28);                              // 0x006d5fc8: lw $a1, 0x28($a1)
label_0x6d5fcc:
    v1 = *(int32_t*)((a1) + 0x40);                              // 0x006d5fcc: lw $v1, 0x40($a1)
    if (v1 == a0) goto label_0x6d5fe0;                          // 0x006d5fd0: beq $v1, $a0, 0x6d5fe0
    /* nop */                                                   // 0x006d5fd4: nop 
    goto label_0x6d5fe8;                                        // 0x006d5fd8: b 0x6d5fe8
    a1 = *(int32_t*)((a1) + 0x28);                              // 0x006d5fdc: lw $a1, 0x28($a1)
label_0x6d5fe0:
    s0 = a1;                                                    // 0x006d5fe0: move $s0, $a1
    a1 = *(int32_t*)((a1) + 0x28);                              // 0x006d5fe4: lw $a1, 0x28($a1)
label_0x6d5fe8:
    if (a1 != 0) goto label_0x6d5fb8;                           // 0x006d5fe8: bnez $a1, 0x6d5fb8
    /* nop */                                                   // 0x006d5fec: nop 
    if (s0 == 0) goto label_0x6d6238;                           // 0x006d5ff0: beqz $s0, 0x6d6238
    /* nop */                                                   // 0x006d5ff4: nop 
    v1 = *(int32_t*)((s0) + 0x4c);                              // 0x006d5ff8: lw $v1, 0x4c($s0)
    v0 = 0x47 << 16;                                            // 0x006d5ffc: lui $v0, 0x47
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x006d6000: addiu $v0, $v0, 0x47e0
    a0 = s2 + 0x38;                                             // 0x006d6004: addiu $a0, $s2, 0x38
    v1 = v1 << 6;                                               // 0x006d6008: sll $v1, $v1, 6
    v0 = v0 + v1;                                               // 0x006d600c: addu $v0, $v0, $v1
    func_0018fe90();  // 18fe90                                 // 0x006d6010: jal 0x18fe90
    a1 = v0 + 0xb20;                                            // 0x006d6014: addiu $a1, $v0, 0xb20
    v1 = *(int32_t*)((s0) + 0x4c);                              // 0x006d6018: lw $v1, 0x4c($s0)
    v0 = 3;                                                     // 0x006d601c: addiu $v0, $zero, 3
    *(uint8_t*)((s2) + 0xabb) = v1;                             // 0x006d6020: sb $v1, 0xabb($s2)
    v1 = *(int32_t*)((s0) + 0x60);                              // 0x006d6024: lw $v1, 0x60($s0)
    if (v1 == v0) goto label_0x6d6134;                          // 0x006d6028: beq $v1, $v0, 0x6d6134
    v0 = 2;                                                     // 0x006d602c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6d6164;                          // 0x006d6030: beq $v1, $v0, 0x6d6164
    a2 = 1;                                                     // 0x006d6034: addiu $a2, $zero, 1
    if (v1 == a2) goto label_0x6d6100;                          // 0x006d6038: beq $v1, $a2, 0x6d6100
    /* nop */                                                   // 0x006d603c: nop 
    if (v1 == 0) goto label_0x6d6050;                           // 0x006d6040: beqz $v1, 0x6d6050
    at = 0x31 << 16;                                            // 0x006d6044: lui $at, 0x31
    goto label_0x6d6168;                                        // 0x006d6048: b 0x6d6168
    v1 = *(uint8_t*)((s2) + 0xab9);                             // 0x006d604c: lbu $v1, 0xab9($s2)
label_0x6d6050:
    v1 = 0x49 << 16;                                            // 0x006d6050: lui $v1, 0x49
    a1 = g_003137bc;  // Global at 0x003137bc                   // 0x006d6054: lhu $a1, 0x37bc($at)
    v1 = 0x00490214;  // v1 + 0x214                             // 0x006d6058: addiu $v1, $v1, 0x214
    v0 = *(int32_t*)((s0) + 0x40);                              // 0x006d605c: lw $v0, 0x40($s0)
    a0 = a1 << 1;                                               // 0x006d6060: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x006d6064: addu $a0, $a0, $a1
    v0 = a2 << v0;                                              // 0x006d6068: sllv $v0, $a2, $v0
    a0 = a0 << 2;                                               // 0x006d606c: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x006d6070: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x006d6074: lhu $v1, 0($v1)
    v0 = v1 & v0;                                               // 0x006d6078: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x6d60ac;                           // 0x006d607c: beqz $v0, 0x6d60ac
    v1 = s1 & 0xff;                                             // 0x006d6080: andi $v1, $s1, 0xff
    v1 = 0x430c << 16;                                          // 0x006d6084: lui $v1, 0x430c
    v0 = 0x25 << 16;                                            // 0x006d6088: lui $v0, 0x25
    *(uint32_t*)((s2) + 0xacc) = v1;                            // 0x006d608c: sw $v1, 0xacc($s2)
    v0 = 0x002497d8;  // v0 + -0x6828                           // 0x006d6090: addiu $v0, $v0, -0x6828
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006d6094: lw $v1, 0x50($s0)
    v0 = v0 + v1;                                               // 0x006d6098: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x006d609c: lbu $v0, 0($v0)
    v0 = v0 + 0x1f;                                             // 0x006d60a0: addiu $v0, $v0, 0x1f
    goto label_0x6d6164;                                        // 0x006d60a4: b 0x6d6164
    *(uint8_t*)((s2) + 0xab9) = v0;                             // 0x006d60a8: sb $v0, 0xab9($s2)
label_0x6d60ac:
    v0 = 5;                                                     // 0x006d60ac: addiu $v0, $zero, 5
    if (v1 != v0) goto label_0x6d60e0;                          // 0x006d60b0: bne $v1, $v0, 0x6d60e0
    /* nop */                                                   // 0x006d60b4: nop 
    v1 = 0x430c << 16;                                          // 0x006d60b8: lui $v1, 0x430c
    v0 = 0x25 << 16;                                            // 0x006d60bc: lui $v0, 0x25
    *(uint32_t*)((s2) + 0xacc) = v1;                            // 0x006d60c0: sw $v1, 0xacc($s2)
    v0 = 0x002497d8;  // v0 + -0x6828                           // 0x006d60c4: addiu $v0, $v0, -0x6828
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006d60c8: lw $v1, 0x50($s0)
    v0 = v0 + v1;                                               // 0x006d60cc: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x006d60d0: lbu $v0, 0($v0)
    v0 = v0 + 0x1f;                                             // 0x006d60d4: addiu $v0, $v0, 0x1f
    goto label_0x6d6164;                                        // 0x006d60d8: b 0x6d6164
    *(uint8_t*)((s2) + 0xab9) = v0;                             // 0x006d60dc: sb $v0, 0xab9($s2)
label_0x6d60e0:
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006d60e0: lw $v1, 0x50($s0)
    v0 = 0x25 << 16;                                            // 0x006d60e4: lui $v0, 0x25
    v0 = 0x002497d8;  // v0 + -0x6828                           // 0x006d60e8: addiu $v0, $v0, -0x6828
    v0 = v0 + v1;                                               // 0x006d60ec: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x006d60f0: lbu $v0, 0($v0)
    v0 = v0 + 1;                                                // 0x006d60f4: addiu $v0, $v0, 1
    goto label_0x6d6164;                                        // 0x006d60f8: b 0x6d6164
    *(uint8_t*)((s2) + 0xab9) = v0;                             // 0x006d60fc: sb $v0, 0xab9($s2)
label_0x6d6100:
    v1 = s1 & 0xff;                                             // 0x006d6100: andi $v1, $s1, 0xff
    v0 = 5;                                                     // 0x006d6104: addiu $v0, $zero, 5
    if (v1 != v0) goto label_0x6d6124;                          // 0x006d6108: bne $v1, $v0, 0x6d6124
    v1 = 0x430c << 16;                                          // 0x006d610c: lui $v1, 0x430c
    v1 = 0x430c << 16;                                          // 0x006d6110: lui $v1, 0x430c
    v0 = 0x2f;                                                  // 0x006d6114: addiu $v0, $zero, 0x2f
    *(uint32_t*)((s2) + 0xacc) = v1;                            // 0x006d6118: sw $v1, 0xacc($s2)
    goto label_0x6d6164;                                        // 0x006d611c: b 0x6d6164
    *(uint8_t*)((s2) + 0xab9) = v0;                             // 0x006d6120: sb $v0, 0xab9($s2)
label_0x6d6124:
    v0 = 0x1a;                                                  // 0x006d6124: addiu $v0, $zero, 0x1a
    *(uint32_t*)((s2) + 0xacc) = v1;                            // 0x006d6128: sw $v1, 0xacc($s2)
    goto label_0x6d6164;                                        // 0x006d612c: b 0x6d6164
    *(uint8_t*)((s2) + 0xab9) = v0;                             // 0x006d6130: sb $v0, 0xab9($s2)
label_0x6d6134:
    v1 = s1 & 0xff;                                             // 0x006d6134: andi $v1, $s1, 0xff
    v0 = 5;                                                     // 0x006d6138: addiu $v0, $zero, 5
    if (v1 != v0) goto label_0x6d6158;                          // 0x006d613c: bne $v1, $v0, 0x6d6158
    v1 = 0x430c << 16;                                          // 0x006d6140: lui $v1, 0x430c
    v1 = 0x430c << 16;                                          // 0x006d6144: lui $v1, 0x430c
    v0 = 0x30;                                                  // 0x006d6148: addiu $v0, $zero, 0x30
    *(uint32_t*)((s2) + 0xacc) = v1;                            // 0x006d614c: sw $v1, 0xacc($s2)
    goto label_0x6d6164;                                        // 0x006d6150: b 0x6d6164
    *(uint8_t*)((s2) + 0xab9) = v0;                             // 0x006d6154: sb $v0, 0xab9($s2)
label_0x6d6158:
    v0 = 0x29;                                                  // 0x006d6158: addiu $v0, $zero, 0x29
    *(uint32_t*)((s2) + 0xacc) = v1;                            // 0x006d615c: sw $v1, 0xacc($s2)
    *(uint8_t*)((s2) + 0xab9) = v0;                             // 0x006d6160: sb $v0, 0xab9($s2)
label_0x6d6164:
    v1 = *(uint8_t*)((s2) + 0xab9);                             // 0x006d6164: lbu $v1, 0xab9($s2)
label_0x6d6168:
    v0 = 0x1a;                                                  // 0x006d6168: addiu $v0, $zero, 0x1a
    if (v1 == v0) goto label_0x6d617c;                          // 0x006d616c: beq $v1, $v0, 0x6d617c
    v0 = 0x29;                                                  // 0x006d6170: addiu $v0, $zero, 0x29
    if (v1 != v0) goto label_0x6d61c0;                          // 0x006d6174: bne $v1, $v0, 0x6d61c0
    /* nop */                                                   // 0x006d6178: nop 
label_0x6d617c:
    a3 = *(int32_t*)((s0) + 0x50);                              // 0x006d617c: lw $a3, 0x50($s0)
    v0 = 0x47 << 16;                                            // 0x006d6180: lui $v0, 0x47
    v1 = *(int32_t*)((s0) + 0x4c);                              // 0x006d6184: lw $v1, 0x4c($s0)
    a1 = 0x72 << 16;                                            // 0x006d6188: lui $a1, 0x72
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x006d618c: addiu $v0, $v0, 0x47e0
    a1 = 0x00719520;  // a1 + -0x6ae0                           // 0x006d6190: addiu $a1, $a1, -0x6ae0
    a0 = sp + 0x40;                                             // 0x006d6194: addiu $a0, $sp, 0x40
    a2 = a3 << 1;                                               // 0x006d6198: sll $a2, $a3, 1
    v1 = v1 << 6;                                               // 0x006d619c: sll $v1, $v1, 6
    a2 = a2 + a3;                                               // 0x006d61a0: addu $a2, $a2, $a3
    v0 = v0 + v1;                                               // 0x006d61a4: addu $v0, $v0, $v1
    v1 = a2 << 2;                                               // 0x006d61a8: sll $v1, $a2, 2
    a1 = a1 + v1;                                               // 0x006d61ac: addu $a1, $a1, $v1
    func_00191780();  // 191780                                 // 0x006d61b0: jal 0x191780
    a2 = v0 + 0xb20;                                            // 0x006d61b4: addiu $a2, $v0, 0xb20
    goto label_0x6d6200;                                        // 0x006d61b8: b 0x6d6200
    a0 = s2 + 0x38;                                             // 0x006d61bc: addiu $a0, $s2, 0x38
label_0x6d61c0:
    a3 = *(int32_t*)((s0) + 0x50);                              // 0x006d61c0: lw $a3, 0x50($s0)
    v0 = 0x47 << 16;                                            // 0x006d61c4: lui $v0, 0x47
    v1 = *(int32_t*)((s0) + 0x4c);                              // 0x006d61c8: lw $v1, 0x4c($s0)
    a1 = 0x72 << 16;                                            // 0x006d61cc: lui $a1, 0x72
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x006d61d0: addiu $v0, $v0, 0x47e0
    a1 = 0x007194f0;  // a1 + -0x6b10                           // 0x006d61d4: addiu $a1, $a1, -0x6b10
    a0 = sp + 0x40;                                             // 0x006d61d8: addiu $a0, $sp, 0x40
    a2 = a3 << 1;                                               // 0x006d61dc: sll $a2, $a3, 1
    v1 = v1 << 6;                                               // 0x006d61e0: sll $v1, $v1, 6
    a2 = a2 + a3;                                               // 0x006d61e4: addu $a2, $a2, $a3
    v0 = v0 + v1;                                               // 0x006d61e8: addu $v0, $v0, $v1
    v1 = a2 << 2;                                               // 0x006d61ec: sll $v1, $a2, 2
    a1 = a1 + v1;                                               // 0x006d61f0: addu $a1, $a1, $v1
    func_00191780();  // 191780                                 // 0x006d61f4: jal 0x191780
    a2 = v0 + 0xb20;                                            // 0x006d61f8: addiu $a2, $v0, 0xb20
    a0 = s2 + 0x38;                                             // 0x006d61fc: addiu $a0, $s2, 0x38
label_0x6d6200:
    a2 = sp + 0x40;                                             // 0x006d6200: addiu $a2, $sp, 0x40
    func_003434f0();  // 3434f0                                 // 0x006d6204: jal 0x3434f0
    a1 = a0;                                                    // 0x006d6208: move $a1, $a0
    a0 = *(int32_t*)((s0) + 0x58);                              // 0x006d620c: lw $a0, 0x58($s0)
    v1 = 1;                                                     // 0x006d6210: addiu $v1, $zero, 1
    *(uint32_t*)((s2) + 0xac8) = a0;                            // 0x006d6214: sw $a0, 0xac8($s2)
    *(uint16_t*)((s2) + 0x92) = a0;                             // 0x006d6218: sh $a0, 0x92($s2)
    FPU_F2 = *(float*)((s2) + 0x38);  // Load float             // 0x006d621c: lwc1 $f2, 0x38($s2)
    FPU_F1 = *(float*)((s2) + 0x3c);  // Load float             // 0x006d6220: lwc1 $f1, 0x3c($s2)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x006d6224: lwc1 $f0, 0x40($s2)
    *(float*)((s2) + 0xabc) = FPU_F2;  // Store float           // 0x006d6228: swc1 $f2, 0xabc($s2)
    *(float*)((s2) + 0xac0) = FPU_F1;  // Store float           // 0x006d622c: swc1 $f1, 0xac0($s2)
    *(float*)((s2) + 0xac4) = FPU_F0;  // Store float           // 0x006d6230: swc1 $f0, 0xac4($s2)
    *(uint8_t*)((s2) + 0xab8) = v1;                             // 0x006d6234: sb $v1, 0xab8($s2)
label_0x6d6238:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d6238: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006d623c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006d6240: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006d6244: lq $s0, 0($sp)
    return;                                                     // 0x006d6248: jr $ra
    sp = sp + 0x50;                                             // 0x006d624c: addiu $sp, $sp, 0x50
}