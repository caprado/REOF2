void func_00641790() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00641790: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00641794: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00641798: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0064179c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006417a0: move $s1, $a0
    v0 = *(int32_t*)((a0) + 0xbbc);                             // 0x006417a4: lw $v0, 0xbbc($a0)
    v0 = v0 | 0x100;                                            // 0x006417a8: ori $v0, $v0, 0x100
    func_0063b190();  // 63b190                                 // 0x006417ac: jal 0x63b190
    *(uint32_t*)((a0) + 0xbbc) = v0;                            // 0x006417b0: sw $v0, 0xbbc($a0)
    if (v0 == 0) goto label_0x641814;                           // 0x006417b4: beqz $v0, 0x641814
    /* nop */                                                   // 0x006417b8: nop 
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x006417bc: sb $zero, 0x54b($s1)
    v1 = -2;                                                    // 0x006417c0: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x006417c4: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x006417c8: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x006417cc: move $a0, $s1
    v1 = a1 & v1;                                               // 0x006417d0: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x006417d4: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x006417d8: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x006417dc: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006417e0: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006417e4: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006417e8: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x006417ec: lui $v0, 0x4120
    a0 = s1;                                                    // 0x006417f0: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006417f4: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006417f8: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x006417fc: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00641800: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00641804: jal 0x55efb0
    a0 = s1;                                                    // 0x00641808: move $a0, $s1
    goto label_0x641a6c;                                        // 0x0064180c: b 0x641a6c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00641810: ld $ra, 0x20($sp)
label_0x641814:
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x00641814: lbu $v1, 9($s1)
    v0 = 0xb;                                                   // 0x00641818: addiu $v0, $zero, 0xb
    if (v1 == v0) goto label_0x641844;                          // 0x0064181c: beq $v1, $v0, 0x641844
    /* nop */                                                   // 0x00641820: nop 
    v0 = 0xa;                                                   // 0x00641824: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x641844;                          // 0x00641828: beq $v1, $v0, 0x641844
    /* nop */                                                   // 0x0064182c: nop 
    v0 = 9;                                                     // 0x00641830: addiu $v0, $zero, 9
    if (v1 == v0) goto label_0x641844;                          // 0x00641834: beq $v1, $v0, 0x641844
    /* nop */                                                   // 0x00641838: nop 
    goto label_0x641854;                                        // 0x0064183c: b 0x641854
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x00641840: lbu $v1, 9($s1)
label_0x641844:
    v0 = *(int32_t*)((s1) + 0xbbc);                             // 0x00641844: lw $v0, 0xbbc($s1)
    v0 = v0 | 0x100;                                            // 0x00641848: ori $v0, $v0, 0x100
    *(uint32_t*)((s1) + 0xbbc) = v0;                            // 0x0064184c: sw $v0, 0xbbc($s1)
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x00641850: lbu $v1, 9($s1)
label_0x641854:
    v0 = 0xb;                                                   // 0x00641854: addiu $v0, $zero, 0xb
    if (v1 == v0) goto label_0x6418a0;                          // 0x00641858: beq $v1, $v0, 0x6418a0
    a0 = s1;                                                    // 0x0064185c: move $a0, $s1
    v0 = 0xa;                                                   // 0x00641860: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x641884;                          // 0x00641864: beq $v1, $v0, 0x641884
    a0 = s1;                                                    // 0x00641868: move $a0, $s1
    v0 = 9;                                                     // 0x0064186c: addiu $v0, $zero, 9
    if (v1 == v0) goto label_0x6418b8;                          // 0x00641870: beq $v1, $v0, 0x6418b8
    a0 = s1;                                                    // 0x00641874: move $a0, $s1
    goto label_0x6418b4;                                        // 0x00641878: b 0x6418b4
    /* nop */                                                   // 0x0064187c: nop 
    a0 = s1;                                                    // 0x00641880: move $a0, $s1
label_0x641884:
    func_00632da0();  // 632da0                                 // 0x00641884: jal 0x632da0
    /* nop */                                                   // 0x00641888: nop 
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x0064188c: lh $v1, 0x92($s1)
    v0 = v1 + v0;                                               // 0x00641890: addu $v0, $v1, $v0
    goto label_0x6418b4;                                        // 0x00641894: b 0x6418b4
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x00641898: sh $v0, 0x92($s1)
    a0 = s1;                                                    // 0x0064189c: move $a0, $s1
