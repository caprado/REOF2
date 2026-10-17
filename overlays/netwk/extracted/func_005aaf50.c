void func_005aaf50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x005aaf50: addiu $sp, $sp, -0xe0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005aaf54: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005aaf58: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005aaf5c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005aaf60: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005aaf64: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005aaf68: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 4);                                  // 0x005aaf6c: lb $v1, 4($a0)
    if (v1 != 0) goto label_0x5aafc4;                           // 0x005aaf70: bnez $v1, 0x5aafc4
    /* nop */                                                   // 0x005aaf74: nop 
    a1 = *(int8_t*)((a0) + 3);                                  // 0x005aaf78: lb $a1, 3($a0)
    v1 = (a1 < 2) ? 1 : 0;                                      // 0x005aaf7c: slti $v1, $a1, 2
    if (v1 != 0) goto label_0x5aafb0;                           // 0x005aaf80: bnez $v1, 0x5aafb0
    /* nop */                                                   // 0x005aaf84: nop 
    at = 0x60 << 16;                                            // 0x005aaf88: lui $at, 0x60
    a1 = a1 + -2;                                               // 0x005aaf8c: addiu $a1, $a1, -2
    v1 = g_005ff734;  // Global at 0x005ff734                   // 0x005aaf90: lbu $v1, -0x8cc($at)
    v1 = (a1 < v1) ? 1 : 0;                                     // 0x005aaf94: slt $v1, $a1, $v1
    if (v1 != 0) goto label_0x5aafb0;                           // 0x005aaf98: bnez $v1, 0x5aafb0
    /* nop */                                                   // 0x005aaf9c: nop 
    func_00549300();  // 549300                                 // 0x005aafa0: jal 0x549300
    /* nop */                                                   // 0x005aafa4: nop 
    goto label_0x5ab648;                                        // 0x005aafa8: b 0x5ab648
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005aafac: ld $ra, 0x50($sp)
label_0x5aafb0:
    a1 = *(int8_t*)((a0) + 4);                                  // 0x005aafb0: lb $a1, 4($a0)
    v1 = 1;                                                     // 0x005aafb4: addiu $v1, $zero, 1
    a1 = a1 + 1;                                                // 0x005aafb8: addiu $a1, $a1, 1
    *(uint8_t*)((a0) + 4) = a1;                                 // 0x005aafbc: sb $a1, 4($a0)
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x005aafc0: sb $v1, 1($a0)
label_0x5aafc4:
    v1 = *(int8_t*)((a0) + 3);                                  // 0x005aafc4: lb $v1, 3($a0)
    if (v1 >= 0) goto label_0x5ab644;                           // 0x005aafc8: bgez $v1, 0x5ab644
    /* nop */                                                   // 0x005aafcc: nop 
    func_005460a0();  // 5460a0                                 // 0x005aafd0: jal 0x5460a0
    a0 = 0x10;                                                  // 0x005aafd4: addiu $a0, $zero, 0x10
    func_00546080();  // 546080                                 // 0x005aafd8: jal 0x546080
    a0 = 0x15;                                                  // 0x005aafdc: addiu $a0, $zero, 0x15
    at = 0x5e << 16;                                            // 0x005aafe0: lui $at, 0x5e
    a0 = 0x48;                                                  // 0x005aafe4: addiu $a0, $zero, 0x48
    v0 = g_005dcdf0;  // Global at 0x005dcdf0                   // 0x005aafe8: lw $v0, -0x3210($at)
    a1 = 0x3c;                                                  // 0x005aafec: addiu $a1, $zero, 0x3c
    a3 = *(int32_t*)(v0);                                       // 0x005aaff0: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005aaff4: jal 0x545fa0
    a2 = 0;                                                     // 0x005aaff8: move $a2, $zero
    at = 0x5e << 16;                                            // 0x005aaffc: lui $at, 0x5e
    a0 = 0x130;                                                 // 0x005ab000: addiu $a0, $zero, 0x130
    v0 = g_005dcdf4;  // Global at 0x005dcdf4                   // 0x005ab004: lw $v0, -0x320c($at)
    a1 = 0x3c;                                                  // 0x005ab008: addiu $a1, $zero, 0x3c
    a3 = *(int32_t*)(v0);                                       // 0x005ab00c: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005ab010: jal 0x545fa0
    a2 = 0;                                                     // 0x005ab014: move $a2, $zero
    func_005460a0();  // 5460a0                                 // 0x005ab018: jal 0x5460a0
    a0 = 0x12;                                                  // 0x005ab01c: addiu $a0, $zero, 0x12
    at = 0x60 << 16;                                            // 0x005ab020: lui $at, 0x60
    v0 = 1;                                                     // 0x005ab024: addiu $v0, $zero, 1
    v1 = g_005ff6e0;  // Global at 0x005ff6e0                   // 0x005ab028: lbu $v1, -0x920($at)
    if (v1 != v0) goto label_0x5ab11c;                          // 0x005ab02c: bne $v1, $v0, 0x5ab11c
    a0 = 2;                                                     // 0x005ab030: addiu $a0, $zero, 2
    func_00546080();  // 546080                                 // 0x005ab034: jal 0x546080
    a0 = 0;                                                     // 0x005ab038: move $a0, $zero
    at = 0x5e << 16;                                            // 0x005ab03c: lui $at, 0x5e
    a0 = 0x48;                                                  // 0x005ab040: addiu $a0, $zero, 0x48
    v0 = g_005dcd84;  // Global at 0x005dcd84                   // 0x005ab044: lw $v0, -0x327c($at)
    a1 = 0x56;                                                  // 0x005ab048: addiu $a1, $zero, 0x56
    a3 = *(int32_t*)(v0);                                       // 0x005ab04c: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005ab050: jal 0x545fa0
    a2 = 0;                                                     // 0x005ab054: move $a2, $zero
    at = 0x63 << 16;                                            // 0x005ab058: lui $at, 0x63
    v0 = g_0062e6f0;  // Global at 0x0062e6f0                   // 0x005ab05c: lb $v0, -0x1910($at)
    if (v0 != 0) goto label_0x5ab070;                           // 0x005ab060: bnez $v0, 0x5ab070
    /* nop */                                                   // 0x005ab064: nop 
    func_00546080();  // 546080                                 // 0x005ab068: jal 0x546080
    a0 = 0xf;                                                   // 0x005ab06c: addiu $a0, $zero, 0xf
