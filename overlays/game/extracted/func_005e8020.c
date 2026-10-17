void func_005e8020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005e8020: addiu $sp, $sp, -0x50
    v1 = 4;                                                     // 0x005e8024: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e8028: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e802c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005e8030: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5e8244;                          // 0x005e8034: beq $a1, $v1, 0x5e8244
    s0 = a0;                                                    // 0x005e8038: move $s0, $a0
    v1 = 3;                                                     // 0x005e803c: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x5e81f4;                          // 0x005e8040: beq $a1, $v1, 0x5e81f4
    v1 = 2;                                                     // 0x005e8044: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5e8110;                          // 0x005e8048: beq $a1, $v1, 0x5e8110
    /* nop */                                                   // 0x005e804c: nop 
    v1 = 1;                                                     // 0x005e8050: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5e8094;                          // 0x005e8054: beq $a1, $v1, 0x5e8094
    /* nop */                                                   // 0x005e8058: nop 
    if (a1 == 0) goto label_0x5e806c;                           // 0x005e805c: beqz $a1, 0x5e806c
    /* nop */                                                   // 0x005e8060: nop 
    goto label_0x5e82f8;                                        // 0x005e8064: b 0x5e82f8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e8068: ld $ra, 0x10($sp)
label_0x5e806c:
    v0 = a1 + 1;                                                // 0x005e806c: addiu $v0, $a1, 1
    a2 = 0;                                                     // 0x005e8070: move $a2, $zero
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e8074: sb $v0, 0xa($s0)
    a1 = 0;                                                     // 0x005e8078: move $a1, $zero
    func_005e94f0();  // 5e94f0                                 // 0x005e807c: jal 0x5e94f0
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005e8080: sb $v1, 1($s0)
    func_0055efb0();  // 55efb0                                 // 0x005e8084: jal 0x55efb0
    a0 = s0;                                                    // 0x005e8088: move $a0, $s0
    goto label_0x5e82f4;                                        // 0x005e808c: b 0x5e82f4
    /* nop */                                                   // 0x005e8090: nop 
label_0x5e8094:
    v1 = *(int32_t*)((s0) + 0xac8);                             // 0x005e8094: lw $v1, 0xac8($s0)
    a2 = 0x100;                                                 // 0x005e8098: addiu $a2, $zero, 0x100
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005e809c: lh $v0, 0x92($s0)
    v0 = v1 - v0;                                               // 0x005e80a0: subu $v0, $v1, $v0
    a1 = (int64_t)v0 << 0x30;                                   // 0x005e80a4: dsll32 $a1, $v0, 0x10
    func_00614d00();  // 614d00                                 // 0x005e80a8: jal 0x614d00
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005e80ac: dsra32 $a1, $a1, 0x10
    if (v0 == 0) goto label_0x5e80dc;                           // 0x005e80b0: beqz $v0, 0x5e80dc
    /* nop */                                                   // 0x005e80b4: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005e80b8: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x005e80bc: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e80c0: sb $v0, 0xa($s0)
    FPU_F2 = *(float*)((s0) + 0xabc);  // Load float            // 0x005e80c4: lwc1 $f2, 0xabc($s0)
    FPU_F1 = *(float*)((s0) + 0xac0);  // Load float            // 0x005e80c8: lwc1 $f1, 0xac0($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x005e80cc: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x005e80d0: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x005e80d4: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x005e80d8: swc1 $f0, 0x40($s0)
label_0x5e80dc:
    v0 = 0x3f80 << 16;                                          // 0x005e80dc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e80e0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e80e4: jal 0x55eb00
    a0 = s0;                                                    // 0x005e80e8: move $a0, $s0
    v0 = 0x40a0 << 16;                                          // 0x005e80ec: lui $v0, 0x40a0
    a2 = 0x72 << 16;                                            // 0x005e80f0: lui $a2, 0x72
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e80f4: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x005e80f8: move $a0, $s0
    a1 = s0 + 0xabc;                                            // 0x005e80fc: addiu $a1, $s0, 0xabc
    func_00615db0();  // 615db0                                 // 0x005e8100: jal 0x615db0
    a2 = 0x0071cd50;  // a2 + -0x32b0                           // 0x005e8104: addiu $a2, $a2, -0x32b0
    goto label_0x5e82f4;                                        // 0x005e8108: b 0x5e82f4
    /* nop */                                                   // 0x005e810c: nop 
