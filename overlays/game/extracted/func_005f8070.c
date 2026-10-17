void func_005f8070() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005f8070: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005f8074: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005f8078: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005f807c: sq $s0, 0($sp)
    FPU_F0 = *(float*)((a0) + 0x170);  // Load float            // 0x005f8080: lwc1 $f0, 0x170($a0)
    *(float*)((a0) + 0xd44) = FPU_F0;  // Store float           // 0x005f8084: swc1 $f0, 0xd44($a0)
    v0 = *(uint8_t*)((a0) + 0xbfc);                             // 0x005f8088: lbu $v0, 0xbfc($a0)
    if (v0 != 0) goto label_0x5f80c0;                           // 0x005f808c: bnez $v0, 0x5f80c0
    s0 = a0;                                                    // 0x005f8090: move $s0, $a0
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x005f8094: lbu $v0, 8($s0)
    if (v0 == 0) goto label_0x5f80c0;                           // 0x005f8098: beqz $v0, 0x5f80c0
    at = 0x47 << 16;                                            // 0x005f809c: lui $at, 0x47
    v0 = 2;                                                     // 0x005f80a0: addiu $v0, $zero, 2
    FPU_F0 = *(float*)((at) + 0x507c);  // Load float           // 0x005f80a4: lwc1 $f0, 0x507c($at)
    *(float*)((s0) + 0xd40) = FPU_F0;  // Store float           // 0x005f80a8: swc1 $f0, 0xd40($s0)
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x005f80ac: lbu $v1, 0xbbb($s0)
    if (v1 != v0) goto label_0x5f80c0;                          // 0x005f80b0: bne $v1, $v0, 0x5f80c0
    /* nop */                                                   // 0x005f80b4: nop 
    FPU_F0 = *(float*)((s0) + 0xd40);  // Load float            // 0x005f80b8: lwc1 $f0, 0xd40($s0)
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005f80bc: swc1 $f0, 0x3c($s0)
label_0x5f80c0:
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x005f80c0: lwc1 $f2, 0x38($s0)
    v1 = 0x10;                                                  // 0x005f80c4: addiu $v1, $zero, 0x10
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x005f80c8: lwc1 $f1, 0x3c($s0)
    v0 = -0x2101;                                               // 0x005f80cc: addiu $v0, $zero, -0x2101
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x005f80d0: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0x44) = FPU_F2;  // Store float            // 0x005f80d4: swc1 $f2, 0x44($s0)
    *(float*)((s0) + 0x48) = FPU_F1;  // Store float            // 0x005f80d8: swc1 $f1, 0x48($s0)
    *(float*)((s0) + 0x4c) = FPU_F0;  // Store float            // 0x005f80dc: swc1 $f0, 0x4c($s0)
    a3 = *(int16_t*)((s0) + 0x90);                              // 0x005f80e0: lh $a3, 0x90($s0)
    a2 = *(int16_t*)((s0) + 0x92);                              // 0x005f80e4: lh $a2, 0x92($s0)
    a1 = *(int16_t*)((s0) + 0x94);                              // 0x005f80e8: lh $a1, 0x94($s0)
    a0 = *(int16_t*)((s0) + 0x96);                              // 0x005f80ec: lh $a0, 0x96($s0)
    *(uint16_t*)((s0) + 0xa0) = a3;                             // 0x005f80f0: sh $a3, 0xa0($s0)
    *(uint16_t*)((s0) + 0xa2) = a2;                             // 0x005f80f4: sh $a2, 0xa2($s0)
    *(uint16_t*)((s0) + 0xa4) = a1;                             // 0x005f80f8: sh $a1, 0xa4($s0)
    *(uint16_t*)((s0) + 0xa6) = a0;                             // 0x005f80fc: sh $a0, 0xa6($s0)
    *(uint16_t*)((s0) + 0x546) = v1;                            // 0x005f8100: sh $v1, 0x546($s0)
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x005f8104: sb $zero, 0xbbd($s0)
    *(uint8_t*)((s0) + 0xc9e) = 0;                              // 0x005f8108: sb $zero, 0xc9e($s0)
    *(uint8_t*)((s0) + 0x32) = 0;                               // 0x005f810c: sb $zero, 0x32($s0)
    *(uint8_t*)((s0) + 0xc54) = 0;                              // 0x005f8110: sb $zero, 0xc54($s0)
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x005f8114: lw $v1, 0xcb0($s0)
    v0 = v1 & v0;                                               // 0x005f8118: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x005f811c: sw $v0, 0xcb0($s0)
    s1 = *(int32_t*)((s0) + 0x24);                              // 0x005f8120: lw $s1, 0x24($s0)
    if (s1 == 0) goto label_0x5f8160;                           // 0x005f8124: beqz $s1, 0x5f8160
    a0 = s0;                                                    // 0x005f8128: move $a0, $s0
    a0 = s0;                                                    // 0x005f812c: move $a0, $s0
    func_0057e4c0();  // 57e4c0                                 // 0x005f8130: jal 0x57e4c0
    a1 = s1;                                                    // 0x005f8134: move $a1, $s1
    *(float*)((s0) + 0xbec) = FPU_F0;  // Store float           // 0x005f8138: swc1 $f0, 0xbec($s0)
    a1 = s1 + 0x38;                                             // 0x005f813c: addiu $a1, $s1, 0x38
    func_005ff800();  // 5ff800                                 // 0x005f8140: jal 0x5ff800
    a0 = s0;                                                    // 0x005f8144: move $a0, $s0
    v1 = (int64_t)v0 << 0x30;                                   // 0x005f8148: dsll32 $v1, $v0, 0x10
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005f814c: lh $v0, 0x92($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005f8150: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x005f8154: subu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0xbf4) = v0;                            // 0x005f8158: sh $v0, 0xbf4($s0)
    a0 = s0;                                                    // 0x005f815c: move $a0, $s0