label_0x5ab070:
    a1 = 0x60 << 16;                                            // 0x005ab070: lui $a1, 0x60
    a0 = sp + 0x60;                                             // 0x005ab074: addiu $a0, $sp, 0x60
    func_0010ac68();  // 10ac68                                 // 0x005ab078: jal 0x10ac68
    a1 = 0x005ff6f2;  // a1 + -0x90e                            // 0x005ab07c: addiu $a1, $a1, -0x90e
    func_0010ae00();  // 10ae00                                 // 0x005ab080: jal 0x10ae00
    a0 = sp + 0x60;                                             // 0x005ab084: addiu $a0, $sp, 0x60
    s0 = v0;                                                    // 0x005ab088: move $s0, $v0
    if (s0 != 0) goto label_0x5ab100;                           // 0x005ab08c: bnez $s0, 0x5ab100
    a0 = 0x130;                                                 // 0x005ab090: addiu $a0, $zero, 0x130
    a0 = 0x130;                                                 // 0x005ab094: addiu $a0, $zero, 0x130
    a1 = 0x56;                                                  // 0x005ab098: addiu $a1, $zero, 0x56
    a2 = 0;                                                     // 0x005ab09c: move $a2, $zero
    func_00545fa0();  // 545fa0                                 // 0x005ab0a0: jal 0x545fa0
    a3 = sp + 0x60;                                             // 0x005ab0a4: addiu $a3, $sp, 0x60
    if (s0 >= 0) goto label_0x5ab0e8;                           // 0x005ab0a8: bgez $s0, 0x5ab0e8
    s1 = s0 >> 1;                                               // 0x005ab0ac: sra $s1, $s0, 1
    v0 = s0 + 1;                                                // 0x005ab0b0: addiu $v0, $s0, 1
    s1 = v0 >> 1;                                               // 0x005ab0b4: sra $s1, $v0, 1
    goto label_0x5ab0ec;                                        // 0x005ab0b8: b 0x5ab0ec
    v0 = (s1 < 0xa) ? 1 : 0;                                    // 0x005ab0bc: slti $v0, $s1, 0xa
    v0 = s1 << 3;                                               // 0x005ab0c0: sll $v0, $s1, 3
label_0x5ab0c4:
    a3 = 0x60 << 16;                                            // 0x005ab0c4: lui $a3, 0x60
    v0 = v0 + s1;                                               // 0x005ab0c8: addu $v0, $v0, $s1
    a1 = 0x56;                                                  // 0x005ab0cc: addiu $a1, $zero, 0x56
    v0 = v0 << 1;                                               // 0x005ab0d0: sll $v0, $v0, 1
    a2 = 0;                                                     // 0x005ab0d4: move $a2, $zero
    a3 = 0x005f8f60;  // a3 + -0x70a0                           // 0x005ab0d8: addiu $a3, $a3, -0x70a0
    func_00545fa0();  // 545fa0                                 // 0x005ab0dc: jal 0x545fa0
    a0 = v0 + 0x130;                                            // 0x005ab0e0: addiu $a0, $v0, 0x130
    s1 = s1 + 1;                                                // 0x005ab0e4: addiu $s1, $s1, 1
label_0x5ab0e8:
    v0 = (s1 < 0xa) ? 1 : 0;                                    // 0x005ab0e8: slti $v0, $s1, 0xa
label_0x5ab0ec:
    if (v0 != 0) goto label_0x5ab0c4;                           // 0x005ab0ec: bnez $v0, 0x5ab0c4
    v0 = s1 << 3;                                               // 0x005ab0f0: sll $v0, $s1, 3
    goto label_0x5ab19c;                                        // 0x005ab0f4: b 0x5ab19c
    a0 = 0;                                                     // 0x005ab0f8: move $a0, $zero
    a0 = 0x130;                                                 // 0x005ab0fc: addiu $a0, $zero, 0x130
label_0x5ab100:
    a1 = 0x56;                                                  // 0x005ab100: addiu $a1, $zero, 0x56
    a2 = 0;                                                     // 0x005ab104: move $a2, $zero
    func_00545fa0();  // 545fa0                                 // 0x005ab108: jal 0x545fa0
    a3 = sp + 0x60;                                             // 0x005ab10c: addiu $a3, $sp, 0x60
    goto label_0x5ab198;                                        // 0x005ab110: b 0x5ab198
    /* nop */                                                   // 0x005ab114: nop 
    a0 = 2;                                                     // 0x005ab118: addiu $a0, $zero, 2
