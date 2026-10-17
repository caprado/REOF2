void func_00647960() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00647960: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00647964: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00647968: sq $s0, 0($sp)
    v0 = *(uint16_t*)((a0) + 0x546);                            // 0x0064796c: lhu $v0, 0x546($a0)
    s0 = a0;                                                    // 0x00647970: move $s0, $a0
    v0 = v0 | 0xc;                                              // 0x00647974: ori $v0, $v0, 0xc
    func_0063b190();  // 63b190                                 // 0x00647978: jal 0x63b190
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x0064797c: sh $v0, 0x546($a0)
    if (v0 == 0) goto label_0x6479e0;                           // 0x00647980: beqz $v0, 0x6479e0
    /* nop */                                                   // 0x00647984: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00647988: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0064798c: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x00647990: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x00647994: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00647998: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0064799c: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x006479a0: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006479a4: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006479a8: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006479ac: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006479b0: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006479b4: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x006479b8: lui $v0, 0x4120
    a0 = s0;                                                    // 0x006479bc: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006479c0: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006479c4: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x006479c8: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x006479cc: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x006479d0: jal 0x55efb0
    a0 = s0;                                                    // 0x006479d4: move $a0, $s0
    goto label_0x647c5c;                                        // 0x006479d8: b 0x647c5c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006479dc: ld $ra, 0x10($sp)
label_0x6479e0:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006479e0: lbu $v1, 0xa($s0)
    a1 = 1;                                                     // 0x006479e4: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x647b98;                          // 0x006479e8: beq $v1, $a1, 0x647b98
    /* nop */                                                   // 0x006479ec: nop 
    if (v1 == 0) goto label_0x647a00;                           // 0x006479f0: beqz $v1, 0x647a00
    /* nop */                                                   // 0x006479f4: nop 
    goto label_0x647c58;                                        // 0x006479f8: b 0x647c58
    /* nop */                                                   // 0x006479fc: nop 
label_0x647a00:
    v1 = v1 + 1;                                                // 0x00647a00: addiu $v1, $v1, 1
    v0 = 0x17;                                                  // 0x00647a04: addiu $v0, $zero, 0x17
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00647a08: sb $v1, 0xa($s0)
    a0 = s0;                                                    // 0x00647a0c: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x00647a10: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x00647a14: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = a1;                             // 0x00647a18: sb $a1, 0xd14($s0)
    v0 = 0x4120 << 16;                                          // 0x00647a1c: lui $v0, 0x4120
    v1 = 0x3f80 << 16;                                          // 0x00647a20: lui $v1, 0x3f80
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00647a24: mtc1 $v0, $f13
    *(uint32_t*)((s0) + 0xbc0) = v1;                            // 0x00647a28: sw $v1, 0xbc0($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00647a2c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00647a30: move $a0, $s0
    func_005a4bf0();  // 5a4bf0                                 // 0x00647a34: jal 0x5a4bf0
    a1 = 0x2051;                                                // 0x00647a38: addiu $a1, $zero, 0x2051
    v0 = 0x4120 << 16;                                          // 0x00647a3c: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00647a40: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00647a44: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00647a48: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00647a4c: jal 0x5a4bf0
    a1 = 0x2055;                                                // 0x00647a50: addiu $a1, $zero, 0x2055
    func_001afb50();  // 1afb50                                 // 0x00647a54: jal 0x1afb50
    /* nop */                                                   // 0x00647a58: nop 
    v1 = 1;                                                     // 0x00647a5c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x647a7c;                          // 0x00647a60: bne $v0, $v1, 0x647a7c
    /* nop */                                                   // 0x00647a64: nop 
    at = 0x49 << 16;                                            // 0x00647a68: lui $at, 0x49
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x00647a6c: lbu $a0, 3($s0)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x00647a70: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x647c58;                          // 0x00647a74: bne $a0, $v1, 0x647c58
    /* nop */                                                   // 0x00647a78: nop 
label_0x647a7c:
    v1 = *(uint8_t*)((s0) + 0xc8f);                             // 0x00647a7c: lbu $v1, 0xc8f($s0)
    if (v1 == 0) goto label_0x647c58;                           // 0x00647a80: beqz $v1, 0x647c58
    /* nop */                                                   // 0x00647a84: nop 
    a0 = *(uint8_t*)((s0) + 0xc8c);                             // 0x00647a88: lbu $a0, 0xc8c($s0)
    if (a0 == 0) goto label_0x647aa4;                           // 0x00647a8c: beqz $a0, 0x647aa4
    /* nop */                                                   // 0x00647a90: nop 
    if (a0 == v1) goto label_0x647b84;                          // 0x00647a94: beq $a0, $v1, 0x647b84
    /* nop */                                                   // 0x00647a98: nop 
    func_00586060();  // 586060                                 // 0x00647a9c: jal 0x586060
    /* nop */                                                   // 0x00647aa0: nop 
