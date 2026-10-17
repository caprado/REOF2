void func_005ebf50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005ebf50: addiu $sp, $sp, -0x30
    v1 = 4;                                                     // 0x005ebf54: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ebf58: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ebf5c: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x005ebf60: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x5ec2a8;                          // 0x005ebf64: beq $a2, $v1, 0x5ec2a8
    s0 = a0;                                                    // 0x005ebf68: move $s0, $a0
    v1 = 3;                                                     // 0x005ebf6c: addiu $v1, $zero, 3
    if (a2 == v1) goto label_0x5ec18c;                          // 0x005ebf70: beq $a2, $v1, 0x5ec18c
    a1 = 2;                                                     // 0x005ebf74: addiu $a1, $zero, 2
    if (a2 == a1) goto label_0x5ec0a8;                          // 0x005ebf78: beq $a2, $a1, 0x5ec0a8
    v1 = 1;                                                     // 0x005ebf7c: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x5ebff4;                          // 0x005ebf80: beq $a2, $v1, 0x5ebff4
    /* nop */                                                   // 0x005ebf84: nop 
    if (a2 == 0) goto label_0x5ebf98;                           // 0x005ebf88: beqz $a2, 0x5ebf98
    /* nop */                                                   // 0x005ebf8c: nop 
    goto label_0x5ec2d4;                                        // 0x005ebf90: b 0x5ec2d4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ebf94: ld $ra, 0x10($sp)