label_0x5ab11c:
    func_00546080();  // 546080                                 // 0x005ab11c: jal 0x546080
    /* nop */                                                   // 0x005ab120: nop 
    at = 0x5e << 16;                                            // 0x005ab124: lui $at, 0x5e
    a0 = 0x48;                                                  // 0x005ab128: addiu $a0, $zero, 0x48
    v0 = g_005dcd84;  // Global at 0x005dcd84                   // 0x005ab12c: lw $v0, -0x327c($at)
    a1 = 0x56;                                                  // 0x005ab130: addiu $a1, $zero, 0x56
    a3 = *(int32_t*)(v0);                                       // 0x005ab134: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005ab138: jal 0x545fa0
    a2 = 0;                                                     // 0x005ab13c: move $a2, $zero
    at = 0x63 << 16;                                            // 0x005ab140: lui $at, 0x63
    v0 = g_0062e6f0;  // Global at 0x0062e6f0                   // 0x005ab144: lb $v0, -0x1910($at)
    if (v0 != 0) goto label_0x5ab164;                           // 0x005ab148: bnez $v0, 0x5ab164
    a0 = 0;                                                     // 0x005ab14c: move $a0, $zero
    func_00546080();  // 546080                                 // 0x005ab150: jal 0x546080
    a0 = 0xf;                                                   // 0x005ab154: addiu $a0, $zero, 0xf
    goto label_0x5ab16c;                                        // 0x005ab158: b 0x5ab16c
    /* nop */                                                   // 0x005ab15c: nop 
    a0 = 0;                                                     // 0x005ab160: move $a0, $zero
label_0x5ab164:
    func_00546080();  // 546080                                 // 0x005ab164: jal 0x546080
    /* nop */                                                   // 0x005ab168: nop 
label_0x5ab16c:
    a1 = 0x60 << 16;                                            // 0x005ab16c: lui $a1, 0x60
    a0 = sp + 0x60;                                             // 0x005ab170: addiu $a0, $sp, 0x60
    func_0010ac68();  // 10ac68                                 // 0x005ab174: jal 0x10ac68
    a1 = 0x005ff6f2;  // a1 + -0x90e                            // 0x005ab178: addiu $a1, $a1, -0x90e
    func_0010ae00();  // 10ae00                                 // 0x005ab17c: jal 0x10ae00
    a0 = sp + 0x60;                                             // 0x005ab180: addiu $a0, $sp, 0x60
    a0 = 0x130;                                                 // 0x005ab184: addiu $a0, $zero, 0x130
    a1 = 0x56;                                                  // 0x005ab188: addiu $a1, $zero, 0x56
    a2 = 0;                                                     // 0x005ab18c: move $a2, $zero
    func_00545fa0();  // 545fa0                                 // 0x005ab190: jal 0x545fa0
    a3 = sp + 0x60;                                             // 0x005ab194: addiu $a3, $sp, 0x60
label_0x5ab198:
    a0 = 0;                                                     // 0x005ab198: move $a0, $zero
label_0x5ab19c:
    func_00546080();  // 546080                                 // 0x005ab19c: jal 0x546080
    /* nop */                                                   // 0x005ab1a0: nop 
    func_005460a0();  // 5460a0                                 // 0x005ab1a4: jal 0x5460a0
    a0 = 0x12;                                                  // 0x005ab1a8: addiu $a0, $zero, 0x12
    at = 0x60 << 16;                                            // 0x005ab1ac: lui $at, 0x60
    v0 = 1;                                                     // 0x005ab1b0: addiu $v0, $zero, 1
    v1 = g_005ff6e1;  // Global at 0x005ff6e1                   // 0x005ab1b4: lbu $v1, -0x91f($at)
    if (v1 == v0) goto label_0x5ab1c8;                          // 0x005ab1b8: beq $v1, $v0, 0x5ab1c8
    /* nop */                                                   // 0x005ab1bc: nop 
    func_00546080();  // 546080                                 // 0x005ab1c0: jal 0x546080
    a0 = 2;                                                     // 0x005ab1c4: addiu $a0, $zero, 2
label_0x5ab1c8:
    at = 0x5e << 16;                                            // 0x005ab1c8: lui $at, 0x5e
    a0 = 0x48;                                                  // 0x005ab1cc: addiu $a0, $zero, 0x48
    v0 = g_005dcd88;  // Global at 0x005dcd88                   // 0x005ab1d0: lw $v0, -0x3278($at)
    a1 = 0x72;                                                  // 0x005ab1d4: addiu $a1, $zero, 0x72
    a3 = *(int32_t*)(v0);                                       // 0x005ab1d8: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005ab1dc: jal 0x545fa0
    a2 = 0;                                                     // 0x005ab1e0: move $a2, $zero
    at = 0x63 << 16;                                            // 0x005ab1e4: lui $at, 0x63
    v0 = 1;                                                     // 0x005ab1e8: addiu $v0, $zero, 1
    v1 = g_0062e6f0;  // Global at 0x0062e6f0                   // 0x005ab1ec: lb $v1, -0x1910($at)
    if (v1 != v0) goto label_0x5ab20c;                          // 0x005ab1f0: bne $v1, $v0, 0x5ab20c
    a0 = 0;                                                     // 0x005ab1f4: move $a0, $zero
    func_00546080();  // 546080                                 // 0x005ab1f8: jal 0x546080
    a0 = 0xf;                                                   // 0x005ab1fc: addiu $a0, $zero, 0xf
    goto label_0x5ab214;                                        // 0x005ab200: b 0x5ab214
    /* nop */                                                   // 0x005ab204: nop 
    a0 = 0;                                                     // 0x005ab208: move $a0, $zero
