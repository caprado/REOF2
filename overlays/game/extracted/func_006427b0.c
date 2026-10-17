void func_006427b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006427b0: addiu $sp, $sp, -0x70
    v0 = 0xf1;                                                  // 0x006427b4: addiu $v0, $zero, 0xf1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006427b8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x006427bc: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006427c0: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006427c4: swc1 $f20, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006427c8: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x642b98;                          // 0x006427cc: beq $v1, $v0, 0x642b98
    s1 = a0;                                                    // 0x006427d0: move $s1, $a0
    v0 = 0xf0;                                                  // 0x006427d4: addiu $v0, $zero, 0xf0
    if (v1 == v0) goto label_0x642b98;                          // 0x006427d8: beq $v1, $v0, 0x642b98
    /* nop */                                                   // 0x006427dc: nop 
    if (v1 == 0) goto label_0x6427f0;                           // 0x006427e0: beqz $v1, 0x6427f0
    /* nop */                                                   // 0x006427e4: nop 
    goto label_0x642ccc;                                        // 0x006427e8: b 0x642ccc
    v0 = 0;                                                     // 0x006427ec: move $v0, $zero
label_0x6427f0:
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x006427f0: lwc1 $f2, 0x38($s1)
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x006427f4: lwc1 $f1, 0x3c($s1)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x006427f8: lwc1 $f0, 0x40($s1)
    *(float*)((s1) + 0xc50) = FPU_F2;  // Store float           // 0x006427fc: swc1 $f2, 0xc50($s1)
    *(float*)((s1) + 0xc54) = FPU_F1;  // Store float           // 0x00642800: swc1 $f1, 0xc54($s1)
    *(float*)((s1) + 0xc58) = FPU_F0;  // Store float           // 0x00642804: swc1 $f0, 0xc58($s1)
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x00642808: lh $v0, 0x92($s1)
    *(uint16_t*)((s1) + 0xc5e) = v0;                            // 0x0064280c: sh $v0, 0xc5e($s1)
    v0 = *(int32_t*)((s1) + 0xbb8);                             // 0x00642810: lw $v0, 0xbb8($s1)
    v0 = v0 & 0x20;                                             // 0x00642814: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x642858;                           // 0x00642818: beqz $v0, 0x642858
    /* nop */                                                   // 0x0064281c: nop 
    v0 = 0xc180 << 16;                                          // 0x00642820: lui $v0, 0xc180
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00642824: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00642828: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064282c: jal 0x5a4bf0
    a1 = 0x2003;                                                // 0x00642830: addiu $a1, $zero, 0x2003
    at = 0x31 << 16;                                            // 0x00642834: lui $at, 0x31
    a0 = 8;                                                     // 0x00642838: addiu $a0, $zero, 8
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x0064283c: lbu $a1, 0x37ac($at)
    v1 = 0x10;                                                  // 0x00642840: addiu $v1, $zero, 0x10
    v0 = 0xf0;                                                  // 0x00642844: addiu $v0, $zero, 0xf0
    if (a1 == 0) a0 = v1;                                       // 0x00642848: movz $a0, $v1, $a1
    *(uint16_t*)((s1) + 0x12) = a0;                             // 0x0064284c: sh $a0, 0x12($s1)
    goto label_0x642cc8;                                        // 0x00642850: b 0x642cc8
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00642854: sb $v0, 0xa($s1)
label_0x642858:
    v1 = *(uint8_t*)((s1) + 0xab9);                             // 0x00642858: lbu $v1, 0xab9($s1)
    v0 = 0x34;                                                  // 0x0064285c: addiu $v0, $zero, 0x34
    if (v1 == v0) goto label_0x642970;                          // 0x00642860: beq $v1, $v0, 0x642970
    v0 = 0x4220 << 16;                                          // 0x00642864: lui $v0, 0x4220
    v0 = 0x13;                                                  // 0x00642868: addiu $v0, $zero, 0x13
    if (v1 == v0) goto label_0x64296c;                          // 0x0064286c: beq $v1, $v0, 0x64296c
    /* nop */                                                   // 0x00642870: nop 
    v0 = 0x28;                                                  // 0x00642874: addiu $v0, $zero, 0x28
    if (v1 == v0) goto label_0x64296c;                          // 0x00642878: beq $v1, $v0, 0x64296c
    /* nop */                                                   // 0x0064287c: nop 
    v0 = 0x22;                                                  // 0x00642880: addiu $v0, $zero, 0x22
    if (v1 == v0) goto label_0x64296c;                          // 0x00642884: beq $v1, $v0, 0x64296c
    /* nop */                                                   // 0x00642888: nop 
    v0 = 0xa;                                                   // 0x0064288c: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x64296c;                          // 0x00642890: beq $v1, $v0, 0x64296c
    /* nop */                                                   // 0x00642894: nop 
    v0 = 6;                                                     // 0x00642898: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x64296c;                          // 0x0064289c: beq $v1, $v0, 0x64296c
    /* nop */                                                   // 0x006428a0: nop 
    v0 = 4;                                                     // 0x006428a4: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x64296c;                          // 0x006428a8: beq $v1, $v0, 0x64296c
    /* nop */                                                   // 0x006428ac: nop 
    v0 = 2;                                                     // 0x006428b0: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x64296c;                          // 0x006428b4: beq $v1, $v0, 0x64296c
    /* nop */                                                   // 0x006428b8: nop 
    v0 = 0x33;                                                  // 0x006428bc: addiu $v0, $zero, 0x33
    if (v1 == v0) goto label_0x642924;                          // 0x006428c0: beq $v1, $v0, 0x642924
    v0 = 0x4220 << 16;                                          // 0x006428c4: lui $v0, 0x4220
    v0 = 0x2e;                                                  // 0x006428c8: addiu $v0, $zero, 0x2e
    if (v1 == v0) goto label_0x642920;                          // 0x006428cc: beq $v1, $v0, 0x642920
    /* nop */                                                   // 0x006428d0: nop 
    v0 = 0x2a;                                                  // 0x006428d4: addiu $v0, $zero, 0x2a
    if (v1 == v0) goto label_0x642920;                          // 0x006428d8: beq $v1, $v0, 0x642920
    /* nop */                                                   // 0x006428dc: nop 
    v0 = 0x27;                                                  // 0x006428e0: addiu $v0, $zero, 0x27
    if (v1 == v0) goto label_0x642920;                          // 0x006428e4: beq $v1, $v0, 0x642920
    /* nop */                                                   // 0x006428e8: nop 
    v0 = 0x21;                                                  // 0x006428ec: addiu $v0, $zero, 0x21
    if (v1 == v0) goto label_0x642920;                          // 0x006428f0: beq $v1, $v0, 0x642920
    /* nop */                                                   // 0x006428f4: nop 
    v0 = 9;                                                     // 0x006428f8: addiu $v0, $zero, 9
    if (v1 == v0) goto label_0x642920;                          // 0x006428fc: beq $v1, $v0, 0x642920
    /* nop */                                                   // 0x00642900: nop 
    v0 = 5;                                                     // 0x00642904: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x642920;                          // 0x00642908: beq $v1, $v0, 0x642920
    /* nop */                                                   // 0x0064290c: nop 
    v0 = 3;                                                     // 0x00642910: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x642920;                          // 0x00642914: beq $v1, $v0, 0x642920
    /* nop */                                                   // 0x00642918: nop 
    v0 = 1;                                                     // 0x0064291c: addiu $v0, $zero, 1
