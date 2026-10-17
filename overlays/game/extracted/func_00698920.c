void func_00698920() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x00698920: lbu $v1, 9($a0)
    v0 = 0x00249fb0;  // gp-0x7140                              // 0x00698924: addiu $v0, $gp, -0x7140
    v1 = v1 << 2;                                               // 0x00698928: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0069892c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00698930: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00698934: jr $v0
    /* nop */                                                   // 0x00698938: nop 
    /* nop */                                                   // 0x0069893c: nop 
    sp = sp + -0x20;                                            // 0x00698940: addiu $sp, $sp, -0x20
    v0 = -0x21;                                                 // 0x00698944: addiu $v0, $zero, -0x21
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00698948: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0069894c: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00698950: lw $v1, 0xcb0($a0)
    s0 = a0;                                                    // 0x00698954: move $s0, $a0
    v0 = v1 & v0;                                               // 0x00698958: and $v0, $v1, $v0
    func_00615170();  // 615170                                 // 0x0069895c: jal 0x615170
    *(uint32_t*)((a0) + 0xcb0) = v0;                            // 0x00698960: sw $v0, 0xcb0($a0)
    a1 = v0 & 0xff;                                             // 0x00698964: andi $a1, $v0, 0xff
    v1 = 0x48 << 16;                                            // 0x00698968: lui $v1, 0x48
    a0 = a1 << 4;                                               // 0x0069896c: sll $a0, $a1, 4
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x00698970: addiu $v1, $v1, -0x42d0
    a0 = a0 + a1;                                               // 0x00698974: addu $a0, $a0, $a1
    v0 = 3;                                                     // 0x00698978: addiu $v0, $zero, 3
    a0 = a0 << 8;                                               // 0x0069897c: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x00698980: addu $v1, $v1, $a0
    g_0024b1f4 = v1;  // Global at 0x0024b1f4 (gp-0x5efc)       // 0x00698984: sw $v1, -0x5efc($gp)
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00698988: sw $v1, 0x24($s0)
    *(uint8_t*)((s0) + 0xd69) = 0;                              // 0x0069898c: sb $zero, 0xd69($s0)
    *(uint8_t*)((s0) + 0xd84) = 0;                              // 0x00698990: sb $zero, 0xd84($s0)
    *(uint8_t*)((s0) + 0xd55) = v0;                             // 0x00698994: sb $v0, 0xd55($s0)
    *(uint8_t*)((s0) + 0xd67) = 0;                              // 0x00698998: sb $zero, 0xd67($s0)
    *(uint8_t*)((s0) + 0xd00) = 0;                              // 0x0069899c: sb $zero, 0xd00($s0)
    *(uint8_t*)((s0) + 0xd14) = 0;                              // 0x006989a0: sb $zero, 0xd14($s0)
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x006989a4: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x006989a8: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x006989ac: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x006989b0: jal 0x343310
    a3 = s0 + 0x50;                                             // 0x006989b4: addiu $a3, $s0, 0x50
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006989b8: sb $zero, 1($s0)
    a3 = 0x3c;                                                  // 0x006989bc: addiu $a3, $zero, 0x3c
    *(uint8_t*)((s0) + 0x54f) = 0;                              // 0x006989c0: sb $zero, 0x54f($s0)
    v0 = 8;                                                     // 0x006989c4: addiu $v0, $zero, 8
    *(uint16_t*)((s0) + 0xd72) = 0;                             // 0x006989c8: sh $zero, 0xd72($s0)
    a0 = s0 + 0xbfc;                                            // 0x006989cc: addiu $a0, $s0, 0xbfc
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006989d0: lbu $v1, -0x5f20($gp)
    a1 = 0;                                                     // 0x006989d4: move $a1, $zero
    a2 = 4;                                                     // 0x006989d8: addiu $a2, $zero, 4
    lo = a3 / v1; hi = a3 % v1;                                 // 0x006989dc: div $zero, $a3, $v1
    /* nop */                                                   // 0x006989e0: nop 
    /* nop */                                                   // 0x006989e4: nop 
    v1 = lo;                                                    // 0x006989e8: mflo $v1
    *(uint16_t*)((s0) + 0xd76) = v1;                            // 0x006989ec: sh $v1, 0xd76($s0)
    *(uint16_t*)((s0) + 0xd7c) = 0;                             // 0x006989f0: sh $zero, 0xd7c($s0)
    *(uint16_t*)((s0) + 0xd7e) = 0;                             // 0x006989f4: sh $zero, 0xd7e($s0)
    *(uint16_t*)((s0) + 0xd80) = 0;                             // 0x006989f8: sh $zero, 0xd80($s0)
    *(uint8_t*)((s0) + 0xd87) = v0;                             // 0x006989fc: sb $v0, 0xd87($s0)
    v0 = *(uint8_t*)((s0) + 0xbc4);                             // 0x00698a00: lbu $v0, 0xbc4($s0)
    func_00107c70();  // 107c70                                 // 0x00698a04: jal 0x107c70
    *(uint8_t*)((s0) + 0xbcd) = v0;                             // 0x00698a08: sb $v0, 0xbcd($s0)
    a0 = s0 + 0xc;                                              // 0x00698a0c: addiu $a0, $s0, 0xc
    a1 = 0;                                                     // 0x00698a10: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00698a14: jal 0x107c70
    a2 = 8;                                                     // 0x00698a18: addiu $a2, $zero, 8
    v1 = *(uint16_t*)((s0) + 0x1e2);                            // 0x00698a1c: lhu $v1, 0x1e2($s0)
    v0 = (v1 < 0x1c) ? 1 : 0;                                   // 0x00698a20: slti $v0, $v1, 0x1c
    if (v0 != 0) goto label_0x698a3c;                           // 0x00698a24: bnez $v0, 0x698a3c
    v0 = 0x74 << 16;                                            // 0x00698a28: lui $v0, 0x74
    v0 = 0xff;                                                  // 0x00698a2c: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0xbc4) = v0;                             // 0x00698a30: sb $v0, 0xbc4($s0)
    goto label_0x698a78;                                        // 0x00698a34: b 0x698a78
    *(uint8_t*)((s0) + 0xbc5) = v0;                             // 0x00698a38: sb $v0, 0xbc5($s0)
