void func_00561850() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x00561850: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00561854: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x00561858: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0056185c: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x00561860: sq $s2, 0x30($sp)
    s3 = a1;                                                    // 0x00561864: move $s3, $a1
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00561868: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0056186c: sq $s0, 0x10($sp)
    s1 = a2;                                                    // 0x00561870: move $s1, $a2
    func_001c1e00();  // 1c1e00                                 // 0x00561874: jal 0x1c1e00
    s0 = a0;                                                    // 0x00561878: move $s0, $a0
    a0 = 0x57 << 16;                                            // 0x0056187c: lui $a0, 0x57
    s4 = v0;                                                    // 0x00561880: move $s4, $v0
    a0 = 0x0056ca90;  // a0 + -0x3570                           // 0x00561884: addiu $a0, $a0, -0x3570
    a1 = 0;                                                     // 0x00561888: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0056188c: jal 0x107c70
    a2 = 4 << 16;                                               // 0x00561890: lui $a2, 4
    a1 = *(int32_t*)(s4);                                       // 0x00561894: lw $a1, 0($s4)
    a0 = 0x57 << 16;                                            // 0x00561898: lui $a0, 0x57
    func_0010ac68();  // 10ac68                                 // 0x0056189c: jal 0x10ac68
    a0 = 0x0056ca90;  // a0 + -0x3570                           // 0x005618a0: addiu $a0, $a0, -0x3570
    func_001c1ec0();  // 1c1ec0                                 // 0x005618a4: jal 0x1c1ec0
    a0 = s0;                                                    // 0x005618a8: move $a0, $s0
    s2 = v0;                                                    // 0x005618ac: move $s2, $v0
    func_001c1ef0();  // 1c1ef0                                 // 0x005618b0: jal 0x1c1ef0
    a0 = s0;                                                    // 0x005618b4: move $a0, $s0
    a0 = 0x57 << 16;                                            // 0x005618b8: lui $a0, 0x57
    a1 = 0x57 << 16;                                            // 0x005618bc: lui $a1, 0x57
    a2 = s2;                                                    // 0x005618c0: move $a2, $s2
    a3 = v0;                                                    // 0x005618c4: move $a3, $v0
    a0 = 0x0056cb90;  // a0 + -0x3470                           // 0x005618c8: addiu $a0, $a0, -0x3470
    func_0010a4d8();  // 10a4d8                                 // 0x005618cc: jal 0x10a4d8
    a1 = 0x0056c8d8;  // a1 + -0x3728                           // 0x005618d0: addiu $a1, $a1, -0x3728
    a1 = *(int32_t*)((s4) + 4);                                 // 0x005618d4: lw $a1, 4($s4)
    a0 = 0x57 << 16;                                            // 0x005618d8: lui $a0, 0x57
    func_0010ac68();  // 10ac68                                 // 0x005618dc: jal 0x10ac68
    a0 = 0x0056cc90;  // a0 + -0x3370                           // 0x005618e0: addiu $a0, $a0, -0x3370
    v0 = 0x964;                                                 // 0x005618e4: addiu $v0, $zero, 0x964
    v1 = s0 << 3;                                               // 0x005618e8: sll $v1, $s0, 3
    s1 = lo = (uint64_t)s1 * v0; hi = high32;                   // 0x005618ec: mult $s1, $s1, $v0
    v1 = v1 + s0;                                               // 0x005618f0: addu $v1, $v1, $s0
    s2 = v1 << 4;                                               // 0x005618f4: sll $s2, $v1, 4
    s0 = s3 << 1;                                               // 0x005618f8: sll $s0, $s3, 1
    v0 = 0x31 << 16;                                            // 0x005618fc: lui $v0, 0x31
    v0 = 0x00311e20;  // v0 + 0x1e20                            // 0x00561900: addiu $v0, $v0, 0x1e20
    v0 = v0 + s1;                                               // 0x00561904: addu $v0, $v0, $s1
    v0 = s2 + v0;                                               // 0x00561908: addu $v0, $s2, $v0
    v0 = s0 + v0;                                               // 0x0056190c: addu $v0, $s0, $v0
    a2 = *(uint16_t*)(v0);                                      // 0x00561910: lhu $a2, 0($v0)
    at = (a2 < 0x2710) ? 1 : 0;                                 // 0x00561914: slti $at, $a2, 0x2710
    if (at != 0) goto label_0x561924;                           // 0x00561918: bnez $at, 0x561924
    /* nop */                                                   // 0x0056191c: nop 
    a2 = 0x270f;                                                // 0x00561920: addiu $a2, $zero, 0x270f