label_0x642920:
    v0 = 0x4220 << 16;                                          // 0x00642920: lui $v0, 0x4220
label_0x642924:
    a0 = s1 + 0x38;                                             // 0x00642924: addiu $a0, $s1, 0x38
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x00642928: mtc1 $v0, $f20
    a1 = s1 + 0xc44;                                            // 0x0064292c: addiu $a1, $s1, 0xc44
    func_00349ed0();  // 349ed0                                 // 0x00642930: jal 0x349ed0
    s0 = 0x201b;                                                // 0x00642934: addiu $s0, $zero, 0x201b
    v1 = (int64_t)v0 << 0x30;                                   // 0x00642938: dsll32 $v1, $v0, 0x10
    at = 0 | 0x8000;                                            // 0x0064293c: ori $at, $zero, 0x8000
    v0 = *(int16_t*)((s1) + 0xc5c);                             // 0x00642940: lh $v0, 0xc5c($s1)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00642944: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x00642948: subu $v0, $v1, $v0
    v0 = v0 & 0xffff;                                           // 0x0064294c: andi $v0, $v0, 0xffff
    at = (v0 < at) ? 1 : 0;                                     // 0x00642950: slt $at, $v0, $at
    if (at == 0) goto label_0x6429b4;                           // 0x00642954: beqz $at, 0x6429b4
    /* nop */                                                   // 0x00642958: nop 
    v0 = 0x4220 << 16;                                          // 0x0064295c: lui $v0, 0x4220
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x00642960: mtc1 $v0, $f20
    goto label_0x6429b4;                                        // 0x00642964: b 0x6429b4
    s0 = 0x201c;                                                // 0x00642968: addiu $s0, $zero, 0x201c