label_0x6418a0:
    func_00632da0();  // 632da0                                 // 0x006418a0: jal 0x632da0
    /* nop */                                                   // 0x006418a4: nop 
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x006418a8: lh $v1, 0x92($s1)
    v0 = v1 - v0;                                               // 0x006418ac: subu $v0, $v1, $v0
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x006418b0: sh $v0, 0x92($s1)
label_0x6418b4:
    a0 = s1;                                                    // 0x006418b4: move $a0, $s1
label_0x6418b8:
    func_0063a8e0();  // 63a8e0                                 // 0x006418b8: jal 0x63a8e0
    a1 = sp + 0x30;                                             // 0x006418bc: addiu $a1, $sp, 0x30
    s0 = v0 & 0xff;                                             // 0x006418c0: andi $s0, $v0, 0xff
    a0 = s1;                                                    // 0x006418c4: move $a0, $s1
    func_00640cd0();  // 640cd0                                 // 0x006418c8: jal 0x640cd0
    a1 = 1;                                                     // 0x006418cc: addiu $a1, $zero, 1
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x006418d0: lbu $v1, 0xa($s1)
    v0 = 0xff;                                                  // 0x006418d4: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x641a18;                          // 0x006418d8: beq $v1, $v0, 0x641a18
    /* nop */                                                   // 0x006418dc: nop 
    a1 = 2;                                                     // 0x006418e0: addiu $a1, $zero, 2
    if (v1 == a1) goto label_0x6419e8;                          // 0x006418e4: beq $v1, $a1, 0x6419e8
    v0 = 0x3f80 << 16;                                          // 0x006418e8: lui $v0, 0x3f80
    a0 = 1;                                                     // 0x006418ec: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x641958;                          // 0x006418f0: beq $v1, $a0, 0x641958
    /* nop */                                                   // 0x006418f4: nop 
    if (v1 == 0) goto label_0x641908;                           // 0x006418f8: beqz $v1, 0x641908
    /* nop */                                                   // 0x006418fc: nop 
    goto label_0x641a1c;                                        // 0x00641900: b 0x641a1c
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x00641904: sb $zero, 0x54b($s1)
label_0x641908:
    v1 = v1 + 1;                                                // 0x00641908: addiu $v1, $v1, 1
    v0 = 0x3f80 << 16;                                          // 0x0064190c: lui $v0, 0x3f80
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x00641910: sb $v1, 0xa($s1)
    a0 = s1;                                                    // 0x00641914: move $a0, $s1
    func_0055eff0();  // 55eff0                                 // 0x00641918: jal 0x55eff0
    *(uint32_t*)((s1) + 0xbc0) = v0;                            // 0x0064191c: sw $v0, 0xbc0($s1)
    v1 = *(int16_t*)((s1) + 0x520);                             // 0x00641920: lh $v1, 0x520($s1)
    a1 = 0x2004;                                                // 0x00641924: addiu $a1, $zero, 0x2004
    if (v1 == a1) goto label_0x641948;                          // 0x00641928: beq $v1, $a1, 0x641948
    a0 = 2;                                                     // 0x0064192c: addiu $a0, $zero, 2
    v0 = 0x4120 << 16;                                          // 0x00641930: lui $v0, 0x4120
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00641934: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00641938: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064193c: jal 0x5a4bf0
    a0 = s1;                                                    // 0x00641940: move $a0, $s1
    a0 = 2;                                                     // 0x00641944: addiu $a0, $zero, 2
label_0x641948:
    v1 = 1;                                                     // 0x00641948: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 0x54b) = a0;                             // 0x0064194c: sb $a0, 0x54b($s1)
    goto label_0x641a68;                                        // 0x00641950: b 0x641a68
    *(uint8_t*)((s1) + 0xd14) = v1;                             // 0x00641954: sb $v1, 0xd14($s1)
label_0x641958:
    v1 = v1 + 1;                                                // 0x00641958: addiu $v1, $v1, 1
    v0 = 0xb;                                                   // 0x0064195c: addiu $v0, $zero, 0xb
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x00641960: sb $v1, 0xa($s1)
    *(uint8_t*)((s1) + 0x54b) = a1;                             // 0x00641964: sb $a1, 0x54b($s1)
    *(uint8_t*)((s1) + 0xd14) = a0;                             // 0x00641968: sb $a0, 0xd14($s1)
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x0064196c: lbu $v1, 9($s1)
    if (v1 == v0) goto label_0x641998;                          // 0x00641970: beq $v1, $v0, 0x641998
    /* nop */                                                   // 0x00641974: nop 
    v0 = 0xa;                                                   // 0x00641978: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x64199c;                          // 0x0064197c: beq $v1, $v0, 0x64199c
    a0 = s1;                                                    // 0x00641980: move $a0, $s1
    v0 = 9;                                                     // 0x00641984: addiu $v0, $zero, 9
    if (v1 == v0) goto label_0x641998;                          // 0x00641988: beq $v1, $v0, 0x641998
    /* nop */                                                   // 0x0064198c: nop 
    goto label_0x6419a8;                                        // 0x00641990: b 0x6419a8
    v1 = s0 & 0xff;                                             // 0x00641994: andi $v1, $s0, 0xff