label_0x5f8160:
    func_00615980();  // 615980                                 // 0x005f8160: jal 0x615980
    /* nop */                                                   // 0x005f8164: nop 
    v0 = *(uint8_t*)((s0) + 0x13f);                             // 0x005f8168: lbu $v0, 0x13f($s0)
    if (v0 == 0) goto label_0x5f81a8;                           // 0x005f816c: beqz $v0, 0x5f81a8
    a0 = s0;                                                    // 0x005f8170: move $a0, $s0
    func_005fcd30();  // 5fcd30                                 // 0x005f8174: jal 0x5fcd30
    /* nop */                                                   // 0x005f8178: nop 
    v1 = v0 & 0xff;                                             // 0x005f817c: andi $v1, $v0, 0xff
    if (v1 == 0) goto label_0x5f81a8;                           // 0x005f8180: beqz $v1, 0x5f81a8
    /* nop */                                                   // 0x005f8184: nop 
    v0 = 1;                                                     // 0x005f8188: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5f81a0;                          // 0x005f818c: bne $v1, $v0, 0x5f81a0
    a0 = s0;                                                    // 0x005f8190: move $a0, $s0
    func_005fcb30();  // 5fcb30                                 // 0x005f8194: jal 0x5fcb30
    a0 = s0;                                                    // 0x005f8198: move $a0, $s0
    a0 = s0;                                                    // 0x005f819c: move $a0, $s0
label_0x5f81a0:
    func_0057b350();  // 57b350                                 // 0x005f81a0: jal 0x57b350
    a1 = 2;                                                     // 0x005f81a4: addiu $a1, $zero, 2
label_0x5f81a8:
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x005f81a8: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x5f81c4;                            // 0x005f81ac: bgtz $v0, 0x5f81c4
    /* nop */                                                   // 0x005f81b0: nop 
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x005f81b4: lw $v0, 0xcb0($s0)
    v0 = v0 | 0x201;                                            // 0x005f81b8: ori $v0, $v0, 0x201
    goto label_0x5f81d4;                                        // 0x005f81bc: b 0x5f81d4
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x005f81c0: sw $v0, 0xcb0($s0)
label_0x5f81c4:
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x005f81c4: lw $v1, 0xcb0($s0)
    v0 = -0x202;                                                // 0x005f81c8: addiu $v0, $zero, -0x202
    v0 = v1 & v0;                                               // 0x005f81cc: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x005f81d0: sw $v0, 0xcb0($s0)