label_0x561924:
    v0 = 0x31 << 16;                                            // 0x00561924: lui $v0, 0x31
    v0 = 0x00311e18;  // v0 + 0x1e18                            // 0x00561928: addiu $v0, $v0, 0x1e18
    v0 = v0 + s1;                                               // 0x0056192c: addu $v0, $v0, $s1
    v0 = s2 + v0;                                               // 0x00561930: addu $v0, $s2, $v0
    v0 = s0 + v0;                                               // 0x00561934: addu $v0, $s0, $v0
    t0 = *(uint16_t*)(v0);                                      // 0x00561938: lhu $t0, 0($v0)
    at = (t0 < 0x2710) ? 1 : 0;                                 // 0x0056193c: slti $at, $t0, 0x2710
    if (at != 0) goto label_0x56194c;                           // 0x00561940: bnez $at, 0x56194c
    /* nop */                                                   // 0x00561944: nop 
    t0 = 0x270f;                                                // 0x00561948: addiu $t0, $zero, 0x270f
label_0x56194c:
    a3 = *(int32_t*)((s4) + 0x1c);                              // 0x0056194c: lw $a3, 0x1c($s4)
    a0 = 0x57 << 16;                                            // 0x00561950: lui $a0, 0x57
    a1 = 0x57 << 16;                                            // 0x00561954: lui $a1, 0x57
    a0 = 0x0056cd90;  // a0 + -0x3270                           // 0x00561958: addiu $a0, $a0, -0x3270
    a1 = 0x0056c8f0;  // a1 + -0x3710                           // 0x0056195c: addiu $a1, $a1, -0x3710
    func_0010a4d8();  // 10a4d8                                 // 0x00561960: jal 0x10a4d8
    t1 = a3;                                                    // 0x00561964: move $t1, $a3
    a1 = *(int32_t*)((s4) + 8);                                 // 0x00561968: lw $a1, 8($s4)
    a0 = 0x57 << 16;                                            // 0x0056196c: lui $a0, 0x57
    func_0010ac68();  // 10ac68                                 // 0x00561970: jal 0x10ac68
    a0 = 0x0056cf90;  // a0 + -0x3070                           // 0x00561974: addiu $a0, $a0, -0x3070
    v0 = 0x31 << 16;                                            // 0x00561978: lui $v0, 0x31
    a1 = 0;                                                     // 0x0056197c: move $a1, $zero
    v0 = 0x00311d30;  // v0 + 0x1d30                            // 0x00561980: addiu $v0, $v0, 0x1d30
    v0 = v0 + s1;                                               // 0x00561984: addu $v0, $v0, $s1
    v0 = s2 + v0;                                               // 0x00561988: addu $v0, $s2, $v0
    a0 = s0 + v0;                                               // 0x0056198c: addu $a0, $s0, $v0
    v0 = a1 << 3;                                               // 0x00561990: sll $v0, $a1, 3
label_0x561994:
    v0 = a0 + v0;                                               // 0x00561994: addu $v0, $a0, $v0
    v1 = *(uint16_t*)((v0) + 0x118);                            // 0x00561998: lhu $v1, 0x118($v0)
    at = (v1 < 0x2710) ? 1 : 0;                                 // 0x0056199c: slti $at, $v1, 0x2710
    if (at != 0) goto label_0x5619ac;                           // 0x005619a0: bnez $at, 0x5619ac
    /* nop */                                                   // 0x005619a4: nop 
    v1 = 0x270f;                                                // 0x005619a8: addiu $v1, $zero, 0x270f
