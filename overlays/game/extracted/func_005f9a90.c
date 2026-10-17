void func_005f9a90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005f9a90: addiu $sp, $sp, -0x20
    a2 = 1;                                                     // 0x005f9a94: addiu $a2, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005f9a98: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x005f9a9c: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x005f9aa0: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xbbd) = a2;                             // 0x005f9aa4: sb $a2, 0xbbd($a0)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x005f9aa8: lhu $a1, 0x546($a0)
    a1 = a1 | 5;                                                // 0x005f9aac: ori $a1, $a1, 5
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x005f9ab0: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x005f9ab4: sb $v1, 0x32($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005f9ab8: lbu $v1, 0xa($a0)
    at = ((unsigned)v1 < (unsigned)7) ? 1 : 0;                  // 0x005f9abc: sltiu $at, $v1, 7
    if (at == 0) goto label_0x5f9de4;                           // 0x005f9ac0: beqz $at, 0x5f9de4
    s0 = a0;                                                    // 0x005f9ac4: move $s0, $a0
    a1 = 0x75 << 16;                                            // 0x005f9ac8: lui $a1, 0x75
    v1 = v1 << 2;                                               // 0x005f9acc: sll $v1, $v1, 2
    a1 = 0x00752a20;  // a1 + 0x2a20                            // 0x005f9ad0: addiu $a1, $a1, 0x2a20
    v1 = v1 + a1;                                               // 0x005f9ad4: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x005f9ad8: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005f9adc: jr $v1
    /* nop */                                                   // 0x005f9ae0: nop 
label_0x5f9ae4:
    v1 = 4;                                                     // 0x005f9ae4: addiu $v1, $zero, 4
    v0 = 0xa;                                                   // 0x005f9ae8: addiu $v0, $zero, 0xa
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005f9aec: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xc9e) = a2;                             // 0x005f9af0: sb $a2, 0xc9e($s0)
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x005f9af4: lh $v1, 0x520($s0)
    if (v1 != v0) goto label_0x5f9b14;                          // 0x005f9af8: bne $v1, $v0, 0x5f9b14
    v0 = 0xb;                                                   // 0x005f9afc: addiu $v0, $zero, 0xb
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005f9b00: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005f9b04: jal 0x5fea40
    a1 = 0xe;                                                   // 0x005f9b08: addiu $a1, $zero, 0xe
    goto label_0x5f9de8;                                        // 0x005f9b0c: b 0x5f9de8
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x005f9b10: lwc1 $f0, 0x38($s0)
label_0x5f9b14:
    if (v1 != v0) goto label_0x5f9b30;                          // 0x005f9b14: bne $v1, $v0, 0x5f9b30
    /* nop */                                                   // 0x005f9b18: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005f9b1c: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005f9b20: jal 0x5fea40
    a1 = 0xf;                                                   // 0x005f9b24: addiu $a1, $zero, 0xf
    goto label_0x5f9de4;                                        // 0x005f9b28: b 0x5f9de4
    /* nop */                                                   // 0x005f9b2c: nop 
label_0x5f9b30:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005f9b30: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005f9b34: jal 0x5fea40
    a1 = 8;                                                     // 0x005f9b38: addiu $a1, $zero, 8
    goto label_0x5f9de4;                                        // 0x005f9b3c: b 0x5f9de4
    /* nop */                                                   // 0x005f9b40: nop 
label_0x5f9b44:
    v1 = 4;                                                     // 0x005f9b44: addiu $v1, $zero, 4
    v0 = 0xa;                                                   // 0x005f9b48: addiu $v0, $zero, 0xa
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005f9b4c: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xc9e) = a2;                             // 0x005f9b50: sb $a2, 0xc9e($s0)
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x005f9b54: lh $v1, 0x520($s0)
    if (v1 != v0) goto label_0x5f9b74;                          // 0x005f9b58: bne $v1, $v0, 0x5f9b74
    v0 = 0xb;                                                   // 0x005f9b5c: addiu $v0, $zero, 0xb
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005f9b60: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005f9b64: jal 0x5fea40
    a1 = 0x10;                                                  // 0x005f9b68: addiu $a1, $zero, 0x10
    goto label_0x5f9de4;                                        // 0x005f9b6c: b 0x5f9de4
    /* nop */                                                   // 0x005f9b70: nop 