label_0x5f81d4:
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x005f81d4: lbu $v1, 0xbbb($s0)
    v0 = 0x72 << 16;                                            // 0x005f81d8: lui $v0, 0x72
    v0 = 0x0071d860;  // v0 + -0x27a0                           // 0x005f81dc: addiu $v0, $v0, -0x27a0
    *(uint8_t*)((s0) + 0xc46) = v1;                             // 0x005f81e0: sb $v1, 0xc46($s0)
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x005f81e4: lbu $v1, 8($s0)
    v1 = v1 << 2;                                               // 0x005f81e8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005f81ec: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005f81f0: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x005f81f4: jalr $v0
    a0 = s0;                                                    // 0x005f81f8: move $a0, $s0
    func_005ff790();  // 5ff790                                 // 0x005f81fc: jal 0x5ff790
    a0 = s0;                                                    // 0x005f8200: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xc9e);                             // 0x005f8204: lbu $v0, 0xc9e($s0)
    if (v0 != 0) goto label_0x5f8220;                           // 0x005f8208: bnez $v0, 0x5f8220
    a0 = s0 + 0xc0;                                             // 0x005f820c: addiu $a0, $s0, 0xc0
    func_005fd210();  // 5fd210                                 // 0x005f8210: jal 0x5fd210
    a0 = s0;                                                    // 0x005f8214: move $a0, $s0
    goto label_0x5f8230;                                        // 0x005f8218: b 0x5f8230
    a0 = s0;                                                    // 0x005f821c: move $a0, $s0
label_0x5f8220:
    a1 = 0;                                                     // 0x005f8220: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005f8224: jal 0x107c70
    a2 = 0xc;                                                   // 0x005f8228: addiu $a2, $zero, 0xc
    a0 = s0;                                                    // 0x005f822c: move $a0, $s0
label_0x5f8230:
    func_005fe700();  // 5fe700                                 // 0x005f8230: jal 0x5fe700
    /* nop */                                                   // 0x005f8234: nop 
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x005f8238: lbu $v1, 0xbbb($s0)
    v0 = 1;                                                     // 0x005f823c: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5f8254;                          // 0x005f8240: bne $v1, $v0, 0x5f8254
    a0 = s0;                                                    // 0x005f8244: move $a0, $s0
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x005f8248: lhu $v0, 0x546($s0)
    v0 = v0 | 4;                                                // 0x005f824c: ori $v0, $v0, 4
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x005f8250: sh $v0, 0x546($s0)
label_0x5f8254:
    func_00611280();  // 611280                                 // 0x005f8254: jal 0x611280
    /* nop */                                                   // 0x005f8258: nop 
    a1 = 0x72 << 16;                                            // 0x005f825c: lui $a1, 0x72
    a0 = s0;                                                    // 0x005f8260: move $a0, $s0
    a1 = 0x0071d938;  // a1 + -0x26c8                           // 0x005f8264: addiu $a1, $a1, -0x26c8
    func_0057c370();  // 57c370                                 // 0x005f8268: jal 0x57c370
    a2 = s0 + 0xcf0;                                            // 0x005f826c: addiu $a2, $s0, 0xcf0
    v0 = *(uint8_t*)((s0) + 0xbbb);                             // 0x005f8270: lbu $v0, 0xbbb($s0)
    if (v0 == 0) goto label_0x5f8280;                           // 0x005f8274: beqz $v0, 0x5f8280
    v0 = 1;                                                     // 0x005f8278: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xbbd) = v0;                             // 0x005f827c: sb $v0, 0xbbd($s0)
