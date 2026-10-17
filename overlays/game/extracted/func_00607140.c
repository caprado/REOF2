void func_00607140() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00607140: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00607144: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00607148: sq $s0, 0($sp)
    v0 = *(uint16_t*)((a0) + 0x546);                            // 0x0060714c: lhu $v0, 0x546($a0)
    s0 = a0;                                                    // 0x00607150: move $s0, $a0
    v0 = v0 | 0x17;                                             // 0x00607154: ori $v0, $v0, 0x17
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x00607158: sh $v0, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0060715c: jal 0x63b190
    *(uint8_t*)((a0) + 0x54f) = 0;                              // 0x00607160: sb $zero, 0x54f($a0)
    if (v0 == 0) goto label_0x607170;                           // 0x00607164: beqz $v0, 0x607170
    /* nop */                                                   // 0x00607168: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0060716c: sb $zero, 0xa($s0)
label_0x607170:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00607170: lbu $a0, 0xa($s0)
    v1 = 2;                                                     // 0x00607174: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x607220;                          // 0x00607178: beq $a0, $v1, 0x607220
    v1 = 1;                                                     // 0x0060717c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6071c4;                          // 0x00607180: beq $a0, $v1, 0x6071c4
    /* nop */                                                   // 0x00607184: nop 
    if (a0 == 0) goto label_0x607198;                           // 0x00607188: beqz $a0, 0x607198
    /* nop */                                                   // 0x0060718c: nop 
    goto label_0x607300;                                        // 0x00607190: b 0x607300
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00607194: ld $ra, 0x10($sp)
label_0x607198:
    v0 = 0x31;                                                  // 0x00607198: addiu $v0, $zero, 0x31
    a0 = s0;                                                    // 0x0060719c: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x006071a0: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x006071a4: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x006071a8: sb $v1, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006071ac: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x006071b0: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006071b4: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x006071b8: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x006071bc: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x006071c0: sw $zero, 0x4ec($s0)
label_0x6071c4:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006071c4: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x006071c8: move $a0, $s0
    v0 = v0 + 1;                                                // 0x006071cc: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x006071d0: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006071d4: sb $v0, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006071d8: lbu $v1, 9($s0)
    v0 = 0x4120 << 16;                                          // 0x006071dc: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006071e0: mtc1 $v0, $f13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006071e4: mtc1 $zero, $f12
    v0 = 0x82;                                                  // 0x006071e8: addiu $v0, $zero, 0x82
    if (v1 != v0) goto label_0x6071f8;                          // 0x006071ec: bne $v1, $v0, 0x6071f8
    v0 = 3;                                                     // 0x006071f0: addiu $v0, $zero, 3
    v0 = 2;                                                     // 0x006071f4: addiu $v0, $zero, 2
label_0x6071f8:
    v1 = v0 << 3;                                               // 0x006071f8: sll $v1, $v0, 3
    a0 = s0;                                                    // 0x006071fc: move $a0, $s0
    v0 = 0x72 << 16;                                            // 0x00607200: lui $v0, 0x72
    v0 = 0x0071dd10;  // v0 + -0x22f0                           // 0x00607204: addiu $v0, $v0, -0x22f0
    func_005a4ff0();  // 5a4ff0                                 // 0x00607208: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0060720c: addu $a1, $v0, $v1
    func_0055efb0();  // 55efb0                                 // 0x00607210: jal 0x55efb0
    a0 = s0;                                                    // 0x00607214: move $a0, $s0
    goto label_0x6072fc;                                        // 0x00607218: b 0x6072fc
    /* nop */                                                   // 0x0060721c: nop 