label_0x5ab20c:
    func_00546080();  // 546080                                 // 0x005ab20c: jal 0x546080
    /* nop */                                                   // 0x005ab210: nop 
label_0x5ab214:
    at = 0x60 << 16;                                            // 0x005ab214: lui $at, 0x60
    v0 = 1;                                                     // 0x005ab218: addiu $v0, $zero, 1
    v1 = g_005ff6e1;  // Global at 0x005ff6e1                   // 0x005ab21c: lbu $v1, -0x91f($at)
    if (v1 != v0) goto label_0x5ab2d0;                          // 0x005ab220: bne $v1, $v0, 0x5ab2d0
    /* nop */                                                   // 0x005ab224: nop 
    a1 = 0x60 << 16;                                            // 0x005ab228: lui $a1, 0x60
    a0 = sp + 0x60;                                             // 0x005ab22c: addiu $a0, $sp, 0x60
    func_0010ac68();  // 10ac68                                 // 0x005ab230: jal 0x10ac68
    a1 = 0x005ff6e2;  // a1 + -0x91e                            // 0x005ab234: addiu $a1, $a1, -0x91e
    func_0010ae00();  // 10ae00                                 // 0x005ab238: jal 0x10ae00
    a0 = sp + 0x60;                                             // 0x005ab23c: addiu $a0, $sp, 0x60
    s1 = v0;                                                    // 0x005ab240: move $s1, $v0
    if (s1 != 0) goto label_0x5ab2b8;                           // 0x005ab244: bnez $s1, 0x5ab2b8
    a0 = 0x130;                                                 // 0x005ab248: addiu $a0, $zero, 0x130
    a0 = 0x130;                                                 // 0x005ab24c: addiu $a0, $zero, 0x130
    a1 = 0x72;                                                  // 0x005ab250: addiu $a1, $zero, 0x72
    a2 = 0;                                                     // 0x005ab254: move $a2, $zero
    func_00545fa0();  // 545fa0                                 // 0x005ab258: jal 0x545fa0
    a3 = sp + 0x60;                                             // 0x005ab25c: addiu $a3, $sp, 0x60
    if (s1 >= 0) goto label_0x5ab2a0;                           // 0x005ab260: bgez $s1, 0x5ab2a0
    s0 = s1 >> 1;                                               // 0x005ab264: sra $s0, $s1, 1
    v0 = s1 + 1;                                                // 0x005ab268: addiu $v0, $s1, 1
    s0 = v0 >> 1;                                               // 0x005ab26c: sra $s0, $v0, 1
    goto label_0x5ab2a4;                                        // 0x005ab270: b 0x5ab2a4
    v0 = (s0 < 4) ? 1 : 0;                                      // 0x005ab274: slti $v0, $s0, 4
    v0 = s0 << 3;                                               // 0x005ab278: sll $v0, $s0, 3
label_0x5ab27c:
    a3 = 0x60 << 16;                                            // 0x005ab27c: lui $a3, 0x60
    v0 = v0 + s0;                                               // 0x005ab280: addu $v0, $v0, $s0
    a1 = 0x72;                                                  // 0x005ab284: addiu $a1, $zero, 0x72
    v0 = v0 << 1;                                               // 0x005ab288: sll $v0, $v0, 1
    a2 = 0;                                                     // 0x005ab28c: move $a2, $zero
    a3 = 0x005f8f60;  // a3 + -0x70a0                           // 0x005ab290: addiu $a3, $a3, -0x70a0
    func_00545fa0();  // 545fa0                                 // 0x005ab294: jal 0x545fa0
    a0 = v0 + 0x130;                                            // 0x005ab298: addiu $a0, $v0, 0x130
    s0 = s0 + 1;                                                // 0x005ab29c: addiu $s0, $s0, 1
label_0x5ab2a0:
    v0 = (s0 < 4) ? 1 : 0;                                      // 0x005ab2a0: slti $v0, $s0, 4
label_0x5ab2a4:
    if (v0 != 0) goto label_0x5ab27c;                           // 0x005ab2a4: bnez $v0, 0x5ab27c
    v0 = s0 << 3;                                               // 0x005ab2a8: sll $v0, $s0, 3
    goto label_0x5ab2ec;                                        // 0x005ab2ac: b 0x5ab2ec
    /* nop */                                                   // 0x005ab2b0: nop 
    a0 = 0x130;                                                 // 0x005ab2b4: addiu $a0, $zero, 0x130
label_0x5ab2b8:
    a1 = 0x72;                                                  // 0x005ab2b8: addiu $a1, $zero, 0x72
    a2 = 0;                                                     // 0x005ab2bc: move $a2, $zero
    func_00545fa0();  // 545fa0                                 // 0x005ab2c0: jal 0x545fa0
    a3 = sp + 0x60;                                             // 0x005ab2c4: addiu $a3, $sp, 0x60
    goto label_0x5ab2ec;                                        // 0x005ab2c8: b 0x5ab2ec
    /* nop */                                                   // 0x005ab2cc: nop 