label_0x64296c:
    v0 = 0x4220 << 16;                                          // 0x0064296c: lui $v0, 0x4220
label_0x642970:
    a0 = s1 + 0x38;                                             // 0x00642970: addiu $a0, $s1, 0x38
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x00642974: mtc1 $v0, $f20
    a1 = s1 + 0xc44;                                            // 0x00642978: addiu $a1, $s1, 0xc44
    func_00349ed0();  // 349ed0                                 // 0x0064297c: jal 0x349ed0
    s0 = 0x201c;                                                // 0x00642980: addiu $s0, $zero, 0x201c
    v1 = (int64_t)v0 << 0x30;                                   // 0x00642984: dsll32 $v1, $v0, 0x10
    at = 0 | 0x8001;                                            // 0x00642988: ori $at, $zero, 0x8001
    v0 = *(int16_t*)((s1) + 0xc5c);                             // 0x0064298c: lh $v0, 0xc5c($s1)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00642990: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x00642994: subu $v0, $v1, $v0
    v0 = v0 & 0xffff;                                           // 0x00642998: andi $v0, $v0, 0xffff
    at = (v0 < at) ? 1 : 0;                                     // 0x0064299c: slt $at, $v0, $at
    if (at != 0) goto label_0x6429b4;                           // 0x006429a0: bnez $at, 0x6429b4
    /* nop */                                                   // 0x006429a4: nop 
    v0 = 0x4220 << 16;                                          // 0x006429a8: lui $v0, 0x4220
    s0 = 0x201b;                                                // 0x006429ac: addiu $s0, $zero, 0x201b
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x006429b0: mtc1 $v0, $f20
label_0x6429b4:
    FPU_F1 = *(float*)((s1) + 0xc44);  // Load float            // 0x006429b4: lwc1 $f1, 0xc44($s1)
    a0 = sp + 0x60;                                             // 0x006429b8: addiu $a0, $sp, 0x60
    FPU_F0 = *(float*)((s1) + 0x38);  // Load float             // 0x006429bc: lwc1 $f0, 0x38($s1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006429c0: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x60) = FPU_F0;  // Store float            // 0x006429c4: swc1 $f0, 0x60($sp)
    FPU_F1 = *(float*)((s1) + 0xc48);  // Load float            // 0x006429c8: lwc1 $f1, 0xc48($s1)
    FPU_F0 = *(float*)((s1) + 0x3c);  // Load float             // 0x006429cc: lwc1 $f0, 0x3c($s1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006429d0: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x64) = FPU_F0;  // Store float            // 0x006429d4: swc1 $f0, 0x64($sp)
    FPU_F1 = *(float*)((s1) + 0xc4c);  // Load float            // 0x006429d8: lwc1 $f1, 0xc4c($s1)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x006429dc: lwc1 $f0, 0x40($s1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006429e0: sub.s $f0, $f1, $f0
    func_00191a70();  // 191a70                                 // 0x006429e4: jal 0x191a70
    *(float*)((sp) + 0x68) = FPU_F0;  // Store float            // 0x006429e8: swc1 $f0, 0x68($sp)
    func_00191e50();  // 191e50                                 // 0x006429ec: jal 0x191e50
    FPU_F12 = FPU_F0;                                           // 0x006429f0: mov.s $f12, $f0
    FPU_cond = (FPU_F0 <= FPU_F20);                             // 0x006429f4: c.le.s $f0, $f20
    if (FPU_cond) goto label_0x642b48;                          // 0x006429f8: bc1t 0x642b48
    /* nop */                                                   // 0x006429fc: nop 
    v1 = *(uint8_t*)((s1) + 0xbb2);                             // 0x00642a00: lbu $v1, 0xbb2($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00642a04: mtc1 $zero, $f12
    v0 = 2;                                                     // 0x00642a08: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x642a28;                          // 0x00642a0c: bne $v1, $v0, 0x642a28
    v0 = 0xc100 << 16;                                          // 0x00642a10: lui $v0, 0xc100
    v0 = 0xc180 << 16;                                          // 0x00642a14: lui $v0, 0xc180
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00642a18: mtc1 $v0, $f13
    goto label_0x642a30;                                        // 0x00642a1c: b 0x642a30
    a1 = s0;                                                    // 0x00642a20: move $a1, $s0
    v0 = 0xc100 << 16;                                          // 0x00642a24: lui $v0, 0xc100
