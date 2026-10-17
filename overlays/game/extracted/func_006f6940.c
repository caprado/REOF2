void func_006f6940() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f6940: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x006f6944: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f6948: sd $ra, 0x10($sp)
    a1 = 1;                                                     // 0x006f694c: addiu $a1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x006f6950: sq $s0, 0($sp)
    a2 = 0xff;                                                  // 0x006f6954: addiu $a2, $zero, 0xff
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x006f6958: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = a1;                             // 0x006f695c: sb $a1, 0xbbd($a0)
    v1 = 3;                                                     // 0x006f6960: addiu $v1, $zero, 3
    *(uint8_t*)((a0) + 0x32) = a2;                              // 0x006f6964: sb $a2, 0x32($a0)
    a2 = *(int32_t*)((a0) + 0xcb0);                             // 0x006f6968: lw $a2, 0xcb0($a0)
    a2 = a2 | 0x201;                                            // 0x006f696c: ori $a2, $a2, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a2;                            // 0x006f6970: sw $a2, 0xcb0($a0)
    a2 = *(int32_t*)((a0) + 0xcb0);                             // 0x006f6974: lw $a2, 0xcb0($a0)
    a2 = a2 | 8;                                                // 0x006f6978: ori $a2, $a2, 8
    *(uint32_t*)((a0) + 0xcb0) = a2;                            // 0x006f697c: sw $a2, 0xcb0($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x006f6980: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x6f6b2c;                          // 0x006f6984: beq $a2, $v1, 0x6f6b2c
    s0 = a0;                                                    // 0x006f6988: move $s0, $a0
    v1 = 2;                                                     // 0x006f698c: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x6f6a70;                          // 0x006f6990: beq $a2, $v1, 0x6f6a70
    /* nop */                                                   // 0x006f6994: nop 
    if (a2 == a1) goto label_0x6f69d0;                          // 0x006f6998: beq $a2, $a1, 0x6f69d0
    /* nop */                                                   // 0x006f699c: nop 
    if (a2 == 0) goto label_0x6f69b0;                           // 0x006f69a0: beqz $a2, 0x6f69b0
    /* nop */                                                   // 0x006f69a4: nop 
    goto label_0x6f6b68;                                        // 0x006f69a8: b 0x6f6b68
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f69ac: ld $ra, 0x10($sp)
label_0x6f69b0:
    v0 = a2 + 1;                                                // 0x006f69b0: addiu $v0, $a2, 1
    a1 = 0;                                                     // 0x006f69b4: move $a1, $zero
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f69b8: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f69bc: mtc1 $zero, $f12
    func_006f7500();  // 6f7500                                 // 0x006f69c0: jal 0x6f7500
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006f69c4: sb $zero, 1($s0)
    goto label_0x6f6b64;                                        // 0x006f69c8: b 0x6f6b64
    /* nop */                                                   // 0x006f69cc: nop 
