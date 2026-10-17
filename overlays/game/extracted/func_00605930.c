void func_00605930() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00605930: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x00605934: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00605938: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0060593c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x00605940: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x00605944: move $s0, $a0
    v1 = v1 | 0x1f;                                             // 0x00605948: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0060594c: sh $v1, 0x546($a0)
    v1 = *(int32_t*)((a0) + 0xbbc);                             // 0x00605950: lw $v1, 0xbbc($a0)
    v1 = v1 | 0x40;                                             // 0x00605954: ori $v1, $v1, 0x40
    *(uint32_t*)((a0) + 0xbbc) = v1;                            // 0x00605958: sw $v1, 0xbbc($a0)
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0060595c: sb $v0, 0x32($a0)
    v0 = *(int32_t*)((a0) + 0xbb8);                             // 0x00605960: lw $v0, 0xbb8($a0)
    v0 = v0 | 0x800;                                            // 0x00605964: ori $v0, $v0, 0x800
    func_0063b190();  // 63b190                                 // 0x00605968: jal 0x63b190
    *(uint32_t*)((a0) + 0xbb8) = v0;                            // 0x0060596c: sw $v0, 0xbb8($a0)
    if (v0 == 0) goto label_0x60597c;                           // 0x00605970: beqz $v0, 0x60597c
    /* nop */                                                   // 0x00605974: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00605978: sb $zero, 0xa($s0)
label_0x60597c:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060597c: lbu $a0, 0xa($s0)
    v1 = 0xff;                                                  // 0x00605980: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x605ae8;                          // 0x00605984: beq $a0, $v1, 0x605ae8
    v1 = 4;                                                     // 0x00605988: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x605abc;                          // 0x0060598c: beq $a0, $v1, 0x605abc
    /* nop */                                                   // 0x00605990: nop 
    v1 = 3;                                                     // 0x00605994: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x605a84;                          // 0x00605998: beq $a0, $v1, 0x605a84
    v1 = 2;                                                     // 0x0060599c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x605a50;                          // 0x006059a0: beq $a0, $v1, 0x605a50
    /* nop */                                                   // 0x006059a4: nop 
    v1 = 1;                                                     // 0x006059a8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x605a0c;                          // 0x006059ac: beq $a0, $v1, 0x605a0c
    /* nop */                                                   // 0x006059b0: nop 
    if (a0 == 0) goto label_0x6059c4;                           // 0x006059b4: beqz $a0, 0x6059c4
    /* nop */                                                   // 0x006059b8: nop 
    goto label_0x605b60;                                        // 0x006059bc: b 0x605b60
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006059c0: ld $ra, 0x10($sp)
label_0x6059c4:
    v0 = 0x2b;                                                  // 0x006059c4: addiu $v0, $zero, 0x2b
    a0 = s0;                                                    // 0x006059c8: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x006059cc: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x006059d0: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x006059d4: sb $v1, 0xd14($s0)
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006059d8: lbu $v1, 0xa($s0)
    v0 = 0x400 << 16;                                           // 0x006059dc: lui $v0, 0x400
    v1 = v1 + 1;                                                // 0x006059e0: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006059e4: sb $v1, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x006059e8: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x006059ec: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x006059f0: sw $zero, 0x4ec($s0)
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x006059f4: lw $v1, 0xbb8($s0)
    v0 = v1 | v0;                                               // 0x006059f8: or $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x006059fc: sw $v0, 0xbb8($s0)
    a0 = *(uint8_t*)((s0) + 0xc8c);                             // 0x00605a00: lbu $a0, 0xc8c($s0)
    func_0058a110();  // 58a110                                 // 0x00605a04: jal 0x58a110
    a1 = 1;                                                     // 0x00605a08: addiu $a1, $zero, 1
label_0x605a0c:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00605a0c: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x00605a10: move $a0, $s0
    v0 = v0 + 1;                                                // 0x00605a14: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x00605a18: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00605a1c: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00605a20: mtc1 $zero, $f12
    a1 = 0x72 << 16;                                            // 0x00605a24: lui $a1, 0x72
    a0 = s0;                                                    // 0x00605a28: move $a0, $s0
    a1 = 0x0071dc60;  // a1 + -0x23a0                           // 0x00605a2c: addiu $a1, $a1, -0x23a0
    func_005a4ff0();  // 5a4ff0                                 // 0x00605a30: jal 0x5a4ff0
    FPU_F13 = FPU_F12;                                          // 0x00605a34: mov.s $f13, $f12
    a1 = *(uint8_t*)((s0) + 0xabb);                             // 0x00605a38: lbu $a1, 0xabb($s0)
    a0 = s0;                                                    // 0x00605a3c: move $a0, $s0
    func_00543270();  // 543270                                 // 0x00605a40: jal 0x543270
    a2 = 5;                                                     // 0x00605a44: addiu $a2, $zero, 5
    goto label_0x605b5c;                                        // 0x00605a48: b 0x605b5c
    /* nop */                                                   // 0x00605a4c: nop 