label_0x5619ac:
    v0 = a1 << 2;                                               // 0x005619ac: sll $v0, $a1, 2
    v0 = v0 + sp;                                               // 0x005619b0: addu $v0, $v0, $sp
    a1 = a1 + 1;                                                // 0x005619b4: addiu $a1, $a1, 1
    *(uint32_t*)((v0) + 0x70) = v1;                             // 0x005619b8: sw $v1, 0x70($v0)
    v0 = (a1 < 9) ? 1 : 0;                                      // 0x005619bc: slti $v0, $a1, 9
    if (v0 != 0) goto label_0x561994;                           // 0x005619c0: bnez $v0, 0x561994
    v0 = a1 << 3;                                               // 0x005619c4: sll $v0, $a1, 3
    a3 = *(int32_t*)((s4) + 0x1c);                              // 0x005619c8: lw $a3, 0x1c($s4)
    a0 = 0x57 << 16;                                            // 0x005619cc: lui $a0, 0x57
    a2 = *(int32_t*)((sp) + 0x70);                              // 0x005619d0: lw $a2, 0x70($sp)
    a1 = 0x57 << 16;                                            // 0x005619d4: lui $a1, 0x57
    t0 = *(int32_t*)((sp) + 0x74);                              // 0x005619d8: lw $t0, 0x74($sp)
    a0 = 0x0056d090;  // a0 + -0x2f70                           // 0x005619dc: addiu $a0, $a0, -0x2f70
    t2 = *(int32_t*)((sp) + 0x78);                              // 0x005619e0: lw $t2, 0x78($sp)
    a1 = 0x0056c900;  // a1 + -0x3700                           // 0x005619e4: addiu $a1, $a1, -0x3700
    t1 = a3;                                                    // 0x005619e8: move $t1, $a3
    func_0010a4d8();  // 10a4d8                                 // 0x005619ec: jal 0x10a4d8
    t3 = a3;                                                    // 0x005619f0: move $t3, $a3
    a3 = *(int32_t*)((s4) + 0x1c);                              // 0x005619f4: lw $a3, 0x1c($s4)
    a0 = 0x57 << 16;                                            // 0x005619f8: lui $a0, 0x57
    a2 = *(int32_t*)((sp) + 0x7c);                              // 0x005619fc: lw $a2, 0x7c($sp)
    a1 = 0x57 << 16;                                            // 0x00561a00: lui $a1, 0x57
    t0 = *(int32_t*)((sp) + 0x80);                              // 0x00561a04: lw $t0, 0x80($sp)
    a0 = 0x0056d190;  // a0 + -0x2e70                           // 0x00561a08: addiu $a0, $a0, -0x2e70
    t2 = *(int32_t*)((sp) + 0x84);                              // 0x00561a0c: lw $t2, 0x84($sp)
    a1 = 0x0056c930;  // a1 + -0x36d0                           // 0x00561a10: addiu $a1, $a1, -0x36d0
    t1 = a3;                                                    // 0x00561a14: move $t1, $a3
    func_0010a4d8();  // 10a4d8                                 // 0x00561a18: jal 0x10a4d8
    t3 = a3;                                                    // 0x00561a1c: move $t3, $a3
    a3 = *(int32_t*)((s4) + 0x1c);                              // 0x00561a20: lw $a3, 0x1c($s4)
    a0 = 0x57 << 16;                                            // 0x00561a24: lui $a0, 0x57
    a1 = 0x57 << 16;                                            // 0x00561a28: lui $a1, 0x57
    a0 = 0x0056d290;  // a0 + -0x2d70                           // 0x00561a2c: addiu $a0, $a0, -0x2d70
    a1 = 0x0056c960;  // a1 + -0x36a0                           // 0x00561a30: addiu $a1, $a1, -0x36a0
    *(uint64_t*)(sp) = a3;                                      // 0x00561a34: sd $a3, 0($sp)
    a2 = *(int32_t*)((sp) + 0x88);                              // 0x00561a38: lw $a2, 0x88($sp)
    t0 = *(int32_t*)((sp) + 0x8c);                              // 0x00561a3c: lw $t0, 0x8c($sp)
    t2 = *(int32_t*)((s4) + 0x20);                              // 0x00561a40: lw $t2, 0x20($s4)
    t3 = *(int32_t*)((sp) + 0x90);                              // 0x00561a44: lw $t3, 0x90($sp)
    func_0010a4d8();  // 10a4d8                                 // 0x00561a48: jal 0x10a4d8
    t1 = a3;                                                    // 0x00561a4c: move $t1, $a3
    a1 = *(int32_t*)((s4) + 0xc);                               // 0x00561a50: lw $a1, 0xc($s4)
    a0 = 0x57 << 16;                                            // 0x00561a54: lui $a0, 0x57
    func_0010ac68();  // 10ac68                                 // 0x00561a58: jal 0x10ac68
    a0 = 0x0056d490;  // a0 + -0x2b70                           // 0x00561a5c: addiu $a0, $a0, -0x2b70
    v0 = 0x31 << 16;                                            // 0x00561a60: lui $v0, 0x31
    at = 0xa4 << 16;                                            // 0x00561a64: lui $at, 0xa4
    v0 = 0x00311e28;  // v0 + 0x1e28                            // 0x00561a68: addiu $v0, $v0, 0x1e28
    s3 = s3 << 2;                                               // 0x00561a6c: sll $s3, $s3, 2
    v0 = v0 + s1;                                               // 0x00561a70: addu $v0, $v0, $s1
    at = 0x00a4cb80;  // at | 0xcb80                            // 0x00561a74: ori $at, $at, 0xcb80
    v0 = s2 + v0;                                               // 0x00561a78: addu $v0, $s2, $v0
    v0 = s3 + v0;                                               // 0x00561a7c: addu $v0, $s3, $v0
    v0 = *(int32_t*)(v0);                                       // 0x00561a80: lw $v0, 0($v0)
    at = ((unsigned)v0 < (unsigned)at) ? 1 : 0;                 // 0x00561a84: sltu $at, $v0, $at
    if (at != 0) goto label_0x561a98;                           // 0x00561a88: bnez $at, 0x561a98
    /* nop */                                                   // 0x00561a8c: nop 
    v0 = 0xa4 << 16;                                            // 0x00561a90: lui $v0, 0xa4
    v0 = 0x00a4cb7f;  // v0 | 0xcb7f                            // 0x00561a94: ori $v0, $v0, 0xcb7f
