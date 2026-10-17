void func_006a7db0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006a7db0: lbu $v1, 9($a0)
    v0 = 0x0024a028;  // gp-0x70c8                              // 0x006a7db4: addiu $v0, $gp, -0x70c8
    v1 = v1 << 2;                                               // 0x006a7db8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006a7dbc: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006a7dc0: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006a7dc4: jr $v0
    /* nop */                                                   // 0x006a7dc8: nop 
    /* nop */                                                   // 0x006a7dcc: nop 
    sp = sp + -0x50;                                            // 0x006a7dd0: addiu $sp, $sp, -0x50
    a3 = 3;                                                     // 0x006a7dd4: addiu $a3, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a7dd8: sd $ra, 0x10($sp)
    a2 = 1;                                                     // 0x006a7ddc: addiu $a2, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x006a7de0: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0x24);                              // 0x006a7de4: lw $v1, 0x24($a0)
    s0 = a0;                                                    // 0x006a7de8: move $s0, $a0
    *(uint8_t*)((a0) + 0xbbb) = a3;                             // 0x006a7dec: sb $a3, 0xbbb($a0)
    if (v1 == 0) goto label_0x6a8104;                           // 0x006a7df0: beqz $v1, 0x6a8104
    *(uint8_t*)((a0) + 0xbbd) = a2;                             // 0x006a7df4: sb $a2, 0xbbd($a0)
    a1 = *(uint8_t*)((s0) + 0xa);                               // 0x006a7df8: lbu $a1, 0xa($s0)
    v1 = 4;                                                     // 0x006a7dfc: addiu $v1, $zero, 4
    if (a1 == v1) goto label_0x6a80bc;                          // 0x006a7e00: beq $a1, $v1, 0x6a80bc
    /* nop */                                                   // 0x006a7e04: nop 
    if (a1 == a3) goto label_0x6a7fb4;                          // 0x006a7e08: beq $a1, $a3, 0x6a7fb4
    v1 = 2;                                                     // 0x006a7e0c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6a7ee4;                          // 0x006a7e10: beq $a1, $v1, 0x6a7ee4
    /* nop */                                                   // 0x006a7e14: nop 
    if (a1 == a2) goto label_0x6a7e64;                          // 0x006a7e18: beq $a1, $a2, 0x6a7e64
    /* nop */                                                   // 0x006a7e1c: nop 
    if (a1 == 0) goto label_0x6a7e30;                           // 0x006a7e20: beqz $a1, 0x6a7e30
    /* nop */                                                   // 0x006a7e24: nop 
    goto label_0x6a8108;                                        // 0x006a7e28: b 0x6a8108
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a7e2c: ld $ra, 0x10($sp)
label_0x6a7e30:
    v0 = a1 + 1;                                                // 0x006a7e30: addiu $v0, $a1, 1
    v1 = 0xf;                                                   // 0x006a7e34: addiu $v1, $zero, 0xf
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a7e38: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a7e3c: mtc1 $zero, $f12
    v0 = 0x4000 << 16;                                          // 0x006a7e40: lui $v0, 0x4000
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006a7e44: sh $v1, 0xe($s0)
    *(uint32_t*)((s0) + 0xd0) = v0;                             // 0x006a7e48: sw $v0, 0xd0($s0)
    func_006aa920();  // 6aa920                                 // 0x006a7e4c: jal 0x6aa920
    a1 = 8;                                                     // 0x006a7e50: addiu $a1, $zero, 8
    func_0055efb0();  // 55efb0                                 // 0x006a7e54: jal 0x55efb0
    a0 = s0;                                                    // 0x006a7e58: move $a0, $s0
    goto label_0x6a8104;                                        // 0x006a7e5c: b 0x6a8104
    /* nop */                                                   // 0x006a7e60: nop 