label_0x5f9b74:
    if (v1 != v0) goto label_0x5f9b90;                          // 0x005f9b74: bne $v1, $v0, 0x5f9b90
    /* nop */                                                   // 0x005f9b78: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005f9b7c: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005f9b80: jal 0x5fea40
    a1 = 0x11;                                                  // 0x005f9b84: addiu $a1, $zero, 0x11
    goto label_0x5f9de4;                                        // 0x005f9b88: b 0x5f9de4
    /* nop */                                                   // 0x005f9b8c: nop 
label_0x5f9b90:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005f9b90: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005f9b94: jal 0x5fea40
    a1 = 9;                                                     // 0x005f9b98: addiu $a1, $zero, 9
    goto label_0x5f9de4;                                        // 0x005f9b9c: b 0x5f9de4
    /* nop */                                                   // 0x005f9ba0: nop 
label_0x5f9ba4:
    v1 = 5;                                                     // 0x005f9ba4: addiu $v1, $zero, 5
    v0 = 0xa;                                                   // 0x005f9ba8: addiu $v0, $zero, 0xa
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005f9bac: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xc9e) = a2;                             // 0x005f9bb0: sb $a2, 0xc9e($s0)
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x005f9bb4: lh $v1, 0x520($s0)
    *(uint16_t*)((s0) + 0xd48) = v1;                            // 0x005f9bb8: sh $v1, 0xd48($s0)
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x005f9bbc: lh $v1, 0x520($s0)
    if (v1 != v0) goto label_0x5f9bdc;                          // 0x005f9bc0: bne $v1, $v0, 0x5f9bdc
    v0 = 0xb;                                                   // 0x005f9bc4: addiu $v0, $zero, 0xb
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005f9bc8: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005f9bcc: jal 0x5fea40
    a1 = 0xe;                                                   // 0x005f9bd0: addiu $a1, $zero, 0xe
    goto label_0x5f9de4;                                        // 0x005f9bd4: b 0x5f9de4
    /* nop */                                                   // 0x005f9bd8: nop 
label_0x5f9bdc:
    if (v1 != v0) goto label_0x5f9bf8;                          // 0x005f9bdc: bne $v1, $v0, 0x5f9bf8
    /* nop */                                                   // 0x005f9be0: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005f9be4: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005f9be8: jal 0x5fea40
    a1 = 0xf;                                                   // 0x005f9bec: addiu $a1, $zero, 0xf
    goto label_0x5f9de4;                                        // 0x005f9bf0: b 0x5f9de4
    /* nop */                                                   // 0x005f9bf4: nop 
label_0x5f9bf8:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005f9bf8: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005f9bfc: jal 0x5fea40
    a1 = 8;                                                     // 0x005f9c00: addiu $a1, $zero, 8
    goto label_0x5f9de4;                                        // 0x005f9c04: b 0x5f9de4
    /* nop */                                                   // 0x005f9c08: nop 
label_0x5f9c0c:
    v1 = 6;                                                     // 0x005f9c0c: addiu $v1, $zero, 6
    v0 = 0xa;                                                   // 0x005f9c10: addiu $v0, $zero, 0xa
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005f9c14: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xc9e) = a2;                             // 0x005f9c18: sb $a2, 0xc9e($s0)
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x005f9c1c: lh $v1, 0x520($s0)
    if (v1 != v0) goto label_0x5f9c3c;                          // 0x005f9c20: bne $v1, $v0, 0x5f9c3c
    v0 = 0xb;                                                   // 0x005f9c24: addiu $v0, $zero, 0xb
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005f9c28: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005f9c2c: jal 0x5fea40
    a1 = 0xe;                                                   // 0x005f9c30: addiu $a1, $zero, 0xe
    goto label_0x5f9de4;                                        // 0x005f9c34: b 0x5f9de4
    /* nop */                                                   // 0x005f9c38: nop 
label_0x5f9c3c:
    if (v1 != v0) goto label_0x5f9c58;                          // 0x005f9c3c: bne $v1, $v0, 0x5f9c58
    /* nop */                                                   // 0x005f9c40: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005f9c44: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005f9c48: jal 0x5fea40
    a1 = 0xf;                                                   // 0x005f9c4c: addiu $a1, $zero, 0xf
    goto label_0x5f9de4;                                        // 0x005f9c50: b 0x5f9de4
    /* nop */                                                   // 0x005f9c54: nop 