label_0x5f8280:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x005f8280: lbu $v1, 8($s0)
    v0 = 1;                                                     // 0x005f8284: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5f8388;                          // 0x005f8288: bne $v1, $v0, 0x5f8388
    /* nop */                                                   // 0x005f828c: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005f8290: lbu $v1, 9($s0)
    if (v1 == v0) goto label_0x5f82cc;                          // 0x005f8294: beq $v1, $v0, 0x5f82cc
    /* nop */                                                   // 0x005f8298: nop 
    v0 = 0xe;                                                   // 0x005f829c: addiu $v0, $zero, 0xe
    if (v1 == v0) goto label_0x5f82cc;                          // 0x005f82a0: beq $v1, $v0, 0x5f82cc
    v0 = 5;                                                     // 0x005f82a4: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x5f82cc;                          // 0x005f82a8: beq $v1, $v0, 0x5f82cc
    at = (v1 < 7) ? 1 : 0;                                      // 0x005f82ac: slti $at, $v1, 7
    if (at != 0) goto label_0x5f82cc;                           // 0x005f82b0: bnez $at, 0x5f82cc
    v0 = 7;                                                     // 0x005f82b4: addiu $v0, $zero, 7
    if (v1 == v0) goto label_0x5f82cc;                          // 0x005f82b8: beq $v1, $v0, 0x5f82cc
    /* nop */                                                   // 0x005f82bc: nop 
    v0 = 9;                                                     // 0x005f82c0: addiu $v0, $zero, 9
    if (v1 != v0) goto label_0x5f8388;                          // 0x005f82c4: bne $v1, $v0, 0x5f8388
    /* nop */                                                   // 0x005f82c8: nop 
label_0x5f82cc:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005f82cc: lbu $v0, 0xa($s0)
    if (v0 == 0) goto label_0x5f8388;                           // 0x005f82d0: beqz $v0, 0x5f8388
    /* nop */                                                   // 0x005f82d4: nop 
    v1 = *(uint8_t*)((s0) + 0xbfd);                             // 0x005f82d8: lbu $v1, 0xbfd($s0)
    v0 = 0xc;                                                   // 0x005f82dc: addiu $v0, $zero, 0xc
    if (v1 != v0) goto label_0x5f8334;                          // 0x005f82e0: bne $v1, $v0, 0x5f8334
    /* nop */                                                   // 0x005f82e4: nop 
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x005f82e8: lh $v1, 0x520($s0)
    v0 = 0xa;                                                   // 0x005f82ec: addiu $v0, $zero, 0xa
    if (v1 != v0) goto label_0x5f8314;                          // 0x005f82f0: bne $v1, $v0, 0x5f8314
    v0 = 0xb;                                                   // 0x005f82f4: addiu $v0, $zero, 0xb
    FPU_F1 = *(float*)((s0) + 0x4e4);  // Load float            // 0x005f82f8: lwc1 $f1, 0x4e4($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005f82fc: mtc1 $zero, $f0
    /* nop */                                                   // 0x005f8300: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005f8304: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5f8388;                         // 0x005f8308: bc1f 0x5f8388
    /* nop */                                                   // 0x005f830c: nop 
    v0 = 0xb;                                                   // 0x005f8310: addiu $v0, $zero, 0xb
label_0x5f8314:
    if (v1 != v0) goto label_0x5f8334;                          // 0x005f8314: bne $v1, $v0, 0x5f8334
    /* nop */                                                   // 0x005f8318: nop 
    FPU_F1 = *(float*)((s0) + 0x4e4);  // Load float            // 0x005f831c: lwc1 $f1, 0x4e4($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005f8320: mtc1 $zero, $f0
    /* nop */                                                   // 0x005f8324: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005f8328: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5f8388;                          // 0x005f832c: bc1t 0x5f8388
    /* nop */                                                   // 0x005f8330: nop 
label_0x5f8334:
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x005f8334: lbu $v1, 0xbbb($s0)
    v0 = 2;                                                     // 0x005f8338: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5f8380;                          // 0x005f833c: beq $v1, $v0, 0x5f8380
    a0 = s0;                                                    // 0x005f8340: move $a0, $s0
    v0 = 1;                                                     // 0x005f8344: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5f8370;                          // 0x005f8348: beq $v1, $v0, 0x5f8370
    a0 = s0;                                                    // 0x005f834c: move $a0, $s0
    if (v1 == 0) goto label_0x5f8360;                           // 0x005f8350: beqz $v1, 0x5f8360
    a0 = s0;                                                    // 0x005f8354: move $a0, $s0
    goto label_0x5f838c;                                        // 0x005f8358: b 0x5f838c
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x005f835c: lbu $v1, 0xbbb($s0)
label_0x5f8360:
    func_005fd4d0();  // 5fd4d0                                 // 0x005f8360: jal 0x5fd4d0
    /* nop */                                                   // 0x005f8364: nop 
    goto label_0x5f8388;                                        // 0x005f8368: b 0x5f8388
    /* nop */                                                   // 0x005f836c: nop 