label_0x6f69d0:
    *(uint8_t*)((s0) + 0xc9e) = a1;                             // 0x006f69d0: sb $a1, 0xc9e($s0)
    v0 = 0x76 << 16;                                            // 0x006f69d4: lui $v0, 0x76
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006f69d8: sb $zero, 1($s0)
    v0 = 0x0076065e;  // v0 + 0x65e                             // 0x006f69dc: addiu $v0, $v0, 0x65e
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006f69e0: lbu $a0, 0xbb0($s0)
    v1 = a0 << 1;                                               // 0x006f69e4: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006f69e8: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x006f69ec: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x006f69f0: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x006f69f4: lbu $v0, 0($v0)
    if (v0 == 0) goto label_0x6f6a5c;                           // 0x006f69f8: beqz $v0, 0x6f6a5c
    /* nop */                                                   // 0x006f69fc: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006f6a00: lbu $v0, 0xa($s0)
    v1 = 0x76 << 16;                                            // 0x006f6a04: lui $v1, 0x76
    v1 = 0x00760671;  // v1 + 0x671                             // 0x006f6a08: addiu $v1, $v1, 0x671
    v0 = v0 + 1;                                                // 0x006f6a0c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f6a10: sb $v0, 0xa($s0)
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006f6a14: lbu $a2, 0xbb0($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006f6a18: lbu $v0, -0x5f20($gp)
    a0 = a2 << 1;                                               // 0x006f6a1c: sll $a0, $a2, 1
    a0 = a0 + a2;                                               // 0x006f6a20: addu $a0, $a0, $a2
    a0 = a0 << 5;                                               // 0x006f6a24: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x006f6a28: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x006f6a2c: lbu $v1, 0($v1)
    a0 = (int64_t)v1 << 0x30;                                   // 0x006f6a30: dsll32 $a0, $v1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006f6a34: dsra32 $a0, $a0, 0x10
    v1 = a0 << 4;                                               // 0x006f6a38: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x006f6a3c: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x006f6a40: sll $v1, $v1, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006f6a44: div $zero, $v1, $v0
    /* nop */                                                   // 0x006f6a48: nop 
    /* nop */                                                   // 0x006f6a4c: nop 
    v0 = lo;                                                    // 0x006f6a50: mflo $v0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006f6a54: sh $v0, 0xe($s0)
    *(uint8_t*)((s0) + 1) = a1;                                 // 0x006f6a58: sb $a1, 1($s0)
label_0x6f6a5c:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f6a5c: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f6a60: jal 0x55eb00
    a0 = s0;                                                    // 0x006f6a64: move $a0, $s0
    goto label_0x6f6b64;                                        // 0x006f6a68: b 0x6f6b64
    /* nop */                                                   // 0x006f6a6c: nop 
label_0x6f6a70:
    *(uint8_t*)((s0) + 0xc9e) = a1;                             // 0x006f6a70: sb $a1, 0xc9e($s0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006f6a74: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x006f6a78: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006f6a7c: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006f6a80: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006f6a84: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6f6b64;                            // 0x006f6a88: bgtz $v1, 0x6f6b64
    /* nop */                                                   // 0x006f6a8c: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006f6a90: lbu $v1, 0xa($s0)
    a2 = 0x49 << 16;                                            // 0x006f6a94: lui $a2, 0x49
    v0 = 0xa;                                                   // 0x006f6a98: addiu $v0, $zero, 0xa
    a2 = 0x0048fff0;  // a2 + -0x10                             // 0x006f6a9c: addiu $a2, $a2, -0x10
    v1 = v1 + 1;                                                // 0x006f6aa0: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006f6aa4: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 1) = a1;                                 // 0x006f6aa8: sb $a1, 1($s0)
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006f6aac: sh $v0, 0xe($s0)
    a0 = *(uint8_t*)((s0) + 0xbc9);                             // 0x006f6ab0: lbu $a0, 0xbc9($s0)
    v1 = a0 >> 5;                                               // 0x006f6ab4: sra $v1, $a0, 5
    v0 = a0 & 0x1f;                                             // 0x006f6ab8: andi $v0, $a0, 0x1f
    a3 = v1 << 2;                                               // 0x006f6abc: sll $a3, $v1, 2
    v1 = a1 << v0;                                              // 0x006f6ac0: sllv $v1, $a1, $v0
    v0 = a2 + a3;                                               // 0x006f6ac4: addu $v0, $a2, $a3
    v0 = *(int32_t*)(v0);                                       // 0x006f6ac8: lw $v0, 0($v0)
    v0 = v0 & v1;                                               // 0x006f6acc: and $v0, $v0, $v1
    if (v0 != 0) goto label_0x6f6ae4;                           // 0x006f6ad0: bnez $v0, 0x6f6ae4
    v0 = 0x41a0 << 16;                                          // 0x006f6ad4: lui $v0, 0x41a0
    func_005433f0();  // 5433f0                                 // 0x006f6ad8: jal 0x5433f0
    /* nop */                                                   // 0x006f6adc: nop 
    v0 = 0x41a0 << 16;                                          // 0x006f6ae0: lui $v0, 0x41a0
label_0x6f6ae4:
    a0 = s0;                                                    // 0x006f6ae4: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f6ae8: mtc1 $v0, $f12
    func_006f7500();  // 6f7500                                 // 0x006f6aec: jal 0x6f7500
    a1 = 7;                                                     // 0x006f6af0: addiu $a1, $zero, 7
    func_0055efb0();  // 55efb0                                 // 0x006f6af4: jal 0x55efb0
    a0 = s0;                                                    // 0x006f6af8: move $a0, $s0
    a0 = s0 + 0x38;                                             // 0x006f6afc: addiu $a0, $s0, 0x38
    a1 = -1;                                                    // 0x006f6b00: addiu $a1, $zero, -1
    func_00610370();  // 610370                                 // 0x006f6b04: jal 0x610370
    *(uint8_t*)((s0) + 0xc48) = 0;                              // 0x006f6b08: sb $zero, 0xc48($s0)
    a1 = v0 & 0xff;                                             // 0x006f6b0c: andi $a1, $v0, 0xff
    func_00610320();  // 610320                                 // 0x006f6b10: jal 0x610320
    a0 = s0 + 0xc60;                                            // 0x006f6b14: addiu $a0, $s0, 0xc60
    a0 = s0;                                                    // 0x006f6b18: move $a0, $s0
    func_0057b350();  // 57b350                                 // 0x006f6b1c: jal 0x57b350
    a1 = 0x1e;                                                  // 0x006f6b20: addiu $a1, $zero, 0x1e
    goto label_0x6f6b64;                                        // 0x006f6b24: b 0x6f6b64
    /* nop */                                                   // 0x006f6b28: nop 
label_0x6f6b2c:
    v0 = 0x3f80 << 16;                                          // 0x006f6b2c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f6b30: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f6b34: jal 0x55eb00
    /* nop */                                                   // 0x006f6b38: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006f6b3c: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x006f6b40: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006f6b44: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006f6b48: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006f6b4c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6f6b64;                            // 0x006f6b50: bgtz $v1, 0x6f6b64
    a0 = s0;                                                    // 0x006f6b54: move $a0, $s0
    a1 = 1;                                                     // 0x006f6b58: addiu $a1, $zero, 1
    func_006f7030();  // 6f7030                                 // 0x006f6b5c: jal 0x6f7030
    a2 = 8;                                                     // 0x006f6b60: addiu $a2, $zero, 8
label_0x6f6b64:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f6b64: ld $ra, 0x10($sp)
label_0x6f6b68:
    s0 = *(vec128_t*)(sp);                                      // 0x006f6b68: lq $s0, 0($sp)
    return;                                                     // 0x006f6b6c: jr $ra
    sp = sp + 0x20;                                             // 0x006f6b70: addiu $sp, $sp, 0x20
}