label_0x5f9c58:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005f9c58: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005f9c5c: jal 0x5fea40
    a1 = 8;                                                     // 0x005f9c60: addiu $a1, $zero, 8
    goto label_0x5f9de4;                                        // 0x005f9c64: b 0x5f9de4
    /* nop */                                                   // 0x005f9c68: nop 
label_0x5f9c6c:
    v0 = 0x3f80 << 16;                                          // 0x005f9c6c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005f9c70: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005f9c74: jal 0x55eb00
    /* nop */                                                   // 0x005f9c78: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005f9c7c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005f9c80: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5f9de4;                           // 0x005f9c84: blez $v1, 0x5f9de4
    v1 = 1;                                                     // 0x005f9c88: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc9e) = v1;                             // 0x005f9c8c: sb $v1, 0xc9e($s0)
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x005f9c90: lbu $v0, 8($s0)
    *(uint8_t*)((s0) + 0xbfc) = v0;                             // 0x005f9c94: sb $v0, 0xbfc($s0)
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x005f9c98: lbu $v0, 9($s0)
    *(uint8_t*)((s0) + 0xbfd) = v0;                             // 0x005f9c9c: sb $v0, 0xbfd($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x005f9ca0: lbu $v0, 0xb($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005f9ca4: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005f9ca8: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005f9cac: sb $zero, 0xb($s0)
    a1 = *(int8_t*)((s0) + 9);                                  // 0x005f9cb0: lb $a1, 9($s0)
    func_005feff0();  // 5feff0                                 // 0x005f9cb4: jal 0x5feff0
    a0 = s0;                                                    // 0x005f9cb8: move $a0, $s0
    a2 = *(int8_t*)((s0) + 0xbbb);                              // 0x005f9cbc: lb $a2, 0xbbb($s0)
    a0 = s0 + 0xd30;                                            // 0x005f9cc0: addiu $a0, $s0, 0xd30
    func_0057c820();  // 57c820                                 // 0x005f9cc4: jal 0x57c820
    a1 = s0 + 0xd18;                                            // 0x005f9cc8: addiu $a1, $s0, 0xd18
    func_005fe5f0();  // 5fe5f0                                 // 0x005f9ccc: jal 0x5fe5f0
    a0 = s0;                                                    // 0x005f9cd0: move $a0, $s0
    v1 = 7;                                                     // 0x005f9cd4: addiu $v1, $zero, 7
    goto label_0x5f9de4;                                        // 0x005f9cd8: b 0x5f9de4
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x005f9cdc: sb $v1, 0xc54($s0)
label_0x5f9ce0:
    v0 = 0x3f80 << 16;                                          // 0x005f9ce0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005f9ce4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005f9ce8: jal 0x55eb00
    /* nop */                                                   // 0x005f9cec: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005f9cf0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005f9cf4: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5f9de4;                           // 0x005f9cf8: blez $v1, 0x5f9de4
    v1 = 1;                                                     // 0x005f9cfc: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc9e) = v1;                             // 0x005f9d00: sb $v1, 0xc9e($s0)
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x005f9d04: lbu $v0, 8($s0)
    *(uint8_t*)((s0) + 0xbfc) = v0;                             // 0x005f9d08: sb $v0, 0xbfc($s0)
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x005f9d0c: lbu $v0, 9($s0)
    *(uint8_t*)((s0) + 0xbfd) = v0;                             // 0x005f9d10: sb $v0, 0xbfd($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x005f9d14: lbu $v0, 0xb($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005f9d18: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005f9d1c: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005f9d20: sb $zero, 0xb($s0)
    v0 = *(uint8_t*)((s0) + 0xbbb);                             // 0x005f9d24: lbu $v0, 0xbbb($s0)
    if (v0 != v1) goto label_0x5f9d38;                          // 0x005f9d28: bne $v0, $v1, 0x5f9d38
    /* nop */                                                   // 0x005f9d2c: nop 
    goto label_0x5f9d3c;                                        // 0x005f9d30: b 0x5f9d3c
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x005f9d34: sb $zero, 0xbbb($s0)
label_0x5f9d38:
    *(uint8_t*)((s0) + 0xbbb) = v1;                             // 0x005f9d38: sb $v1, 0xbbb($s0)