label_0x607220:
    v0 = 0x3f80 << 16;                                          // 0x00607220: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00607224: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00607228: jal 0x55eb00
    a0 = s0;                                                    // 0x0060722c: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00607230: lbu $v1, 9($s0)
    v0 = 0x82;                                                  // 0x00607234: addiu $v0, $zero, 0x82
    if (v1 != v0) goto label_0x607244;                          // 0x00607238: bne $v1, $v0, 0x607244
    v0 = 0x4000;                                                // 0x0060723c: addiu $v0, $zero, 0x4000
    v0 = 0 | 0xc000;                                            // 0x00607240: ori $v0, $zero, 0xc000
label_0x607244:
    a1 = (int64_t)v0 << 0x30;                                   // 0x00607244: dsll32 $a1, $v0, 0x10
    a0 = s0;                                                    // 0x00607248: move $a0, $s0
    func_00559050();  // 559050                                 // 0x0060724c: jal 0x559050
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00607250: dsra32 $a1, $a1, 0x10
    a0 = v0 & 0xff;                                             // 0x00607254: andi $a0, $v0, 0xff
    v1 = 2;                                                     // 0x00607258: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6072a0;                          // 0x0060725c: beq $a0, $v1, 0x6072a0
    v1 = 3;                                                     // 0x00607260: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x607290;                          // 0x00607264: beq $a0, $v1, 0x607290
    /* nop */                                                   // 0x00607268: nop 
    v1 = 1;                                                     // 0x0060726c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x607290;                          // 0x00607270: beq $a0, $v1, 0x607290
    v1 = 4;                                                     // 0x00607274: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x6072fc;                          // 0x00607278: beq $a0, $v1, 0x6072fc
    /* nop */                                                   // 0x0060727c: nop 
    if (a0 == 0) goto label_0x6072fc;                           // 0x00607280: beqz $a0, 0x6072fc
    /* nop */                                                   // 0x00607284: nop 
    goto label_0x6072fc;                                        // 0x00607288: b 0x6072fc
    /* nop */                                                   // 0x0060728c: nop 
label_0x607290:
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00607290: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00607294: sw $zero, 0x4e8($s0)
    goto label_0x6072fc;                                        // 0x00607298: b 0x6072fc
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0060729c: sw $zero, 0x4ec($s0)
label_0x6072a0:
    a0 = s0;                                                    // 0x006072a0: move $a0, $s0
    func_0055fb40();  // 55fb40                                 // 0x006072a4: jal 0x55fb40
    a1 = 0x304;                                                 // 0x006072a8: addiu $a1, $zero, 0x304
    if (v0 != 0) goto label_0x6072c4;                           // 0x006072ac: bnez $v0, 0x6072c4
    a0 = s0;                                                    // 0x006072b0: move $a0, $s0
    func_0055fb40();  // 55fb40                                 // 0x006072b4: jal 0x55fb40
    a1 = 0x311;                                                 // 0x006072b8: addiu $a1, $zero, 0x311
    if (v0 == 0) goto label_0x6072d4;                           // 0x006072bc: beqz $v0, 0x6072d4
    v1 = 1;                                                     // 0x006072c0: addiu $v1, $zero, 1
label_0x6072c4:
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x006072c4: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x006072c8: sw $zero, 0x4e8($s0)
    goto label_0x6072fc;                                        // 0x006072cc: b 0x6072fc
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x006072d0: sw $zero, 0x4ec($s0)
label_0x6072d4:
    v0 = 0x80;                                                  // 0x006072d4: addiu $v0, $zero, 0x80
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006072d8: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x006072dc: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006072e0: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006072e4: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006072e8: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006072ec: sb $zero, 0xb($s0)
    a0 = s0;                                                    // 0x006072f0: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x006072f4: jal 0x65d140
    a1 = 1;                                                     // 0x006072f8: addiu $a1, $zero, 1
label_0x6072fc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006072fc: ld $ra, 0x10($sp)
label_0x607300:
    s0 = *(vec128_t*)(sp);                                      // 0x00607300: lq $s0, 0($sp)
    return;                                                     // 0x00607304: jr $ra
    sp = sp + 0x20;                                             // 0x00607308: addiu $sp, $sp, 0x20
}