label_0x5e8110:
    v0 = 0x4248 << 16;                                          // 0x005e8110: lui $v0, 0x4248
    a1 = sp + 0x40;                                             // 0x005e8114: addiu $a1, $sp, 0x40
    *(uint32_t*)((sp) + 0x48) = v0;                             // 0x005e8118: sw $v0, 0x48($sp)
    a2 = sp + 0x30;                                             // 0x005e811c: addiu $a2, $sp, 0x30
    *(uint32_t*)((sp) + 0x40) = 0;                              // 0x005e8120: sw $zero, 0x40($sp)
    func_00611cf0();  // 611cf0                                 // 0x005e8124: jal 0x611cf0
    *(uint32_t*)((sp) + 0x44) = 0;                              // 0x005e8128: sw $zero, 0x44($sp)
    a0 = sp + 0x40;                                             // 0x005e812c: addiu $a0, $sp, 0x40
    a1 = s0 + 0x38;                                             // 0x005e8130: addiu $a1, $s0, 0x38
    func_003434f0();  // 3434f0                                 // 0x005e8134: jal 0x3434f0
    a2 = sp + 0x30;                                             // 0x005e8138: addiu $a2, $sp, 0x30
    *(uint8_t*)((s0) + 0xab8) = 0;                              // 0x005e813c: sb $zero, 0xab8($s0)
    v0 = 0x4248 << 16;                                          // 0x005e8140: lui $v0, 0x4248
    *(uint8_t*)((s0) + 0xab9) = 0;                              // 0x005e8144: sb $zero, 0xab9($s0)
    v1 = sp + 0x20;                                             // 0x005e8148: addiu $v1, $sp, 0x20
    FPU_F2 = *(float*)((s0) + 0xabc);  // Load float            // 0x005e814c: lwc1 $f2, 0xabc($s0)
    a0 = sp + 0x40;                                             // 0x005e8150: addiu $a0, $sp, 0x40
    FPU_F1 = *(float*)((s0) + 0xac0);  // Load float            // 0x005e8154: lwc1 $f1, 0xac0($s0)
    a1 = s0;                                                    // 0x005e8158: move $a1, $s0
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x005e815c: lwc1 $f0, 0xac4($s0)
    a2 = 8;                                                     // 0x005e8160: addiu $a2, $zero, 8
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e8164: mtc1 $v0, $f12
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x005e8168: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x005e816c: swc1 $f1, 4($v1)
    func_005ae270();  // 5ae270                                 // 0x005e8170: jal 0x5ae270
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x005e8174: swc1 $f0, 8($v1)
    v0 = sp + 0x20;                                             // 0x005e8178: addiu $v0, $sp, 0x20
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x005e817c: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x005e8180: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x005e8184: lwc1 $f0, 8($v0)
    *(float*)((s0) + 0xabc) = FPU_F2;  // Store float           // 0x005e8188: swc1 $f2, 0xabc($s0)
    *(float*)((s0) + 0xac0) = FPU_F1;  // Store float           // 0x005e818c: swc1 $f1, 0xac0($s0)
    *(float*)((s0) + 0xac4) = FPU_F0;  // Store float           // 0x005e8190: swc1 $f0, 0xac4($s0)
    v0 = *(uint8_t*)((s0) + 0xab8);                             // 0x005e8194: lbu $v0, 0xab8($s0)
    if (v0 == 0) goto label_0x5e81dc;                           // 0x005e8198: beqz $v0, 0x5e81dc
    a1 = s0 + 0xabc;                                            // 0x005e819c: addiu $a1, $s0, 0xabc
    v1 = *(uint8_t*)((s0) + 0xab9);                             // 0x005e81a0: lbu $v1, 0xab9($s0)
    v0 = 7;                                                     // 0x005e81a4: addiu $v0, $zero, 7
    if (v1 == v0) goto label_0x5e81b8;                          // 0x005e81a8: beq $v1, $v0, 0x5e81b8
    /* nop */                                                   // 0x005e81ac: nop 
    goto label_0x5e81c8;                                        // 0x005e81b0: b 0x5e81c8
    a0 = s0;                                                    // 0x005e81b4: move $a0, $s0
label_0x5e81b8:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005e81b8: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x005e81bc: addiu $v0, $v0, 1
    goto label_0x5e81f4;                                        // 0x005e81c0: b 0x5e81f4
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e81c4: sb $v0, 0xa($s0)
label_0x5e81c8:
    a1 = 1;                                                     // 0x005e81c8: addiu $a1, $zero, 1
    func_005e90d0();  // 5e90d0                                 // 0x005e81cc: jal 0x5e90d0
    a2 = 0;                                                     // 0x005e81d0: move $a2, $zero
    goto label_0x5e81f8;                                        // 0x005e81d4: b 0x5e81f8
    v0 = 0xf;                                                   // 0x005e81d8: addiu $v0, $zero, 0xf
label_0x5e81dc:
    v0 = 0x40a0 << 16;                                          // 0x005e81dc: lui $v0, 0x40a0
    a2 = 0x72 << 16;                                            // 0x005e81e0: lui $a2, 0x72
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e81e4: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x005e81e8: move $a0, $s0
    func_00615db0();  // 615db0                                 // 0x005e81ec: jal 0x615db0
    a2 = 0x0071cd50;  // a2 + -0x32b0                           // 0x005e81f0: addiu $a2, $a2, -0x32b0
label_0x5e81f4:
    v0 = 0xf;                                                   // 0x005e81f4: addiu $v0, $zero, 0xf