label_0x698a3c:
    v1 = v1 << 1;                                               // 0x00698a3c: sll $v1, $v1, 1
    v0 = 0x0073c750;  // v0 + -0x38b0                           // 0x00698a40: addiu $v0, $v0, -0x38b0
    v1 = v0 + v1;                                               // 0x00698a44: addu $v1, $v0, $v1
    v1 = *(uint8_t*)(v1);                                       // 0x00698a48: lbu $v1, 0($v1)
    v0 = 0x74 << 16;                                            // 0x00698a4c: lui $v0, 0x74
    v0 = 0x0073c751;  // v0 + -0x38af                           // 0x00698a50: addiu $v0, $v0, -0x38af
    *(uint8_t*)((s0) + 0xbc4) = v1;                             // 0x00698a54: sb $v1, 0xbc4($s0)
    v1 = *(uint16_t*)((s0) + 0x1e2);                            // 0x00698a58: lhu $v1, 0x1e2($s0)
    v1 = v1 << 1;                                               // 0x00698a5c: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x00698a60: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x00698a64: lbu $v0, 0($v0)
    *(uint8_t*)((s0) + 0xbc5) = v0;                             // 0x00698a68: sb $v0, 0xbc5($s0)
    v0 = *(uint8_t*)((s0) + 0xbc4);                             // 0x00698a6c: lbu $v0, 0xbc4($s0)
    *(uint8_t*)((s0) + 0xbc7) = v0;                             // 0x00698a70: sb $v0, 0xbc7($s0)
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x00698a74: sb $v0, 0xcb7($s0)
label_0x698a78:
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x00698a78: lh $v0, 0x540($s0)
    v0 = v0 + -0x4b0;                                           // 0x00698a7c: addiu $v0, $v0, -0x4b0
    *(uint16_t*)((s0) + 0xd7a) = v0;                            // 0x00698a80: sh $v0, 0xd7a($s0)
    v0 = *(int16_t*)((s0) + 0xd7a);                             // 0x00698a84: lh $v0, 0xd7a($s0)
    if (v0 >= 0) goto label_0x698a94;                           // 0x00698a88: bgez $v0, 0x698a94
    /* nop */                                                   // 0x00698a8c: nop 
    *(uint16_t*)((s0) + 0xd7a) = 0;                             // 0x00698a90: sh $zero, 0xd7a($s0)
