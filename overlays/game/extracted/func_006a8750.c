void func_006a8750() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a8750: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x006a8754: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a8758: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a875c: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xbbd) = v1;                             // 0x006a8760: sb $v1, 0xbbd($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x006a8764: lbu $a2, 0xa($a0)
    at = ((unsigned)a2 < (unsigned)6) ? 1 : 0;                  // 0x006a8768: sltiu $at, $a2, 6
    if (at == 0) goto label_0x6a894c;                           // 0x006a876c: beqz $at, 0x6a894c
    s0 = a0;                                                    // 0x006a8770: move $s0, $a0
    a1 = 0x75 << 16;                                            // 0x006a8774: lui $a1, 0x75
    v1 = a2 << 2;                                               // 0x006a8778: sll $v1, $a2, 2
    a1 = 0x00753d80;  // a1 + 0x3d80                            // 0x006a877c: addiu $a1, $a1, 0x3d80
    v1 = v1 + a1;                                               // 0x006a8780: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x006a8784: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x006a8788: jr $v1
    /* nop */                                                   // 0x006a878c: nop 
label_0x6a8790:
    v0 = a2 + 1;                                                // 0x006a8790: addiu $v0, $a2, 1
    a1 = 0x10;                                                  // 0x006a8794: addiu $a1, $zero, 0x10
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a8798: mtc1 $zero, $f12
    func_006aa920();  // 6aa920                                 // 0x006a879c: jal 0x6aa920
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a87a0: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x006a87a4: jal 0x55efb0
    a0 = s0;                                                    // 0x006a87a8: move $a0, $s0
    goto label_0x6a8950;                                        // 0x006a87ac: b 0x6a8950
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a87b0: ld $ra, 0x10($sp)
label_0x6a87b4:
    v0 = 0x3f80 << 16;                                          // 0x006a87b4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a87b8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a87bc: jal 0x55eb00
    /* nop */                                                   // 0x006a87c0: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x006a87c4: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4190 << 16;                                          // 0x006a87c8: lui $v1, 0x4190
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006a87cc: mtc1 $v1, $f0
    /* nop */                                                   // 0x006a87d0: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006a87d4: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6a894c;                          // 0x006a87d8: bc1t 0x6a894c
    /* nop */                                                   // 0x006a87dc: nop 
    v1 = *(uint8_t*)((s0) + 0x174);                             // 0x006a87e0: lbu $v1, 0x174($s0)
    v0 = 0xff;                                                  // 0x006a87e4: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x6a8800;                          // 0x006a87e8: bne $v1, $v0, 0x6a8800
    v1 = 4;                                                     // 0x006a87ec: addiu $v1, $zero, 4
    v0 = 2;                                                     // 0x006a87f0: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006a87f4: sb $v1, 0xa($s0)
    goto label_0x6a880c;                                        // 0x006a87f8: b 0x6a880c
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006a87fc: sh $v0, 0xe($s0)
label_0x6a8800:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006a8800: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x006a8804: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a8808: sb $v0, 0xa($s0)
label_0x6a880c:
    func_006a8960();  // 6a8960                                 // 0x006a880c: jal 0x6a8960
    a0 = s0;                                                    // 0x006a8810: move $a0, $s0
    goto label_0x6a894c;                                        // 0x006a8814: b 0x6a894c
    /* nop */                                                   // 0x006a8818: nop 
label_0x6a881c:
    v0 = 0x3f80 << 16;                                          // 0x006a881c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a8820: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a8824: jal 0x55eb00
    /* nop */                                                   // 0x006a8828: nop 
    FPU_F2 = *(float*)((s0) + 0xd40);  // Load float            // 0x006a882c: lwc1 $f2, 0xd40($s0)
    FPU_F1 = *(float*)((gp) + -0x7df8);  // Load float          // 0x006a8830: lwc1 $f1, -0x7df8($gp)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006a8834: lwc1 $f0, 0x3c($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006a8838: add.s $f1, $f1, $f2
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006a883c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6a887c;                          // 0x006a8840: bc1t 0x6a887c
    a0 = s0;                                                    // 0x006a8844: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006a8848: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a884c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006a8850: move $a0, $s0
    a1 = 0x13;                                                  // 0x006a8854: addiu $a1, $zero, 0x13
    v0 = v0 + 1;                                                // 0x006a8858: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a885c: sb $v0, 0xa($s0)
    FPU_F1 = *(float*)((s0) + 0xd40);  // Load float            // 0x006a8860: lwc1 $f1, 0xd40($s0)
    FPU_F0 = *(float*)((gp) + -0x7df8);  // Load float          // 0x006a8864: lwc1 $f0, -0x7df8($gp)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006a8868: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006a886c: swc1 $f0, 0x3c($s0)
    func_006aa920();  // 6aa920                                 // 0x006a8870: jal 0x6aa920
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x006a8874: sb $zero, 0xbbb($s0)
    a0 = s0;                                                    // 0x006a8878: move $a0, $s0