label_0x5e81f8:
    v1 = 0xff;                                                  // 0x005e81f8: addiu $v1, $zero, 0xff
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x005e81fc: sh $v0, 0x546($s0)
    a0 = s0;                                                    // 0x005e8200: move $a0, $s0
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x005e8204: sb $v1, 0x32($s0)
    v0 = 0x28;                                                  // 0x005e8208: addiu $v0, $zero, 0x28
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x005e820c: lw $v1, 0xcb0($s0)
    a1 = 1;                                                     // 0x005e8210: addiu $a1, $zero, 1
    a2 = 0;                                                     // 0x005e8214: move $a2, $zero
    v1 = v1 | 0x201;                                            // 0x005e8218: ori $v1, $v1, 0x201
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x005e821c: sw $v1, 0xcb0($s0)
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005e8220: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x005e8224: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005e8228: sb $v1, 0xa($s0)
    func_005e94f0();  // 5e94f0                                 // 0x005e822c: jal 0x5e94f0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005e8230: sh $v0, 0xe($s0)
    func_0055efb0();  // 55efb0                                 // 0x005e8234: jal 0x55efb0
    a0 = s0;                                                    // 0x005e8238: move $a0, $s0
    goto label_0x5e82f4;                                        // 0x005e823c: b 0x5e82f4
    /* nop */                                                   // 0x005e8240: nop 
label_0x5e8244:
    v0 = 0xf;                                                   // 0x005e8244: addiu $v0, $zero, 0xf
    v1 = 0xff;                                                  // 0x005e8248: addiu $v1, $zero, 0xff
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x005e824c: sh $v0, 0x546($s0)
    v0 = 0x3f80 << 16;                                          // 0x005e8250: lui $v0, 0x3f80
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x005e8254: sb $v1, 0x32($s0)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e8258: mtc1 $v0, $f12
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x005e825c: lw $v0, 0xcb0($s0)
    v0 = v0 | 0x201;                                            // 0x005e8260: ori $v0, $v0, 0x201
    func_0055eb00();  // 55eb00                                 // 0x005e8264: jal 0x55eb00
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x005e8268: sw $v0, 0xcb0($s0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005e826c: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x005e8270: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005e8274: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005e8278: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005e827c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5e82f4;                            // 0x005e8280: bgtz $v1, 0x5e82f4
    /* nop */                                                   // 0x005e8284: nop 
    v0 = *(uint8_t*)((s0) + 0xad0);                             // 0x005e8288: lbu $v0, 0xad0($s0)
    a1 = sp + 0x4f;                                             // 0x005e828c: addiu $a1, $sp, 0x4f
    a2 = sp + 0x4e;                                             // 0x005e8290: addiu $a2, $sp, 0x4e
    a3 = sp + 0x4d;                                             // 0x005e8294: addiu $a3, $sp, 0x4d
    v0 = v0 + 0x10;                                             // 0x005e8298: addiu $v0, $v0, 0x10
    func_00550ac0();  // 550ac0                                 // 0x005e829c: jal 0x550ac0
    a0 = v0 & 0xff;                                             // 0x005e82a0: andi $a0, $v0, 0xff
    if (v0 != 0) goto label_0x5e82c0;                           // 0x005e82a4: bnez $v0, 0x5e82c0
    a0 = s0;                                                    // 0x005e82a8: move $a0, $s0
    a1 = 5;                                                     // 0x005e82ac: addiu $a1, $zero, 5
    func_005e90d0();  // 5e90d0                                 // 0x005e82b0: jal 0x5e90d0
    a2 = 1;                                                     // 0x005e82b4: addiu $a2, $zero, 1
    goto label_0x5e82f4;                                        // 0x005e82b8: b 0x5e82f4
    /* nop */                                                   // 0x005e82bc: nop 
label_0x5e82c0:
    v0 = *(uint8_t*)((sp) + 0x4f);                              // 0x005e82c0: lbu $v0, 0x4f($sp)
    if (v0 != 0) goto label_0x5e82dc;                           // 0x005e82c4: bnez $v0, 0x5e82dc
    a0 = s0;                                                    // 0x005e82c8: move $a0, $s0
    func_005e8d90();  // 5e8d90                                 // 0x005e82cc: jal 0x5e8d90
    /* nop */                                                   // 0x005e82d0: nop 
    goto label_0x5e82f4;                                        // 0x005e82d4: b 0x5e82f4
    /* nop */                                                   // 0x005e82d8: nop 
label_0x5e82dc:
    v0 = *(uint8_t*)((s0) + 0xad0);                             // 0x005e82dc: lbu $v0, 0xad0($s0)
    a0 = s0;                                                    // 0x005e82e0: move $a0, $s0
    a1 = *(uint8_t*)((sp) + 0x4e);                              // 0x005e82e4: lbu $a1, 0x4e($sp)
    v0 = v0 + 0x10;                                             // 0x005e82e8: addiu $v0, $v0, 0x10
    func_005e9730();  // 5e9730                                 // 0x005e82ec: jal 0x5e9730
    a2 = v0 & 0xff;                                             // 0x005e82f0: andi $a2, $v0, 0xff
label_0x5e82f4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e82f4: ld $ra, 0x10($sp)
label_0x5e82f8:
    s0 = *(vec128_t*)(sp);                                      // 0x005e82f8: lq $s0, 0($sp)
    return;                                                     // 0x005e82fc: jr $ra
    sp = sp + 0x50;                                             // 0x005e8300: addiu $sp, $sp, 0x50
}