label_0x561a98:
    v1 = 1 << 16;                                               // 0x00561a98: lui $v1, 1
    a1 = 0x57 << 16;                                            // 0x00561a9c: lui $a1, 0x57
    a0 = 0x0001a5e0;  // v1 | 0xa5e0                            // 0x00561aa0: ori $a0, $v1, 0xa5e0
    t0 = 0x708;                                                 // 0x00561aa4: addiu $t0, $zero, 0x708
    lo = v0 / a0; hi = v0 % a0;                                 // 0x00561aa8: div $zero, $v0, $a0
    v1 = 0x1e;                                                  // 0x00561aac: addiu $v1, $zero, 0x1e
    a3 = *(int32_t*)((s4) + 0x24);                              // 0x00561ab0: lw $a3, 0x24($s4)
    a1 = 0x0056c990;  // a1 + -0x3670                           // 0x00561ab4: addiu $a1, $a1, -0x3670
    t1 = *(int32_t*)((s4) + 0x28);                              // 0x00561ab8: lw $t1, 0x28($s4)
    t3 = *(int32_t*)((s4) + 0x2c);                              // 0x00561abc: lw $t3, 0x2c($s4)
    a2 = lo;                                                    // 0x00561ac0: mflo $a2
    a0 = 0x57 << 16;                                            // 0x00561ac4: lui $a0, 0x57
    t2 = a2 << 4;                                               // 0x00561ac8: sll $t2, $a2, 4
    t4 = t2 - a2;                                               // 0x00561acc: subu $t4, $t2, $a2
    t2 = t4 << 4;                                               // 0x00561ad0: sll $t2, $t4, 4
    t4 = t2 - t4;                                               // 0x00561ad4: subu $t4, $t2, $t4
    t2 = t4 << 4;                                               // 0x00561ad8: sll $t2, $t4, 4
    t2 = t2 - t4;                                               // 0x00561adc: subu $t2, $t2, $t4
    t2 = t2 << 5;                                               // 0x00561ae0: sll $t2, $t2, 5
    v0 = v0 - t2;                                               // 0x00561ae4: subu $v0, $v0, $t2
    lo = v0 / t0; hi = v0 % t0;                                 // 0x00561ae8: div $zero, $v0, $t0
    /* nop */                                                   // 0x00561aec: nop 
    /* nop */                                                   // 0x00561af0: nop 
    t0 = lo;                                                    // 0x00561af4: mflo $t0
    t2 = t0 << 4;                                               // 0x00561af8: sll $t2, $t0, 4
    t4 = t2 - t0;                                               // 0x00561afc: subu $t4, $t2, $t0
    t2 = t4 << 4;                                               // 0x00561b00: sll $t2, $t4, 4
    t2 = t2 - t4;                                               // 0x00561b04: subu $t2, $t2, $t4
    t2 = t2 << 3;                                               // 0x00561b08: sll $t2, $t2, 3
    v0 = v0 - t2;                                               // 0x00561b0c: subu $v0, $v0, $t2
    lo = v0 / v1; hi = v0 % v1;                                 // 0x00561b10: div $zero, $v0, $v1
    /* nop */                                                   // 0x00561b14: nop 
    /* nop */                                                   // 0x00561b18: nop 
    t2 = lo;                                                    // 0x00561b1c: mflo $t2
    func_0010a4d8();  // 10a4d8                                 // 0x00561b20: jal 0x10a4d8
    a0 = 0x0056d590;  // a0 + -0x2a70                           // 0x00561b24: addiu $a0, $a0, -0x2a70
    a1 = *(int32_t*)((s4) + 0x10);                              // 0x00561b28: lw $a1, 0x10($s4)
    a0 = 0x57 << 16;                                            // 0x00561b2c: lui $a0, 0x57
    func_0010ac68();  // 10ac68                                 // 0x00561b30: jal 0x10ac68
    a0 = 0x0056d790;  // a0 + -0x2870                           // 0x00561b34: addiu $a0, $a0, -0x2870
    v0 = 0x31 << 16;                                            // 0x00561b38: lui $v0, 0x31
    at = 0x3b9a << 16;                                          // 0x00561b3c: lui $at, 0x3b9a
    v0 = 0x00311e38;  // v0 + 0x1e38                            // 0x00561b40: addiu $v0, $v0, 0x1e38
    at = 0x3b9aca00;  // at | 0xca00                            // 0x00561b44: ori $at, $at, 0xca00
    v0 = v0 + s1;                                               // 0x00561b48: addu $v0, $v0, $s1
    v0 = s2 + v0;                                               // 0x00561b4c: addu $v0, $s2, $v0
    v0 = s3 + v0;                                               // 0x00561b50: addu $v0, $s3, $v0
    a2 = *(int32_t*)(v0);                                       // 0x00561b54: lw $a2, 0($v0)
    at = ((unsigned)a2 < (unsigned)at) ? 1 : 0;                 // 0x00561b58: sltu $at, $a2, $at
    if (at != 0) goto label_0x561b68;                           // 0x00561b5c: bnez $at, 0x561b68
    v0 = 0x3b9a << 16;                                          // 0x00561b60: lui $v0, 0x3b9a
    a2 = 0x3b9ac9ff;  // v0 | 0xc9ff                            // 0x00561b64: ori $a2, $v0, 0xc9ff
