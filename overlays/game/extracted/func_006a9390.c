void func_006a9390() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a9390: addiu $sp, $sp, -0x20
    v1 = 4;                                                     // 0x006a9394: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a9398: sd $ra, 0x10($sp)
    a2 = 0xff;                                                  // 0x006a939c: addiu $a2, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x006a93a0: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x006a93a4: sh $v1, 0x546($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006a93a8: lw $a1, 0xcb0($a0)
    v1 = 5;                                                     // 0x006a93ac: addiu $v1, $zero, 5
    a1 = a1 | 0x209;                                            // 0x006a93b0: ori $a1, $a1, 0x209
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x006a93b4: sw $a1, 0xcb0($a0)
    *(uint8_t*)((a0) + 0x32) = a2;                              // 0x006a93b8: sb $a2, 0x32($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006a93bc: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6a94bc;                          // 0x006a93c0: beq $a1, $v1, 0x6a94bc
    s0 = a0;                                                    // 0x006a93c4: move $s0, $a0
    v1 = 3;                                                     // 0x006a93c8: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x6a94b4;                          // 0x006a93cc: beq $a1, $v1, 0x6a94b4
    v1 = 2;                                                     // 0x006a93d0: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6a945c;                          // 0x006a93d4: beq $a1, $v1, 0x6a945c
    /* nop */                                                   // 0x006a93d8: nop 
    v1 = 1;                                                     // 0x006a93dc: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6a9420;                          // 0x006a93e0: beq $a1, $v1, 0x6a9420
    /* nop */                                                   // 0x006a93e4: nop 
    if (a1 == 0) goto label_0x6a93f8;                           // 0x006a93e8: beqz $a1, 0x6a93f8
    v1 = a1 + 1;                                                // 0x006a93ec: addiu $v1, $a1, 1
    goto label_0x6a94dc;                                        // 0x006a93f0: b 0x6a94dc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a93f4: ld $ra, 0x10($sp)
label_0x6a93f8:
    v0 = 0x14;                                                  // 0x006a93f8: addiu $v0, $zero, 0x14
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006a93fc: sb $v1, 0xa($s0)
    func_00613780();  // 613780                                 // 0x006a9400: jal 0x613780
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006a9404: sh $v0, 0xe($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a9408: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006a940c: move $a0, $s0
    func_006aa920();  // 6aa920                                 // 0x006a9410: jal 0x6aa920
    a1 = 0x14;                                                  // 0x006a9414: addiu $a1, $zero, 0x14
    goto label_0x6a94d8;                                        // 0x006a9418: b 0x6a94d8
    /* nop */                                                   // 0x006a941c: nop 
label_0x6a9420:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x006a9420: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x006a9424: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006a9428: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006a942c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006a9430: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x6a9448;                            // 0x006a9434: bgtz $v0, 0x6a9448
    /* nop */                                                   // 0x006a9438: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006a943c: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x006a9440: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a9444: sb $v0, 0xa($s0)
label_0x6a9448:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a9448: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a944c: jal 0x55eb00
    a0 = s0;                                                    // 0x006a9450: move $a0, $s0
    goto label_0x6a94d8;                                        // 0x006a9454: b 0x6a94d8
    /* nop */                                                   // 0x006a9458: nop 
label_0x6a945c:
    v0 = *(uint8_t*)((s0) + 0xce4);                             // 0x006a945c: lbu $v0, 0xce4($s0)
    at = (v0 < 8) ? 1 : 0;                                      // 0x006a9460: slti $at, $v0, 8
    if (at == 0) goto label_0x6a9488;                           // 0x006a9464: beqz $at, 0x6a9488
    /* nop */                                                   // 0x006a9468: nop 
    *(uint8_t*)((s0) + 0xce4) = 0;                              // 0x006a946c: sb $zero, 0xce4($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006a9470: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x006a9474: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a9478: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006a947c: sb $zero, 1($s0)
    goto label_0x6a9490;                                        // 0x006a9480: b 0x6a9490
    *(uint8_t*)((s0) + 0xce4) = a2;                             // 0x006a9484: sb $a2, 0xce4($s0)
label_0x6a9488:
    v0 = v0 + -8;                                               // 0x006a9488: addiu $v0, $v0, -8
    *(uint8_t*)((s0) + 0xce4) = v0;                             // 0x006a948c: sb $v0, 0xce4($s0)
label_0x6a9490:
    v0 = *(uint8_t*)((s0) + 0xce4);                             // 0x006a9490: lbu $v0, 0xce4($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a9494: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006a9498: move $a0, $s0
    *(uint8_t*)((s0) + 0xce6) = v0;                             // 0x006a949c: sb $v0, 0xce6($s0)
    *(uint8_t*)((s0) + 0xce5) = v0;                             // 0x006a94a0: sb $v0, 0xce5($s0)
    func_0055eb00();  // 55eb00                                 // 0x006a94a4: jal 0x55eb00
    *(uint8_t*)((s0) + 0xce7) = v0;                             // 0x006a94a8: sb $v0, 0xce7($s0)
    goto label_0x6a94d8;                                        // 0x006a94ac: b 0x6a94d8
    /* nop */                                                   // 0x006a94b0: nop 
label_0x6a94b4:
    goto label_0x6a94d8;                                        // 0x006a94b4: b 0x6a94d8
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006a94b8: sb $zero, 1($s0)
label_0x6a94bc:
    v0 = 3;                                                     // 0x006a94bc: addiu $v0, $zero, 3
    a1 = 0x14;                                                  // 0x006a94c0: addiu $a1, $zero, 0x14
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a94c4: mtc1 $zero, $f12
    func_006aa920();  // 6aa920                                 // 0x006a94c8: jal 0x6aa920
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a94cc: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x006a94d0: jal 0x55efb0
    a0 = s0;                                                    // 0x006a94d4: move $a0, $s0
label_0x6a94d8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a94d8: ld $ra, 0x10($sp)
label_0x6a94dc:
    s0 = *(vec128_t*)(sp);                                      // 0x006a94dc: lq $s0, 0($sp)
    return;                                                     // 0x006a94e0: jr $ra
    sp = sp + 0x20;                                             // 0x006a94e4: addiu $sp, $sp, 0x20
}