label_0x647aa4:
    v0 = *(uint8_t*)((s0) + 0xc8f);                             // 0x00647aa4: lbu $v0, 0xc8f($s0)
    *(uint8_t*)((s0) + 0xc8c) = v0;                             // 0x00647aa8: sb $v0, 0xc8c($s0)
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00647aac: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x647ac4;                           // 0x00647ab0: bnez $v0, 0x647ac4
    /* nop */                                                   // 0x00647ab4: nop 
    v0 = *(uint8_t*)((s0) + 3);                                 // 0x00647ab8: lbu $v0, 3($s0)
    goto label_0x647acc;                                        // 0x00647abc: b 0x647acc
    a1 = v0 + 1;                                                // 0x00647ac0: addiu $a1, $v0, 1
label_0x647ac4:
    v0 = *(uint16_t*)((s0) + 0xbc8);                            // 0x00647ac4: lhu $v0, 0xbc8($s0)
    a1 = v0 + 5;                                                // 0x00647ac8: addiu $a1, $v0, 5
label_0x647acc:
    a0 = *(uint8_t*)((s0) + 0xc8c);                             // 0x00647acc: lbu $a0, 0xc8c($s0)
    v0 = 0x39 << 16;                                            // 0x00647ad0: lui $v0, 0x39
    v0 = 0x00397b68;  // v0 + 0x7b68                            // 0x00647ad4: addiu $v0, $v0, 0x7b68
    v1 = a0 << 4;                                               // 0x00647ad8: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x00647adc: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00647ae0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00647ae4: addu $v0, $v0, $v1
    *(uint16_t*)(v0) = a1;                                      // 0x00647ae8: sh $a1, 0($v0)
    func_00585ea0();  // 585ea0                                 // 0x00647aec: jal 0x585ea0
    a0 = *(uint8_t*)((s0) + 0xc8c);                             // 0x00647af0: lbu $a0, 0xc8c($s0)
    func_005c5b30();  // 5c5b30                                 // 0x00647af4: jal 0x5c5b30
    a0 = s0;                                                    // 0x00647af8: move $a0, $s0
    a1 = 0x5b << 16;                                            // 0x00647afc: lui $a1, 0x5b
    *(uint16_t*)((s0) + 0xcb8) = v0;                            // 0x00647b00: sh $v0, 0xcb8($s0)
    a0 = s0;                                                    // 0x00647b04: move $a0, $s0
    func_00545910();  // 545910                                 // 0x00647b08: jal 0x545910
    a1 = 0x005aad60;  // a1 + -0x52a0                           // 0x00647b0c: addiu $a1, $a1, -0x52a0
    if (v0 == 0) goto label_0x647c58;                           // 0x00647b10: beqz $v0, 0x647c58
    /* nop */                                                   // 0x00647b14: nop 
    at = 0x31 << 16;                                            // 0x00647b18: lui $at, 0x31
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x00647b1c: lbu $v1, 0x37ac($at)
    if (v1 == 0) goto label_0x647b5c;                           // 0x00647b20: beqz $v1, 0x647b5c
    /* nop */                                                   // 0x00647b24: nop 
    a0 = *(uint8_t*)((s0) + 0xbb2);                             // 0x00647b28: lbu $a0, 0xbb2($s0)
    v1 = 2;                                                     // 0x00647b2c: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x647b44;                          // 0x00647b30: bne $a0, $v1, 0x647b44
    a0 = 0x1a;                                                  // 0x00647b34: addiu $a0, $zero, 0x1a
    goto label_0x647b44;                                        // 0x00647b38: b 0x647b44
    a0 = 0x22;                                                  // 0x00647b3c: addiu $a0, $zero, 0x22
    a0 = 0x1a;                                                  // 0x00647b40: addiu $a0, $zero, 0x1a
label_0x647b44:
    if (a0 >= 0) goto label_0x647b78;                           // 0x00647b44: bgez $a0, 0x647b78
    v1 = a0 >> 1;                                               // 0x00647b48: sra $v1, $a0, 1
    v1 = a0 + 1;                                                // 0x00647b4c: addiu $v1, $a0, 1
    v1 = v1 >> 1;                                               // 0x00647b50: sra $v1, $v1, 1
    goto label_0x647b7c;                                        // 0x00647b54: b 0x647b7c
    *(uint16_t*)((v0) + 0xc) = v1;                              // 0x00647b58: sh $v1, 0xc($v0)