label_0x561b68:
    a3 = *(int32_t*)((s4) + 0x30);                              // 0x00561b68: lw $a3, 0x30($s4)
    a0 = 0x57 << 16;                                            // 0x00561b6c: lui $a0, 0x57
    a1 = 0x57 << 16;                                            // 0x00561b70: lui $a1, 0x57
    a0 = 0x0056d890;  // a0 + -0x2770                           // 0x00561b74: addiu $a0, $a0, -0x2770
    func_0010a4d8();  // 10a4d8                                 // 0x00561b78: jal 0x10a4d8
    a1 = 0x0056c9a8;  // a1 + -0x3658                           // 0x00561b7c: addiu $a1, $a1, -0x3658
    a1 = *(int32_t*)((s4) + 0x14);                              // 0x00561b80: lw $a1, 0x14($s4)
    a0 = 0x57 << 16;                                            // 0x00561b84: lui $a0, 0x57
    func_0010ac68();  // 10ac68                                 // 0x00561b88: jal 0x10ac68
    a0 = 0x0056da90;  // a0 + -0x2570                           // 0x00561b8c: addiu $a0, $a0, -0x2570
    v0 = 0x31 << 16;                                            // 0x00561b90: lui $v0, 0x31
    a0 = 0x57 << 16;                                            // 0x00561b94: lui $a0, 0x57
    v0 = 0x00311ea0;  // v0 + 0x1ea0                            // 0x00561b98: addiu $v0, $v0, 0x1ea0
    a1 = 0x57 << 16;                                            // 0x00561b9c: lui $a1, 0x57
    v0 = v0 + s1;                                               // 0x00561ba0: addu $v0, $v0, $s1
    a3 = *(int32_t*)((s4) + 0x1c);                              // 0x00561ba4: lw $a3, 0x1c($s4)
    v0 = s2 + v0;                                               // 0x00561ba8: addu $v0, $s2, $v0
    a0 = 0x0056db90;  // a0 + -0x2470                           // 0x00561bac: addiu $a0, $a0, -0x2470
    v0 = s0 + v0;                                               // 0x00561bb0: addu $v0, $s0, $v0
    a2 = *(uint16_t*)(v0);                                      // 0x00561bb4: lhu $a2, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x00561bb8: jal 0x10a4d8
    a1 = 0x0056c9b8;  // a1 + -0x3648                           // 0x00561bbc: addiu $a1, $a1, -0x3648
    a1 = *(int32_t*)((s4) + 0x18);                              // 0x00561bc0: lw $a1, 0x18($s4)
    a0 = 0x57 << 16;                                            // 0x00561bc4: lui $a0, 0x57
    func_0010ac68();  // 10ac68                                 // 0x00561bc8: jal 0x10ac68
    a0 = 0x0056dd90;  // a0 + -0x2270                           // 0x00561bcc: addiu $a0, $a0, -0x2270
    v0 = 0x31 << 16;                                            // 0x00561bd0: lui $v0, 0x31
    a0 = 0x57 << 16;                                            // 0x00561bd4: lui $a0, 0x57
    v0 = 0x00311e98;  // v0 + 0x1e98                            // 0x00561bd8: addiu $v0, $v0, 0x1e98
    a1 = 0x57 << 16;                                            // 0x00561bdc: lui $a1, 0x57
    v0 = v0 + s1;                                               // 0x00561be0: addu $v0, $v0, $s1
    a3 = *(int32_t*)((s4) + 0x1c);                              // 0x00561be4: lw $a3, 0x1c($s4)
    v0 = s2 + v0;                                               // 0x00561be8: addu $v0, $s2, $v0
    a0 = 0x0056de90;  // a0 + -0x2170                           // 0x00561bec: addiu $a0, $a0, -0x2170
    v0 = s0 + v0;                                               // 0x00561bf0: addu $v0, $s0, $v0
    a2 = *(uint16_t*)(v0);                                      // 0x00561bf4: lhu $a2, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x00561bf8: jal 0x10a4d8
    a1 = 0x0056c9b8;  // a1 + -0x3648                           // 0x00561bfc: addiu $a1, $a1, -0x3648
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00561c00: ld $ra, 0x60($sp)
    v0 = 0x16;                                                  // 0x00561c04: addiu $v0, $zero, 0x16
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x00561c08: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x00561c0c: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00561c10: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00561c14: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00561c18: lq $s0, 0x10($sp)
    return;                                                     // 0x00561c1c: jr $ra
    sp = sp + 0xa0;                                             // 0x00561c20: addiu $sp, $sp, 0xa0
}