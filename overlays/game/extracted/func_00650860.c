void func_00650860() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00650860: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00650864: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00650868: sq $s0, 0($sp)
    func_0063b190();  // 63b190                                 // 0x0065086c: jal 0x63b190
    s0 = a0;                                                    // 0x00650870: move $s0, $a0
    if (v0 == 0) goto label_0x6508d4;                           // 0x00650874: beqz $v0, 0x6508d4
    /* nop */                                                   // 0x00650878: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0065087c: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x00650880: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x00650884: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x00650888: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0065088c: move $a0, $s0
    v1 = a1 & v1;                                               // 0x00650890: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00650894: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00650898: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0065089c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006508a0: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006508a4: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006508a8: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x006508ac: lui $v0, 0x4120
    a0 = s0;                                                    // 0x006508b0: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006508b4: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006508b8: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x006508bc: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x006508c0: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x006508c4: jal 0x55efb0
    a0 = s0;                                                    // 0x006508c8: move $a0, $s0
    goto label_0x650b6c;                                        // 0x006508cc: b 0x650b6c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006508d0: ld $ra, 0x10($sp)
label_0x6508d4:
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x006508d4: lw $a0, 0xbb8($s0)
    v1 = 0x8000 << 16;                                          // 0x006508d8: lui $v1, 0x8000
    v1 = a0 & v1;                                               // 0x006508dc: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x650b68;                           // 0x006508e0: bnez $v1, 0x650b68
    /* nop */                                                   // 0x006508e4: nop 
    v1 = *(int16_t*)((s0) + 0xbe0);                             // 0x006508e8: lh $v1, 0xbe0($s0)
    if (v1 != 0) goto label_0x650900;                           // 0x006508ec: bnez $v1, 0x650900
    /* nop */                                                   // 0x006508f0: nop 
    v1 = 1;                                                     // 0x006508f4: addiu $v1, $zero, 1
    goto label_0x650918;                                        // 0x006508f8: b 0x650918
    *(uint8_t*)((s0) + 0xbe5) = v1;                             // 0x006508fc: sb $v1, 0xbe5($s0)
label_0x650900:
    if (v1 <= 0) goto label_0x650910;                           // 0x00650900: blez $v1, 0x650910
    /* nop */                                                   // 0x00650904: nop 
    goto label_0x650918;                                        // 0x00650908: b 0x650918
    *(uint8_t*)((s0) + 0xbe5) = 0;                              // 0x0065090c: sb $zero, 0xbe5($s0)
label_0x650910:
    v1 = 2;                                                     // 0x00650910: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 0xbe5) = v1;                             // 0x00650914: sb $v1, 0xbe5($s0)
label_0x650918:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00650918: lbu $a0, 0xa($s0)
    v1 = 0x16;                                                  // 0x0065091c: addiu $v1, $zero, 0x16
    if (a0 == v1) goto label_0x650b00;                          // 0x00650920: beq $a0, $v1, 0x650b00
    v1 = 0x15;                                                  // 0x00650924: addiu $v1, $zero, 0x15
    if (a0 == v1) goto label_0x650a64;                          // 0x00650928: beq $a0, $v1, 0x650a64
    /* nop */                                                   // 0x0065092c: nop 
    v1 = 0x14;                                                  // 0x00650930: addiu $v1, $zero, 0x14
    if (a0 == v1) goto label_0x650978;                          // 0x00650934: beq $a0, $v1, 0x650978
    /* nop */                                                   // 0x00650938: nop 
    if (a0 == 0) goto label_0x65094c;                           // 0x0065093c: beqz $a0, 0x65094c
    /* nop */                                                   // 0x00650940: nop 
    goto label_0x650b68;                                        // 0x00650944: b 0x650b68
    /* nop */                                                   // 0x00650948: nop 
