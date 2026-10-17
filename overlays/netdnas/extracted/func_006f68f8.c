void func_006f68f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x180;                                           // 0x006f68f8: addiu $sp, $sp, -0x180
    *(uint64_t*)((sp) + 0x150) = s7;                            // 0x006f68fc: sd $s7, 0x150($sp)
    *(uint64_t*)((sp) + 0x140) = s6;                            // 0x006f6900: sd $s6, 0x140($sp)
    s7 = a0;                                                    // 0x006f6904: move $s7, $a0
    *(uint64_t*)((sp) + 0x170) = ra;                            // 0x006f6908: sd $ra, 0x170($sp)
    s6 = a3;                                                    // 0x006f690c: move $s6, $a3
    *(uint64_t*)((sp) + 0x160) = fp;                            // 0x006f6910: sd $fp, 0x160($sp)
    *(uint64_t*)((sp) + 0x130) = s5;                            // 0x006f6914: sd $s5, 0x130($sp)
    *(uint64_t*)((sp) + 0x120) = s4;                            // 0x006f6918: sd $s4, 0x120($sp)
    *(uint64_t*)((sp) + 0x110) = s3;                            // 0x006f691c: sd $s3, 0x110($sp)
    *(uint64_t*)((sp) + 0x100) = s2;                            // 0x006f6920: sd $s2, 0x100($sp)
    *(uint64_t*)((sp) + 0xf0) = s1;                             // 0x006f6924: sd $s1, 0xf0($sp)
    *(uint64_t*)((sp) + 0xe0) = s0;                             // 0x006f6928: sd $s0, 0xe0($sp)
    *(uint32_t*)((sp) + 0x68) = a1;                             // 0x006f692c: sw $a1, 0x68($sp)
    *(uint32_t*)((sp) + 0x6c) = a2;                             // 0x006f6930: sw $a2, 0x6c($sp)
    *(uint32_t*)((sp) + 0x70) = 0;                              // 0x006f6934: sw $zero, 0x70($sp)
    *(uint32_t*)((sp) + 0x74) = 0;                              // 0x006f6938: sw $zero, 0x74($sp)
    *(uint32_t*)((sp) + 0x78) = 0;                              // 0x006f693c: sw $zero, 0x78($sp)
    *(uint32_t*)((sp) + 0x88) = 0;                              // 0x006f6940: sw $zero, 0x88($sp)
    *(uint32_t*)((sp) + 0x8c) = 0;                              // 0x006f6944: sw $zero, 0x8c($sp)
    *(uint32_t*)((sp) + 0x98) = 0;                              // 0x006f6948: sw $zero, 0x98($sp)
    *(uint32_t*)((sp) + 0x9c) = 0;                              // 0x006f694c: sw $zero, 0x9c($sp)
    *(uint32_t*)((sp) + 0x60) = 0;                              // 0x006f6950: sw $zero, 0x60($sp)
    if (s6 != 0) goto label_0x6f6964;                           // 0x006f6954: bnez $s6, 0x6f6964
    *(uint32_t*)((sp) + 0x64) = 0;                              // 0x006f6958: sw $zero, 0x64($sp)
    goto label_0x6f754c;                                        // 0x006f695c: b 0x6f754c
    v0 = 0;                                                     // 0x006f6960: move $v0, $zero
label_0x6f6964:
    a1 = 0x75 << 16;                                            // 0x006f6964: lui $a1, 0x75
    a0 = s6;                                                    // 0x006f6968: move $a0, $s6
    a1 = 0x0074f5a0;  // a1 + -0xa60                            // 0x006f696c: addiu $a1, $a1, -0xa60
    func_0010b0e8();  // 10b0e8                                 // 0x006f6970: jal 0x10b0e8
    a2 = 7;                                                     // 0x006f6974: addiu $a2, $zero, 7
    if (v0 != 0) goto label_0x6f6a44;                           // 0x006f6978: bnez $v0, 0x6f6a44
    v0 = 0x74 << 16;                                            // 0x006f697c: lui $v0, 0x74
    func_0010ae00();  // 10ae00                                 // 0x006f6980: jal 0x10ae00
    a0 = s6;                                                    // 0x006f6984: move $a0, $s6
    func_006e0128();  // 6e0128                                 // 0x006f6988: jal 0x6e0128
    a0 = v0 + 0x31;                                             // 0x006f698c: addiu $a0, $v0, 0x31
    if (v0 != 0) goto label_0x6f69b8;                           // 0x006f6990: bnez $v0, 0x6f69b8
    *(uint32_t*)((sp) + 0x78) = v0;                             // 0x006f6994: sw $v0, 0x78($sp)
    a0 = 0x14;                                                  // 0x006f6998: addiu $a0, $zero, 0x14
    a1 = 0xa6;                                                  // 0x006f699c: addiu $a1, $zero, 0xa6
    a2 = 0x21;                                                  // 0x006f69a0: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006f69a4: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f69a8: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f69ac: move $t0, $zero
    goto label_0x6f74d4;                                        // 0x006f69b0: b 0x6f74d4
    t1 = *(int32_t*)((sp) + 0x78);                              // 0x006f69b4: lw $t1, 0x78($sp)
label_0x6f69b8:
    a0 = *(int32_t*)((sp) + 0x78);                              // 0x006f69b8: lw $a0, 0x78($sp)
    v0 = 0x75 << 16;                                            // 0x006f69bc: lui $v0, 0x75
    a1 = 0x75 << 16;                                            // 0x006f69c0: lui $a1, 0x75
    t0 = 0x0074f5a8;  // v0 + -0xa58                            // 0x006f69c4: addiu $t0, $v0, -0xa58
    /* ldl $v1, 7($t0) */                                       // 0x006f69c8: ldl $v1, 7($t0)
    /* ldr $v1, 0($t0) */                                       // 0x006f69cc: ldr $v1, 0($t0)
    /* ldl $a2, 0xf($t0) */                                     // 0x006f69d0: ldl $a2, 0xf($t0)
    /* ldr $a2, 8($t0) */                                       // 0x006f69d4: ldr $a2, 8($t0)
    /* ldl $a3, 0x17($t0) */                                    // 0x006f69d8: ldl $a3, 0x17($t0)
    /* ldr $a3, 0x10($t0) */                                    // 0x006f69dc: ldr $a3, 0x10($t0)
    /* sdl $v1, 7($a0) */                                       // 0x006f69e0: sdl $v1, 7($a0)
    /* sdr $v1, 0($a0) */                                       // 0x006f69e4: sdr $v1, 0($a0)
    /* sdl $a2, 0xf($a0) */                                     // 0x006f69e8: sdl $a2, 0xf($a0)
    /* sdr $a2, 8($a0) */                                       // 0x006f69ec: sdr $a2, 8($a0)
    /* sdl $a3, 0x17($a0) */                                    // 0x006f69f0: sdl $a3, 0x17($a0)
    /* sdr $a3, 0x10($a0) */                                    // 0x006f69f4: sdr $a3, 0x10($a0)
    /* ldl $v1, 0x1f($t0) */                                    // 0x006f69f8: ldl $v1, 0x1f($t0)
    /* ldr $v1, 0x18($t0) */                                    // 0x006f69fc: ldr $v1, 0x18($t0)
    /* ldl $a2, 0x27($t0) */                                    // 0x006f6a00: ldl $a2, 0x27($t0)
    /* ldr $a2, 0x20($t0) */                                    // 0x006f6a04: ldr $a2, 0x20($t0)
    /* ldl $a3, 0x2f($t0) */                                    // 0x006f6a08: ldl $a3, 0x2f($t0)
    /* ldr $a3, 0x28($t0) */                                    // 0x006f6a0c: ldr $a3, 0x28($t0)
    /* sdl $v1, 0x1f($a0) */                                    // 0x006f6a10: sdl $v1, 0x1f($a0)
    /* sdr $v1, 0x18($a0) */                                    // 0x006f6a14: sdr $v1, 0x18($a0)
    /* sdl $a2, 0x27($a0) */                                    // 0x006f6a18: sdl $a2, 0x27($a0)
    /* sdr $a2, 0x20($a0) */                                    // 0x006f6a1c: sdr $a2, 0x20($a0)
    /* sdl $a3, 0x2f($a0) */                                    // 0x006f6a20: sdl $a3, 0x2f($a0)
    /* sdr $a3, 0x28($a0) */                                    // 0x006f6a24: sdr $a3, 0x28($a0)
    func_0010a860();  // 10a860                                 // 0x006f6a28: jal 0x10a860
    a1 = 0x0074f5d8;  // a1 + -0xa28                            // 0x006f6a2c: addiu $a1, $a1, -0xa28
    a0 = *(int32_t*)((sp) + 0x78);                              // 0x006f6a30: lw $a0, 0x78($sp)
    func_0010a860();  // 10a860                                 // 0x006f6a34: jal 0x10a860
    a1 = s6 + 7;                                                // 0x006f6a38: addiu $a1, $s6, 7
    s6 = *(int32_t*)((sp) + 0x78);                              // 0x006f6a3c: lw $s6, 0x78($sp)
    v0 = 0x74 << 16;                                            // 0x006f6a40: lui $v0, 0x74
label_0x6f6a44:
    v1 = g_00744e50;  // Global at 0x00744e50                   // 0x006f6a44: lw $v1, 0x4e50($v0)
    if (v1 == 0) goto label_0x6f6a5c;                           // 0x006f6a48: beqz $v1, 0x6f6a5c
    a0 = 2;                                                     // 0x006f6a4c: addiu $a0, $zero, 2
    func_006f6650();  // 6f6650                                 // 0x006f6a50: jal 0x6f6650
    /* nop */                                                   // 0x006f6a54: nop 
    a0 = 2;                                                     // 0x006f6a58: addiu $a0, $zero, 2
label_0x6f6a5c:
    func_006ee9e8();  // 6ee9e8                                 // 0x006f6a5c: jal 0x6ee9e8
    s4 = 8;                                                     // 0x006f6a60: addiu $s4, $zero, 8
    v1 = 0x48;                                                  // 0x006f6a64: addiu $v1, $zero, 0x48
    a0 = 1;                                                     // 0x006f6a68: addiu $a0, $zero, 1
    func_006ee9e8();  // 6ee9e8                                 // 0x006f6a6c: jal 0x6ee9e8
    if (v0 == 0) s4 = v1;                                       // 0x006f6a70: movz $s4, $v1, $v0
    if (v0 != 0) goto label_0x6f6a80;                           // 0x006f6a74: bnez $v0, 0x6f6a80
    v0 = 0x216;                                                 // 0x006f6a78: addiu $v0, $zero, 0x216
    s4 = s4 | v0;                                               // 0x006f6a7c: or $s4, $s4, $v0
label_0x6f6a80:
    func_006ee9e8();  // 6ee9e8                                 // 0x006f6a80: jal 0x6ee9e8
    a0 = 4;                                                     // 0x006f6a84: addiu $a0, $zero, 4
    if (v0 != 0) goto label_0x6f6a94;                           // 0x006f6a88: bnez $v0, 0x6f6a94
    v0 = 1 << 16;                                               // 0x006f6a8c: lui $v0, 1
    s4 = s4 | v0;                                               // 0x006f6a90: or $s4, $s4, $v0
