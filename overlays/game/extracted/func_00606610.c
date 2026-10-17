void func_00606610() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00606610: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x00606614: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00606618: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0060661c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x00606620: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x00606624: move $s0, $a0
    v1 = v1 | 0x14;                                             // 0x00606628: ori $v1, $v1, 0x14
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0060662c: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x00606630: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x00606634: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x606664;                           // 0x00606638: beqz $v0, 0x606664
    v1 = 1;                                                     // 0x0060663c: addiu $v1, $zero, 1
    v0 = 0x74;                                                  // 0x00606640: addiu $v0, $zero, 0x74
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00606644: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00606648: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0060664c: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00606650: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00606654: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00606658: sb $zero, 0xb($s0)
    goto label_0x606758;                                        // 0x0060665c: b 0x606758
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00606660: ld $ra, 0x10($sp)
label_0x606664:
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x00606664: lbu $a0, 9($s0)
    v1 = 0x79;                                                  // 0x00606668: addiu $v1, $zero, 0x79
    if (a0 == v1) goto label_0x6066a8;                          // 0x0060666c: beq $a0, $v1, 0x6066a8
    v1 = 0x78;                                                  // 0x00606670: addiu $v1, $zero, 0x78
    if (a0 == v1) goto label_0x606690;                          // 0x00606674: beq $a0, $v1, 0x606690
    /* nop */                                                   // 0x00606678: nop 
    v1 = 0x77;                                                  // 0x0060667c: addiu $v1, $zero, 0x77
    if (a0 == v1) goto label_0x6066bc;                          // 0x00606680: beq $a0, $v1, 0x6066bc
    /* nop */                                                   // 0x00606684: nop 
    goto label_0x6066c0;                                        // 0x00606688: b 0x6066c0
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060668c: lbu $a0, 0xa($s0)
label_0x606690:
    func_00632da0();  // 632da0                                 // 0x00606690: jal 0x632da0
    a0 = s0;                                                    // 0x00606694: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00606698: lh $v1, 0x92($s0)
    v1 = v1 - v0;                                               // 0x0060669c: subu $v1, $v1, $v0
    goto label_0x6066bc;                                        // 0x006066a0: b 0x6066bc
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006066a4: sh $v1, 0x92($s0)
label_0x6066a8:
    func_00632da0();  // 632da0                                 // 0x006066a8: jal 0x632da0
    a0 = s0;                                                    // 0x006066ac: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006066b0: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x006066b4: addu $v1, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006066b8: sh $v1, 0x92($s0)
label_0x6066bc:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x006066bc: lbu $a0, 0xa($s0)
label_0x6066c0:
    v1 = 2;                                                     // 0x006066c0: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x606744;                          // 0x006066c4: beq $a0, $v1, 0x606744
    v1 = 1;                                                     // 0x006066c8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6066ec;                          // 0x006066cc: beq $a0, $v1, 0x6066ec
    /* nop */                                                   // 0x006066d0: nop 
    if (a0 == 0) goto label_0x6066e4;                           // 0x006066d4: beqz $a0, 0x6066e4
    /* nop */                                                   // 0x006066d8: nop 
    goto label_0x606754;                                        // 0x006066dc: b 0x606754
    /* nop */                                                   // 0x006066e0: nop 
label_0x6066e4:
    v0 = a0 + 1;                                                // 0x006066e4: addiu $v0, $a0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006066e8: sb $v0, 0xa($s0)
label_0x6066ec:
    a1 = *(uint8_t*)((s0) + 0xa);                               // 0x006066ec: lbu $a1, 0xa($s0)
    v1 = 0x2e;                                                  // 0x006066f0: addiu $v1, $zero, 0x2e
    v0 = 1;                                                     // 0x006066f4: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x006066f8: move $a0, $s0
    a1 = a1 + 1;                                                // 0x006066fc: addiu $a1, $a1, 1
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x00606700: sb $a1, 0xa($s0)
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x00606704: sb $v1, 0x54b($s0)
    func_0063b170();  // 63b170                                 // 0x00606708: jal 0x63b170
    *(uint8_t*)((s0) + 0xd14) = v0;                             // 0x0060670c: sb $v0, 0xd14($s0)
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x00606710: lh $v1, 0x520($s0)
    v0 = 0x2de;                                                 // 0x00606714: addiu $v0, $zero, 0x2de
    if (v1 == v0) goto label_0x606748;                          // 0x00606718: beq $v1, $v0, 0x606748
    v0 = 0x3f80 << 16;                                          // 0x0060671c: lui $v0, 0x3f80
    v0 = 0x41a0 << 16;                                          // 0x00606720: lui $v0, 0x41a0
    a1 = 0x72 << 16;                                            // 0x00606724: lui $a1, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00606728: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0060672c: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00606730: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x00606734: jal 0x5a4ff0
    a1 = 0x0071dcc8;  // a1 + -0x2338                           // 0x00606738: addiu $a1, $a1, -0x2338
    func_0055efb0();  // 55efb0                                 // 0x0060673c: jal 0x55efb0
    a0 = s0;                                                    // 0x00606740: move $a0, $s0
label_0x606744:
    v0 = 0x3f80 << 16;                                          // 0x00606744: lui $v0, 0x3f80
label_0x606748:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00606748: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0060674c: jal 0x55eb00
    a0 = s0;                                                    // 0x00606750: move $a0, $s0
label_0x606754:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00606754: ld $ra, 0x10($sp)
label_0x606758:
    s0 = *(vec128_t*)(sp);                                      // 0x00606758: lq $s0, 0($sp)
    return;                                                     // 0x0060675c: jr $ra
    sp = sp + 0x20;                                             // 0x00606760: addiu $sp, $sp, 0x20
}