label_0x5ab2d0:
    at = 0x5e << 16;                                            // 0x005ab2d0: lui $at, 0x5e
    a0 = 0x130;                                                 // 0x005ab2d4: addiu $a0, $zero, 0x130
    v0 = g_005dcd8c;  // Global at 0x005dcd8c                   // 0x005ab2d8: lw $v0, -0x3274($at)
    a1 = 0x72;                                                  // 0x005ab2dc: addiu $a1, $zero, 0x72
    a3 = *(int32_t*)(v0);                                       // 0x005ab2e0: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005ab2e4: jal 0x545fa0
    a2 = 0;                                                     // 0x005ab2e8: move $a2, $zero
label_0x5ab2ec:
    at = 0x60 << 16;                                            // 0x005ab2ec: lui $at, 0x60
    a0 = 0x12;                                                  // 0x005ab2f0: addiu $a0, $zero, 0x12
    s3 = g_005ff734;  // Global at 0x005ff734                   // 0x005ab2f4: lbu $s3, -0x8cc($at)
    func_005460a0();  // 5460a0                                 // 0x005ab2f8: jal 0x5460a0
    s4 = 0;                                                     // 0x005ab2fc: move $s4, $zero
    goto label_0x5ab3f8;                                        // 0x005ab300: b 0x5ab3f8
    s0 = 0;                                                     // 0x005ab304: move $s0, $zero
    a0 = sp + 0x60;                                             // 0x005ab308: addiu $a0, $sp, 0x60
label_0x5ab30c:
    a1 = 0;                                                     // 0x005ab30c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005ab310: jal 0x107c70
    a2 = 0x80;                                                  // 0x005ab314: addiu $a2, $zero, 0x80
    func_00546080();  // 546080                                 // 0x005ab318: jal 0x546080
    a0 = 0;                                                     // 0x005ab31c: move $a0, $zero
    v0 = 0x14a8;                                                // 0x005ab320: addiu $v0, $zero, 0x14a8
    v1 = 0x60 << 16;                                            // 0x005ab324: lui $v1, 0x60
    a0 = lo = (uint64_t)s4 * v0; hi = high32;                   // 0x005ab328: mult $a0, $s4, $v0
    v1 = 0x005ff6e0;  // v1 + -0x920                            // 0x005ab32c: addiu $v1, $v1, -0x920
    s1 = v1 + a0;                                               // 0x005ab330: addu $s1, $v1, $a0
    v0 = 1;                                                     // 0x005ab334: addiu $v0, $zero, 1
    v1 = *(uint8_t*)((s1) + 0x98);                              // 0x005ab338: lbu $v1, 0x98($s1)
    if (v1 == v0) goto label_0x5ab350;                          // 0x005ab33c: beq $v1, $v0, 0x5ab350
    a0 = sp + 0x60;                                             // 0x005ab340: addiu $a0, $sp, 0x60
    func_00546080();  // 546080                                 // 0x005ab344: jal 0x546080
    a0 = 2;                                                     // 0x005ab348: addiu $a0, $zero, 2
    a0 = sp + 0x60;                                             // 0x005ab34c: addiu $a0, $sp, 0x60
label_0x5ab350:
    func_0010ac68();  // 10ac68                                 // 0x005ab350: jal 0x10ac68
    a1 = s1 + 0x56;                                             // 0x005ab354: addiu $a1, $s1, 0x56
    func_0010ae00();  // 10ae00                                 // 0x005ab358: jal 0x10ae00
    a0 = sp + 0x60;                                             // 0x005ab35c: addiu $a0, $sp, 0x60
    v1 = s0 + 2;                                                // 0x005ab360: addiu $v1, $s0, 2
    a0 = 0x48;                                                  // 0x005ab364: addiu $a0, $zero, 0x48
    v0 = v1 << 3;                                               // 0x005ab368: sll $v0, $v1, 3
    a2 = 0;                                                     // 0x005ab36c: move $a2, $zero
    v0 = v0 - v1;                                               // 0x005ab370: subu $v0, $v0, $v1
    a3 = sp + 0x60;                                             // 0x005ab374: addiu $a3, $sp, 0x60
    v0 = v0 << 2;                                               // 0x005ab378: sll $v0, $v0, 2
    s2 = v0 + 0x56;                                             // 0x005ab37c: addiu $s2, $v0, 0x56
    func_00545fa0();  // 545fa0                                 // 0x005ab380: jal 0x545fa0
    a1 = s2;                                                    // 0x005ab384: move $a1, $s2
    at = 0x63 << 16;                                            // 0x005ab388: lui $at, 0x63
    v0 = s0 + 2;                                                // 0x005ab38c: addiu $v0, $s0, 2
    v1 = g_0062e6f0;  // Global at 0x0062e6f0                   // 0x005ab390: lb $v1, -0x1910($at)
    if (v1 != v0) goto label_0x5ab3b0;                          // 0x005ab394: bne $v1, $v0, 0x5ab3b0
    a0 = 0;                                                     // 0x005ab398: move $a0, $zero
    func_00546080();  // 546080                                 // 0x005ab39c: jal 0x546080
    a0 = 0xf;                                                   // 0x005ab3a0: addiu $a0, $zero, 0xf
    goto label_0x5ab3bc;                                        // 0x005ab3a4: b 0x5ab3bc
    v1 = *(uint8_t*)((s1) + 0x9a);                              // 0x005ab3a8: lbu $v1, 0x9a($s1)
    a0 = 0;                                                     // 0x005ab3ac: move $a0, $zero