label_0x642a28:
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00642a28: mtc1 $v0, $f13
    a1 = s0;                                                    // 0x00642a2c: move $a1, $s0
label_0x642a30:
    func_005a4bf0();  // 5a4bf0                                 // 0x00642a30: jal 0x5a4bf0
    a0 = s1;                                                    // 0x00642a34: move $a0, $s1
    v1 = *(uint8_t*)((s1) + 0xab9);                             // 0x00642a38: lbu $v1, 0xab9($s1)
    v0 = 0x73 << 16;                                            // 0x00642a3c: lui $v0, 0x73
    v0 = 0x00729070;  // v0 + -0x6f90                           // 0x00642a40: addiu $v0, $v0, -0x6f90
    v1 = v1 << 4;                                               // 0x00642a44: sll $v1, $v1, 4
    v0 = v0 + v1;                                               // 0x00642a48: addu $v0, $v0, $v1
    v1 = *(int32_t*)(v0);                                       // 0x00642a4c: lw $v1, 0($v0)
    v0 = v1 & 0xf000;                                           // 0x00642a50: andi $v0, $v1, 0xf000
    if (v0 == 0) goto label_0x642ac8;                           // 0x00642a54: beqz $v0, 0x642ac8
    a1 = v1 & 0xfff;                                            // 0x00642a58: andi $a1, $v1, 0xfff
    a1 = v1 & 0xffff;                                           // 0x00642a5c: andi $a1, $v1, 0xffff
    func_005a4570();  // 5a4570                                 // 0x00642a60: jal 0x5a4570
    a0 = s1;                                                    // 0x00642a64: move $a0, $s1
    t0 = *(int16_t*)(v0);                                       // 0x00642a68: lh $t0, 0($v0)
    a2 = sp + 0x48;                                             // 0x00642a6c: addiu $a2, $sp, 0x48
    a3 = *(int16_t*)((v0) + 2);                                 // 0x00642a70: lh $a3, 2($v0)
    a0 = s1;                                                    // 0x00642a74: move $a0, $s1
    v1 = *(int16_t*)((v0) + 4);                                 // 0x00642a78: lh $v1, 4($v0)
    a1 = sp + 0x50;                                             // 0x00642a7c: addiu $a1, $sp, 0x50
    v0 = *(int16_t*)((v0) + 6);                                 // 0x00642a80: lh $v0, 6($v0)
    *(uint16_t*)(a2) = t0;                                      // 0x00642a84: sh $t0, 0($a2)
    *(uint16_t*)((a2) + 2) = a3;                                // 0x00642a88: sh $a3, 2($a2)
    *(uint16_t*)((a2) + 4) = v1;                                // 0x00642a8c: sh $v1, 4($a2)
    func_005a4420();  // 5a4420                                 // 0x00642a90: jal 0x5a4420
    *(uint16_t*)((a2) + 6) = v0;                                // 0x00642a94: sh $v0, 6($a2)
    FPU_F0 = *(float*)((s1) + 0x1e8);  // Load float            // 0x00642a98: lwc1 $f0, 0x1e8($s1)
    v0 = 0xbf80 << 16;                                          // 0x00642a9c: lui $v0, 0xbf80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00642aa0: mtc1 $v0, $f1
    a1 = *(int16_t*)((sp) + 0x58);                              // 0x00642aa4: lh $a1, 0x58($sp)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00642aa8: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x00642aac: move $a0, $s1
    a2 = 1;                                                     // 0x00642ab0: addiu $a2, $zero, 1
    func_0055e5e0();  // 55e5e0                                 // 0x00642ab4: jal 0x55e5e0
    FPU_F13 = FPU_F1 * FPU_F0;                                  // 0x00642ab8: mul.s $f13, $f1, $f0
    goto label_0x642af4;                                        // 0x00642abc: b 0x642af4
    *(uint32_t*)((s1) + 0x388) = 0;                             // 0x00642ac0: sw $zero, 0x388($s1)
    a1 = v1 & 0xfff;                                            // 0x00642ac4: andi $a1, $v1, 0xfff