label_0x698a94:
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x00698a94: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x698b10;                            // 0x00698a98: bgtz $v0, 0x698b10
    v1 = 1;                                                     // 0x00698a9c: addiu $v1, $zero, 1
    v0 = 4;                                                     // 0x00698aa0: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x00698aa4: sb $v1, 1($s0)
    a0 = 0x63;                                                  // 0x00698aa8: addiu $a0, $zero, 0x63
    *(uint8_t*)((s0) + 0x54f) = v1;                             // 0x00698aac: sb $v1, 0x54f($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00698ab0: mtc1 $zero, $f12
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00698ab4: sb $v0, 8($s0)
    v1 = 0xff;                                                  // 0x00698ab8: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00698abc: sb $zero, 9($s0)
    v0 = 0x4120 << 16;                                          // 0x00698ac0: lui $v0, 0x4120
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x00698ac4: sb $a0, 0xa($s0)
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00698ac8: mtc1 $v0, $f13
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00698acc: sb $zero, 0xb($s0)
    a0 = s0;                                                    // 0x00698ad0: move $a0, $s0
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x00698ad4: lhu $v0, 0x546($s0)
    a1 = 0x17;                                                  // 0x00698ad8: addiu $a1, $zero, 0x17
    a2 = 0;                                                     // 0x00698adc: move $a2, $zero
    v0 = v0 | 4;                                                // 0x00698ae0: ori $v0, $v0, 4
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x00698ae4: sh $v0, 0x546($s0)
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x00698ae8: sb $v1, 0x32($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x00698aec: lbu $v0, 0x115($s0)
    v0 = v0 | 1;                                                // 0x00698af0: ori $v0, $v0, 1
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x00698af4: sb $v0, 0x115($s0)
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x00698af8: lw $v0, 0xcb0($s0)
    v0 = v0 | 0x201;                                            // 0x00698afc: ori $v0, $v0, 0x201
    func_0069f480();  // 69f480                                 // 0x00698b00: jal 0x69f480
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x00698b04: sw $v0, 0xcb0($s0)
    goto label_0x698d3c;                                        // 0x00698b08: b 0x698d3c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00698b0c: ld $ra, 0x10($sp)
label_0x698b10:
    v1 = *(uint8_t*)((s0) + 0xc48);                             // 0x00698b10: lbu $v1, 0xc48($s0)
    v0 = 2;                                                     // 0x00698b14: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x698b74;                          // 0x00698b18: beq $v1, $v0, 0x698b74
    v0 = 6;                                                     // 0x00698b1c: addiu $v0, $zero, 6
    a3 = 1;                                                     // 0x00698b20: addiu $a3, $zero, 1
    if (v1 == a3) goto label_0x698b34;                          // 0x00698b24: beq $v1, $a3, 0x698b34
    /* nop */                                                   // 0x00698b28: nop 
    goto label_0x698bb4;                                        // 0x00698b2c: b 0x698bb4
    v0 = 5;                                                     // 0x00698b30: addiu $v0, $zero, 5
label_0x698b34:
    v1 = 6;                                                     // 0x00698b34: addiu $v1, $zero, 6
    v0 = 0xff;                                                  // 0x00698b38: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00698b3c: sb $v1, 8($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00698b40: mtc1 $zero, $f12
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00698b44: sb $zero, 9($s0)
    a0 = s0;                                                    // 0x00698b48: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00698b4c: sb $v0, 0xa($s0)
    FPU_F13 = FPU_F12;                                          // 0x00698b50: mov.s $f13, $f12
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00698b54: sb $zero, 0xb($s0)
    a1 = 0;                                                     // 0x00698b58: move $a1, $zero
    *(uint8_t*)((s0) + 1) = a3;                                 // 0x00698b5c: sb $a3, 1($s0)
    a2 = 0;                                                     // 0x00698b60: move $a2, $zero
    func_0069f480();  // 69f480                                 // 0x00698b64: jal 0x69f480
    *(uint8_t*)((s0) + 0x54f) = a3;                             // 0x00698b68: sb $a3, 0x54f($s0)
    goto label_0x698be8;                                        // 0x00698b6c: b 0x698be8
    t0 = *(int32_t*)((s0) + 0xcb0);                             // 0x00698b70: lw $t0, 0xcb0($s0)
label_0x698b74:
    v1 = 1;                                                     // 0x00698b74: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00698b78: sb $v0, 8($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00698b7c: mtc1 $zero, $f12
    v0 = 0xff;                                                  // 0x00698b80: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00698b84: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00698b88: sb $v0, 0xa($s0)
    a0 = s0;                                                    // 0x00698b8c: move $a0, $s0
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00698b90: sb $zero, 0xb($s0)
    FPU_F13 = FPU_F12;                                          // 0x00698b94: mov.s $f13, $f12
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x00698b98: sb $v1, 1($s0)
    a1 = 0xe;                                                   // 0x00698b9c: addiu $a1, $zero, 0xe
    *(uint8_t*)((s0) + 0x54f) = v1;                             // 0x00698ba0: sb $v1, 0x54f($s0)
    func_0069f480();  // 69f480                                 // 0x00698ba4: jal 0x69f480
    a2 = 0;                                                     // 0x00698ba8: move $a2, $zero
    goto label_0x698be4;                                        // 0x00698bac: b 0x698be4
    /* nop */                                                   // 0x00698bb0: nop 
label_0x698bb4:
    a0 = s0;                                                    // 0x00698bb4: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00698bb8: sb $v0, 8($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00698bbc: mtc1 $zero, $f12
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00698bc0: sb $zero, 9($s0)
    a1 = 0;                                                     // 0x00698bc4: move $a1, $zero
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00698bc8: sb $zero, 0xa($s0)
    FPU_F13 = FPU_F12;                                          // 0x00698bcc: mov.s $f13, $f12
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00698bd0: sb $zero, 0xb($s0)
    a2 = 0;                                                     // 0x00698bd4: move $a2, $zero
    *(uint8_t*)((s0) + 1) = a3;                                 // 0x00698bd8: sb $a3, 1($s0)
    func_0069f480();  // 69f480                                 // 0x00698bdc: jal 0x69f480
    *(uint8_t*)((s0) + 0x54f) = a3;                             // 0x00698be0: sb $a3, 0x54f($s0)
label_0x698be4:
    t0 = *(int32_t*)((s0) + 0xcb0);                             // 0x00698be4: lw $t0, 0xcb0($s0)
label_0x698be8:
    a3 = 0x1f4;                                                 // 0x00698be8: addiu $a3, $zero, 0x1f4
    a2 = 0x7d0;                                                 // 0x00698bec: addiu $a2, $zero, 0x7d0
    a1 = 1;                                                     // 0x00698bf0: addiu $a1, $zero, 1
    a0 = 0x3f80 << 16;                                          // 0x00698bf4: lui $a0, 0x3f80
    v1 = -1;                                                    // 0x00698bf8: addiu $v1, $zero, -1
    t0 = t0 | 0x201;                                            // 0x00698bfc: ori $t0, $t0, 0x201
    *(uint32_t*)((s0) + 0xcb0) = t0;                            // 0x00698c00: sw $t0, 0xcb0($s0)
    *(uint16_t*)((s0) + 0xbf6) = a3;                            // 0x00698c04: sh $a3, 0xbf6($s0)
    *(uint16_t*)((s0) + 0xbf8) = a2;                            // 0x00698c08: sh $a2, 0xbf8($s0)
    *(uint8_t*)((s0) + 0xca0) = a1;                             // 0x00698c0c: sb $a1, 0xca0($s0)
    *(uint32_t*)((s0) + 0xf0) = a0;                             // 0x00698c10: sw $a0, 0xf0($s0)
    *(uint8_t*)((s0) + 0xc9c) = 0;                              // 0x00698c14: sb $zero, 0xc9c($s0)
    *(uint16_t*)((s0) + 0x520) = v1;                            // 0x00698c18: sh $v1, 0x520($s0)
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x00698c1c: sh $zero, 0xc4c($s0)
    *(uint8_t*)((s0) + 0xcb7) = 0;                              // 0x00698c20: sb $zero, 0xcb7($s0)
    *(uint8_t*)((s0) + 0xcb6) = 0;                              // 0x00698c24: sb $zero, 0xcb6($s0)
    *(uint8_t*)((s0) + 0xc43) = 0;                              // 0x00698c28: sb $zero, 0xc43($s0)
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x00698c2c: lh $v1, 0x540($s0)
    *(uint16_t*)((s0) + 0x542) = v1;                            // 0x00698c30: sh $v1, 0x542($s0)
    goto label_0x698c50;                                        // 0x00698c34: b 0x698c50
    g_0024b200 = 0;  // Global at 0x0024b200 (gp-0x5ef0)        // 0x00698c38: sh $zero, -0x5ef0($gp)
label_0x698c3c:
    v1 = s0 + v1;                                               // 0x00698c3c: addu $v1, $s0, $v1
    *(uint8_t*)((v1) + 0x1ff) = 0;                              // 0x00698c40: sb $zero, 0x1ff($v1)
    v1 = g_0024b200;  // Global at 0x0024b200 (gp-0x5ef0)       // 0x00698c44: lh $v1, -0x5ef0($gp)
    v1 = v1 + 1;                                                // 0x00698c48: addiu $v1, $v1, 1
    g_0024b200 = v1;  // Global at 0x0024b200 (gp-0x5ef0)       // 0x00698c4c: sh $v1, -0x5ef0($gp)
label_0x698c50:
    v1 = *(int32_t*)((s0) + 0x51c);                             // 0x00698c50: lw $v1, 0x51c($s0)
    a0 = g_0024b200;  // Global at 0x0024b200 (gp-0x5ef0)       // 0x00698c54: lh $a0, -0x5ef0($gp)
    v1 = *(uint8_t*)((v1) + 1);                                 // 0x00698c58: lbu $v1, 1($v1)
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x00698c5c: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x698c3c;                           // 0x00698c60: bnez $v1, 0x698c3c
    v1 = a0 << 5;                                               // 0x00698c64: sll $v1, $a0, 5
    a3 = *(uint16_t*)((s0) + 0xbd2);                            // 0x00698c68: lhu $a3, 0xbd2($s0)
    a2 = 0x25 << 16;                                            // 0x00698c6c: lui $a2, 0x25
    a1 = 0x25 << 16;                                            // 0x00698c70: lui $a1, 0x25
    v1 = 0x20 << 16;                                            // 0x00698c74: lui $v1, 0x20
    a0 = 0x0020ffff;  // v1 | 0xffff                            // 0x00698c78: ori $a0, $v1, 0xffff
    a2 = 0x00249fa0;  // a2 + -0x6060                           // 0x00698c7c: addiu $a2, $a2, -0x6060
    a1 = 0x00249fa8;  // a1 + -0x6058                           // 0x00698c80: addiu $a1, $a1, -0x6058
    at = 0x73 << 16;                                            // 0x00698c84: lui $at, 0x73
    v1 = 0x14;                                                  // 0x00698c88: addiu $v1, $zero, 0x14
    a3 = a3 << 2;                                               // 0x00698c8c: sll $a3, $a3, 2
    a2 = a2 + a3;                                               // 0x00698c90: addu $a2, $a2, $a3
    a2 = *(int32_t*)(a2);                                       // 0x00698c94: lw $a2, 0($a2)
    *(uint32_t*)((s0) + 0x1a8) = a2;                            // 0x00698c98: sw $a2, 0x1a8($s0)
    a2 = *(uint16_t*)((s0) + 0xbd2);                            // 0x00698c9c: lhu $a2, 0xbd2($s0)
    a2 = a2 << 2;                                               // 0x00698ca0: sll $a2, $a2, 2
    a1 = a1 + a2;                                               // 0x00698ca4: addu $a1, $a1, $a2
    a1 = *(int32_t*)(a1);                                       // 0x00698ca8: lw $a1, 0($a1)
    *(uint32_t*)((s0) + 0x1d8) = a1;                            // 0x00698cac: sw $a1, 0x1d8($s0)
    a2 = *(uint16_t*)((s0) + 0xbd2);                            // 0x00698cb0: lhu $a2, 0xbd2($s0)
    a1 = g_007350c4;  // Global at 0x007350c4                   // 0x00698cb4: lw $a1, 0x50c4($at)
    a2 = a2 << 2;                                               // 0x00698cb8: sll $a2, $a2, 2
    a1 = a1 + a2;                                               // 0x00698cbc: addu $a1, $a1, $a2
    a1 = *(int32_t*)(a1);                                       // 0x00698cc0: lw $a1, 0($a1)
    FPU_F3 = *(float*)(a1);  // Load float                      // 0x00698cc4: lwc1 $f3, 0($a1)
    FPU_F2 = *(float*)((a1) + 4);  // Load float                // 0x00698cc8: lwc1 $f2, 4($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x00698ccc: lwc1 $f1, 8($a1)
    FPU_F0 = *(float*)((a1) + 0xc);  // Load float              // 0x00698cd0: lwc1 $f0, 0xc($a1)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x00698cd4: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x00698cd8: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x00698cdc: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x00698ce0: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x00698ce4: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x00698ce8: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x00698cec: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x00698cf0: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x00698cf4: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x00698cf8: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x00698cfc: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x00698d00: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x00698d04: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x00698d08: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x00698d0c: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x00698d10: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x00698d14: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x00698d18: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x00698d1c: swc1 $f1, 0x1c4($s0)
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x00698d20: swc1 $f0, 0x1c8($s0)
    *(uint32_t*)((s0) + 0x190) = a0;                            // 0x00698d24: sw $a0, 0x190($s0)
    *(uint32_t*)((s0) + 0x194) = 0;                             // 0x00698d28: sw $zero, 0x194($s0)
    *(uint8_t*)((s0) + 0x54d) = v1;                             // 0x00698d2c: sb $v1, 0x54d($s0)
    *(uint8_t*)((s0) + 0x54e) = v1;                             // 0x00698d30: sb $v1, 0x54e($s0)
    *(uint8_t*)((s0) + 0xd82) = 0;                              // 0x00698d34: sb $zero, 0xd82($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00698d38: ld $ra, 0x10($sp)
label_0x698d3c:
    s0 = *(vec128_t*)(sp);                                      // 0x00698d3c: lq $s0, 0($sp)
    return;                                                     // 0x00698d40: jr $ra
    sp = sp + 0x20;                                             // 0x00698d44: addiu $sp, $sp, 0x20
}