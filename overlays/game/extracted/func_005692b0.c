void func_005692b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005692b0: addiu $sp, $sp, -0x20
    v0 = 6;                                                     // 0x005692b4: addiu $v0, $zero, 6
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005692b8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005692bc: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005692c0: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x5693d0;                          // 0x005692c4: beq $v1, $v0, 0x5693d0
    s0 = a0;                                                    // 0x005692c8: move $s0, $a0
    v0 = 4;                                                     // 0x005692cc: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x569358;                          // 0x005692d0: beq $v1, $v0, 0x569358
    v0 = 3;                                                     // 0x005692d4: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x569348;                          // 0x005692d8: beq $v1, $v0, 0x569348
    a0 = s0;                                                    // 0x005692dc: move $a0, $s0
    v0 = 2;                                                     // 0x005692e0: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x569348;                          // 0x005692e4: beq $v1, $v0, 0x569348
    /* nop */                                                   // 0x005692e8: nop 
    if (v1 == 0) goto label_0x5692fc;                           // 0x005692ec: beqz $v1, 0x5692fc
    /* nop */                                                   // 0x005692f0: nop 
    goto label_0x569434;                                        // 0x005692f4: b 0x569434
    v0 = 0;                                                     // 0x005692f8: move $v0, $zero
label_0x5692fc:
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005692fc: lbu $a0, 0xbb0($s0)
    v1 = 0x73 << 16;                                            // 0x00569300: lui $v1, 0x73
    v1 = 0x00729048;  // v1 + -0x6fb8                           // 0x00569304: addiu $v1, $v1, -0x6fb8
    v0 = 1;                                                     // 0x00569308: addiu $v0, $zero, 1
    v1 = v1 + a0;                                               // 0x0056930c: addu $v1, $v1, $a0
    v1 = *(int8_t*)(v1);                                        // 0x00569310: lb $v1, 0($v1)
    *(uint8_t*)((s0) + 0xce5) = v1;                             // 0x00569314: sb $v1, 0xce5($s0)
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x00569318: lh $v1, 0x540($s0)
    if (v1 != v0) goto label_0x569334;                          // 0x0056931c: bne $v1, $v0, 0x569334
    /* nop */                                                   // 0x00569320: nop 
    v0 = *(int32_t*)((s0) + 0xbbc);                             // 0x00569324: lw $v0, 0xbbc($s0)
    v0 = v0 | 0x200;                                            // 0x00569328: ori $v0, $v0, 0x200
    goto label_0x569430;                                        // 0x0056932c: b 0x569430
    *(uint32_t*)((s0) + 0xbbc) = v0;                            // 0x00569330: sw $v0, 0xbbc($s0)
label_0x569334:
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x00569334: lw $v1, 0xbbc($s0)
    v0 = -0x201;                                                // 0x00569338: addiu $v0, $zero, -0x201
    v0 = v1 & v0;                                               // 0x0056933c: and $v0, $v1, $v0
    goto label_0x569430;                                        // 0x00569340: b 0x569430
    *(uint32_t*)((s0) + 0xbbc) = v0;                            // 0x00569344: sw $v0, 0xbbc($s0)
label_0x569348:
    func_00636960();  // 636960                                 // 0x00569348: jal 0x636960
    /* nop */                                                   // 0x0056934c: nop 
    goto label_0x569430;                                        // 0x00569350: b 0x569430
    /* nop */                                                   // 0x00569354: nop 