label_0x5ebf98:
    v0 = a2 + 1;                                                // 0x005ebf98: addiu $v0, $a2, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005ebf9c: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0xc42);                             // 0x005ebfa0: lbu $v0, 0xc42($s0)
    if (v0 != a1) goto label_0x5ebfcc;                          // 0x005ebfa4: bne $v0, $a1, 0x5ebfcc
    /* nop */                                                   // 0x005ebfa8: nop 
    func_005eb980();  // 5eb980                                 // 0x005ebfac: jal 0x5eb980
    a1 = *(int32_t*)((s0) + 0x24);                              // 0x005ebfb0: lw $a1, 0x24($s0)
    v1 = (int64_t)v0 << 0x30;                                   // 0x005ebfb4: dsll32 $v1, $v0, 0x10
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005ebfb8: lh $v0, 0x92($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005ebfbc: dsra32 $v1, $v1, 0x10
    v0 = v1 + v0;                                               // 0x005ebfc0: addu $v0, $v1, $v0
    goto label_0x5ebfdc;                                        // 0x005ebfc4: b 0x5ebfdc
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x005ebfc8: sh $v0, 0x10($s0)
label_0x5ebfcc:
    v1 = *(int16_t*)((s0) + 0xbf4);                             // 0x005ebfcc: lh $v1, 0xbf4($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005ebfd0: lh $v0, 0x92($s0)
    v0 = v1 + v0;                                               // 0x005ebfd4: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x005ebfd8: sh $v0, 0x10($s0)
label_0x5ebfdc:
    a0 = s0;                                                    // 0x005ebfdc: move $a0, $s0
    func_005f0c30();  // 5f0c30                                 // 0x005ebfe0: jal 0x5f0c30
    a1 = 0x16;                                                  // 0x005ebfe4: addiu $a1, $zero, 0x16
    v1 = 0xff;                                                  // 0x005ebfe8: addiu $v1, $zero, 0xff
    goto label_0x5ec2d0;                                        // 0x005ebfec: b 0x5ec2d0
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x005ebff0: sb $v1, 0x32($s0)
label_0x5ebff4:
    v0 = 0x3f80 << 16;                                          // 0x005ebff4: lui $v0, 0x3f80
    v1 = 0xff;                                                  // 0x005ebff8: addiu $v1, $zero, 0xff
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ebffc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ec000: jal 0x55eb00
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x005ec004: sb $v1, 0x32($s0)
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x005ec008: lh $v1, 0x10($s0)
    a0 = s0;                                                    // 0x005ec00c: move $a0, $s0
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005ec010: lh $v0, 0x92($s0)
    a2 = 0x800;                                                 // 0x005ec014: addiu $a2, $zero, 0x800
    v0 = v1 - v0;                                               // 0x005ec018: subu $v0, $v1, $v0
    a1 = (int64_t)v0 << 0x30;                                   // 0x005ec01c: dsll32 $a1, $v0, 0x10
    func_00614d00();  // 614d00                                 // 0x005ec020: jal 0x614d00
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005ec024: dsra32 $a1, $a1, 0x10
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x005ec028: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4190 << 16;                                          // 0x005ec02c: lui $v1, 0x4190
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005ec030: mtc1 $v1, $f0
    /* nop */                                                   // 0x005ec034: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005ec038: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5ec2d0;                          // 0x005ec03c: bc1t 0x5ec2d0
    /* nop */                                                   // 0x005ec040: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005ec044: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x005ec048: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005ec04c: sb $v0, 0xa($s0)
    func_003430c0();  // 3430c0                                 // 0x005ec050: jal 0x3430c0
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x005ec054: lh $a0, 0x92($s0)
    v1 = 0x4180 << 16;                                          // 0x005ec058: lui $v1, 0x4180
    v0 = 0x4200 << 16;                                          // 0x005ec05c: lui $v0, 0x4200
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005ec060: mtc1 $v1, $f1
    /* nop */                                                   // 0x005ec064: nop 
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005ec068: mul.s $f0, $f1, $f0
    *(float*)((s0) + 0xcc) = FPU_F0;  // Store float            // 0x005ec06c: swc1 $f0, 0xcc($s0)
    *(uint32_t*)((s0) + 0xd0) = v0;                             // 0x005ec070: sw $v0, 0xd0($s0)
    func_00343100();  // 343100                                 // 0x005ec074: jal 0x343100
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x005ec078: lh $a0, 0x92($s0)
    a0 = 0x4180 << 16;                                          // 0x005ec07c: lui $a0, 0x4180
    v1 = 1;                                                     // 0x005ec080: addiu $v1, $zero, 1
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x005ec084: mtc1 $a0, $f1
    /* nop */                                                   // 0x005ec088: nop 
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005ec08c: mul.s $f0, $f1, $f0
    *(float*)((s0) + 0xd4) = FPU_F0;  // Store float            // 0x005ec090: swc1 $f0, 0xd4($s0)
    a0 = *(uint8_t*)((s0) + 0x115);                             // 0x005ec094: lbu $a0, 0x115($s0)
    a0 = a0 & 0xfe;                                             // 0x005ec098: andi $a0, $a0, 0xfe
    *(uint8_t*)((s0) + 0x115) = a0;                             // 0x005ec09c: sb $a0, 0x115($s0)
    goto label_0x5ec2d0;                                        // 0x005ec0a0: b 0x5ec2d0
    *(uint8_t*)((s0) + 0xbbd) = v1;                             // 0x005ec0a4: sb $v1, 0xbbd($s0)
label_0x5ec0a8:
    v0 = 0x3f80 << 16;                                          // 0x005ec0a8: lui $v0, 0x3f80
    v1 = 1;                                                     // 0x005ec0ac: addiu $v1, $zero, 1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ec0b0: mtc1 $v0, $f12
    *(uint8_t*)((s0) + 0xbbd) = v1;                             // 0x005ec0b4: sb $v1, 0xbbd($s0)
    at = 0x73 << 16;                                            // 0x005ec0b8: lui $at, 0x73
    v0 = g_00735098;  // Global at 0x00735098                   // 0x005ec0bc: lw $v0, 0x5098($at)
    v0 = *(int32_t*)((v0) + 4);                                 // 0x005ec0c0: lw $v0, 4($v0)
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x005ec0c4: lwc1 $f3, 0($v0)
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x005ec0c8: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x005ec0cc: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x005ec0d0: lwc1 $f0, 0xc($v0)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x005ec0d4: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x005ec0d8: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x005ec0dc: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x005ec0e0: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x005ec0e4: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x005ec0e8: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x005ec0ec: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x005ec0f0: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x005ec0f4: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x005ec0f8: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x005ec0fc: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x005ec100: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x005ec104: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x005ec108: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x005ec10c: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x005ec110: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x005ec114: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x005ec118: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x005ec11c: swc1 $f1, 0x1c4($s0)
    func_0055eb00();  // 55eb00                                 // 0x005ec120: jal 0x55eb00
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x005ec124: swc1 $f0, 0x1c8($s0)
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x005ec128: lwc1 $f1, 0x1e4($s0)
    v0 = 0x41f0 << 16;                                          // 0x005ec12c: lui $v0, 0x41f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005ec130: mtc1 $v0, $f0
    /* nop */                                                   // 0x005ec134: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005ec138: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5ec14c;                         // 0x005ec13c: bc1f 0x5ec14c
    a0 = s0 + 0x38;                                             // 0x005ec140: addiu $a0, $s0, 0x38
    v0 = 0xff;                                                  // 0x005ec144: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0x32) = v0;                              // 0x005ec148: sb $v0, 0x32($s0)
label_0x5ec14c:
    a2 = s0 + 0xcc;                                             // 0x005ec14c: addiu $a2, $s0, 0xcc
    func_003434f0();  // 3434f0                                 // 0x005ec150: jal 0x3434f0
    a1 = a0;                                                    // 0x005ec154: move $a1, $a0
    FPU_F2 = *(float*)((s0) + 0xd0);  // Load float             // 0x005ec158: lwc1 $f2, 0xd0($s0)
    FPU_F1 = *(float*)((gp) + -0x7e0c);  // Load float          // 0x005ec15c: lwc1 $f1, -0x7e0c($gp)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005ec160: mtc1 $zero, $f0
    /* nop */                                                   // 0x005ec164: nop 
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x005ec168: add.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005ec16c: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5ec2d0;                         // 0x005ec170: bc1f 0x5ec2d0
    *(float*)((s0) + 0xd0) = FPU_F1;  // Store float            // 0x005ec174: swc1 $f1, 0xd0($s0)
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005ec178: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x005ec17c: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005ec180: sb $v1, 0xa($s0)
    goto label_0x5ec2d0;                                        // 0x005ec184: b 0x5ec2d0
    *(uint16_t*)((s0) + 0x10) = 0;                              // 0x005ec188: sh $zero, 0x10($s0)
label_0x5ec18c:
    v0 = 1;                                                     // 0x005ec18c: addiu $v0, $zero, 1
    at = 0x73 << 16;                                            // 0x005ec190: lui $at, 0x73
    *(uint8_t*)((s0) + 0xbbd) = v0;                             // 0x005ec194: sb $v0, 0xbbd($s0)
    v0 = g_00735098;  // Global at 0x00735098                   // 0x005ec198: lw $v0, 0x5098($at)
    v0 = *(int32_t*)((v0) + 4);                                 // 0x005ec19c: lw $v0, 4($v0)
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x005ec1a0: lwc1 $f3, 0($v0)
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x005ec1a4: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x005ec1a8: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x005ec1ac: lwc1 $f0, 0xc($v0)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x005ec1b0: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x005ec1b4: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x005ec1b8: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x005ec1bc: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x005ec1c0: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x005ec1c4: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x005ec1c8: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x005ec1cc: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x005ec1d0: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x005ec1d4: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x005ec1d8: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x005ec1dc: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x005ec1e0: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x005ec1e4: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x005ec1e8: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x005ec1ec: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x005ec1f0: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x005ec1f4: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x005ec1f8: swc1 $f1, 0x1c4($s0)
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x005ec1fc: swc1 $f0, 0x1c8($s0)
    v0 = *(int16_t*)((s0) + 0x10);                              // 0x005ec200: lh $v0, 0x10($s0)
    if (v0 != 0) goto label_0x5ec25c;                           // 0x005ec204: bnez $v0, 0x5ec25c
    v0 = 0x3f80 << 16;                                          // 0x005ec208: lui $v0, 0x3f80
    a0 = s0 + 0x38;                                             // 0x005ec20c: addiu $a0, $s0, 0x38
    a2 = s0 + 0xcc;                                             // 0x005ec210: addiu $a2, $s0, 0xcc
    func_003434f0();  // 3434f0                                 // 0x005ec214: jal 0x3434f0
    a1 = a0;                                                    // 0x005ec218: move $a1, $a0
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x005ec21c: lwc1 $f1, 0xd0($s0)
    a0 = s0 + 0x38;                                             // 0x005ec220: addiu $a0, $s0, 0x38
    FPU_F0 = *(float*)((gp) + -0x7e0c);  // Load float          // 0x005ec224: lwc1 $f0, -0x7e0c($gp)
    a1 = sp + 0x2f;                                             // 0x005ec228: addiu $a1, $sp, 0x2f
    a2 = 0xff;                                                  // 0x005ec22c: addiu $a2, $zero, 0xff
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005ec230: add.s $f0, $f1, $f0
    func_005f2b60();  // 5f2b60                                 // 0x005ec234: jal 0x5f2b60
    *(float*)((s0) + 0xd0) = FPU_F0;  // Store float            // 0x005ec238: swc1 $f0, 0xd0($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x005ec23c: lwc1 $f1, 0x3c($s0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005ec240: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x5ec258;                          // 0x005ec244: bc1t 0x5ec258
    /* nop */                                                   // 0x005ec248: nop 
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005ec24c: swc1 $f0, 0x3c($s0)
    v0 = 1;                                                     // 0x005ec250: addiu $v0, $zero, 1
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x005ec254: sh $v0, 0x10($s0)
label_0x5ec258:
    v0 = 0x3f80 << 16;                                          // 0x005ec258: lui $v0, 0x3f80
label_0x5ec25c:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ec25c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ec260: jal 0x55eb00
    a0 = s0;                                                    // 0x005ec264: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x005ec268: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005ec26c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5ec2d0;                           // 0x005ec270: blez $v1, 0x5ec2d0
    /* nop */                                                   // 0x005ec274: nop 
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x005ec278: lh $v1, 0x10($s0)
    if (v1 == 0) goto label_0x5ec2d0;                           // 0x005ec27c: beqz $v1, 0x5ec2d0
    /* nop */                                                   // 0x005ec280: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005ec284: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x005ec288: move $a0, $s0
    a1 = 0x17;                                                  // 0x005ec28c: addiu $a1, $zero, 0x17
    v0 = v0 + 1;                                                // 0x005ec290: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005ec294: sb $v0, 0xa($s0)
    func_005f0d10();  // 5f0d10                                 // 0x005ec298: jal 0x5f0d10
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x005ec29c: sb $zero, 0xbbd($s0)
    goto label_0x5ec2d0;                                        // 0x005ec2a0: b 0x5ec2d0
    /* nop */                                                   // 0x005ec2a4: nop 
label_0x5ec2a8:
    v0 = 0x3f80 << 16;                                          // 0x005ec2a8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ec2ac: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ec2b0: jal 0x55eb00
    /* nop */                                                   // 0x005ec2b4: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005ec2b8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005ec2bc: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5ec2d0;                           // 0x005ec2c0: blez $v1, 0x5ec2d0
    a0 = s0;                                                    // 0x005ec2c4: move $a0, $s0
    func_005f06e0();  // 5f06e0                                 // 0x005ec2c8: jal 0x5f06e0
    /* nop */                                                   // 0x005ec2cc: nop 
label_0x5ec2d0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ec2d0: ld $ra, 0x10($sp)
label_0x5ec2d4:
    s0 = *(vec128_t*)(sp);                                      // 0x005ec2d4: lq $s0, 0($sp)
    return;                                                     // 0x005ec2d8: jr $ra
    sp = sp + 0x30;                                             // 0x005ec2dc: addiu $sp, $sp, 0x30
}