label_0x65094c:
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0065094c: sb $v1, 0xa($s0)
    v0 = 0x80;                                                  // 0x00650950: addiu $v0, $zero, 0x80
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x00650954: sb $v0, 0x54b($s0)
    a0 = s0;                                                    // 0x00650958: move $a0, $s0
    v0 = 4;                                                     // 0x0065095c: addiu $v0, $zero, 4
    func_0063b140();  // 63b140                                 // 0x00650960: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v0;                             // 0x00650964: sb $v0, 0xd14($s0)
    a0 = 0x3f80 << 16;                                          // 0x00650968: lui $a0, 0x3f80
    v1 = 2;                                                     // 0x0065096c: addiu $v1, $zero, 2
    *(uint32_t*)((s0) + 0xbc0) = a0;                            // 0x00650970: sw $a0, 0xbc0($s0)
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00650974: sh $v1, 0xc($s0)
label_0x650978:
    a1 = *(uint8_t*)((s0) + 0xc8c);                             // 0x00650978: lbu $a1, 0xc8c($s0)
    v1 = 0x39 << 16;                                            // 0x0065097c: lui $v1, 0x39
    v1 = 0x00397b64;  // v1 + 0x7b64                            // 0x00650980: addiu $v1, $v1, 0x7b64
    a0 = a1 << 4;                                               // 0x00650984: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x00650988: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x0065098c: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x00650990: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x00650994: lh $v1, 0($v1)
    if (v1 != 0) goto label_0x650a28;                           // 0x00650998: bnez $v1, 0x650a28
    /* nop */                                                   // 0x0065099c: nop 
    a0 = *(int16_t*)((s0) + 0xc);                               // 0x006509a0: lh $a0, 0xc($s0)
    v1 = 2;                                                     // 0x006509a4: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x650a1c;                          // 0x006509a8: bne $a0, $v1, 0x650a1c
    v1 = 0x16;                                                  // 0x006509ac: addiu $v1, $zero, 0x16
    a0 = s0;                                                    // 0x006509b0: move $a0, $s0
    func_001b84b0();  // 1b84b0                                 // 0x006509b4: jal 0x1b84b0
    a1 = 1;                                                     // 0x006509b8: addiu $a1, $zero, 1
    at = 0x49 << 16;                                            // 0x006509bc: lui $at, 0x49
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x006509c0: lbu $v1, 3($s0)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x006509c4: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x6509f8;                          // 0x006509c8: bne $v1, $v0, 0x6509f8
    v1 = 2;                                                     // 0x006509cc: addiu $v1, $zero, 2
    v1 = 2;                                                     // 0x006509d0: addiu $v1, $zero, 2
    v0 = 1;                                                     // 0x006509d4: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006509d8: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x006509dc: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006509e0: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006509e4: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006509e8: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006509ec: sb $zero, 0xb($s0)
    goto label_0x650a14;                                        // 0x006509f0: b 0x650a14
    /* nop */                                                   // 0x006509f4: nop 
label_0x6509f8:
    v0 = 1;                                                     // 0x006509f8: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006509fc: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00650a00: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00650a04: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00650a08: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00650a0c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00650a10: sb $zero, 0xb($s0)
label_0x650a14:
    goto label_0x650b68;                                        // 0x00650a14: b 0x650b68
    /* nop */                                                   // 0x00650a18: nop 