label_0x647b5c:
    a0 = *(uint8_t*)((s0) + 0xbb2);                             // 0x00647b5c: lbu $a0, 0xbb2($s0)
    v1 = 2;                                                     // 0x00647b60: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x647b78;                          // 0x00647b64: bne $a0, $v1, 0x647b78
    v1 = 0x1a;                                                  // 0x00647b68: addiu $v1, $zero, 0x1a
    goto label_0x647b78;                                        // 0x00647b6c: b 0x647b78
    v1 = 0x22;                                                  // 0x00647b70: addiu $v1, $zero, 0x22
    v1 = 0x1a;                                                  // 0x00647b74: addiu $v1, $zero, 0x1a
label_0x647b78:
    *(uint16_t*)((v0) + 0xc) = v1;                              // 0x00647b78: sh $v1, 0xc($v0)
label_0x647b7c:
    goto label_0x647c58;                                        // 0x00647b7c: b 0x647c58
    /* nop */                                                   // 0x00647b80: nop 
label_0x647b84:
    func_00586060();  // 586060                                 // 0x00647b84: jal 0x586060
    /* nop */                                                   // 0x00647b88: nop 
    *(uint8_t*)((s0) + 0xc8c) = 0;                              // 0x00647b8c: sb $zero, 0xc8c($s0)
    goto label_0x647c58;                                        // 0x00647b90: b 0x647c58
    *(uint16_t*)((s0) + 0xcb8) = 0;                             // 0x00647b94: sh $zero, 0xcb8($s0)
label_0x647b98:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00647b98: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x00647b9c: jal 0x55eb00
    a0 = s0;                                                    // 0x00647ba0: move $a0, $s0
    FPU_F1 = *(float*)((s0) + 0x204);  // Load float            // 0x00647ba4: lwc1 $f1, 0x204($s0)
    FPU_F0 = *(float*)((s0) + 0x208);  // Load float            // 0x00647ba8: lwc1 $f0, 0x208($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00647bac: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x647c58;                          // 0x00647bb0: bc1t 0x647c58
    /* nop */                                                   // 0x00647bb4: nop 
    v0 = 0x41a0 << 16;                                          // 0x00647bb8: lui $v0, 0x41a0
    a0 = s0;                                                    // 0x00647bbc: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00647bc0: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00647bc4: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00647bc8: jal 0x5a4bf0
    a1 = 0x2051;                                                // 0x00647bcc: addiu $a1, $zero, 0x2051
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x00647bd0: lbu $v0, 0xb($s0)
    v1 = 0x40;                                                  // 0x00647bd4: addiu $v1, $zero, 0x40
    if (v0 == v1) goto label_0x647c18;                          // 0x00647bd8: beq $v0, $v1, 0x647c18
    /* nop */                                                   // 0x00647bdc: nop 
    v1 = 0x3e;                                                  // 0x00647be0: addiu $v1, $zero, 0x3e
    if (v0 == v1) goto label_0x647bf4;                          // 0x00647be4: beq $v0, $v1, 0x647bf4
    /* nop */                                                   // 0x00647be8: nop 
    goto label_0x647c40;                                        // 0x00647bec: b 0x647c40
    v0 = 1;                                                     // 0x00647bf0: addiu $v0, $zero, 1
label_0x647bf4:
    v0 = 1;                                                     // 0x00647bf4: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00647bf8: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00647bfc: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00647c00: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00647c04: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00647c08: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00647c0c: sb $zero, 0xb($s0)
    goto label_0x647c58;                                        // 0x00647c10: b 0x647c58
    /* nop */                                                   // 0x00647c14: nop 
label_0x647c18:
    v0 = 1;                                                     // 0x00647c18: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00647c1c: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00647c20: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00647c24: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00647c28: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00647c2c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00647c30: sb $zero, 0xb($s0)
    goto label_0x647c58;                                        // 0x00647c34: b 0x647c58
    /* nop */                                                   // 0x00647c38: nop 
    v0 = 1;                                                     // 0x00647c3c: addiu $v0, $zero, 1
label_0x647c40:
    a0 = s0;                                                    // 0x00647c40: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00647c44: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00647c48: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00647c4c: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00647c50: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00647c54: sb $zero, 0xb($s0)
label_0x647c58:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00647c58: ld $ra, 0x10($sp)
label_0x647c5c:
    s0 = *(vec128_t*)(sp);                                      // 0x00647c5c: lq $s0, 0($sp)
    return;                                                     // 0x00647c60: jr $ra
    sp = sp + 0x20;                                             // 0x00647c64: addiu $sp, $sp, 0x20
}