label_0x6a887c:
    func_006a89e0();  // 6a89e0                                 // 0x006a887c: jal 0x6a89e0
    /* nop */                                                   // 0x006a8880: nop 
    goto label_0x6a894c;                                        // 0x006a8884: b 0x6a894c
    /* nop */                                                   // 0x006a8888: nop 
label_0x6a888c:
    v0 = 0x3f80 << 16;                                          // 0x006a888c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a8890: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a8894: jal 0x55eb00
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x006a8898: sb $zero, 0xbbd($s0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x006a889c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006a88a0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6a894c;                           // 0x006a88a4: blez $v1, 0x6a894c
    a0 = s0;                                                    // 0x006a88a8: move $a0, $s0
    a1 = 4;                                                     // 0x006a88ac: addiu $a1, $zero, 4
    func_006aa1f0();  // 6aa1f0                                 // 0x006a88b0: jal 0x6aa1f0
    a2 = 1;                                                     // 0x006a88b4: addiu $a2, $zero, 1
    goto label_0x6a894c;                                        // 0x006a88b8: b 0x6a894c
    /* nop */                                                   // 0x006a88bc: nop 
label_0x6a88c0:
    v0 = 0x3f80 << 16;                                          // 0x006a88c0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a88c4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a88c8: jal 0x55eb00
    /* nop */                                                   // 0x006a88cc: nop 
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x006a88d0: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x006a88d4: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006a88d8: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006a88dc: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006a88e0: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x6a8910;                            // 0x006a88e4: bgtz $v0, 0x6a8910
    a0 = s0;                                                    // 0x006a88e8: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006a88ec: lbu $v1, 0xa($s0)
    v0 = 0x4180 << 16;                                          // 0x006a88f0: lui $v0, 0x4180
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a88f4: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x006a88f8: move $a0, $s0
    a1 = 0xe;                                                   // 0x006a88fc: addiu $a1, $zero, 0xe
    v0 = v1 + 1;                                                // 0x006a8900: addiu $v0, $v1, 1
    func_006aa920();  // 6aa920                                 // 0x006a8904: jal 0x6aa920
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a8908: sb $v0, 0xa($s0)
    a0 = s0;                                                    // 0x006a890c: move $a0, $s0
label_0x6a8910:
    func_006a89e0();  // 6a89e0                                 // 0x006a8910: jal 0x6a89e0
    /* nop */                                                   // 0x006a8914: nop 
    goto label_0x6a894c;                                        // 0x006a8918: b 0x6a894c
    /* nop */                                                   // 0x006a891c: nop 
label_0x6a8920:
    v0 = 0x3f80 << 16;                                          // 0x006a8920: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a8924: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a8928: jal 0x55eb00
    /* nop */                                                   // 0x006a892c: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006a8930: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006a8934: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6a894c;                           // 0x006a8938: blez $v1, 0x6a894c
    a0 = s0;                                                    // 0x006a893c: move $a0, $s0
    a1 = 1;                                                     // 0x006a8940: addiu $a1, $zero, 1
    func_006aa1f0();  // 6aa1f0                                 // 0x006a8944: jal 0x6aa1f0
    a2 = 4;                                                     // 0x006a8948: addiu $a2, $zero, 4
label_0x6a894c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a894c: ld $ra, 0x10($sp)
label_0x6a8950:
    s0 = *(vec128_t*)(sp);                                      // 0x006a8950: lq $s0, 0($sp)
    return;                                                     // 0x006a8954: jr $ra
    sp = sp + 0x20;                                             // 0x006a8958: addiu $sp, $sp, 0x20
}