label_0x642ac8:
    if (a1 == 0) goto label_0x642af4;                           // 0x00642ac8: beqz $a1, 0x642af4
    /* nop */                                                   // 0x00642acc: nop 
    FPU_F0 = *(float*)((s1) + 0x1e8);  // Load float            // 0x00642ad0: lwc1 $f0, 0x1e8($s1)
    v0 = 0xbf80 << 16;                                          // 0x00642ad4: lui $v0, 0xbf80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00642ad8: mtc1 $v0, $f1
    a0 = s1;                                                    // 0x00642adc: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00642ae0: mtc1 $zero, $f12
    a2 = 1;                                                     // 0x00642ae4: addiu $a2, $zero, 1
    func_0055e5e0();  // 55e5e0                                 // 0x00642ae8: jal 0x55e5e0
    FPU_F13 = FPU_F1 * FPU_F0;                                  // 0x00642aec: mul.s $f13, $f1, $f0
    *(uint32_t*)((s1) + 0x388) = 0;                             // 0x00642af0: sw $zero, 0x388($s1)
label_0x642af4:
    at = 0x31 << 16;                                            // 0x00642af4: lui $at, 0x31
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x00642af8: lbu $v0, 0x37ac($at)
    if (v0 == 0) goto label_0x642b28;                           // 0x00642afc: beqz $v0, 0x642b28
    /* nop */                                                   // 0x00642b00: nop 
    FPU_F0 = *(float*)((s1) + 0x1e8);  // Load float            // 0x00642b04: lwc1 $f0, 0x1e8($s1)
    v0 = 0x4000 << 16;                                          // 0x00642b08: lui $v0, 0x4000
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00642b0c: mtc1 $v0, $f1
    /* nop */                                                   // 0x00642b10: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x00642b14: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x00642b18: nop 
    /* nop */                                                   // 0x00642b1c: nop 
    goto label_0x642b2c;                                        // 0x00642b20: b 0x642b2c
    /* nop */                                                   // 0x00642b24: nop 
label_0x642b28:
    FPU_F0 = *(float*)((s1) + 0x1e8);  // Load float            // 0x00642b28: lwc1 $f0, 0x1e8($s1)