label_0x5ab3b0:
    func_00546080();  // 546080                                 // 0x005ab3b0: jal 0x546080
    /* nop */                                                   // 0x005ab3b4: nop 
    v1 = *(uint8_t*)((s1) + 0x9a);                              // 0x005ab3b8: lbu $v1, 0x9a($s1)
label_0x5ab3bc:
    a0 = sp + 0x60;                                             // 0x005ab3bc: addiu $a0, $sp, 0x60
    v0 = v1 << 6;                                               // 0x005ab3c0: sll $v0, $v1, 6
    v0 = v0 + v1;                                               // 0x005ab3c4: addu $v0, $v0, $v1
    v0 = s1 + v0;                                               // 0x005ab3c8: addu $v0, $s1, $v0
    func_0010ac68();  // 10ac68                                 // 0x005ab3cc: jal 0x10ac68
    a1 = v0 + 0xbd;                                             // 0x005ab3d0: addiu $a1, $v0, 0xbd
    func_0010ae00();  // 10ae00                                 // 0x005ab3d4: jal 0x10ae00
    a0 = sp + 0x60;                                             // 0x005ab3d8: addiu $a0, $sp, 0x60
    a1 = s2;                                                    // 0x005ab3dc: move $a1, $s2
    a0 = 0x130;                                                 // 0x005ab3e0: addiu $a0, $zero, 0x130
    a2 = 0;                                                     // 0x005ab3e4: move $a2, $zero
    func_00545fa0();  // 545fa0                                 // 0x005ab3e8: jal 0x545fa0
    a3 = sp + 0x60;                                             // 0x005ab3ec: addiu $a3, $sp, 0x60
    s0 = s0 + 1;                                                // 0x005ab3f0: addiu $s0, $s0, 1
    s4 = s4 + 1;                                                // 0x005ab3f4: addiu $s4, $s4, 1
label_0x5ab3f8:
    v0 = (s0 < s3) ? 1 : 0;                                     // 0x005ab3f8: slt $v0, $s0, $s3
    if (v0 != 0) goto label_0x5ab30c;                           // 0x005ab3fc: bnez $v0, 0x5ab30c
    a0 = sp + 0x60;                                             // 0x005ab400: addiu $a0, $sp, 0x60
    func_005460a0();  // 5460a0                                 // 0x005ab404: jal 0x5460a0
    a0 = 0x12;                                                  // 0x005ab408: addiu $a0, $zero, 0x12
    func_00546080();  // 546080                                 // 0x005ab40c: jal 0x546080
    a0 = 0;                                                     // 0x005ab410: move $a0, $zero
    a3 = 0x60 << 16;                                            // 0x005ab414: lui $a3, 0x60
    a0 = 0x48;                                                  // 0x005ab418: addiu $a0, $zero, 0x48
    a1 = 0x136;                                                 // 0x005ab41c: addiu $a1, $zero, 0x136
    a2 = 0;                                                     // 0x005ab420: move $a2, $zero
    func_00545fa0();  // 545fa0                                 // 0x005ab424: jal 0x545fa0
    a3 = 0x005f8f68;  // a3 + -0x7098                           // 0x005ab428: addiu $a3, $a3, -0x7098
    at = 0x63 << 16;                                            // 0x005ab42c: lui $at, 0x63
    v0 = 8;                                                     // 0x005ab430: addiu $v0, $zero, 8
    v1 = g_0062e6f0;  // Global at 0x0062e6f0                   // 0x005ab434: lb $v1, -0x1910($at)
    if (v1 != v0) goto label_0x5ab454;                          // 0x005ab438: bne $v1, $v0, 0x5ab454
    a0 = 0;                                                     // 0x005ab43c: move $a0, $zero
    func_00546080();  // 546080                                 // 0x005ab440: jal 0x546080
    a0 = 0xf;                                                   // 0x005ab444: addiu $a0, $zero, 0xf
    goto label_0x5ab45c;                                        // 0x005ab448: b 0x5ab45c
    /* nop */                                                   // 0x005ab44c: nop 
    a0 = 0;                                                     // 0x005ab450: move $a0, $zero
label_0x5ab454:
    func_00546080();  // 546080                                 // 0x005ab454: jal 0x546080
    /* nop */                                                   // 0x005ab458: nop 
label_0x5ab45c:
    at = 0x63 << 16;                                            // 0x005ab45c: lui $at, 0x63
    func_00551ff0();  // 551ff0                                 // 0x005ab460: jal 0x551ff0
    a0 = g_0062ddf6;  // Global at 0x0062ddf6                   // 0x005ab464: lb $a0, -0x220a($at)
    if (v0 == 0) goto label_0x5ab488;                           // 0x005ab468: beqz $v0, 0x5ab488
    a0 = 0x12;                                                  // 0x005ab46c: addiu $a0, $zero, 0x12
    a3 = v0;                                                    // 0x005ab470: move $a3, $v0
    a0 = 0x130;                                                 // 0x005ab474: addiu $a0, $zero, 0x130
    a1 = 0x136;                                                 // 0x005ab478: addiu $a1, $zero, 0x136
    func_00545fa0();  // 545fa0                                 // 0x005ab47c: jal 0x545fa0
    a2 = 0;                                                     // 0x005ab480: move $a2, $zero
    a0 = 0x12;                                                  // 0x005ab484: addiu $a0, $zero, 0x12