label_0x5f8370:
    func_005fd890();  // 5fd890                                 // 0x005f8370: jal 0x5fd890
    /* nop */                                                   // 0x005f8374: nop 
    goto label_0x5f8388;                                        // 0x005f8378: b 0x5f8388
    /* nop */                                                   // 0x005f837c: nop 
label_0x5f8380:
    func_005fd4d0();  // 5fd4d0                                 // 0x005f8380: jal 0x5fd4d0
    /* nop */                                                   // 0x005f8384: nop 
label_0x5f8388:
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x005f8388: lbu $v1, 0xbbb($s0)
label_0x5f838c:
    v0 = 2;                                                     // 0x005f838c: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x5f83b0;                          // 0x005f8390: bne $v1, $v0, 0x5f83b0
    /* nop */                                                   // 0x005f8394: nop 
    FPU_F1 = *(float*)((s0) + 0xd40);  // Load float            // 0x005f8398: lwc1 $f1, 0xd40($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x005f839c: lwc1 $f0, 0x3c($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005f83a0: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5f83b0;                          // 0x005f83a4: bc1t 0x5f83b0
    /* nop */                                                   // 0x005f83a8: nop 
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x005f83ac: swc1 $f1, 0x3c($s0)
label_0x5f83b0:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005f83b0: lbu $v1, 9($s0)
    v0 = 0xc;                                                   // 0x005f83b4: addiu $v0, $zero, 0xc
    if (v1 == v0) goto label_0x5f841c;                          // 0x005f83b8: beq $v1, $v0, 0x5f841c
    /* nop */                                                   // 0x005f83bc: nop 
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x005f83c0: lbu $v1, 0xbbb($s0)
    v0 = 1;                                                     // 0x005f83c4: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5f8414;                          // 0x005f83c8: bne $v1, $v0, 0x5f8414
    a0 = s0;                                                    // 0x005f83cc: move $a0, $s0
    FPU_F0 = *(float*)((s0) + 0xd44);  // Load float            // 0x005f83d0: lwc1 $f0, 0xd44($s0)
    v0 = 0x4248 << 16;                                          // 0x005f83d4: lui $v0, 0x4248
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005f83d8: mtc1 $v0, $f1
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x005f83dc: lwc1 $f2, 0x3c($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005f83e0: add.s $f0, $f1, $f0
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x005f83e4: c.lt.s $f2, $f0
    if (!FPU_cond) goto label_0x5f83f8;                         // 0x005f83e8: bc1f 0x5f83f8
    /* nop */                                                   // 0x005f83ec: nop 
    goto label_0x5f8410;                                        // 0x005f83f0: b 0x5f8410
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005f83f4: swc1 $f0, 0x3c($s0)
label_0x5f83f8:
    FPU_F0 = *(float*)((s0) + 0xd40);  // Load float            // 0x005f83f8: lwc1 $f0, 0xd40($s0)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x005f83fc: sub.s $f0, $f0, $f1
    FPU_cond = (FPU_F2 <= FPU_F0);                              // 0x005f8400: c.le.s $f2, $f0
    if (FPU_cond) goto label_0x5f8410;                          // 0x005f8404: bc1t 0x5f8410
    /* nop */                                                   // 0x005f8408: nop 
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005f840c: swc1 $f0, 0x3c($s0)
label_0x5f8410:
    a0 = s0;                                                    // 0x005f8410: move $a0, $s0
label_0x5f8414:
    func_005fd3d0();  // 5fd3d0                                 // 0x005f8414: jal 0x5fd3d0
    /* nop */                                                   // 0x005f8418: nop 
label_0x5f841c:
    a1 = *(int8_t*)((s0) + 0xc54);                              // 0x005f841c: lb $a1, 0xc54($s0)
    func_0057b350();  // 57b350                                 // 0x005f8420: jal 0x57b350
    a0 = s0;                                                    // 0x005f8424: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005f8428: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005f842c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005f8430: lq $s0, 0($sp)
    return;                                                     // 0x005f8434: jr $ra
    sp = sp + 0x30;                                             // 0x005f8438: addiu $sp, $sp, 0x30
}