void func_00582030() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00582030: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00582034: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00582038: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0058203c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00582040: swc1 $f20, 0($sp)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x00582044: lw $s0, 0x24($a0)
    if (s0 == 0) goto label_0x5822f8;                           // 0x00582048: beqz $s0, 0x5822f8
    s1 = a0;                                                    // 0x0058204c: move $s1, $a0
    v0 = *(uint8_t*)((s1) + 8);                                 // 0x00582050: lbu $v0, 8($s1)
    *(uint8_t*)((s1) + 0xbfc) = v0;                             // 0x00582054: sb $v0, 0xbfc($s1)
    v0 = *(uint8_t*)((s1) + 9);                                 // 0x00582058: lbu $v0, 9($s1)
    *(uint8_t*)((s1) + 0xbfd) = v0;                             // 0x0058205c: sb $v0, 0xbfd($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00582060: sb $zero, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00582064: sb $zero, 0xb($s1)
    a1 = *(uint8_t*)((s1) + 0xc42);                             // 0x00582068: lbu $a1, 0xc42($s1)
    v0 = *(uint8_t*)((s1) + 0xc43);                             // 0x0058206c: lbu $v0, 0xc43($s1)
    v1 = a1 << 2;                                               // 0x00582070: sll $v1, $a1, 2
    v1 = v1 + a1;                                               // 0x00582074: addu $v1, $v1, $a1
    v0 = v0 << 1;                                               // 0x00582078: sll $v0, $v0, 1
    v1 = v1 << 2;                                               // 0x0058207c: sll $v1, $v1, 2
    v1 = v1 + s1;                                               // 0x00582080: addu $v1, $v1, $s1
    v0 = v0 + v1;                                               // 0x00582084: addu $v0, $v0, $v1
    v0 = *(int16_t*)((v0) + 0xc00);                             // 0x00582088: lh $v0, 0xc00($v0)
    at = (v0 < 0xfa) ? 1 : 0;                                   // 0x0058208c: slti $at, $v0, 0xfa
    if (at == 0) goto label_0x5820a8;                           // 0x00582090: beqz $at, 0x5820a8
    /* nop */                                                   // 0x00582094: nop 
    func_00581f40();  // 581f40                                 // 0x00582098: jal 0x581f40
    *(uint16_t*)((s1) + 0x10) = 0;                              // 0x0058209c: sh $zero, 0x10($s1)
    goto label_0x5822fc;                                        // 0x005820a0: b 0x5822fc
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005820a4: ld $ra, 0x30($sp)
label_0x5820a8:
    func_00583150();  // 583150                                 // 0x005820a8: jal 0x583150
    /* nop */                                                   // 0x005820ac: nop 
    if (v0 != 0) goto label_0x5822f8;                           // 0x005820b0: bnez $v0, 0x5822f8
    /* nop */                                                   // 0x005820b4: nop 
    v0 = 0x42f0 << 16;                                          // 0x005820b8: lui $v0, 0x42f0
    a0 = s1;                                                    // 0x005820bc: move $a0, $s1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005820c0: mtc1 $v0, $f12
    a1 = 0x3ffc;                                                // 0x005820c4: addiu $a1, $zero, 0x3ffc
    func_0057a8e0();  // 57a8e0                                 // 0x005820c8: jal 0x57a8e0
    a2 = 0x11;                                                  // 0x005820cc: addiu $a2, $zero, 0x11
    v1 = (int64_t)v0 << 0x38;                                   // 0x005820d0: dsll32 $v1, $v0, 0x18
    a1 = 4;                                                     // 0x005820d4: addiu $a1, $zero, 4
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005820d8: dsra32 $v1, $v1, 0x18
    if (v1 == a1) goto label_0x582138;                          // 0x005820dc: beq $v1, $a1, 0x582138
    a0 = 3;                                                     // 0x005820e0: addiu $a0, $zero, 3
    if (v1 == a0) goto label_0x582108;                          // 0x005820e4: beq $v1, $a0, 0x582108
    v0 = 1;                                                     // 0x005820e8: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5820fc;                          // 0x005820ec: beq $v1, $v0, 0x5820fc
    /* nop */                                                   // 0x005820f0: nop 
    goto label_0x58228c;                                        // 0x005820f4: b 0x58228c
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x005820f8: sb $v0, 8($s1)
label_0x5820fc:
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x005820fc: sb $v0, 8($s1)
    goto label_0x582290;                                        // 0x00582100: b 0x582290
    *(uint8_t*)((s1) + 9) = a1;                                 // 0x00582104: sb $a1, 9($s1)