label_0x569358:
    v0 = *(int32_t*)((s0) + 0xbbc);                             // 0x00569358: lw $v0, 0xbbc($s0)
    v0 = v0 & 0x200;                                            // 0x0056935c: andi $v0, $v0, 0x200
    if (v0 != 0) goto label_0x569430;                           // 0x00569360: bnez $v0, 0x569430
    /* nop */                                                   // 0x00569364: nop 
    func_00636960();  // 636960                                 // 0x00569368: jal 0x636960
    /* nop */                                                   // 0x0056936c: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x00569370: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00569374: dsra32 $v0, $v0, 0x18
    if (v0 > 0) goto label_0x569430;                            // 0x00569378: bgtz $v0, 0x569430
    /* nop */                                                   // 0x0056937c: nop 
    v0 = *(int8_t*)((s0) + 0xce5);                              // 0x00569380: lb $v0, 0xce5($s0)
    v0 = v0 & 0x80;                                             // 0x00569384: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x5693a8;                           // 0x00569388: beqz $v0, 0x5693a8
    v0 = 7;                                                     // 0x0056938c: addiu $v0, $zero, 7
    a0 = s0;                                                    // 0x00569390: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00569394: sb $v0, 0xa($s0)
    func_0065d140();  // 65d140                                 // 0x00569398: jal 0x65d140
    a1 = 1;                                                     // 0x0056939c: addiu $a1, $zero, 1
    goto label_0x569430;                                        // 0x005693a0: b 0x569430
    /* nop */                                                   // 0x005693a4: nop 
label_0x5693a8:
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x005693a8: lh $v0, 0x540($s0)
    at = (v0 < 2) ? 1 : 0;                                      // 0x005693ac: slti $at, $v0, 2
    if (at != 0) goto label_0x569430;                           // 0x005693b0: bnez $at, 0x569430
    v0 = 5;                                                     // 0x005693b4: addiu $v0, $zero, 5
    a0 = s0;                                                    // 0x005693b8: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005693bc: sb $v0, 0xa($s0)
    func_0065d140();  // 65d140                                 // 0x005693c0: jal 0x65d140
    a1 = 1;                                                     // 0x005693c4: addiu $a1, $zero, 1
    goto label_0x569430;                                        // 0x005693c8: b 0x569430
    /* nop */                                                   // 0x005693cc: nop 
label_0x5693d0:
    v1 = *(uint8_t*)((s0) + 0xcea);                             // 0x005693d0: lbu $v1, 0xcea($s0)
    v0 = v1 & 0x80;                                             // 0x005693d4: andi $v0, $v1, 0x80
    if (v0 == 0) goto label_0x569430;                           // 0x005693d8: beqz $v0, 0x569430
    v0 = v1 & 0x40;                                             // 0x005693dc: andi $v0, $v1, 0x40
    if (v0 == 0) goto label_0x569430;                           // 0x005693e0: beqz $v0, 0x569430
    at = 0x31 << 16;                                            // 0x005693e4: lui $at, 0x31
    a1 = 0x1e;                                                  // 0x005693e8: addiu $a1, $zero, 0x1e
    a2 = g_003137ac;  // Global at 0x003137ac                   // 0x005693ec: lbu $a2, 0x37ac($at)
    v1 = 0x3c;                                                  // 0x005693f0: addiu $v1, $zero, 0x3c
    v0 = 1;                                                     // 0x005693f4: addiu $v0, $zero, 1
    if (a2 == 0) a1 = v1;                                       // 0x005693f8: movz $a1, $v1, $a2
    *(uint8_t*)((s0) + 0x32) = a1;                              // 0x005693fc: sb $a1, 0x32($s0)
    v1 = *(uint8_t*)((s0) + 0xcea);                             // 0x00569400: lbu $v1, 0xcea($s0)
    v1 = v1 | 0x20;                                             // 0x00569404: ori $v1, $v1, 0x20
    *(uint8_t*)((s0) + 0xcea) = v1;                             // 0x00569408: sb $v1, 0xcea($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0056940c: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00569410: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00569414: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00569418: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0056941c: sb $zero, 0xb($s0)
    func_006407b0();  // 6407b0                                 // 0x00569420: jal 0x6407b0
    a0 = s0;                                                    // 0x00569424: move $a0, $s0
    goto label_0x569434;                                        // 0x00569428: b 0x569434
    v0 = 1;                                                     // 0x0056942c: addiu $v0, $zero, 1
label_0x569430:
    v0 = 0;                                                     // 0x00569430: move $v0, $zero
label_0x569434:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00569434: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00569438: lq $s0, 0($sp)
    return;                                                     // 0x0056943c: jr $ra
    sp = sp + 0x20;                                             // 0x00569440: addiu $sp, $sp, 0x20
}