label_0x6a7e64:
    v0 = 0x3f80 << 16;                                          // 0x006a7e64: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a7e68: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a7e6c: jal 0x55eb00
    /* nop */                                                   // 0x006a7e70: nop 
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x006a7e74: lwc1 $f1, 0xd0($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006a7e78: lwc1 $f0, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006a7e7c: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006a7e80: swc1 $f0, 0x3c($s0)
    a0 = *(int16_t*)((s0) + 0xbf4);                             // 0x006a7e84: lh $a0, 0xbf4($s0)
    func_006115b0();  // 6115b0                                 // 0x006a7e88: jal 0x6115b0
    a1 = 0x800;                                                 // 0x006a7e8c: addiu $a1, $zero, 0x800
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006a7e90: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x006a7e94: addu $v1, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006a7e98: sh $v1, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006a7e9c: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x006a7ea0: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006a7ea4: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006a7ea8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006a7eac: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6a8104;                            // 0x006a7eb0: bgtz $v1, 0x6a8104
    /* nop */                                                   // 0x006a7eb4: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006a7eb8: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a7ebc: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006a7ec0: move $a0, $s0
    a1 = 0xb;                                                   // 0x006a7ec4: addiu $a1, $zero, 0xb
    v0 = v0 + 1;                                                // 0x006a7ec8: addiu $v0, $v0, 1
    func_006aa920();  // 6aa920                                 // 0x006a7ecc: jal 0x6aa920
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a7ed0: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x006a7ed4: jal 0x55efb0
    a0 = s0;                                                    // 0x006a7ed8: move $a0, $s0
    goto label_0x6a8104;                                        // 0x006a7edc: b 0x6a8104
    /* nop */                                                   // 0x006a7ee0: nop 
label_0x6a7ee4:
    v0 = 0x3f80 << 16;                                          // 0x006a7ee4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a7ee8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a7eec: jal 0x55eb00
    /* nop */                                                   // 0x006a7ef0: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x006a7ef4: lwc1 $f1, 0x1e4($s0)
    v1 = 0x41c0 << 16;                                          // 0x006a7ef8: lui $v1, 0x41c0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006a7efc: mtc1 $v1, $f0
    /* nop */                                                   // 0x006a7f00: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006a7f04: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6a8104;                          // 0x006a7f08: bc1t 0x6a8104
    /* nop */                                                   // 0x006a7f0c: nop 
    a1 = *(uint8_t*)((s0) + 0xa);                               // 0x006a7f10: lbu $a1, 0xa($s0)
    v0 = 0x4780 << 16;                                          // 0x006a7f14: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a7f18: mtc1 $v0, $f0
    v1 = 0x74 << 16;                                            // 0x006a7f1c: lui $v1, 0x74
    v1 = 0x0073cd10;  // v1 + -0x32f0                           // 0x006a7f20: addiu $v1, $v1, -0x32f0
    a0 = sp + 0x20;                                             // 0x006a7f24: addiu $a0, $sp, 0x20
    v0 = a1 + 1;                                                // 0x006a7f28: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a7f2c: sb $v0, 0xa($s0)
    v0 = g_0073cd10;  // Global at 0x0073cd10                   // 0x006a7f30: ld $v0, 0($v1)
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x006a7f34: lwc1 $f1, 8($v1)
    *(uint64_t*)(a0) = v0;                                      // 0x006a7f38: sd $v0, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x006a7f3c: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s0) + 0x92);                             // 0x006a7f40: lhu $v0, 0x92($s0)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x006a7f44: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006a7f48: mtc1 $v0, $f2
    /* nop */                                                   // 0x006a7f4c: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006a7f50: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006a7f54: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006a7f58: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006a7f5c: nop 
    /* nop */                                                   // 0x006a7f60: nop 
    func_00191970();  // 191970                                 // 0x006a7f64: jal 0x191970
    /* nop */                                                   // 0x006a7f68: nop 
    v1 = sp + 0x20;                                             // 0x006a7f6c: addiu $v1, $sp, 0x20
    v0 = 0xa;                                                   // 0x006a7f70: addiu $v0, $zero, 0xa
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x006a7f74: lwc1 $f2, 0($v1)
    a0 = s0;                                                    // 0x006a7f78: move $a0, $s0
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x006a7f7c: lwc1 $f1, 4($v1)
    a1 = 0x6d;                                                  // 0x006a7f80: addiu $a1, $zero, 0x6d
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x006a7f84: lwc1 $f0, 8($v1)
    a2 = 1;                                                     // 0x006a7f88: addiu $a2, $zero, 1
    *(float*)((s0) + 0xcc) = FPU_F2;  // Store float            // 0x006a7f8c: swc1 $f2, 0xcc($s0)
    *(float*)((s0) + 0xd0) = FPU_F1;  // Store float            // 0x006a7f90: swc1 $f1, 0xd0($s0)
    *(float*)((s0) + 0xd4) = FPU_F0;  // Store float            // 0x006a7f94: swc1 $f0, 0xd4($s0)
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006a7f98: sh $v0, 0xe($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x006a7f9c: lbu $v0, 0x115($s0)
    v0 = v0 & 0xfe;                                             // 0x006a7fa0: andi $v0, $v0, 0xfe
    func_005abda0();  // 5abda0                                 // 0x006a7fa4: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x006a7fa8: sb $v0, 0x115($s0)
    goto label_0x6a8104;                                        // 0x006a7fac: b 0x6a8104
    /* nop */                                                   // 0x006a7fb0: nop 
label_0x6a7fb4:
    v0 = 0x3f80 << 16;                                          // 0x006a7fb4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a7fb8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a7fbc: jal 0x55eb00
    /* nop */                                                   // 0x006a7fc0: nop 
    a0 = s0 + 0x38;                                             // 0x006a7fc4: addiu $a0, $s0, 0x38
    a2 = s0 + 0xcc;                                             // 0x006a7fc8: addiu $a2, $s0, 0xcc
    func_003434f0();  // 3434f0                                 // 0x006a7fcc: jal 0x3434f0
    a1 = a0;                                                    // 0x006a7fd0: move $a1, $a0
    v1 = *(uint8_t*)((s0) + 0x174);                             // 0x006a7fd4: lbu $v1, 0x174($s0)
    v0 = 0xff;                                                  // 0x006a7fd8: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x6a8000;                          // 0x006a7fdc: beq $v1, $v0, 0x6a8000
    a0 = s0;                                                    // 0x006a7fe0: move $a0, $s0
    FPU_F1 = *(float*)((s0) + 0x170);  // Load float            // 0x006a7fe4: lwc1 $f1, 0x170($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006a7fe8: lwc1 $f0, 0x3c($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006a7fec: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6a7ffc;                          // 0x006a7ff0: bc1t 0x6a7ffc
    /* nop */                                                   // 0x006a7ff4: nop 
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x006a7ff8: swc1 $f1, 0x3c($s0)
label_0x6a7ffc:
    a0 = s0;                                                    // 0x006a7ffc: move $a0, $s0
label_0x6a8000:
    func_0057caf0();  // 57caf0                                 // 0x006a8000: jal 0x57caf0
    /* nop */                                                   // 0x006a8004: nop 
    if (v0 == 0) goto label_0x6a8050;                           // 0x006a8008: beqz $v0, 0x6a8050
    /* nop */                                                   // 0x006a800c: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006a8010: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x006a8014: move $a0, $s0
    a1 = 8;                                                     // 0x006a8018: addiu $a1, $zero, 8
    a2 = 0;                                                     // 0x006a801c: move $a2, $zero
    v0 = v0 + 1;                                                // 0x006a8020: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a8024: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x006a8028: lbu $v0, 0x115($s0)
    v0 = v0 | 1;                                                // 0x006a802c: ori $v0, $v0, 1
    func_001b8a80();  // 1b8a80                                 // 0x006a8030: jal 0x1b8a80
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x006a8034: sb $v0, 0x115($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a8038: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006a803c: move $a0, $s0
    func_006aa920();  // 6aa920                                 // 0x006a8040: jal 0x6aa920
    a1 = 0xc;                                                   // 0x006a8044: addiu $a1, $zero, 0xc
    goto label_0x6a8104;                                        // 0x006a8048: b 0x6a8104
    /* nop */                                                   // 0x006a804c: nop 
label_0x6a8050:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x006a8050: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x006a8054: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006a8058: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006a805c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006a8060: dsra32 $v0, $v0, 0x10
    if (v0 <= 0) goto label_0x6a808c;                           // 0x006a8064: blez $v0, 0x6a808c
    v0 = 0x4248 << 16;                                          // 0x006a8068: lui $v0, 0x4248
    a0 = s0;                                                    // 0x006a806c: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a8070: mtc1 $v0, $f12
    a1 = sp + 0x40;                                             // 0x006a8074: addiu $a1, $sp, 0x40
    a2 = sp + 0x30;                                             // 0x006a8078: addiu $a2, $sp, 0x30
    func_006aad30();  // 6aad30                                 // 0x006a807c: jal 0x6aad30
    a3 = 0;                                                     // 0x006a8080: move $a3, $zero
    if (v0 == 0) goto label_0x6a8104;                           // 0x006a8084: beqz $v0, 0x6a8104
    /* nop */                                                   // 0x006a8088: nop 
label_0x6a808c:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006a808c: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a8090: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006a8094: move $a0, $s0
    a1 = 0xc;                                                   // 0x006a8098: addiu $a1, $zero, 0xc
    v0 = v0 + 1;                                                // 0x006a809c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a80a0: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x006a80a4: lbu $v0, 0x115($s0)
    v0 = v0 | 1;                                                // 0x006a80a8: ori $v0, $v0, 1
    func_006aa920();  // 6aa920                                 // 0x006a80ac: jal 0x6aa920
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x006a80b0: sb $v0, 0x115($s0)
    goto label_0x6a8104;                                        // 0x006a80b4: b 0x6a8104
    /* nop */                                                   // 0x006a80b8: nop 
label_0x6a80bc:
    v0 = 0x3f80 << 16;                                          // 0x006a80bc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a80c0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a80c4: jal 0x55eb00
    /* nop */                                                   // 0x006a80c8: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006a80cc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006a80d0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6a8104;                           // 0x006a80d4: blez $v1, 0x6a8104
    /* nop */                                                   // 0x006a80d8: nop 
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006a80dc: lh $v1, 0x92($s0)
    v0 = 0x4240 << 16;                                          // 0x006a80e0: lui $v0, 0x4240
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a80e4: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x006a80e8: move $a0, $s0
    a1 = 2;                                                     // 0x006a80ec: addiu $a1, $zero, 2
    v0 = v1 + -0x8000;                                          // 0x006a80f0: addiu $v0, $v1, -0x8000
    func_006aa9d0();  // 6aa9d0                                 // 0x006a80f4: jal 0x6aa9d0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006a80f8: sh $v0, 0x92($s0)
    func_006abe00();  // 6abe00                                 // 0x006a80fc: jal 0x6abe00
    a0 = s0;                                                    // 0x006a8100: move $a0, $s0
label_0x6a8104:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a8104: ld $ra, 0x10($sp)
label_0x6a8108:
    s0 = *(vec128_t*)(sp);                                      // 0x006a8108: lq $s0, 0($sp)
    return;                                                     // 0x006a810c: jr $ra
    sp = sp + 0x50;                                             // 0x006a8110: addiu $sp, $sp, 0x50
}