label_0x605a50:
    v0 = 0x3f80 << 16;                                          // 0x00605a50: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00605a54: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00605a58: jal 0x55eb00
    a0 = s0;                                                    // 0x00605a5c: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x00605a60: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x00605a64: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00605a68: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x605b5c;                          // 0x00605a6c: bne $a0, $v1, 0x605b5c
    /* nop */                                                   // 0x00605a70: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00605a74: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x00605a78: addiu $v1, $v1, 1
    goto label_0x605b5c;                                        // 0x00605a7c: b 0x605b5c
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00605a80: sb $v1, 0xa($s0)
label_0x605a84:
    v0 = a0 + 1;                                                // 0x00605a84: addiu $v0, $a0, 1
    a0 = s0;                                                    // 0x00605a88: move $a0, $s0
    func_0055eff0();  // 55eff0                                 // 0x00605a8c: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00605a90: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00605a94: mtc1 $zero, $f12
    a1 = 0x72 << 16;                                            // 0x00605a98: lui $a1, 0x72
    a0 = s0;                                                    // 0x00605a9c: move $a0, $s0
    a1 = 0x0071dc80;  // a1 + -0x2380                           // 0x00605aa0: addiu $a1, $a1, -0x2380
    func_005a4ff0();  // 5a4ff0                                 // 0x00605aa4: jal 0x5a4ff0
    FPU_F13 = FPU_F12;                                          // 0x00605aa8: mov.s $f13, $f12
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00605aac: lh $v1, 0x92($s0)
    v1 = v1 + -0x8000;                                          // 0x00605ab0: addiu $v1, $v1, -0x8000
    goto label_0x605b5c;                                        // 0x00605ab4: b 0x605b5c
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x00605ab8: sh $v1, 0x92($s0)
label_0x605abc:
    v0 = 0x3f80 << 16;                                          // 0x00605abc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00605ac0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00605ac4: jal 0x55eb00
    a0 = s0;                                                    // 0x00605ac8: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x00605acc: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x00605ad0: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00605ad4: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x605b5c;                          // 0x00605ad8: bne $a0, $v1, 0x605b5c
    v1 = 0xff;                                                  // 0x00605adc: addiu $v1, $zero, 0xff
    goto label_0x605b5c;                                        // 0x00605ae0: b 0x605b5c
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00605ae4: sb $v1, 0xa($s0)
label_0x605ae8:
    func_0058e9a0();  // 58e9a0                                 // 0x00605ae8: jal 0x58e9a0
    a0 = s0;                                                    // 0x00605aec: move $a0, $s0
    func_001afb80();  // 1afb80                                 // 0x00605af0: jal 0x1afb80
    a0 = s0;                                                    // 0x00605af4: move $a0, $s0
    v1 = 1;                                                     // 0x00605af8: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x605b0c;                          // 0x00605afc: bne $v0, $v1, 0x605b0c
    /* nop */                                                   // 0x00605b00: nop 
    *(uint8_t*)((s0) + 0xfba) = 0;                              // 0x00605b04: sb $zero, 0xfba($s0)
    *(uint16_t*)((s0) + 0xfb8) = 0;                             // 0x00605b08: sh $zero, 0xfb8($s0)
label_0x605b0c:
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00605b0c: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x00605b10: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x00605b14: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x00605b18: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00605b1c: move $a0, $s0
    v1 = a1 & v1;                                               // 0x00605b20: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00605b24: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00605b28: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00605b2c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00605b30: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00605b34: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00605b38: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x00605b3c: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00605b40: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00605b44: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00605b48: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00605b4c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00605b50: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00605b54: jal 0x55efb0
    a0 = s0;                                                    // 0x00605b58: move $a0, $s0
label_0x605b5c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00605b5c: ld $ra, 0x10($sp)
label_0x605b60:
    s0 = *(vec128_t*)(sp);                                      // 0x00605b60: lq $s0, 0($sp)
    return;                                                     // 0x00605b64: jr $ra
    sp = sp + 0x20;                                             // 0x00605b68: addiu $sp, $sp, 0x20
}