label_0x5ab488:
    func_005460a0();  // 5460a0                                 // 0x005ab488: jal 0x5460a0
    /* nop */                                                   // 0x005ab48c: nop 
    func_00546080();  // 546080                                 // 0x005ab490: jal 0x546080
    a0 = 0;                                                     // 0x005ab494: move $a0, $zero
    a3 = 0x60 << 16;                                            // 0x005ab498: lui $a3, 0x60
    a0 = 0x48;                                                  // 0x005ab49c: addiu $a0, $zero, 0x48
    a1 = 0x152;                                                 // 0x005ab4a0: addiu $a1, $zero, 0x152
    a2 = 0;                                                     // 0x005ab4a4: move $a2, $zero
    func_00545fa0();  // 545fa0                                 // 0x005ab4a8: jal 0x545fa0
    a3 = 0x005f8f80;  // a3 + -0x7080                           // 0x005ab4ac: addiu $a3, $a3, -0x7080
    at = 0x63 << 16;                                            // 0x005ab4b0: lui $at, 0x63
    v0 = 9;                                                     // 0x005ab4b4: addiu $v0, $zero, 9
    v1 = g_0062e6f0;  // Global at 0x0062e6f0                   // 0x005ab4b8: lb $v1, -0x1910($at)
    if (v1 != v0) goto label_0x5ab4d8;                          // 0x005ab4bc: bne $v1, $v0, 0x5ab4d8
    a0 = 0;                                                     // 0x005ab4c0: move $a0, $zero
    func_00546080();  // 546080                                 // 0x005ab4c4: jal 0x546080
    a0 = 0xf;                                                   // 0x005ab4c8: addiu $a0, $zero, 0xf
    goto label_0x5ab4e0;                                        // 0x005ab4cc: b 0x5ab4e0
    /* nop */                                                   // 0x005ab4d0: nop 
    a0 = 0;                                                     // 0x005ab4d4: move $a0, $zero
label_0x5ab4d8:
    func_00546080();  // 546080                                 // 0x005ab4d8: jal 0x546080
    /* nop */                                                   // 0x005ab4dc: nop 
label_0x5ab4e0:
    at = 0x63 << 16;                                            // 0x005ab4e0: lui $at, 0x63
    v0 = 0x63 << 16;                                            // 0x005ab4e4: lui $v0, 0x63
    v1 = g_0062ddf4;  // Global at 0x0062ddf4                   // 0x005ab4e8: lh $v1, -0x220c($at)
    v0 = 0x0062de0a;  // v0 + -0x21f6                           // 0x005ab4ec: addiu $v0, $v0, -0x21f6
    v1 = v1 << 2;                                               // 0x005ab4f0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005ab4f4: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x005ab4f8: lb $v0, 0($v0)
    if (v0 != 0) goto label_0x5ab5ac;                           // 0x005ab4fc: bnez $v0, 0x5ab5ac
    /* nop */                                                   // 0x005ab500: nop 
    v0 = 0x63 << 16;                                            // 0x005ab504: lui $v0, 0x63
    v0 = 0x0062de0c;  // v0 + -0x21f4                           // 0x005ab508: addiu $v0, $v0, -0x21f4
    v0 = v0 + v1;                                               // 0x005ab50c: addu $v0, $v0, $v1
    func_001c18a0();  // 1c18a0                                 // 0x005ab510: jal 0x1c18a0
    a0 = *(uint8_t*)(v0);                                       // 0x005ab514: lbu $a0, 0($v0)
    if (v0 == 0) goto label_0x5ab5f0;                           // 0x005ab518: beqz $v0, 0x5ab5f0
    a0 = 0x12;                                                  // 0x005ab51c: addiu $a0, $zero, 0x12
    at = 0x63 << 16;                                            // 0x005ab520: lui $at, 0x63
    v1 = 0x63 << 16;                                            // 0x005ab524: lui $v1, 0x63
    a0 = g_0062ddf4;  // Global at 0x0062ddf4                   // 0x005ab528: lh $a0, -0x220c($at)
    v1 = 0x0062de0b;  // v1 + -0x21f5                           // 0x005ab52c: addiu $v1, $v1, -0x21f5
    a0 = a0 << 2;                                               // 0x005ab530: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x005ab534: addu $v1, $v1, $a0
    v1 = *(int8_t*)(v1);                                        // 0x005ab538: lb $v1, 0($v1)
    if (v1 == 0) goto label_0x5ab594;                           // 0x005ab53c: beqz $v1, 0x5ab594
    a3 = v0;                                                    // 0x005ab540: move $a3, $v0
    v1 = (int64_t)v1 << 0x38;                                   // 0x005ab544: dsll32 $v1, $v1, 0x18
    a2 = v0;                                                    // 0x005ab548: move $a2, $v0
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005ab54c: dsra32 $v1, $v1, 0x18
    v0 = 0x5e << 16;                                            // 0x005ab550: lui $v0, 0x5e
    v1 = v1 << 2;                                               // 0x005ab554: sll $v1, $v1, 2
    v0 = 0x005dcf20;  // v0 + -0x30e0                           // 0x005ab558: addiu $v0, $v0, -0x30e0
    v0 = v0 + v1;                                               // 0x005ab55c: addu $v0, $v0, $v1
    a1 = 0x60 << 16;                                            // 0x005ab560: lui $a1, 0x60
    a3 = *(int32_t*)(v0);                                       // 0x005ab564: lw $a3, 0($v0)
    a0 = sp + 0x60;                                             // 0x005ab568: addiu $a0, $sp, 0x60
    func_0010a4d8();  // 10a4d8                                 // 0x005ab56c: jal 0x10a4d8
    a1 = 0x005f8f98;  // a1 + -0x7068                           // 0x005ab570: addiu $a1, $a1, -0x7068
    a0 = 0x148;                                                 // 0x005ab574: addiu $a0, $zero, 0x148
    a1 = 0x152;                                                 // 0x005ab578: addiu $a1, $zero, 0x152
    a2 = 0;                                                     // 0x005ab57c: move $a2, $zero
    func_00545fa0();  // 545fa0                                 // 0x005ab580: jal 0x545fa0
    a3 = sp + 0x60;                                             // 0x005ab584: addiu $a3, $sp, 0x60
    goto label_0x5ab5ec;                                        // 0x005ab588: b 0x5ab5ec
    /* nop */                                                   // 0x005ab58c: nop 
    a3 = v0;                                                    // 0x005ab590: move $a3, $v0