label_0x641998:
    a0 = s1;                                                    // 0x00641998: move $a0, $s1
label_0x64199c:
    func_0063b170();  // 63b170                                 // 0x0064199c: jal 0x63b170
    /* nop */                                                   // 0x006419a0: nop 
    v1 = s0 & 0xff;                                             // 0x006419a4: andi $v1, $s0, 0xff
label_0x6419a8:
    v0 = 1;                                                     // 0x006419a8: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6419dc;                          // 0x006419ac: beq $v1, $v0, 0x6419dc
    a0 = s1;                                                    // 0x006419b0: move $a0, $s1
    v0 = *(int16_t*)((s1) + 0x520);                             // 0x006419b4: lh $v0, 0x520($s1)
    a1 = 0x2004;                                                // 0x006419b8: addiu $a1, $zero, 0x2004
    if (v0 == a1) goto label_0x6419d8;                          // 0x006419bc: beq $v0, $a1, 0x6419d8
    /* nop */                                                   // 0x006419c0: nop 
    v0 = 0x4120 << 16;                                          // 0x006419c4: lui $v0, 0x4120
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006419c8: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006419cc: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x006419d0: jal 0x5a4bf0
    a0 = s1;                                                    // 0x006419d4: move $a0, $s1
label_0x6419d8:
    a0 = s1;                                                    // 0x006419d8: move $a0, $s1
label_0x6419dc:
    func_0055efb0();  // 55efb0                                 // 0x006419dc: jal 0x55efb0
    /* nop */                                                   // 0x006419e0: nop 
    v0 = 0x3f80 << 16;                                          // 0x006419e4: lui $v0, 0x3f80
label_0x6419e8:
    a0 = s1;                                                    // 0x006419e8: move $a0, $s1
    *(uint32_t*)((s1) + 0xbc0) = v0;                            // 0x006419ec: sw $v0, 0xbc0($s1)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006419f0: mtc1 $v0, $f1
    FPU_F0 = *(float*)((s1) + 0xbd8);  // Load float            // 0x006419f4: lwc1 $f0, 0xbd8($s1)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006419f8: mul.s $f0, $f1, $f0
    func_00640f60();  // 640f60                                 // 0x006419fc: jal 0x640f60
    *(float*)((s1) + 0xbc0) = FPU_F0;  // Store float           // 0x00641a00: swc1 $f0, 0xbc0($s1)
    FPU_F12 = *(float*)((s1) + 0xbc0);  // Load float           // 0x00641a04: lwc1 $f12, 0xbc0($s1)
    func_0055eb00();  // 55eb00                                 // 0x00641a08: jal 0x55eb00
    a0 = s1;                                                    // 0x00641a0c: move $a0, $s1
    goto label_0x641a68;                                        // 0x00641a10: b 0x641a68
    /* nop */                                                   // 0x00641a14: nop 
label_0x641a18:
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x00641a18: sb $zero, 0x54b($s1)
label_0x641a1c:
    v1 = -2;                                                    // 0x00641a1c: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x00641a20: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x00641a24: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x00641a28: move $a0, $s1
    v1 = a1 & v1;                                               // 0x00641a2c: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x00641a30: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00641a34: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x00641a38: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00641a3c: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00641a40: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00641a44: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x00641a48: lui $v0, 0x4120
    a0 = s1;                                                    // 0x00641a4c: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00641a50: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00641a54: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00641a58: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00641a5c: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00641a60: jal 0x55efb0
    a0 = s1;                                                    // 0x00641a64: move $a0, $s1
label_0x641a68:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00641a68: ld $ra, 0x20($sp)
label_0x641a6c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00641a6c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00641a70: lq $s0, 0($sp)
    return;                                                     // 0x00641a74: jr $ra
    sp = sp + 0x40;                                             // 0x00641a78: addiu $sp, $sp, 0x40
}