label_0x6f6a94:
    func_006ee9e8();  // 6ee9e8                                 // 0x006f6a94: jal 0x6ee9e8
    a0 = 8;                                                     // 0x006f6a98: addiu $a0, $zero, 8
    if (v0 != 0) goto label_0x6f6aac;                           // 0x006f6a9c: bnez $v0, 0x6f6aac
    v1 = 0x74 << 16;                                            // 0x006f6aa0: lui $v1, 0x74
    v0 = 0x100;                                                 // 0x006f6aa4: addiu $v0, $zero, 0x100
    s4 = s4 | v0;                                               // 0x006f6aa8: or $s4, $s4, $v0
label_0x6f6aac:
    v0 = g_00744860;  // Global at 0x00744860                   // 0x006f6aac: lw $v0, 0x4860($v1)
    if (v0 != 0) goto label_0x6f6ac0;                           // 0x006f6ab0: bnez $v0, 0x6f6ac0
    a0 = 0x00744860;  // v1 + 0x4860                            // 0x006f6ab4: addiu $a0, $v1, 0x4860
    v0 = 0x400;                                                 // 0x006f6ab8: addiu $v0, $zero, 0x400
    s4 = s4 | v0;                                               // 0x006f6abc: or $s4, $s4, $v0
label_0x6f6ac0:
    v0 = g_00744864;  // Global at 0x00744864                   // 0x006f6ac0: lw $v0, 4($a0)
    if (v0 != 0) { v0 = g_00744868;  // Global at 0x00744868 goto label_0x6f6ad8; }  // 0x006f6ac4: bnezl $v0, 0x6f6ad8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6ac8: lw $v0, 8($a0)
    v0 = 0x800;                                                 // 0x006f6acc: addiu $v0, $zero, 0x800
    s4 = s4 | v0;                                               // 0x006f6ad0: or $s4, $s4, $v0
    v0 = g_00744868;  // Global at 0x00744868                   // 0x006f6ad4: lw $v0, 8($a0)
label_0x6f6ad8:
    if (v0 != 0) { v0 = g_0074486c;  // Global at 0x0074486c goto label_0x6f6aec; }  // 0x006f6ad8: bnezl $v0, 0x6f6aec
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6adc: lw $v0, 0xc($a0)
    v0 = 0x1000;                                                // 0x006f6ae0: addiu $v0, $zero, 0x1000
    s4 = s4 | v0;                                               // 0x006f6ae4: or $s4, $s4, $v0
    v0 = g_0074486c;  // Global at 0x0074486c                   // 0x006f6ae8: lw $v0, 0xc($a0)
label_0x6f6aec:
    if (v0 != 0) { v0 = g_00744870;  // Global at 0x00744870 goto label_0x6f6b00; }  // 0x006f6aec: bnezl $v0, 0x6f6b00
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6af0: lw $v0, 0x10($a0)
    v0 = 0x2000;                                                // 0x006f6af4: addiu $v0, $zero, 0x2000
    s4 = s4 | v0;                                               // 0x006f6af8: or $s4, $s4, $v0
    v0 = g_00744870;  // Global at 0x00744870                   // 0x006f6afc: lw $v0, 0x10($a0)
label_0x6f6b00:
    if (v0 != 0) { v0 = g_00744874;  // Global at 0x00744874 goto label_0x6f6b14; }  // 0x006f6b00: bnezl $v0, 0x6f6b14
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6b04: lw $v0, 0x14($a0)
    v0 = 0x4000;                                                // 0x006f6b08: addiu $v0, $zero, 0x4000
    s4 = s4 | v0;                                               // 0x006f6b0c: or $s4, $s4, $v0
    v0 = g_00744874;  // Global at 0x00744874                   // 0x006f6b10: lw $v0, 0x14($a0)
label_0x6f6b14:
    if (v0 != 0) goto label_0x6f6b24;                           // 0x006f6b14: bnez $v0, 0x6f6b24
    v1 = 0x74 << 16;                                            // 0x006f6b18: lui $v1, 0x74
    v0 = 0 | 0x8000;                                            // 0x006f6b1c: ori $v0, $zero, 0x8000
    s4 = s4 | v0;                                               // 0x006f6b20: or $s4, $s4, $v0
label_0x6f6b24:
    v0 = g_00744880;  // Global at 0x00744880                   // 0x006f6b24: lw $v0, 0x4880($v1)
    if (v0 != 0) goto label_0x6f6b38;                           // 0x006f6b28: bnez $v0, 0x6f6b38
    a0 = 0x00744880;  // v1 + 0x4880                            // 0x006f6b2c: addiu $a0, $v1, 0x4880
    v0 = 2 << 16;                                               // 0x006f6b30: lui $v0, 2
    s4 = s4 | v0;                                               // 0x006f6b34: or $s4, $s4, $v0
label_0x6f6b38:
    v0 = g_00744884;  // Global at 0x00744884                   // 0x006f6b38: lw $v0, 4($a0)
    if (v0 != 0) { v0 = *(int32_t*)((s7) + 0x44); goto label_0x6f6b50; }  // 0x006f6b3c: bnezl $v0, 0x6f6b50
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6b40: lw $v0, 0x44($s7)
    v0 = 4 << 16;                                               // 0x006f6b44: lui $v0, 4
    s4 = s4 | v0;                                               // 0x006f6b48: or $s4, $s4, $v0
    v0 = *(int32_t*)((s7) + 0x44);                              // 0x006f6b4c: lw $v0, 0x44($s7)
label_0x6f6b50:
    /* call function at address in v0 */                        // 0x006f6b50: jalr $v0
    /* nop */                                                   // 0x006f6b54: nop 
    s3 = v0;                                                    // 0x006f6b58: move $s3, $v0
    func_006f8dc0();  // 6f8dc0                                 // 0x006f6b5c: jal 0x6f8dc0
    a0 = 0;                                                     // 0x006f6b60: move $a0, $zero
    if (v0 == 0) goto label_0x6f74d0;                           // 0x006f6b64: beqz $v0, 0x6f74d0
    *(uint32_t*)((sp) + 0x70) = v0;                             // 0x006f6b68: sw $v0, 0x70($sp)
    a0 = 0x6f << 16;                                            // 0x006f6b6c: lui $a0, 0x6f
    func_006f8dc0();  // 6f8dc0                                 // 0x006f6b70: jal 0x6f8dc0
    a0 = 0x006f65e8;  // a0 + 0x65e8                            // 0x006f6b74: addiu $a0, $a0, 0x65e8
    if (v0 == 0) goto label_0x6f74d0;                           // 0x006f6b78: beqz $v0, 0x6f74d0
    *(uint32_t*)((sp) + 0x88) = v0;                             // 0x006f6b7c: sw $v0, 0x88($sp)
    a0 = 0x6f << 16;                                            // 0x006f6b80: lui $a0, 0x6f
    func_006f8dc0();  // 6f8dc0                                 // 0x006f6b84: jal 0x6f8dc0
    a0 = 0x006f6610;  // a0 + 0x6610                            // 0x006f6b88: addiu $a0, $a0, 0x6610
    if (v0 == 0) goto label_0x6f74d0;                           // 0x006f6b8c: beqz $v0, 0x6f74d0
    *(uint32_t*)((sp) + 0x8c) = v0;                             // 0x006f6b90: sw $v0, 0x8c($sp)
    a0 = 0x14;                                                  // 0x006f6b94: addiu $a0, $zero, 0x14
    a0 = lo = (uint64_t)s3 * a0; hi = high32;                   // 0x006f6b98: mult $a0, $s3, $a0
    func_006e0128();  // 6e0128                                 // 0x006f6b9c: jal 0x6e0128
    a0 = a0 | 1;                                                // 0x006f6ba0: ori $a0, $a0, 1
    if (v0 == 0) goto label_0x6f74d0;                           // 0x006f6ba4: beqz $v0, 0x6f74d0
    *(uint32_t*)((sp) + 0x9c) = v0;                             // 0x006f6ba8: sw $v0, 0x9c($sp)
    s5 = 0;                                                     // 0x006f6bac: move $s5, $zero
    if (s3 <= 0) goto label_0x6f6c3c;                           // 0x006f6bb0: blez $s3, 0x6f6c3c
    s0 = 0;                                                     // 0x006f6bb4: move $s0, $zero
    s2 = v0;                                                    // 0x006f6bb8: move $s2, $v0
    v0 = *(int32_t*)((s7) + 0x48);                              // 0x006f6bbc: lw $v0, 0x48($s7)
label_0x6f6bc0:
    /* call function at address in v0 */                        // 0x006f6bc0: jalr $v0
    a0 = s0;                                                    // 0x006f6bc4: move $a0, $s0
    s1 = v0;                                                    // 0x006f6bc8: move $s1, $v0
    if (s1 == 0) { s0 = s0 + 1; goto label_0x6f6c30; }          // 0x006f6bcc: beqzl $s1, 0x6f6c30
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6bd0: addiu $s0, $s0, 1
    v0 = *(int32_t*)(s1);                                       // 0x006f6bd4: lw $v0, 0($s1)
    if (v0 == 0) { s0 = s0 + 1; goto label_0x6f6c30; }          // 0x006f6bd8: beqzl $v0, 0x6f6c30
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6bdc: addiu $s0, $s0, 1
    v0 = *(int64_t*)((s1) + 0x10);                              // 0x006f6be0: ld $v0, 0x10($s1)
    v0 = v0 & s4;                                               // 0x006f6be4: and $v0, $v0, $s4
    if (v0 != 0) { s0 = s0 + 1; goto label_0x6f6c30; }          // 0x006f6be8: bnezl $v0, 0x6f6c30
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6bec: addiu $s0, $s0, 1
    *(uint32_t*)(s2) = s1;                                      // 0x006f6bf0: sw $s1, 0($s2)
    s5 = s5 + 1;                                                // 0x006f6bf4: addiu $s5, $s5, 1
    *(uint32_t*)((s2) + 0xc) = 0;                               // 0x006f6bf8: sw $zero, 0xc($s2)
    a1 = s1;                                                    // 0x006f6bfc: move $a1, $s1
    a0 = *(int32_t*)((sp) + 0x88);                              // 0x006f6c00: lw $a0, 0x88($sp)
    *(uint32_t*)((s2) + 0x10) = 0;                              // 0x006f6c04: sw $zero, 0x10($s2)
    *(uint32_t*)((s2) + 4) = 0;                                 // 0x006f6c08: sw $zero, 4($s2)
    func_006f91e8();  // 6f91e8                                 // 0x006f6c0c: jal 0x6f91e8
    s2 = s2 + 0x14;                                             // 0x006f6c10: addiu $s2, $s2, 0x14
    if (v0 == 0) goto label_0x6f74d0;                           // 0x006f6c14: beqz $v0, 0x6f74d0
    a0 = *(int32_t*)((sp) + 0x8c);                              // 0x006f6c18: lw $a0, 0x8c($sp)
    func_006f91e8();  // 6f91e8                                 // 0x006f6c1c: jal 0x6f91e8
    a1 = s1;                                                    // 0x006f6c20: move $a1, $s1
    if (v0 == 0) goto label_0x6f74d4;                           // 0x006f6c24: beqz $v0, 0x6f74d4
    t1 = *(int32_t*)((sp) + 0x78);                              // 0x006f6c28: lw $t1, 0x78($sp)
    s0 = s0 + 1;                                                // 0x006f6c2c: addiu $s0, $s0, 1
label_0x6f6c30:
    v0 = (s0 < s3) ? 1 : 0;                                     // 0x006f6c30: slt $v0, $s0, $s3
    if (v0 != 0) { v0 = *(int32_t*)((s7) + 0x48); goto label_0x6f6bc0; }  // 0x006f6c34: bnezl $v0, 0x6f6bc0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6c38: lw $v0, 0x48($s7)
label_0x6f6c3c:
    s0 = 1;                                                     // 0x006f6c3c: addiu $s0, $zero, 1
    a2 = s5 + -1;                                               // 0x006f6c40: addiu $a2, $s5, -1
    v0 = (s0 < a2) ? 1 : 0;                                     // 0x006f6c44: slt $v0, $s0, $a2
    if (v0 == 0) goto label_0x6f6c94;                           // 0x006f6c48: beqz $v0, 0x6f6c94
    t0 = 0x74 << 16;                                            // 0x006f6c4c: lui $t0, 0x74
    a3 = ~s4;                                                   // 0x006f6c50: not $a3, $s4
    /* nop */                                                   // 0x006f6c54: nop 
label_0x6f6c58:
    v0 = 0x14;                                                  // 0x006f6c58: addiu $v0, $zero, 0x14
    t1 = *(int32_t*)((sp) + 0x9c);                              // 0x006f6c5c: lw $t1, 0x9c($sp)
    v0 = lo = (uint64_t)s0 * v0; hi = high32;                   // 0x006f6c60: mult $v0, $s0, $v0
    s0 = s0 + 1;                                                // 0x006f6c64: addiu $s0, $s0, 1
    a1 = (s0 < a2) ? 1 : 0;                                     // 0x006f6c68: slt $a1, $s0, $a2
    v1 = v0 + 0x14;                                             // 0x006f6c6c: addiu $v1, $v0, 0x14
    a0 = v0 + -0x14;                                            // 0x006f6c70: addiu $a0, $v0, -0x14
    v0 = v0 + t1;                                               // 0x006f6c74: addu $v0, $v0, $t1
    a0 = t1 + a0;                                               // 0x006f6c78: addu $a0, $t1, $a0
    v1 = t1 + v1;                                               // 0x006f6c7c: addu $v1, $t1, $v1
    *(uint32_t*)((v0) + 0x10) = a0;                             // 0x006f6c80: sw $a0, 0x10($v0)
    if (a1 != 0) goto label_0x6f6c58;                           // 0x006f6c84: bnez $a1, 0x6f6c58
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x006f6c88: sw $v1, 0xc($v0)
    goto label_0x6f6c98;                                        // 0x006f6c8c: b 0x6f6c98
    /* nop */                                                   // 0x006f6c90: nop 
label_0x6f6c94:
    a3 = ~s4;                                                   // 0x006f6c94: not $a3, $s4
label_0x6f6c98:
    if (s5 <= 0) goto label_0x6f6cf8;                           // 0x006f6c98: blez $s5, 0x6f6cf8
    v0 = *(int32_t*)((sp) + 0x9c);                              // 0x006f6c9c: lw $v0, 0x9c($sp)
    v1 = 0x14;                                                  // 0x006f6ca0: addiu $v1, $zero, 0x14
    a1 = lo = (uint64_t)s5 * v1; hi = high32;                   // 0x006f6ca4: mult $a1, $s5, $v1
    *(uint32_t*)((sp) + 0x60) = v0;                             // 0x006f6ca8: sw $v0, 0x60($sp)
    v1 = v0;                                                    // 0x006f6cac: move $v1, $v0
    v0 = v1 + 0x14;                                             // 0x006f6cb0: addiu $v0, $v1, 0x14
    *(uint32_t*)((v1) + 0xc) = v0;                              // 0x006f6cb4: sw $v0, 0xc($v1)
    v0 = a1 + -0x14;                                            // 0x006f6cb8: addiu $v0, $a1, -0x14
    v1 = (s5 < 2) ? 1 : 0;                                      // 0x006f6cbc: slti $v1, $s5, 2
    a0 = *(int32_t*)((sp) + 0x9c);                              // 0x006f6cc0: lw $a0, 0x9c($sp)
    *(uint32_t*)((a0) + 0x10) = 0;                              // 0x006f6cc4: sw $zero, 0x10($a0)
    a2 = *(int32_t*)((sp) + 0x9c);                              // 0x006f6cc8: lw $a2, 0x9c($sp)
    a0 = a2 + v0;                                               // 0x006f6ccc: addu $a0, $a2, $v0
    if (v1 == 0) goto label_0x6f6ce0;                           // 0x006f6cd0: beqz $v1, 0x6f6ce0
    *(uint32_t*)((sp) + 0x64) = a0;                             // 0x006f6cd4: sw $a0, 0x64($sp)
    goto label_0x6f6cf0;                                        // 0x006f6cd8: b 0x6f6cf0
    *(uint32_t*)((a0) + 0x10) = 0;                              // 0x006f6cdc: sw $zero, 0x10($a0)
label_0x6f6ce0:
    t1 = *(int32_t*)((sp) + 0x9c);                              // 0x006f6ce0: lw $t1, 0x9c($sp)
    v0 = a1 + -0x28;                                            // 0x006f6ce4: addiu $v0, $a1, -0x28
    v0 = t1 + v0;                                               // 0x006f6ce8: addu $v0, $t1, $v0
    *(uint32_t*)((a0) + 0x10) = v0;                             // 0x006f6cec: sw $v0, 0x10($a0)
label_0x6f6cf0:
    v0 = *(int32_t*)((sp) + 0x64);                              // 0x006f6cf0: lw $v0, 0x64($sp)
    *(uint32_t*)((v0) + 0xc) = 0;                               // 0x006f6cf4: sw $zero, 0xc($v0)
label_0x6f6cf8:
    v0 = t0 + 0x4888;                                           // 0x006f6cf8: addiu $v0, $t0, 0x4888
    s1 = 0;                                                     // 0x006f6cfc: move $s1, $zero
    s0 = v0;                                                    // 0x006f6d00: move $s0, $v0
    *(uint64_t*)((v0) + 0x10) = a3;                             // 0x006f6d04: sd $a3, 0x10($v0)
    s2 = s0 + 0x10;                                             // 0x006f6d08: addiu $s2, $s0, 0x10
    /* nop */                                                   // 0x006f6d0c: nop 
label_0x6f6d10:
    v1 = *(int64_t*)(s2);                                       // 0x006f6d10: ld $v1, 0($s2)
    v0 = v1 & s4;                                               // 0x006f6d14: and $v0, $v1, $s4
    if (v0 == v1) goto label_0x6f6d30;                          // 0x006f6d18: beq $v0, $v1, 0x6f6d30
    a0 = *(int32_t*)((sp) + 0x88);                              // 0x006f6d1c: lw $a0, 0x88($sp)
    func_006f91e8();  // 6f91e8                                 // 0x006f6d20: jal 0x6f91e8
    a1 = s0;                                                    // 0x006f6d24: move $a1, $s0
    if (v0 == 0) goto label_0x6f74d4;                           // 0x006f6d28: beqz $v0, 0x6f74d4
    t1 = *(int32_t*)((sp) + 0x78);                              // 0x006f6d2c: lw $t1, 0x78($sp)
label_0x6f6d30:
    s1 = s1 + 1;                                                // 0x006f6d30: addiu $s1, $s1, 1
    s0 = s0 + 0x28;                                             // 0x006f6d34: addiu $s0, $s0, 0x28
    v0 = (s1 < 0x25) ? 1 : 0;                                   // 0x006f6d38: slti $v0, $s1, 0x25
    if (v0 != 0) goto label_0x6f6d10;                           // 0x006f6d3c: bnez $v0, 0x6f6d10
    s2 = s2 + 0x28;                                             // 0x006f6d40: addiu $s2, $s2, 0x28
    s2 = s6;                                                    // 0x006f6d44: move $s2, $s6
    s3 = 1;                                                     // 0x006f6d48: addiu $s3, $zero, 1
    v0 = *(int8_t*)(s2);                                        // 0x006f6d4c: lb $v0, 0($s2)
    if (v0 == 0) goto label_0x6f6da4;                           // 0x006f6d50: beqz $v0, 0x6f6da4
    v1 = *(uint8_t*)(s2);                                       // 0x006f6d54: lbu $v1, 0($s2)
    a3 = 0x3a;                                                  // 0x006f6d58: addiu $a3, $zero, 0x3a
    a2 = 0x20;                                                  // 0x006f6d5c: addiu $a2, $zero, 0x20
    a1 = 0x3b;                                                  // 0x006f6d60: addiu $a1, $zero, 0x3b
    a0 = 0x2c;                                                  // 0x006f6d64: addiu $a0, $zero, 0x2c
label_0x6f6d68:
    v0 = v1 << 0x18;                                            // 0x006f6d68: sll $v0, $v1, 0x18
    v0 = v0 >> 0x18;                                            // 0x006f6d6c: sra $v0, $v0, 0x18
    if (v0 == a3) { s3 = s3 + 1; goto label_0x6f6d94; }         // 0x006f6d70: beql $v0, $a3, 0x6f6d94
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6d74: addiu $s3, $s3, 1
    if (v0 == a2) { s3 = s3 + 1; goto label_0x6f6d94; }         // 0x006f6d78: beql $v0, $a2, 0x6f6d94
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6d7c: addiu $s3, $s3, 1
    if (v0 == a1) { s3 = s3 + 1; goto label_0x6f6d94; }         // 0x006f6d80: beql $v0, $a1, 0x6f6d94
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6d84: addiu $s3, $s3, 1
    if (v0 != a0) { s2 = s2 + 1; goto label_0x6f6d98; }         // 0x006f6d88: bnel $v0, $a0, 0x6f6d98
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6d8c: addiu $s2, $s2, 1
    s3 = s3 + 1;                                                // 0x006f6d90: addiu $s3, $s3, 1
label_0x6f6d94:
    s2 = s2 + 1;                                                // 0x006f6d94: addiu $s2, $s2, 1
label_0x6f6d98:
    v0 = *(int8_t*)(s2);                                        // 0x006f6d98: lb $v0, 0($s2)
    if (v0 != 0) goto label_0x6f6d68;                           // 0x006f6d9c: bnez $v0, 0x6f6d68
    v1 = *(uint8_t*)(s2);                                       // 0x006f6da0: lbu $v1, 0($s2)
label_0x6f6da4:
    v0 = 0x28;                                                  // 0x006f6da4: addiu $v0, $zero, 0x28
    s0 = lo = (uint64_t)s3 * v0; hi = high32;                   // 0x006f6da8: mult $s0, $s3, $v0
    func_006e0128();  // 6e0128                                 // 0x006f6dac: jal 0x6e0128
    a0 = s0;                                                    // 0x006f6db0: move $a0, $s0
    if (v0 == 0) goto label_0x6f74d0;                           // 0x006f6db4: beqz $v0, 0x6f74d0
    *(uint32_t*)((sp) + 0x98) = v0;                             // 0x006f6db8: sw $v0, 0x98($sp)
    a2 = s0;                                                    // 0x006f6dbc: move $a2, $s0
    a0 = v0;                                                    // 0x006f6dc0: move $a0, $v0
    a1 = 0;                                                     // 0x006f6dc4: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006f6dc8: jal 0x107c70
    s2 = s6;                                                    // 0x006f6dcc: move $s2, $s6
    *(uint32_t*)((sp) + 0x90) = 0;                              // 0x006f6dd0: sw $zero, 0x90($sp)
    s3 = *(int8_t*)(s2);                                        // 0x006f6dd4: lb $s3, 0($s2)
    if (s3 == 0) goto label_0x6f7270;                           // 0x006f6dd8: beqz $s3, 0x6f7270
    t0 = *(int32_t*)((sp) + 0x90);                              // 0x006f6ddc: lw $t0, 0x90($sp)
    v0 = 0x2d;                                                  // 0x006f6de0: addiu $v0, $zero, 0x2d
    /* nop */                                                   // 0x006f6de4: nop 
label_0x6f6de8:
    if (s3 != v0) goto label_0x6f6dfc;                          // 0x006f6de8: bne $s3, $v0, 0x6f6dfc
    v0 = 0x2b;                                                  // 0x006f6dec: addiu $v0, $zero, 0x2b
    a3 = 3;                                                     // 0x006f6df0: addiu $a3, $zero, 3
    goto label_0x6f6e20;                                        // 0x006f6df4: b 0x6f6e20
    s2 = s2 + 1;                                                // 0x006f6df8: addiu $s2, $s2, 1
label_0x6f6dfc:
    if (s3 != v0) goto label_0x6f6e10;                          // 0x006f6dfc: bne $s3, $v0, 0x6f6e10
    v0 = 0x21;                                                  // 0x006f6e00: addiu $v0, $zero, 0x21
    a3 = 4;                                                     // 0x006f6e04: addiu $a3, $zero, 4
    goto label_0x6f6e20;                                        // 0x006f6e08: b 0x6f6e20
    s2 = s2 + 1;                                                // 0x006f6e0c: addiu $s2, $s2, 1
label_0x6f6e10:
    if (s3 != v0) goto label_0x6f6e20;                          // 0x006f6e10: bne $s3, $v0, 0x6f6e20
    a3 = 1;                                                     // 0x006f6e14: addiu $a3, $zero, 1
    a3 = 2;                                                     // 0x006f6e18: addiu $a3, $zero, 2
    s2 = s2 + 1;                                                // 0x006f6e1c: addiu $s2, $s2, 1
label_0x6f6e20:
    v0 = 0x3a;                                                  // 0x006f6e20: addiu $v0, $zero, 0x3a
    if (s3 == v0) goto label_0x6f6e44;                          // 0x006f6e24: beq $s3, $v0, 0x6f6e44
    v1 = 0x20;                                                  // 0x006f6e28: addiu $v1, $zero, 0x20
    if (s3 == v1) goto label_0x6f6e44;                          // 0x006f6e2c: beq $s3, $v1, 0x6f6e44
    a0 = 0x3b;                                                  // 0x006f6e30: addiu $a0, $zero, 0x3b
    if (s3 == a0) goto label_0x6f6e44;                          // 0x006f6e34: beq $s3, $a0, 0x6f6e44
    a2 = 0x2c;                                                  // 0x006f6e38: addiu $a2, $zero, 0x2c
    if (s3 != a2) goto label_0x6f6e50;                          // 0x006f6e3c: bne $s3, $a2, 0x6f6e50
    v1 = *(int32_t*)((sp) + 0x98);                              // 0x006f6e40: lw $v1, 0x98($sp)
label_0x6f6e44:
    s2 = s2 + 1;                                                // 0x006f6e44: addiu $s2, $s2, 1
    goto label_0x6f725c;                                        // 0x006f6e48: b 0x6f725c
    v1 = *(uint8_t*)(s2);                                       // 0x006f6e4c: lbu $v1, 0($s2)
label_0x6f6e50:
    v0 = 0x28;                                                  // 0x006f6e50: addiu $v0, $zero, 0x28
    t0 = 0x2d;                                                  // 0x006f6e54: addiu $t0, $zero, 0x2d
    s6 = 0x3a;                                                  // 0x006f6e58: addiu $s6, $zero, 0x3a
    lo = v1;                                                    // 0x006f6e5c: mtlo $v1
    s7 = 0x20;                                                  // 0x006f6e60: addiu $s7, $zero, 0x20
    v1 = *(int32_t*)((sp) + 0x90);                              // 0x006f6e64: lw $v1, 0x90($sp)
    fp = 0x3b;                                                  // 0x006f6e68: addiu $fp, $zero, 0x3b
    a2 = 0x2c;                                                  // 0x006f6e6c: addiu $a2, $zero, 0x2c
    s4 = hi:lo += v1 * v0;                                      // 0x006f6e70: madd $s4, $v1, $v0
    s3 = *(int8_t*)(s2);                                        // 0x006f6e74: lb $s3, 0($s2)
label_0x6f6e78:
    s0 = 0;                                                     // 0x006f6e78: move $s0, $zero
    /* nop */                                                   // 0x006f6e7c: nop 
label_0x6f6e80:
    v0 = s3 + -0x41;                                            // 0x006f6e80: addiu $v0, $s3, -0x41
    v0 = ((unsigned)v0 < (unsigned)0x1a) ? 1 : 0;               // 0x006f6e84: sltiu $v0, $v0, 0x1a
    if (v0 != 0) goto label_0x6f6eb8;                           // 0x006f6e88: bnez $v0, 0x6f6eb8
    v0 = sp + s0;                                               // 0x006f6e8c: addu $v0, $sp, $s0
    v0 = s3 + -0x30;                                            // 0x006f6e90: addiu $v0, $s3, -0x30
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006f6e94: sltiu $v0, $v0, 0xa
    if (v0 != 0) goto label_0x6f6eb8;                           // 0x006f6e98: bnez $v0, 0x6f6eb8
    v0 = sp + s0;                                               // 0x006f6e9c: addu $v0, $sp, $s0
    v0 = s3 + -0x61;                                            // 0x006f6ea0: addiu $v0, $s3, -0x61
    v0 = ((unsigned)v0 < (unsigned)0x1a) ? 1 : 0;               // 0x006f6ea4: sltiu $v0, $v0, 0x1a
    if (v0 != 0) goto label_0x6f6eb8;                           // 0x006f6ea8: bnez $v0, 0x6f6eb8
    v0 = sp + s0;                                               // 0x006f6eac: addu $v0, $sp, $s0
    if (s3 != t0) goto label_0x6f6ed8;                          // 0x006f6eb0: bne $s3, $t0, 0x6f6ed8
    v1 = 0x2b;                                                  // 0x006f6eb4: addiu $v1, $zero, 0x2b
label_0x6f6eb8:
    s2 = s2 + 1;                                                // 0x006f6eb8: addiu $s2, $s2, 1
    *(uint8_t*)(v0) = s3;                                       // 0x006f6ebc: sb $s3, 0($v0)
    s0 = s0 + 1;                                                // 0x006f6ec0: addiu $s0, $s0, 1
    v0 = (s0 < 0x26) ? 1 : 0;                                   // 0x006f6ec4: slti $v0, $s0, 0x26
    if (v0 != 0) goto label_0x6f6e80;                           // 0x006f6ec8: bnez $v0, 0x6f6e80
    s3 = *(int8_t*)(s2);                                        // 0x006f6ecc: lb $s3, 0($s2)
    v0 = sp + s0;                                               // 0x006f6ed0: addu $v0, $sp, $s0
    v1 = 0x2b;                                                  // 0x006f6ed4: addiu $v1, $zero, 0x2b
label_0x6f6ed8:
    if (s3 != v1) goto label_0x6f6f94;                          // 0x006f6ed8: bne $s3, $v1, 0x6f6f94
    *(uint8_t*)(v0) = 0;                                        // 0x006f6edc: sb $zero, 0($v0)
    s2 = s2 + 1;                                                // 0x006f6ee0: addiu $s2, $s2, 1
    v1 = *(uint8_t*)(s2);                                       // 0x006f6ee4: lbu $v1, 0($s2)
    v0 = v1 + -0x41;                                            // 0x006f6ee8: addiu $v0, $v1, -0x41
    v0 = ((unsigned)v0 < (unsigned)0x1a) ? 1 : 0;               // 0x006f6eec: sltiu $v0, $v0, 0x1a
    if (v0 != 0) goto label_0x6f704c;                           // 0x006f6ef0: bnez $v0, 0x6f704c
    s5 = 1;                                                     // 0x006f6ef4: addiu $s5, $zero, 1
    v0 = v1 + -0x30;                                            // 0x006f6ef8: addiu $v0, $v1, -0x30
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006f6efc: sltiu $v0, $v0, 0xa
    if (v0 != 0) { s0 = sp + 0x30; goto label_0x6f7050; }       // 0x006f6f00: bnezl $v0, 0x6f7050
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6f04: addiu $s0, $sp, 0x30
    v0 = v1 + -0x61;                                            // 0x006f6f08: addiu $v0, $v1, -0x61
    v0 = ((unsigned)v0 < (unsigned)0x1a) ? 1 : 0;               // 0x006f6f0c: sltiu $v0, $v0, 0x1a
    if (v0 != 0) { s0 = sp + 0x30; goto label_0x6f7050; }       // 0x006f6f10: bnezl $v0, 0x6f7050
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6f14: addiu $s0, $sp, 0x30
    v0 = v1 << 0x18;                                            // 0x006f6f18: sll $v0, $v1, 0x18
    v0 = v0 >> 0x18;                                            // 0x006f6f1c: sra $v0, $v0, 0x18
    if (v0 == t0) { s0 = sp + 0x30; goto label_0x6f7050; }      // 0x006f6f20: beql $v0, $t0, 0x6f7050
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6f24: addiu $s0, $sp, 0x30
    if (v0 == s6) { v0 = v1 << 0x18; goto label_0x6f71e0; }     // 0x006f6f28: beql $v0, $s6, 0x6f71e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6f2c: sll $v0, $v1, 0x18
    if (v0 == s7) { v0 = v1 << 0x18; goto label_0x6f71e0; }     // 0x006f6f30: beql $v0, $s7, 0x6f71e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6f34: sll $v0, $v1, 0x18
    if (v0 == fp) { v0 = v1 << 0x18; goto label_0x6f71e0; }     // 0x006f6f38: beql $v0, $fp, 0x6f71e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6f3c: sll $v0, $v1, 0x18
    if (v0 == a2) { v0 = v1 << 0x18; goto label_0x6f71e0; }     // 0x006f6f40: beql $v0, $a2, 0x6f71e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6f44: sll $v0, $v1, 0x18
    if (v0 == 0) goto label_0x6f725c;                           // 0x006f6f48: beqz $v0, 0x6f725c
    a3 = 0x3a;                                                  // 0x006f6f4c: addiu $a3, $zero, 0x3a
    a2 = 0x20;                                                  // 0x006f6f50: addiu $a2, $zero, 0x20
    a1 = 0x3b;                                                  // 0x006f6f54: addiu $a1, $zero, 0x3b
    a0 = 0x2c;                                                  // 0x006f6f58: addiu $a0, $zero, 0x2c
    s2 = s2 + 1;                                                // 0x006f6f5c: addiu $s2, $s2, 1
label_0x6f6f60:
    v0 = *(int8_t*)(s2);                                        // 0x006f6f60: lb $v0, 0($s2)
    if (v0 == a3) goto label_0x6f71dc;                          // 0x006f6f64: beq $v0, $a3, 0x6f71dc
    v1 = *(uint8_t*)(s2);                                       // 0x006f6f68: lbu $v1, 0($s2)
    if (v0 == a2) { v0 = v1 << 0x18; goto label_0x6f71e0; }     // 0x006f6f6c: beql $v0, $a2, 0x6f71e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6f70: sll $v0, $v1, 0x18
    if (v0 == a1) { v0 = v1 << 0x18; goto label_0x6f71e0; }     // 0x006f6f74: beql $v0, $a1, 0x6f71e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6f78: sll $v0, $v1, 0x18
    if (v0 == a0) { v0 = v1 << 0x18; goto label_0x6f71e0; }     // 0x006f6f7c: beql $v0, $a0, 0x6f71e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6f80: sll $v0, $v1, 0x18
    if (v0 != 0) { s2 = s2 + 1; goto label_0x6f6f60; }          // 0x006f6f84: bnezl $v0, 0x6f6f60
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6f88: addiu $s2, $s2, 1
    goto label_0x6f71e0;                                        // 0x006f6f8c: b 0x6f71e0
    v0 = v1 << 0x18;                                            // 0x006f6f90: sll $v0, $v1, 0x18
label_0x6f6f94:
    v1 = *(uint8_t*)(s2);                                       // 0x006f6f94: lbu $v1, 0($s2)
    s5 = 0;                                                     // 0x006f6f98: move $s5, $zero
    v0 = v1 << 0x18;                                            // 0x006f6f9c: sll $v0, $v1, 0x18
    v0 = v0 >> 0x18;                                            // 0x006f6fa0: sra $v0, $v0, 0x18
    if (v0 == s6) goto label_0x6f6fcc;                          // 0x006f6fa4: beq $v0, $s6, 0x6f6fcc
    a0 = v1;                                                    // 0x006f6fa8: move $a0, $v1
    if (v0 == s7) goto label_0x6f6fcc;                          // 0x006f6fac: beq $v0, $s7, 0x6f6fcc
    /* nop */                                                   // 0x006f6fb0: nop 
    if (v0 == fp) goto label_0x6f6fcc;                          // 0x006f6fb4: beq $v0, $fp, 0x6f6fcc
    /* nop */                                                   // 0x006f6fb8: nop 
    if (v0 == a2) goto label_0x6f6fcc;                          // 0x006f6fbc: beq $v0, $a2, 0x6f6fcc
    /* nop */                                                   // 0x006f6fc0: nop 
    if (v0 != 0) goto label_0x6f6fd8;                           // 0x006f6fc4: bnez $v0, 0x6f6fd8
    v0 = a0 << 0x18;                                            // 0x006f6fc8: sll $v0, $a0, 0x18
label_0x6f6fcc:
    if (s0 != 0) goto label_0x6f7050;                           // 0x006f6fcc: bnez $s0, 0x6f7050
    s0 = sp + 0x30;                                             // 0x006f6fd0: addiu $s0, $sp, 0x30
    v0 = a0 << 0x18;                                            // 0x006f6fd4: sll $v0, $a0, 0x18
label_0x6f6fd8:
    v0 = v0 >> 0x18;                                            // 0x006f6fd8: sra $v0, $v0, 0x18
    if (v0 == s6) { v0 = v1 << 0x18; goto label_0x6f71e0; }     // 0x006f6fdc: beql $v0, $s6, 0x6f71e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6fe0: sll $v0, $v1, 0x18
    if (v0 == s7) { v0 = v1 << 0x18; goto label_0x6f71e0; }     // 0x006f6fe4: beql $v0, $s7, 0x6f71e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6fe8: sll $v0, $v1, 0x18
    if (v0 == fp) { v0 = v1 << 0x18; goto label_0x6f71e0; }     // 0x006f6fec: beql $v0, $fp, 0x6f71e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6ff0: sll $v0, $v1, 0x18
    if (v0 == a2) { v0 = v1 << 0x18; goto label_0x6f71e0; }     // 0x006f6ff4: beql $v0, $a2, 0x6f71e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6ff8: sll $v0, $v1, 0x18
    if (v0 == 0) goto label_0x6f725c;                           // 0x006f6ffc: beqz $v0, 0x6f725c
    a3 = 0x3a;                                                  // 0x006f7000: addiu $a3, $zero, 0x3a
    a2 = 0x20;                                                  // 0x006f7004: addiu $a2, $zero, 0x20
    a1 = 0x3b;                                                  // 0x006f7008: addiu $a1, $zero, 0x3b
    a0 = 0x2c;                                                  // 0x006f700c: addiu $a0, $zero, 0x2c
    s2 = s2 + 1;                                                // 0x006f7010: addiu $s2, $s2, 1
    /* nop */                                                   // 0x006f7014: nop 
label_0x6f7018:
    v0 = *(int8_t*)(s2);                                        // 0x006f7018: lb $v0, 0($s2)
    if (v0 == a3) goto label_0x6f71dc;                          // 0x006f701c: beq $v0, $a3, 0x6f71dc
    v1 = *(uint8_t*)(s2);                                       // 0x006f7020: lbu $v1, 0($s2)
    if (v0 == a2) { v0 = v1 << 0x18; goto label_0x6f71e0; }     // 0x006f7024: beql $v0, $a2, 0x6f71e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f7028: sll $v0, $v1, 0x18
    if (v0 == a1) { v0 = v1 << 0x18; goto label_0x6f71e0; }     // 0x006f702c: beql $v0, $a1, 0x6f71e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f7030: sll $v0, $v1, 0x18
    if (v0 == a0) { v0 = v1 << 0x18; goto label_0x6f71e0; }     // 0x006f7034: beql $v0, $a0, 0x6f71e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f7038: sll $v0, $v1, 0x18
    if (v0 != 0) { s2 = s2 + 1; goto label_0x6f7018; }          // 0x006f703c: bnezl $v0, 0x6f7018
    /* (delay slot executed only when the branch above is taken) */  // 0x006f7040: addiu $s2, $s2, 1
    goto label_0x6f71e0;                                        // 0x006f7044: b 0x6f71e0
    v0 = v1 << 0x18;                                            // 0x006f7048: sll $v0, $v1, 0x18
label_0x6f704c:
    s0 = sp + 0x30;                                             // 0x006f704c: addiu $s0, $sp, 0x30
label_0x6f7050:
    a0 = *(int32_t*)((sp) + 0x88);                              // 0x006f7050: lw $a0, 0x88($sp)
    *(uint32_t*)((sp) + 0x34) = sp;                             // 0x006f7054: sw $sp, 0x34($sp)
    a1 = s0;                                                    // 0x006f7058: move $a1, $s0
    *(vec128_t*)((sp) + 0xb0) = a2;                             // 0x006f705c: sq $a2, 0xb0($sp)
    *(vec128_t*)((sp) + 0xc0) = a3;                             // 0x006f7060: sq $a3, 0xc0($sp)
    func_006f9048();  // 6f9048                                 // 0x006f7064: jal 0x6f9048
    *(vec128_t*)((sp) + 0xd0) = t0;                             // 0x006f7068: sq $t0, 0xd0($sp)
    s1 = v0;                                                    // 0x006f706c: move $s1, $v0
    a2 = *(vec128_t*)((sp) + 0xb0);                             // 0x006f7070: lq $a2, 0xb0($sp)
    a3 = *(vec128_t*)((sp) + 0xc0);                             // 0x006f7074: lq $a3, 0xc0($sp)
    if (s1 >= 0) goto label_0x6f7168;                           // 0x006f7078: bgez $s1, 0x6f7168
    t0 = *(vec128_t*)((sp) + 0xd0);                             // 0x006f707c: lq $t0, 0xd0($sp)
    v1 = *(int8_t*)(sp);                                        // 0x006f7080: lb $v1, 0($sp)
    a0 = sp;                                                    // 0x006f7084: move $a0, $sp
    v0 = 0x30;                                                  // 0x006f7088: addiu $v0, $zero, 0x30
    if (v1 != v0) goto label_0x6f710c;                          // 0x006f708c: bne $v1, $v0, 0x6f710c
    a1 = 0;                                                     // 0x006f7090: move $a1, $zero
    v0 = *(uint8_t*)((sp) + 1);                                 // 0x006f7094: lbu $v0, 1($sp)
    a0 = sp + 2;                                                // 0x006f7098: addiu $a0, $sp, 2
    v0 = v0 << 0x18;                                            // 0x006f709c: sll $v0, $v0, 0x18
    v0 = v0 >> 0x18;                                            // 0x006f70a0: sra $v0, $v0, 0x18
    v0 = v0 ^ 0x78;                                             // 0x006f70a4: xori $v0, $v0, 0x78
    goto label_0x6f710c;                                        // 0x006f70a8: b 0x6f710c
    if (v0 != 0) a0 = sp;                                       // 0x006f70ac: movn $a0, $sp, $v0
label_0x6f70b0:
    v0 = v1 + -0x30;                                            // 0x006f70b0: addiu $v0, $v1, -0x30
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006f70b4: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x6f70d0;                           // 0x006f70b8: beqz $v0, 0x6f70d0
    a1 = a1 << 4;  // 64-bit                                    // 0x006f70bc: dsll $a1, $a1, 4
    v0 = v1 << 0x18;                                            // 0x006f70c0: sll $v0, $v1, 0x18
    v0 = v0 >> 0x18;                                            // 0x006f70c4: sra $v0, $v0, 0x18
    goto label_0x6f7104;                                        // 0x006f70c8: b 0x6f7104
    v0 = v0 + -0x30;                                            // 0x006f70cc: addiu $v0, $v0, -0x30
label_0x6f70d0:
    v0 = v1 + -0x41;                                            // 0x006f70d0: addiu $v0, $v1, -0x41
    v0 = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x006f70d4: sltiu $v0, $v0, 6
    if (v0 == 0) goto label_0x6f70ec;                           // 0x006f70d8: beqz $v0, 0x6f70ec
    v0 = v1 << 0x18;                                            // 0x006f70dc: sll $v0, $v1, 0x18
    v0 = v0 >> 0x18;                                            // 0x006f70e0: sra $v0, $v0, 0x18
    goto label_0x6f7104;                                        // 0x006f70e4: b 0x6f7104
    v0 = v0 + -0x37;                                            // 0x006f70e8: addiu $v0, $v0, -0x37
label_0x6f70ec:
    v0 = v1 + -0x61;                                            // 0x006f70ec: addiu $v0, $v1, -0x61
    v0 = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x006f70f0: sltiu $v0, $v0, 6
    if (v0 == 0) goto label_0x6f71d8;                           // 0x006f70f4: beqz $v0, 0x6f71d8
    v0 = v1 << 0x18;                                            // 0x006f70f8: sll $v0, $v1, 0x18
    v0 = v0 >> 0x18;                                            // 0x006f70fc: sra $v0, $v0, 0x18
    v0 = v0 + -0x57;                                            // 0x006f7100: addiu $v0, $v0, -0x57
label_0x6f7104:
    a1 = a1 + v0;  // 64-bit                                    // 0x006f7104: daddu $a1, $a1, $v0
    a0 = a0 + 1;                                                // 0x006f7108: addiu $a0, $a0, 1
label_0x6f710c:
    v0 = *(int8_t*)(a0);                                        // 0x006f710c: lb $v0, 0($a0)
    if (v0 != 0) goto label_0x6f70b0;                           // 0x006f7110: bnez $v0, 0x6f70b0
    v1 = *(uint8_t*)(a0);                                       // 0x006f7114: lbu $v1, 0($a0)
    *(uint64_t*)((sp) + 0x38) = a1;                             // 0x006f7118: sd $a1, 0x38($sp)
    a0 = *(int32_t*)((sp) + 0x8c);                              // 0x006f711c: lw $a0, 0x8c($sp)
    a1 = s0;                                                    // 0x006f7120: move $a1, $s0
    *(vec128_t*)((sp) + 0xb0) = a2;                             // 0x006f7124: sq $a2, 0xb0($sp)
    *(vec128_t*)((sp) + 0xc0) = a3;                             // 0x006f7128: sq $a3, 0xc0($sp)
    func_006f9048();  // 6f9048                                 // 0x006f712c: jal 0x6f9048
    *(vec128_t*)((sp) + 0xd0) = t0;                             // 0x006f7130: sq $t0, 0xd0($sp)
    s1 = v0;                                                    // 0x006f7134: move $s1, $v0
    a2 = *(vec128_t*)((sp) + 0xb0);                             // 0x006f7138: lq $a2, 0xb0($sp)
    a3 = *(vec128_t*)((sp) + 0xc0);                             // 0x006f713c: lq $a3, 0xc0($sp)
    if (s1 < 0) goto label_0x6f71d8;                            // 0x006f7140: bltz $s1, 0x6f71d8
    t0 = *(vec128_t*)((sp) + 0xd0);                             // 0x006f7144: lq $t0, 0xd0($sp)
    a0 = *(int32_t*)((sp) + 0x8c);                              // 0x006f7148: lw $a0, 0x8c($sp)
    v1 = s1 << 2;                                               // 0x006f714c: sll $v1, $s1, 2
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006f7150: lw $v0, 4($a0)
    v1 = v1 + v0;                                               // 0x006f7154: addu $v1, $v1, $v0
    s1 = *(int32_t*)(v1);                                       // 0x006f7158: lw $s1, 0($v1)
    v0 = *(int64_t*)((s1) + 8);                                 // 0x006f715c: ld $v0, 8($s1)
    goto label_0x6f7180;                                        // 0x006f7160: b 0x6f7180
    *(uint64_t*)((s4) + 0x20) = v0;                             // 0x006f7164: sd $v0, 0x20($s4)
label_0x6f7168:
    t1 = *(int32_t*)((sp) + 0x88);                              // 0x006f7168: lw $t1, 0x88($sp)
    v0 = s1 << 2;                                               // 0x006f716c: sll $v0, $s1, 2
    v1 = *(int32_t*)((t1) + 4);                                 // 0x006f7170: lw $v1, 4($t1)
    v0 = v0 + v1;                                               // 0x006f7174: addu $v0, $v0, $v1
    s1 = *(int32_t*)(v0);                                       // 0x006f7178: lw $s1, 0($v0)
    *(uint64_t*)((s4) + 0x20) = 0;                              // 0x006f717c: sd $zero, 0x20($s4)
label_0x6f7180:
    *(uint32_t*)((s4) + 4) = a3;                                // 0x006f7180: sw $a3, 4($s4)
    v1 = *(int64_t*)((s4) + 8);                                 // 0x006f7184: ld $v1, 8($s4)
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006f7188: lw $a0, 4($s1)
    a1 = *(int64_t*)((s4) + 0x10);                              // 0x006f718c: ld $a1, 0x10($s4)
    *(uint32_t*)(s4) = a0;                                      // 0x006f7190: sw $a0, 0($s4)
    v0 = *(int64_t*)((s1) + 0x10);                              // 0x006f7194: ld $v0, 0x10($s1)
    v1 = v1 | v0;                                               // 0x006f7198: or $v1, $v1, $v0
    *(uint64_t*)((s4) + 8) = v1;                                // 0x006f719c: sd $v1, 8($s4)
    v0 = *(int64_t*)((s1) + 0x20);                              // 0x006f71a0: ld $v0, 0x20($s1)
    a1 = a1 | v0;                                               // 0x006f71a4: or $a1, $a1, $v0
    *(uint64_t*)((s4) + 0x10) = a1;                             // 0x006f71a8: sd $a1, 0x10($s4)
    v0 = *(int32_t*)(s1);                                       // 0x006f71ac: lw $v0, 0($s1)
    v0 = v0 ^ 1;                                                // 0x006f71b0: xori $v0, $v0, 1
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006f71b4: sltiu $v0, $v0, 1
    if (s5 == 0) goto label_0x6f71c8;                           // 0x006f71b8: beqz $s5, 0x6f71c8
    *(uint32_t*)((s4) + 0x18) = v0;                             // 0x006f71bc: sw $v0, 0x18($s4)
    if (v0 == 0) { s3 = *(int8_t*)(s2); goto label_0x6f6e78; }  // 0x006f71c0: beqzl $v0, 0x6f6e78
    /* (delay slot executed only when the branch above is taken) */  // 0x006f71c4: lb $s3, 0($s2)
label_0x6f71c8:
    v0 = *(int32_t*)((sp) + 0x90);                              // 0x006f71c8: lw $v0, 0x90($sp)
    v0 = v0 + 1;                                                // 0x006f71cc: addiu $v0, $v0, 1
    if (s3 == 0) goto label_0x6f726c;                           // 0x006f71d0: beqz $s3, 0x6f726c
    *(uint32_t*)((sp) + 0x90) = v0;                             // 0x006f71d4: sw $v0, 0x90($sp)
label_0x6f71d8:
    v1 = *(uint8_t*)(s2);                                       // 0x006f71d8: lbu $v1, 0($s2)
label_0x6f71dc:
    v0 = v1 << 0x18;                                            // 0x006f71dc: sll $v0, $v1, 0x18
label_0x6f71e0:
    v0 = v0 >> 0x18;                                            // 0x006f71e0: sra $v0, $v0, 0x18
    if (v0 == 0) goto label_0x6f725c;                           // 0x006f71e4: beqz $v0, 0x6f725c
    a0 = 0x3a;                                                  // 0x006f71e8: addiu $a0, $zero, 0x3a
    if (v0 == a0) { s2 = s2 + 1; goto label_0x6f7220; }         // 0x006f71ec: beql $v0, $a0, 0x6f7220
    /* (delay slot executed only when the branch above is taken) */  // 0x006f71f0: addiu $s2, $s2, 1
    a2 = 0x20;                                                  // 0x006f71f4: addiu $a2, $zero, 0x20
    if (v0 == a2) { s2 = s2 + 1; goto label_0x6f7220; }         // 0x006f71f8: beql $v0, $a2, 0x6f7220
    /* (delay slot executed only when the branch above is taken) */  // 0x006f71fc: addiu $s2, $s2, 1
    a3 = 0x3b;                                                  // 0x006f7200: addiu $a3, $zero, 0x3b
    if (v0 == a3) { s2 = s2 + 1; goto label_0x6f7220; }         // 0x006f7204: beql $v0, $a3, 0x6f7220
    /* (delay slot executed only when the branch above is taken) */  // 0x006f7208: addiu $s2, $s2, 1
    t0 = 0x2c;                                                  // 0x006f720c: addiu $t0, $zero, 0x2c
    if (v0 != t0) goto label_0x6f7260;                          // 0x006f7210: bne $v0, $t0, 0x6f7260
    v0 = v1 << 0x18;                                            // 0x006f7214: sll $v0, $v1, 0x18
    s2 = s2 + 1;                                                // 0x006f7218: addiu $s2, $s2, 1
    /* nop */                                                   // 0x006f721c: nop 
label_0x6f7220:
    v0 = *(int8_t*)(s2);                                        // 0x006f7220: lb $v0, 0($s2)
    if (v0 == 0) goto label_0x6f725c;                           // 0x006f7224: beqz $v0, 0x6f725c
    v1 = *(uint8_t*)(s2);                                       // 0x006f7228: lbu $v1, 0($s2)
    t1 = 0x3a;                                                  // 0x006f722c: addiu $t1, $zero, 0x3a
    if (v0 == t1) { s2 = s2 + 1; goto label_0x6f7220; }         // 0x006f7230: beql $v0, $t1, 0x6f7220
    /* (delay slot executed only when the branch above is taken) */  // 0x006f7234: addiu $s2, $s2, 1
    a0 = 0x20;                                                  // 0x006f7238: addiu $a0, $zero, 0x20
    if (v0 == a0) { s2 = s2 + 1; goto label_0x6f7220; }         // 0x006f723c: beql $v0, $a0, 0x6f7220
    /* (delay slot executed only when the branch above is taken) */  // 0x006f7240: addiu $s2, $s2, 1
    a2 = 0x3b;                                                  // 0x006f7244: addiu $a2, $zero, 0x3b
    if (v0 == a2) { s2 = s2 + 1; goto label_0x6f7220; }         // 0x006f7248: beql $v0, $a2, 0x6f7220
    /* (delay slot executed only when the branch above is taken) */  // 0x006f724c: addiu $s2, $s2, 1
    a3 = 0x2c;                                                  // 0x006f7250: addiu $a3, $zero, 0x2c
    if (v0 == a3) { s2 = s2 + 1; goto label_0x6f7220; }         // 0x006f7254: beql $v0, $a3, 0x6f7220
    /* (delay slot executed only when the branch above is taken) */  // 0x006f7258: addiu $s2, $s2, 1
label_0x6f725c:
    v0 = v1 << 0x18;                                            // 0x006f725c: sll $v0, $v1, 0x18
label_0x6f7260:
    s3 = v0 >> 0x18;                                            // 0x006f7260: sra $s3, $v0, 0x18
    if (s3 != 0) goto label_0x6f6de8;                           // 0x006f7264: bnez $s3, 0x6f6de8
    v0 = 0x2d;                                                  // 0x006f7268: addiu $v0, $zero, 0x2d
label_0x6f726c:
    t0 = *(int32_t*)((sp) + 0x90);                              // 0x006f726c: lw $t0, 0x90($sp)
label_0x6f7270:
    s1 = 0;                                                     // 0x006f7270: move $s1, $zero
    if (t0 <= 0) goto label_0x6f7418;                           // 0x006f7274: blez $t0, 0x6f7418
    *(uint32_t*)((sp) + 0x94) = t0;                             // 0x006f7278: sw $t0, 0x94($sp)
    v1 = *(int32_t*)((sp) + 0x60);                              // 0x006f727c: lw $v1, 0x60($sp)
    a0 = *(int32_t*)((sp) + 0x98);                              // 0x006f7280: lw $a0, 0x98($sp)
    /* nop */                                                   // 0x006f7284: nop 
label_0x6f7288:
    v0 = 0x28;                                                  // 0x006f7288: addiu $v0, $zero, 0x28
    s0 = v1;                                                    // 0x006f728c: move $s0, $v1
    s7 = *(int32_t*)((sp) + 0x64);                              // 0x006f7290: lw $s7, 0x64($sp)
    lo = a0;                                                    // 0x006f7294: mtlo $a0
    s6 = s0;                                                    // 0x006f7298: move $s6, $s0
    v0 = hi:lo += s1 * v0;                                      // 0x006f729c: madd $v0, $s1, $v0
    a2 = *(int64_t*)((v0) + 8);                                 // 0x006f72a0: ld $a2, 8($v0)
    s5 = *(int64_t*)((v0) + 0x20);                              // 0x006f72a4: ld $s5, 0x20($v0)
    *(uint64_t*)((sp) + 0x80) = a2;                             // 0x006f72a8: sd $a2, 0x80($sp)
    a3 = *(int32_t*)(v0);                                       // 0x006f72ac: lw $a3, 0($v0)
    s2 = *(int32_t*)((v0) + 4);                                 // 0x006f72b0: lw $s2, 4($v0)
    *(uint32_t*)((sp) + 0xa0) = a3;                             // 0x006f72b4: sw $a3, 0xa0($sp)
    fp = *(int32_t*)((v0) + 0x18);                              // 0x006f72b8: lw $fp, 0x18($v0)
    if (s0 == 0) goto label_0x6f73f8;                           // 0x006f72bc: beqz $s0, 0x6f73f8
    s4 = *(int64_t*)((v0) + 0x10);                              // 0x006f72c0: ld $s4, 0x10($v0)
    if (s0 == s7) goto label_0x6f73f8;                          // 0x006f72c4: beq $s0, $s7, 0x6f73f8
    s3 = s1 + 1;                                                // 0x006f72c8: addiu $s3, $s1, 1
    s0 = s6;                                                    // 0x006f72cc: move $s0, $s6
label_0x6f72d0:
    s6 = *(int32_t*)((s0) + 0xc);                               // 0x006f72d0: lw $s6, 0xc($s0)
    if (fp == 0) goto label_0x6f72f0;                           // 0x006f72d4: beqz $fp, 0x6f72f0
    s1 = *(int32_t*)(s0);                                       // 0x006f72d8: lw $s1, 0($s0)
    a1 = *(int32_t*)((s1) + 4);                                 // 0x006f72dc: lw $a1, 4($s1)
    func_0010ab20();  // 10ab20                                 // 0x006f72e0: jal 0x10ab20
    a0 = *(int32_t*)((sp) + 0xa0);                              // 0x006f72e4: lw $a0, 0xa0($sp)
    if (v0 != 0) goto label_0x6f73e8;                           // 0x006f72e8: bnez $v0, 0x6f73e8
    /* nop */                                                   // 0x006f72ec: nop 
label_0x6f72f0:
    if (s5 == 0) { v0 = *(int64_t*)((s1) + 0x10); goto label_0x6f7308; }  // 0x006f72f0: beqzl $s5, 0x6f7308
    /* (delay slot executed only when the branch above is taken) */  // 0x006f72f4: ld $v0, 0x10($s1)
    v0 = *(int64_t*)((s1) + 8);                                 // 0x006f72f8: ld $v0, 8($s1)
    if (v0 != s5) goto label_0x6f73e8;                          // 0x006f72fc: bne $v0, $s5, 0x6f73e8
    /* nop */                                                   // 0x006f7300: nop 
    v0 = *(int64_t*)((s1) + 0x10);                              // 0x006f7304: ld $v0, 0x10($s1)
label_0x6f7308:
    v1 = s4 & v0;                                               // 0x006f7308: and $v1, $s4, $v0
    if (v1 == 0) goto label_0x6f73e8;                           // 0x006f730c: beqz $v1, 0x6f73e8
    t0 = *(int64_t*)((sp) + 0x80);                              // 0x006f7310: ld $t0, 0x80($sp)
    v0 = v1 & t0;                                               // 0x006f7314: and $v0, $v1, $t0
    if (v0 != v1) goto label_0x6f73e8;                          // 0x006f7318: bne $v0, $v1, 0x6f73e8
    v0 = 1;                                                     // 0x006f731c: addiu $v0, $zero, 1
    if (s2 != v0) goto label_0x6f734c;                          // 0x006f7320: bne $s2, $v0, 0x6f734c
    v0 = 4;                                                     // 0x006f7324: addiu $v0, $zero, 4
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006f7328: lw $v0, 4($s0)
    if (v0 != 0) goto label_0x6f7380;                           // 0x006f732c: bnez $v0, 0x6f7380
    v0 = 2;                                                     // 0x006f7330: addiu $v0, $zero, 2
    a0 = sp + 0x60;                                             // 0x006f7334: addiu $a0, $sp, 0x60
    a1 = s0;                                                    // 0x006f7338: move $a1, $s0
    func_006f6890();  // 6f6890                                 // 0x006f733c: jal 0x6f6890
    a2 = sp + 0x64;                                             // 0x006f7340: addiu $a2, $sp, 0x64
    goto label_0x6f737c;                                        // 0x006f7344: b 0x6f737c
    *(uint32_t*)((s0) + 4) = s2;                                // 0x006f7348: sw $s2, 4($s0)
label_0x6f734c:
    if (s2 != v0) goto label_0x6f7374;                          // 0x006f734c: bne $s2, $v0, 0x6f7374
    v0 = 3;                                                     // 0x006f7350: addiu $v0, $zero, 3
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006f7354: lw $v0, 4($s0)
    if (v0 == 0) goto label_0x6f737c;                           // 0x006f7358: beqz $v0, 0x6f737c
    a0 = sp + 0x60;                                             // 0x006f735c: addiu $a0, $sp, 0x60
    a1 = s0;                                                    // 0x006f7360: move $a1, $s0
    func_006f6890();  // 6f6890                                 // 0x006f7364: jal 0x6f6890
    a2 = sp + 0x64;                                             // 0x006f7368: addiu $a2, $sp, 0x64
    goto label_0x6f7380;                                        // 0x006f736c: b 0x6f7380
    v0 = 2;                                                     // 0x006f7370: addiu $v0, $zero, 2
label_0x6f7374:
    if (s2 == v0) { *(uint32_t*)((s0) + 4) = 0; goto label_0x6f737c; }  // 0x006f7374: beql $s2, $v0, 0x6f737c
    /* (delay slot executed only when the branch above is taken) */  // 0x006f7378: sw $zero, 4($s0)
label_0x6f737c:
    v0 = 2;                                                     // 0x006f737c: addiu $v0, $zero, 2
label_0x6f7380:
    if (s2 != v0) goto label_0x6f73e8;                          // 0x006f7380: bne $s2, $v0, 0x6f73e8
    v0 = *(int32_t*)((sp) + 0x60);                              // 0x006f7384: lw $v0, 0x60($sp)
    if (v0 != s0) { v1 = *(int32_t*)((s0) + 0x10); goto label_0x6f739c; }  // 0x006f7388: bnel $v0, $s0, 0x6f739c
    /* (delay slot executed only when the branch above is taken) */  // 0x006f738c: lw $v1, 0x10($s0)
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006f7390: lw $v0, 0xc($s0)
    goto label_0x6f73a4;                                        // 0x006f7394: b 0x6f73a4
    *(uint32_t*)((sp) + 0x60) = v0;                             // 0x006f7398: sw $v0, 0x60($sp)
label_0x6f739c:
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006f739c: lw $v0, 0xc($s0)
    *(uint32_t*)((v1) + 0xc) = v0;                              // 0x006f73a0: sw $v0, 0xc($v1)
label_0x6f73a4:
    v0 = *(int32_t*)((sp) + 0x64);                              // 0x006f73a4: lw $v0, 0x64($sp)
    if (v0 != s0) { v1 = *(int32_t*)((s0) + 0xc); goto label_0x6f73bc; }  // 0x006f73a8: bnel $v0, $s0, 0x6f73bc
    /* (delay slot executed only when the branch above is taken) */  // 0x006f73ac: lw $v1, 0xc($s0)
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x006f73b0: lw $v0, 0x10($s0)
    *(uint32_t*)((sp) + 0x64) = v0;                             // 0x006f73b4: sw $v0, 0x64($sp)
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x006f73b8: lw $v1, 0xc($s0)
label_0x6f73bc:
    if (v1 == 0) goto label_0x6f73cc;                           // 0x006f73bc: beqz $v1, 0x6f73cc
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006f73c0: sw $zero, 4($s0)
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x006f73c4: lw $v0, 0x10($s0)
    *(uint32_t*)((v1) + 0x10) = v0;                             // 0x006f73c8: sw $v0, 0x10($v1)
label_0x6f73cc:
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x006f73cc: lw $v1, 0x10($s0)
    if (v1 == 0) { *(uint32_t*)((s0) + 0xc) = 0; goto label_0x6f73e4; }  // 0x006f73d0: beqzl $v1, 0x6f73e4
    /* (delay slot executed only when the branch above is taken) */  // 0x006f73d4: sw $zero, 0xc($s0)
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006f73d8: lw $v0, 0xc($s0)
    *(uint32_t*)((v1) + 0xc) = v0;                              // 0x006f73dc: sw $v0, 0xc($v1)
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x006f73e0: sw $zero, 0xc($s0)
label_0x6f73e4:
    *(uint32_t*)((s0) + 0x10) = 0;                              // 0x006f73e4: sw $zero, 0x10($s0)
label_0x6f73e8:
    if (s0 != s7) goto label_0x6f72d0;                          // 0x006f73e8: bne $s0, $s7, 0x6f72d0
    s0 = s6;                                                    // 0x006f73ec: move $s0, $s6
    goto label_0x6f73fc;                                        // 0x006f73f0: b 0x6f73fc
    v1 = *(int32_t*)((sp) + 0x60);                              // 0x006f73f4: lw $v1, 0x60($sp)
label_0x6f73f8:
    s3 = s1 + 1;                                                // 0x006f73f8: addiu $s3, $s1, 1
label_0x6f73fc:
    t1 = *(int32_t*)((sp) + 0x94);                              // 0x006f73fc: lw $t1, 0x94($sp)
    s1 = s3;                                                    // 0x006f7400: move $s1, $s3
    v0 = (s1 < t1) ? 1 : 0;                                     // 0x006f7404: slt $v0, $s1, $t1
    if (v0 != 0) goto label_0x6f7288;                           // 0x006f7408: bnez $v0, 0x6f7288
    a0 = *(int32_t*)((sp) + 0x98);                              // 0x006f740c: lw $a0, 0x98($sp)
    goto label_0x6f7420;                                        // 0x006f7410: b 0x6f7420
    s0 = v1;                                                    // 0x006f7414: move $s0, $v1
label_0x6f7418:
    v1 = *(int32_t*)((sp) + 0x60);                              // 0x006f7418: lw $v1, 0x60($sp)
    s0 = v1;                                                    // 0x006f741c: move $s0, $v1
label_0x6f7420:
    if (s0 == 0) goto label_0x6f7454;                           // 0x006f7420: beqz $s0, 0x6f7454
    v0 = *(int32_t*)((sp) + 0x68);                              // 0x006f7424: lw $v0, 0x68($sp)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006f7428: lw $v0, 4($s0)
    /* nop */                                                   // 0x006f742c: nop 
label_0x6f7430:
    if (v0 == 0) { s0 = *(int32_t*)((s0) + 0xc); goto label_0x6f7448; }  // 0x006f7430: beqzl $v0, 0x6f7448
    /* (delay slot executed only when the branch above is taken) */  // 0x006f7434: lw $s0, 0xc($s0)
    a1 = *(int32_t*)(s0);                                       // 0x006f7438: lw $a1, 0($s0)
    func_006f91e8();  // 6f91e8                                 // 0x006f743c: jal 0x6f91e8
    a0 = *(int32_t*)((sp) + 0x70);                              // 0x006f7440: lw $a0, 0x70($sp)
    s0 = *(int32_t*)((s0) + 0xc);                               // 0x006f7444: lw $s0, 0xc($s0)
label_0x6f7448:
    if (s0 != 0) { v0 = *(int32_t*)((s0) + 4); goto label_0x6f7430; }  // 0x006f7448: bnezl $s0, 0x6f7430
    /* (delay slot executed only when the branch above is taken) */  // 0x006f744c: lw $v0, 4($s0)
    v0 = *(int32_t*)((sp) + 0x68);                              // 0x006f7450: lw $v0, 0x68($sp)
label_0x6f7454:
    if (v0 == 0) goto label_0x6f7484;                           // 0x006f7454: beqz $v0, 0x6f7484
    a2 = *(int32_t*)((sp) + 0x6c);                              // 0x006f7458: lw $a2, 0x6c($sp)
    a0 = *(int32_t*)(v0);                                       // 0x006f745c: lw $a0, 0($v0)
    if (a0 == 0) { a0 = *(int32_t*)((sp) + 0x70); goto label_0x6f7474; }  // 0x006f7460: beqzl $a0, 0x6f7474
    /* (delay slot executed only when the branch above is taken) */  // 0x006f7464: lw $a0, 0x70($sp)
    func_006f9388();  // 6f9388                                 // 0x006f7468: jal 0x6f9388
    /* nop */                                                   // 0x006f746c: nop 
    a0 = *(int32_t*)((sp) + 0x70);                              // 0x006f7470: lw $a0, 0x70($sp)
label_0x6f7474:
    v1 = *(int32_t*)((sp) + 0x68);                              // 0x006f7474: lw $v1, 0x68($sp)
    if (a0 == 0) goto label_0x6f74d0;                           // 0x006f7478: beqz $a0, 0x6f74d0
    *(uint32_t*)(v1) = a0;                                      // 0x006f747c: sw $a0, 0($v1)
    a2 = *(int32_t*)((sp) + 0x6c);                              // 0x006f7480: lw $a2, 0x6c($sp)
label_0x6f7484:
    if (a2 == 0) goto label_0x6f74c8;                           // 0x006f7484: beqz $a2, 0x6f74c8
    t0 = *(int32_t*)((sp) + 0x70);                              // 0x006f7488: lw $t0, 0x70($sp)
    a0 = *(int32_t*)(a2);                                       // 0x006f748c: lw $a0, 0($a2)
    if (a0 == 0) goto label_0x6f74a0;                           // 0x006f7490: beqz $a0, 0x6f74a0
    /* nop */                                                   // 0x006f7494: nop 
    func_006f9388();  // 6f9388                                 // 0x006f7498: jal 0x6f9388
    /* nop */                                                   // 0x006f749c: nop 
label_0x6f74a0:
    func_006f8d28();  // 6f8d28                                 // 0x006f74a0: jal 0x6f8d28
    a0 = *(int32_t*)((sp) + 0x70);                              // 0x006f74a4: lw $a0, 0x70($sp)
    a3 = *(int32_t*)((sp) + 0x6c);                              // 0x006f74a8: lw $a3, 0x6c($sp)
    if (v0 == 0) goto label_0x6f74d0;                           // 0x006f74ac: beqz $v0, 0x6f74d0
    *(uint32_t*)(a3) = v0;                                      // 0x006f74b0: sw $v0, 0($a3)
    a1 = 0x6f << 16;                                            // 0x006f74b4: lui $a1, 0x6f
    a0 = v0;                                                    // 0x006f74b8: move $a0, $v0
    func_006f8d10();  // 6f8d10                                 // 0x006f74bc: jal 0x6f8d10
    a1 = 0x006ed828;  // a1 + -0x27d8                           // 0x006f74c0: addiu $a1, $a1, -0x27d8
    t0 = *(int32_t*)((sp) + 0x70);                              // 0x006f74c4: lw $t0, 0x70($sp)
label_0x6f74c8:
    *(uint32_t*)((sp) + 0x74) = t0;                             // 0x006f74c8: sw $t0, 0x74($sp)
    *(uint32_t*)((sp) + 0x70) = 0;                              // 0x006f74cc: sw $zero, 0x70($sp)
label_0x6f74d0:
    t1 = *(int32_t*)((sp) + 0x78);                              // 0x006f74d0: lw $t1, 0x78($sp)
label_0x6f74d4:
    if (t1 == 0) goto label_0x6f74e8;                           // 0x006f74d4: beqz $t1, 0x6f74e8
    v0 = *(int32_t*)((sp) + 0x98);                              // 0x006f74d8: lw $v0, 0x98($sp)
    func_006e0178();  // 6e0178                                 // 0x006f74dc: jal 0x6e0178
    a0 = t1;                                                    // 0x006f74e0: move $a0, $t1
    v0 = *(int32_t*)((sp) + 0x98);                              // 0x006f74e4: lw $v0, 0x98($sp)
label_0x6f74e8:
    if (v0 == 0) goto label_0x6f74fc;                           // 0x006f74e8: beqz $v0, 0x6f74fc
    v1 = *(int32_t*)((sp) + 0x70);                              // 0x006f74ec: lw $v1, 0x70($sp)
    func_006e0178();  // 6e0178                                 // 0x006f74f0: jal 0x6e0178
    a0 = v0;                                                    // 0x006f74f4: move $a0, $v0
    v1 = *(int32_t*)((sp) + 0x70);                              // 0x006f74f8: lw $v1, 0x70($sp)
label_0x6f74fc:
    if (v1 == 0) goto label_0x6f7510;                           // 0x006f74fc: beqz $v1, 0x6f7510
    a0 = *(int32_t*)((sp) + 0x88);                              // 0x006f7500: lw $a0, 0x88($sp)
    func_006f9388();  // 6f9388                                 // 0x006f7504: jal 0x6f9388
    a0 = v1;                                                    // 0x006f7508: move $a0, $v1
    a0 = *(int32_t*)((sp) + 0x88);                              // 0x006f750c: lw $a0, 0x88($sp)
label_0x6f7510:
    if (a0 == 0) goto label_0x6f7524;                           // 0x006f7510: beqz $a0, 0x6f7524
    a2 = *(int32_t*)((sp) + 0x8c);                              // 0x006f7514: lw $a2, 0x8c($sp)
    func_006f9388();  // 6f9388                                 // 0x006f7518: jal 0x6f9388
    /* nop */                                                   // 0x006f751c: nop 
    a2 = *(int32_t*)((sp) + 0x8c);                              // 0x006f7520: lw $a2, 0x8c($sp)
label_0x6f7524:
    if (a2 == 0) goto label_0x6f7538;                           // 0x006f7524: beqz $a2, 0x6f7538
    a3 = *(int32_t*)((sp) + 0x9c);                              // 0x006f7528: lw $a3, 0x9c($sp)
    func_006f9388();  // 6f9388                                 // 0x006f752c: jal 0x6f9388
    a0 = a2;                                                    // 0x006f7530: move $a0, $a2
    a3 = *(int32_t*)((sp) + 0x9c);                              // 0x006f7534: lw $a3, 0x9c($sp)
label_0x6f7538:
    if (a3 == 0) goto label_0x6f754c;                           // 0x006f7538: beqz $a3, 0x6f754c
    v0 = *(int32_t*)((sp) + 0x74);                              // 0x006f753c: lw $v0, 0x74($sp)
    func_006e0178();  // 6e0178                                 // 0x006f7540: jal 0x6e0178
    a0 = a3;                                                    // 0x006f7544: move $a0, $a3
    v0 = *(int32_t*)((sp) + 0x74);                              // 0x006f7548: lw $v0, 0x74($sp)
label_0x6f754c:
    ra = *(int64_t*)((sp) + 0x170);                             // 0x006f754c: ld $ra, 0x170($sp)
    fp = *(int64_t*)((sp) + 0x160);                             // 0x006f7550: ld $fp, 0x160($sp)
    s7 = *(int64_t*)((sp) + 0x150);                             // 0x006f7554: ld $s7, 0x150($sp)
    s6 = *(int64_t*)((sp) + 0x140);                             // 0x006f7558: ld $s6, 0x140($sp)
    s5 = *(int64_t*)((sp) + 0x130);                             // 0x006f755c: ld $s5, 0x130($sp)
    s4 = *(int64_t*)((sp) + 0x120);                             // 0x006f7560: ld $s4, 0x120($sp)
    s3 = *(int64_t*)((sp) + 0x110);                             // 0x006f7564: ld $s3, 0x110($sp)
    s2 = *(int64_t*)((sp) + 0x100);                             // 0x006f7568: ld $s2, 0x100($sp)
    s1 = *(int64_t*)((sp) + 0xf0);                              // 0x006f756c: ld $s1, 0xf0($sp)
    s0 = *(int64_t*)((sp) + 0xe0);                              // 0x006f7570: ld $s0, 0xe0($sp)
    return;                                                     // 0x006f7574: jr $ra
    sp = sp + 0x180;                                            // 0x006f7578: addiu $sp, $sp, 0x180
}