label_0x5ab594:
    a0 = 0x148;                                                 // 0x005ab594: addiu $a0, $zero, 0x148
    a1 = 0x152;                                                 // 0x005ab598: addiu $a1, $zero, 0x152
    func_00545fa0();  // 545fa0                                 // 0x005ab59c: jal 0x545fa0
    a2 = 0;                                                     // 0x005ab5a0: move $a2, $zero
    goto label_0x5ab5ec;                                        // 0x005ab5a4: b 0x5ab5ec
    /* nop */                                                   // 0x005ab5a8: nop 
label_0x5ab5ac:
    v0 = 0x63 << 16;                                            // 0x005ab5ac: lui $v0, 0x63
    v0 = 0x0062de0c;  // v0 + -0x21f4                           // 0x005ab5b0: addiu $v0, $v0, -0x21f4
    v0 = v0 + v1;                                               // 0x005ab5b4: addu $v0, $v0, $v1
    func_005ac720();  // 5ac720                                 // 0x005ab5b8: jal 0x5ac720
    a0 = *(uint8_t*)(v0);                                       // 0x005ab5bc: lbu $a0, 0($v0)
    if (v0 < 0) goto label_0x5ab5ec;                            // 0x005ab5c0: bltz $v0, 0x5ab5ec
    /* nop */                                                   // 0x005ab5c4: nop 
    func_001c1800();  // 1c1800                                 // 0x005ab5c8: jal 0x1c1800
    a0 = v0;                                                    // 0x005ab5cc: move $a0, $v0
    if (v0 == 0) goto label_0x5ab5ec;                           // 0x005ab5d0: beqz $v0, 0x5ab5ec
    /* nop */                                                   // 0x005ab5d4: nop 
    a3 = v0;                                                    // 0x005ab5d8: move $a3, $v0
    a0 = 0x148;                                                 // 0x005ab5dc: addiu $a0, $zero, 0x148
    a1 = 0x152;                                                 // 0x005ab5e0: addiu $a1, $zero, 0x152
    func_00545fa0();  // 545fa0                                 // 0x005ab5e4: jal 0x545fa0
    a2 = 0;                                                     // 0x005ab5e8: move $a2, $zero
label_0x5ab5ec:
    a0 = 0x12;                                                  // 0x005ab5ec: addiu $a0, $zero, 0x12
label_0x5ab5f0:
    func_005460a0();  // 5460a0                                 // 0x005ab5f0: jal 0x5460a0
    /* nop */                                                   // 0x005ab5f4: nop 
    at = 0x63 << 16;                                            // 0x005ab5f8: lui $at, 0x63
    v0 = 0xa;                                                   // 0x005ab5fc: addiu $v0, $zero, 0xa
    v1 = g_0062e6f0;  // Global at 0x0062e6f0                   // 0x005ab600: lb $v1, -0x1910($at)
    if (v1 != v0) goto label_0x5ab620;                          // 0x005ab604: bne $v1, $v0, 0x5ab620
    a0 = 0;                                                     // 0x005ab608: move $a0, $zero
    func_00546080();  // 546080                                 // 0x005ab60c: jal 0x546080
    a0 = 0xf;                                                   // 0x005ab610: addiu $a0, $zero, 0xf
    goto label_0x5ab628;                                        // 0x005ab614: b 0x5ab628
    /* nop */                                                   // 0x005ab618: nop 
    a0 = 0;                                                     // 0x005ab61c: move $a0, $zero
label_0x5ab620:
    func_00546080();  // 546080                                 // 0x005ab620: jal 0x546080
    /* nop */                                                   // 0x005ab624: nop 
label_0x5ab628:
    at = 0x5e << 16;                                            // 0x005ab628: lui $at, 0x5e
    a0 = 0x11c;                                                 // 0x005ab62c: addiu $a0, $zero, 0x11c
    v0 = g_005dcd90;  // Global at 0x005dcd90                   // 0x005ab630: lw $v0, -0x3270($at)
    a1 = 0x16e;                                                 // 0x005ab634: addiu $a1, $zero, 0x16e
    a3 = *(int32_t*)(v0);                                       // 0x005ab638: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005ab63c: jal 0x545fa0
    a2 = 0;                                                     // 0x005ab640: move $a2, $zero
label_0x5ab644:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005ab644: ld $ra, 0x50($sp)
label_0x5ab648:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005ab648: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005ab64c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005ab650: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005ab654: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ab658: lq $s0, 0($sp)
    return;                                                     // 0x005ab65c: jr $ra
    sp = sp + 0xe0;                                             // 0x005ab660: addiu $sp, $sp, 0xe0
}