label_0x642b2c:
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00642b2c: cvt.w.s $f0, $f0
    v0 = 0xf1;                                                  // 0x00642b30: addiu $v0, $zero, 0xf1
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00642b34: mfc1 $v1, $f0
    /* nop */                                                   // 0x00642b38: nop 
    *(uint16_t*)((s1) + 0x12) = v1;                             // 0x00642b3c: sh $v1, 0x12($s1)
    goto label_0x642cc8;                                        // 0x00642b40: b 0x642cc8
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00642b44: sb $v0, 0xa($s1)
label_0x642b48:
    a1 = *(uint8_t*)((s1) + 0xab9);                             // 0x00642b48: lbu $a1, 0xab9($s1)
    v0 = 0xc180 << 16;                                          // 0x00642b4c: lui $v0, 0xc180
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00642b50: mtc1 $v0, $f13
    v1 = 0x73 << 16;                                            // 0x00642b54: lui $v1, 0x73
    v1 = 0x00729070;  // v1 + -0x6f90                           // 0x00642b58: addiu $v1, $v1, -0x6f90
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00642b5c: mtc1 $zero, $f12
    v0 = a1 << 4;                                               // 0x00642b60: sll $v0, $a1, 4
    v0 = v1 + v0;                                               // 0x00642b64: addu $v0, $v1, $v0
    a1 = *(int16_t*)(v0);                                       // 0x00642b68: lh $a1, 0($v0)
    func_005a4bf0();  // 5a4bf0                                 // 0x00642b6c: jal 0x5a4bf0
    a0 = s1;                                                    // 0x00642b70: move $a0, $s1
    at = 0x31 << 16;                                            // 0x00642b74: lui $at, 0x31
    a0 = 8;                                                     // 0x00642b78: addiu $a0, $zero, 8
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x00642b7c: lbu $a1, 0x37ac($at)
    v1 = 0x10;                                                  // 0x00642b80: addiu $v1, $zero, 0x10
    v0 = 0xf0;                                                  // 0x00642b84: addiu $v0, $zero, 0xf0
    if (a1 == 0) a0 = v1;                                       // 0x00642b88: movz $a0, $v1, $a1
    *(uint16_t*)((s1) + 0x12) = a0;                             // 0x00642b8c: sh $a0, 0x12($s1)
    goto label_0x642cc8;                                        // 0x00642b90: b 0x642cc8
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00642b94: sb $v0, 0xa($s1)
label_0x642b98:
    v0 = *(int16_t*)((s1) + 0x12);                              // 0x00642b98: lh $v0, 0x12($s1)
    if (v0 == 0) goto label_0x642cb0;                           // 0x00642b9c: beqz $v0, 0x642cb0
    v0 = 0x3f80 << 16;                                          // 0x00642ba0: lui $v0, 0x3f80
    v0 = 0xf1;                                                  // 0x00642ba4: addiu $v0, $zero, 0xf1
    if (v1 == v0) goto label_0x642be4;                          // 0x00642ba8: beq $v1, $v0, 0x642be4
    /* nop */                                                   // 0x00642bac: nop 
    v0 = 0xf0;                                                  // 0x00642bb0: addiu $v0, $zero, 0xf0
    if (v1 == v0) goto label_0x642bc4;                          // 0x00642bb4: beq $v1, $v0, 0x642bc4
    /* nop */                                                   // 0x00642bb8: nop 
    goto label_0x642c20;                                        // 0x00642bbc: b 0x642c20
    v0 = *(int16_t*)((s1) + 0x12);                              // 0x00642bc0: lh $v0, 0x12($s1)
label_0x642bc4:
    at = 0x31 << 16;                                            // 0x00642bc4: lui $at, 0x31
    v1 = 8;                                                     // 0x00642bc8: addiu $v1, $zero, 8
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x00642bcc: lbu $a0, 0x37ac($at)
    v0 = 0x10;                                                  // 0x00642bd0: addiu $v0, $zero, 0x10
    if (a0 == 0) v1 = v0;                                       // 0x00642bd4: movz $v1, $v0, $a0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00642bd8: mtc1 $v1, $f0
    goto label_0x642c1c;                                        // 0x00642bdc: b 0x642c1c
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00642be0: cvt.s.w $f20, $f0
label_0x642be4:
    at = 0x31 << 16;                                            // 0x00642be4: lui $at, 0x31
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x00642be8: lbu $v0, 0x37ac($at)
    if (v0 == 0) goto label_0x642c18;                           // 0x00642bec: beqz $v0, 0x642c18
    /* nop */                                                   // 0x00642bf0: nop 
    FPU_F0 = *(float*)((s1) + 0x1e8);  // Load float            // 0x00642bf4: lwc1 $f0, 0x1e8($s1)
    v0 = 0x4000 << 16;                                          // 0x00642bf8: lui $v0, 0x4000
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00642bfc: mtc1 $v0, $f1
    /* nop */                                                   // 0x00642c00: nop 
    FPU_F20 = FPU_F0 / FPU_F1;                                  // 0x00642c04: div.s $f20, $f0, $f1
    /* nop */                                                   // 0x00642c08: nop 
    /* nop */                                                   // 0x00642c0c: nop 
    goto label_0x642c1c;                                        // 0x00642c10: b 0x642c1c
    /* nop */                                                   // 0x00642c14: nop 
label_0x642c18:
    FPU_F20 = *(float*)((s1) + 0x1e8);  // Load float           // 0x00642c18: lwc1 $f20, 0x1e8($s1)
label_0x642c1c:
    v0 = *(int16_t*)((s1) + 0x12);                              // 0x00642c1c: lh $v0, 0x12($s1)