label_0x650a1c:
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00650a1c: sb $v1, 0xa($s0)
    goto label_0x650b68;                                        // 0x00650a20: b 0x650b68
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x00650a24: sh $zero, 0xc($s0)
label_0x650a28:
    v0 = 0x3f80 << 16;                                          // 0x00650a28: lui $v0, 0x3f80
    a0 = s0;                                                    // 0x00650a2c: move $a0, $s0
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x00650a30: sw $v0, 0xbc0($s0)
    func_005a7050();  // 5a7050                                 // 0x00650a34: jal 0x5a7050
    a1 = 1;                                                     // 0x00650a38: addiu $a1, $zero, 1
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00650a3c: lw $v1, 0xbb8($s0)
    v0 = 0x8000 << 16;                                          // 0x00650a40: lui $v0, 0x8000
    a0 = s0;                                                    // 0x00650a44: move $a0, $s0
    v0 = v1 | v0;                                               // 0x00650a48: or $v0, $v1, $v0
    func_00631c50();  // 631c50                                 // 0x00650a4c: jal 0x631c50
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x00650a50: sw $v0, 0xbb8($s0)
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00650a54: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x00650a58: addiu $v1, $v1, 1
    goto label_0x650b68;                                        // 0x00650a5c: b 0x650b68
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00650a60: sb $v1, 0xa($s0)
label_0x650a64:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x00650a64: lh $v0, 0xc($s0)
    if (v0 == 0) goto label_0x650a90;                           // 0x00650a68: beqz $v0, 0x650a90
    v1 = v0 + -1;                                               // 0x00650a6c: addiu $v1, $v0, -1
    v0 = 0x14;                                                  // 0x00650a70: addiu $v0, $zero, 0x14
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00650a74: sh $v1, 0xc($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00650a78: sb $v0, 0xa($s0)
    FPU_F12 = *(float*)((gp) + -0x7fac);  // Load float         // 0x00650a7c: lwc1 $f12, -0x7fac($gp)
    func_005a7530();  // 5a7530                                 // 0x00650a80: jal 0x5a7530
    a0 = s0;                                                    // 0x00650a84: move $a0, $s0
    goto label_0x650b68;                                        // 0x00650a88: b 0x650b68
    /* nop */                                                   // 0x00650a8c: nop 
label_0x650a90:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00650a90: lwc1 $f12, 0xbc0($s0)
    func_005a7530();  // 5a7530                                 // 0x00650a94: jal 0x5a7530
    a0 = s0;                                                    // 0x00650a98: move $a0, $s0
    v1 = v0 & 0xff;                                             // 0x00650a9c: andi $v1, $v0, 0xff
    a1 = 1;                                                     // 0x00650aa0: addiu $a1, $zero, 1
    if (v1 != a1) goto label_0x650b68;                          // 0x00650aa4: bne $v1, $a1, 0x650b68
    at = 0x49 << 16;                                            // 0x00650aa8: lui $at, 0x49
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x00650aac: lbu $v1, 3($s0)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x00650ab0: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x650ae0;                          // 0x00650ab4: bne $v1, $v0, 0x650ae0
    v0 = 2;                                                     // 0x00650ab8: addiu $v0, $zero, 2
    v0 = 2;                                                     // 0x00650abc: addiu $v0, $zero, 2
    a0 = s0;                                                    // 0x00650ac0: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00650ac4: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = a1;                                 // 0x00650ac8: sb $a1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00650acc: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00650ad0: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00650ad4: sb $zero, 0xb($s0)
    goto label_0x650b68;                                        // 0x00650ad8: b 0x650b68
    /* nop */                                                   // 0x00650adc: nop 
label_0x650ae0:
    a0 = s0;                                                    // 0x00650ae0: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00650ae4: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = a1;                                 // 0x00650ae8: sb $a1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00650aec: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00650af0: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00650af4: sb $zero, 0xb($s0)
    goto label_0x650b68;                                        // 0x00650af8: b 0x650b68
    /* nop */                                                   // 0x00650afc: nop 
label_0x650b00:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00650b00: lwc1 $f12, 0xbc0($s0)
    func_005a7530();  // 5a7530                                 // 0x00650b04: jal 0x5a7530
    a0 = s0;                                                    // 0x00650b08: move $a0, $s0
    v1 = v0 & 0xff;                                             // 0x00650b0c: andi $v1, $v0, 0xff
    a1 = 1;                                                     // 0x00650b10: addiu $a1, $zero, 1
    if (v1 != a1) goto label_0x650b68;                          // 0x00650b14: bne $v1, $a1, 0x650b68
    at = 0x49 << 16;                                            // 0x00650b18: lui $at, 0x49
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x00650b1c: lbu $v1, 3($s0)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x00650b20: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x650b50;                          // 0x00650b24: bne $v1, $v0, 0x650b50
    v0 = 2;                                                     // 0x00650b28: addiu $v0, $zero, 2
    v0 = 2;                                                     // 0x00650b2c: addiu $v0, $zero, 2
    a0 = s0;                                                    // 0x00650b30: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00650b34: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = a1;                                 // 0x00650b38: sb $a1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00650b3c: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00650b40: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00650b44: sb $zero, 0xb($s0)
    goto label_0x650b68;                                        // 0x00650b48: b 0x650b68
    /* nop */                                                   // 0x00650b4c: nop 
label_0x650b50:
    a0 = s0;                                                    // 0x00650b50: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00650b54: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = a1;                                 // 0x00650b58: sb $a1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00650b5c: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00650b60: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00650b64: sb $zero, 0xb($s0)
label_0x650b68:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00650b68: ld $ra, 0x10($sp)
label_0x650b6c:
    s0 = *(vec128_t*)(sp);                                      // 0x00650b6c: lq $s0, 0($sp)
    return;                                                     // 0x00650b70: jr $ra
    sp = sp + 0x20;                                             // 0x00650b74: addiu $sp, $sp, 0x20
}