label_0x582108:
    v1 = 1;                                                     // 0x00582108: addiu $v1, $zero, 1
    v0 = 0x42f0 << 16;                                          // 0x0058210c: lui $v0, 0x42f0
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00582110: sb $v1, 8($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00582114: mtc1 $v0, $f0
    FPU_F1 = *(float*)((s1) + 0xbec);  // Load float            // 0x00582118: lwc1 $f1, 0xbec($s1)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0058211c: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x582130;                         // 0x00582120: bc1f 0x582130
    /* nop */                                                   // 0x00582124: nop 
    goto label_0x582290;                                        // 0x00582128: b 0x582290
    *(uint8_t*)((s1) + 9) = a0;                                 // 0x0058212c: sb $a0, 9($s1)
label_0x582130:
    goto label_0x582290;                                        // 0x00582130: b 0x582290
    *(uint8_t*)((s1) + 9) = a1;                                 // 0x00582134: sb $a1, 9($s1)
label_0x582138:
    v0 = *(uint8_t*)((s1) + 0x188);                             // 0x00582138: lbu $v0, 0x188($s1)
    if (v0 == 0) goto label_0x582198;                           // 0x0058213c: beqz $v0, 0x582198
    /* nop */                                                   // 0x00582140: nop 
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x00582144: lh $v0, 0xc($s1)
    if (v0 > 0) goto label_0x582188;                            // 0x00582148: bgtz $v0, 0x582188
    v1 = 1;                                                     // 0x0058214c: addiu $v1, $zero, 1
    func_0057e660();  // 57e660                                 // 0x00582150: jal 0x57e660
    a0 = s1;                                                    // 0x00582154: move $a0, $s1
    v0 = (int64_t)v0 << 0x38;                                   // 0x00582158: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0058215c: dsra32 $v0, $v0, 0x18
    if (v0 == 0) goto label_0x582184;                           // 0x00582160: beqz $v0, 0x582184
    /* nop */                                                   // 0x00582164: nop 
    v0 = *(uint8_t*)((s0) + 0x188);                             // 0x00582168: lbu $v0, 0x188($s0)
    if (v0 == 0) goto label_0x582184;                           // 0x0058216c: beqz $v0, 0x582184
    v1 = 2;                                                     // 0x00582170: addiu $v1, $zero, 2
    v0 = 5;                                                     // 0x00582174: addiu $v0, $zero, 5
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00582178: sb $v1, 8($s1)
    goto label_0x582290;                                        // 0x0058217c: b 0x582290
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00582180: sb $v0, 9($s1)
label_0x582184:
    v1 = 1;                                                     // 0x00582184: addiu $v1, $zero, 1
label_0x582188:
    v0 = 3;                                                     // 0x00582188: addiu $v0, $zero, 3
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0058218c: sb $v1, 8($s1)
    goto label_0x582290;                                        // 0x00582190: b 0x582290
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00582194: sb $v0, 9($s1)
label_0x582198:
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00582198: lwc1 $f1, 0x3c($s0)
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x0058219c: lh $v0, 0xc($s1)
    FPU_F0 = *(float*)((s1) + 0x3c);  // Load float             // 0x005821a0: lwc1 $f0, 0x3c($s1)
    if (v0 > 0) goto label_0x582218;                            // 0x005821a4: bgtz $v0, 0x582218
    FPU_F20 = FPU_F1 - FPU_F0;                                  // 0x005821a8: sub.s $f20, $f1, $f0
    func_0057e660();  // 57e660                                 // 0x005821ac: jal 0x57e660
    a0 = s1;                                                    // 0x005821b0: move $a0, $s1
    v0 = (int64_t)v0 << 0x38;                                   // 0x005821b4: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005821b8: dsra32 $v0, $v0, 0x18
    if (v0 == 0) goto label_0x582218;                           // 0x005821bc: beqz $v0, 0x582218
    /* nop */                                                   // 0x005821c0: nop 
    v1 = *(int16_t*)((s0) + 0x542);                             // 0x005821c4: lh $v1, 0x542($s0)
    a0 = *(int16_t*)((s0) + 0x540);                             // 0x005821c8: lh $a0, 0x540($s0)
    if (v1 >= 0) goto label_0x5821dc;                           // 0x005821cc: bgez $v1, 0x5821dc
    v0 = v1 >> 2;                                               // 0x005821d0: sra $v0, $v1, 2
    v0 = v1 + 3;                                                // 0x005821d4: addiu $v0, $v1, 3
    v0 = v0 >> 2;                                               // 0x005821d8: sra $v0, $v0, 2
label_0x5821dc:
    at = (v0 < a0) ? 1 : 0;                                     // 0x005821dc: slt $at, $v0, $a0
    if (at != 0) goto label_0x582218;                           // 0x005821e0: bnez $at, 0x582218
    FPU_F12 = FPU_F20;                                          // 0x005821e4: mov.s $f12, $f20
    func_00191e50();  // 191e50                                 // 0x005821e8: jal 0x191e50
    /* nop */                                                   // 0x005821ec: nop 
    v0 = 0x41a0 << 16;                                          // 0x005821f0: lui $v0, 0x41a0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005821f4: mtc1 $v0, $f1
    /* nop */                                                   // 0x005821f8: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005821fc: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x582218;                         // 0x00582200: bc1f 0x582218
    v1 = 2;                                                     // 0x00582204: addiu $v1, $zero, 2
    v0 = 3;                                                     // 0x00582208: addiu $v0, $zero, 3
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0058220c: sb $v1, 8($s1)
    goto label_0x582290;                                        // 0x00582210: b 0x582290
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00582214: sb $v0, 9($s1)
label_0x582218:
    FPU_F1 = *(float*)((s1) + 0xbec);  // Load float            // 0x00582218: lwc1 $f1, 0xbec($s1)
    v0 = 0x42f0 << 16;                                          // 0x0058221c: lui $v0, 0x42f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00582220: mtc1 $v0, $f0
    /* nop */                                                   // 0x00582224: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00582228: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x58227c;                         // 0x0058222c: bc1f 0x58227c
    v1 = 1;                                                     // 0x00582230: addiu $v1, $zero, 1
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x00582234: lbu $v1, 0x54b($s0)
    v0 = 0x31;                                                  // 0x00582238: addiu $v0, $zero, 0x31
    if (v1 == v0) goto label_0x582268;                          // 0x0058223c: beq $v1, $v0, 0x582268
    v1 = 2;                                                     // 0x00582240: addiu $v1, $zero, 2
    func_00191e50();  // 191e50                                 // 0x00582244: jal 0x191e50
    FPU_F12 = FPU_F20;                                          // 0x00582248: mov.s $f12, $f20
    v0 = 0x42dc << 16;                                          // 0x0058224c: lui $v0, 0x42dc
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00582250: mtc1 $v0, $f1
    /* nop */                                                   // 0x00582254: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00582258: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x582278;                         // 0x0058225c: bc1f 0x582278
    /* nop */                                                   // 0x00582260: nop 
    v1 = 2;                                                     // 0x00582264: addiu $v1, $zero, 2
label_0x582268:
    v0 = 7;                                                     // 0x00582268: addiu $v0, $zero, 7
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0058226c: sb $v1, 8($s1)
    goto label_0x582290;                                        // 0x00582270: b 0x582290
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00582274: sb $v0, 9($s1)
label_0x582278:
    v1 = 1;                                                     // 0x00582278: addiu $v1, $zero, 1
label_0x58227c:
    v0 = 3;                                                     // 0x0058227c: addiu $v0, $zero, 3
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00582280: sb $v1, 8($s1)
    goto label_0x582290;                                        // 0x00582284: b 0x582290
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00582288: sb $v0, 9($s1)
label_0x58228c:
    *(uint8_t*)((s1) + 9) = a0;                                 // 0x0058228c: sb $a0, 9($s1)
label_0x582290:
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x00582290: lbu $v1, 8($s1)
    v0 = 1;                                                     // 0x00582294: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5822e8;                          // 0x00582298: bne $v1, $v0, 0x5822e8
    a0 = s1;                                                    // 0x0058229c: move $a0, $s1
    FPU_F1 = *(float*)((s1) + 0xbec);  // Load float            // 0x005822a0: lwc1 $f1, 0xbec($s1)
    v0 = 0x4348 << 16;                                          // 0x005822a4: lui $v0, 0x4348
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005822a8: mtc1 $v0, $f0
    /* nop */                                                   // 0x005822ac: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005822b0: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5822e4;                         // 0x005822b4: bc1f 0x5822e4
    /* nop */                                                   // 0x005822b8: nop 
    v1 = *(int16_t*)((s1) + 0xbf4);                             // 0x005822bc: lh $v1, 0xbf4($s1)
    v0 = (v1 < -0x3000) ? 1 : 0;                                // 0x005822c0: slti $v0, $v1, -0x3000
    if (v0 != 0) goto label_0x5822d4;                           // 0x005822c4: bnez $v0, 0x5822d4
    at = (v1 < 0x3001) ? 1 : 0;                                 // 0x005822c8: slti $at, $v1, 0x3001
    if (at != 0) goto label_0x5822e4;                           // 0x005822cc: bnez $at, 0x5822e4
    /* nop */                                                   // 0x005822d0: nop 
label_0x5822d4:
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x005822d4: lbu $v1, 9($s1)
    v0 = 5;                                                     // 0x005822d8: addiu $v0, $zero, 5
    *(uint8_t*)((s1) + 0xb) = v1;                               // 0x005822dc: sb $v1, 0xb($s1)
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005822e0: sb $v0, 9($s1)
label_0x5822e4:
    a0 = s1;                                                    // 0x005822e4: move $a0, $s1
label_0x5822e8:
    func_00582430();  // 582430                                 // 0x005822e8: jal 0x582430
    /* nop */                                                   // 0x005822ec: nop 
    v1 = 1;                                                     // 0x005822f0: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 0xc54) = v1;                             // 0x005822f4: sb $v1, 0xc54($s1)
label_0x5822f8:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005822f8: ld $ra, 0x30($sp)
label_0x5822fc:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005822fc: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00582300: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00582304: lq $s0, 0x10($sp)
    return;                                                     // 0x00582308: jr $ra
    sp = sp + 0x40;                                             // 0x0058230c: addiu $sp, $sp, 0x40
}