label_0x5f9d3c:
    a1 = *(int8_t*)((s0) + 9);                                  // 0x005f9d3c: lb $a1, 9($s0)
    func_005feff0();  // 5feff0                                 // 0x005f9d40: jal 0x5feff0
    a0 = s0;                                                    // 0x005f9d44: move $a0, $s0
    a2 = *(int8_t*)((s0) + 0xbbb);                              // 0x005f9d48: lb $a2, 0xbbb($s0)
    a0 = s0 + 0xd30;                                            // 0x005f9d4c: addiu $a0, $s0, 0xd30
    func_0057c820();  // 57c820                                 // 0x005f9d50: jal 0x57c820
    a1 = s0 + 0xd18;                                            // 0x005f9d54: addiu $a1, $s0, 0xd18
    v1 = 7;                                                     // 0x005f9d58: addiu $v1, $zero, 7
    goto label_0x5f9de4;                                        // 0x005f9d5c: b 0x5f9de4
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x005f9d60: sb $v1, 0xc54($s0)
label_0x5f9d64:
    v0 = 0x3f80 << 16;                                          // 0x005f9d64: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005f9d68: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005f9d6c: jal 0x55eb00
    /* nop */                                                   // 0x005f9d70: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005f9d74: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005f9d78: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5f9de4;                           // 0x005f9d7c: blez $v1, 0x5f9de4
    v1 = 1;                                                     // 0x005f9d80: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc9e) = v1;                             // 0x005f9d84: sb $v1, 0xc9e($s0)
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x005f9d88: lbu $v0, 8($s0)
    *(uint8_t*)((s0) + 0xbfc) = v0;                             // 0x005f9d8c: sb $v0, 0xbfc($s0)
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x005f9d90: lbu $v0, 9($s0)
    *(uint8_t*)((s0) + 0xbfd) = v0;                             // 0x005f9d94: sb $v0, 0xbfd($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x005f9d98: lbu $v0, 0xb($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005f9d9c: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005f9da0: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005f9da4: sb $zero, 0xb($s0)
    v0 = *(uint8_t*)((s0) + 0xbbb);                             // 0x005f9da8: lbu $v0, 0xbbb($s0)
    if (v0 != v1) goto label_0x5f9dbc;                          // 0x005f9dac: bne $v0, $v1, 0x5f9dbc
    v0 = 2;                                                     // 0x005f9db0: addiu $v0, $zero, 2
    goto label_0x5f9dc0;                                        // 0x005f9db4: b 0x5f9dc0
    *(uint8_t*)((s0) + 0xbbb) = v0;                             // 0x005f9db8: sb $v0, 0xbbb($s0)
label_0x5f9dbc:
    *(uint8_t*)((s0) + 0xbbb) = v1;                             // 0x005f9dbc: sb $v1, 0xbbb($s0)
label_0x5f9dc0:
    a1 = *(int8_t*)((s0) + 9);                                  // 0x005f9dc0: lb $a1, 9($s0)
    func_005feff0();  // 5feff0                                 // 0x005f9dc4: jal 0x5feff0
    a0 = s0;                                                    // 0x005f9dc8: move $a0, $s0
    a2 = *(int8_t*)((s0) + 0xbbb);                              // 0x005f9dcc: lb $a2, 0xbbb($s0)
    a0 = s0 + 0xd30;                                            // 0x005f9dd0: addiu $a0, $s0, 0xd30
    func_0057c820();  // 57c820                                 // 0x005f9dd4: jal 0x57c820
    a1 = s0 + 0xd18;                                            // 0x005f9dd8: addiu $a1, $s0, 0xd18
    v1 = 7;                                                     // 0x005f9ddc: addiu $v1, $zero, 7
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x005f9de0: sb $v1, 0xc54($s0)
label_0x5f9de4:
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x005f9de4: lwc1 $f0, 0x38($s0)
label_0x5f9de8:
    *(float*)((s0) + 0x80) = FPU_F0;  // Store float            // 0x005f9de8: swc1 $f0, 0x80($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x005f9dec: lwc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0x84) = FPU_F0;  // Store float            // 0x005f9df0: swc1 $f0, 0x84($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x005f9df4: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0x88) = FPU_F0;  // Store float            // 0x005f9df8: swc1 $f0, 0x88($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005f9dfc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005f9e00: lq $s0, 0($sp)
    return;                                                     // 0x005f9e04: jr $ra
    sp = sp + 0x20;                                             // 0x005f9e08: addiu $sp, $sp, 0x20
}