label_0x642c20:
    a0 = s1 + 0x38;                                             // 0x00642c20: addiu $a0, $s1, 0x38
    a1 = s1 + 0xc50;                                            // 0x00642c24: addiu $a1, $s1, 0xc50
    a2 = s1 + 0xc44;                                            // 0x00642c28: addiu $a2, $s1, 0xc44
    FPU_F13 = FPU_F20;                                          // 0x00642c2c: mov.s $f13, $f20
    v0 = v0 + -1;                                               // 0x00642c30: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0x12) = v0;                             // 0x00642c34: sh $v0, 0x12($s1)
    v0 = *(int16_t*)((s1) + 0x12);                              // 0x00642c38: lh $v0, 0x12($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00642c3c: mtc1 $v0, $f0
    /* nop */                                                   // 0x00642c40: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00642c44: cvt.s.w $f0, $f0
    func_00639b90();  // 639b90                                 // 0x00642c48: jal 0x639b90
    FPU_F12 = FPU_F20 - FPU_F0;                                 // 0x00642c4c: sub.s $f12, $f20, $f0
    v0 = *(int16_t*)((s1) + 0x12);                              // 0x00642c50: lh $v0, 0x12($s1)
    a0 = s1 + 0x92;                                             // 0x00642c54: addiu $a0, $s1, 0x92
    a1 = s1 + 0xc5e;                                            // 0x00642c58: addiu $a1, $s1, 0xc5e
    a2 = s1 + 0xc5c;                                            // 0x00642c5c: addiu $a2, $s1, 0xc5c
    FPU_F13 = FPU_F20;                                          // 0x00642c60: mov.s $f13, $f20
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00642c64: mtc1 $v0, $f0
    /* nop */                                                   // 0x00642c68: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00642c6c: cvt.s.w $f0, $f0
    func_00639e50();  // 639e50                                 // 0x00642c70: jal 0x639e50
    FPU_F12 = FPU_F20 - FPU_F0;                                 // 0x00642c74: sub.s $f12, $f20, $f0
    v0 = *(int16_t*)((s1) + 0x12);                              // 0x00642c78: lh $v0, 0x12($s1)
    if (v0 != 0) goto label_0x642cac;                           // 0x00642c7c: bnez $v0, 0x642cac
    /* nop */                                                   // 0x00642c80: nop 
    FPU_F2 = *(float*)((s1) + 0xc44);  // Load float            // 0x00642c84: lwc1 $f2, 0xc44($s1)
    v0 = 1;                                                     // 0x00642c88: addiu $v0, $zero, 1
    FPU_F1 = *(float*)((s1) + 0xc48);  // Load float            // 0x00642c8c: lwc1 $f1, 0xc48($s1)
    FPU_F0 = *(float*)((s1) + 0xc4c);  // Load float            // 0x00642c90: lwc1 $f0, 0xc4c($s1)
    *(float*)((s1) + 0x38) = FPU_F2;  // Store float            // 0x00642c94: swc1 $f2, 0x38($s1)
    *(float*)((s1) + 0x3c) = FPU_F1;  // Store float            // 0x00642c98: swc1 $f1, 0x3c($s1)
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x00642c9c: swc1 $f0, 0x40($s1)
    v1 = *(int16_t*)((s1) + 0xc5c);                             // 0x00642ca0: lh $v1, 0xc5c($s1)
    goto label_0x642ccc;                                        // 0x00642ca4: b 0x642ccc
    *(uint16_t*)((s1) + 0x92) = v1;                             // 0x00642ca8: sh $v1, 0x92($s1)
label_0x642cac:
    v0 = 0x3f80 << 16;                                          // 0x00642cac: lui $v0, 0x3f80
label_0x642cb0:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00642cb0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00642cb4: jal 0x55eb00
    a0 = s1;                                                    // 0x00642cb8: move $a0, $s1
    *(uint32_t*)((s1) + 0x4e4) = 0;                             // 0x00642cbc: sw $zero, 0x4e4($s1)
    *(uint32_t*)((s1) + 0x4e8) = 0;                             // 0x00642cc0: sw $zero, 0x4e8($s1)
    *(uint32_t*)((s1) + 0x4ec) = 0;                             // 0x00642cc4: sw $zero, 0x4ec($s1)
label_0x642cc8:
    v0 = 0;                                                     // 0x00642cc8: move $v0, $zero
label_0x642ccc:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00642ccc: ld $ra, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00642cd0: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00642cd4: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00642cd8: lq $s0, 0x10($sp)
    return;                                                     // 0x00642cdc: jr $ra
    sp = sp + 0x70;                                             // 0x00642ce0: addiu $sp, $sp, 0x70
}