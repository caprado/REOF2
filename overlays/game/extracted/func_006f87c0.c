void func_006f87c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006f87c0: addiu $sp, $sp, -0x40
    v0 = 0x36 << 16;                                            // 0x006f87c4: lui $v0, 0x36
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006f87c8: sd $ra, 0x30($sp)
    v0 = 0x00362c70;  // v0 + 0x2c70                            // 0x006f87cc: addiu $v0, $v0, 0x2c70
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x006f87d0: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006f87d4: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006f87d8: swc1 $f20, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xfd1);                             // 0x006f87dc: lbu $a1, 0xfd1($a0)
    v1 = a1 << 4;                                               // 0x006f87e0: sll $v1, $a1, 4
    v1 = v1 - a1;                                               // 0x006f87e4: subu $v1, $v1, $a1
    v1 = v1 << 3;                                               // 0x006f87e8: sll $v1, $v1, 3
    v1 = v0 + v1;                                               // 0x006f87ec: addu $v1, $v0, $v1
    v0 = *(uint16_t*)((v1) + 0x22);                             // 0x006f87f0: lhu $v0, 0x22($v1)
    v0 = v0 | 1;                                                // 0x006f87f4: ori $v0, $v0, 1
    *(uint16_t*)((v1) + 0x22) = v0;                             // 0x006f87f8: sh $v0, 0x22($v1)
    v0 = *(uint16_t*)((a0) + 0x546);                            // 0x006f87fc: lhu $v0, 0x546($a0)
    v0 = v0 & 0xfffe;                                           // 0x006f8800: andi $v0, $v0, 0xfffe
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x006f8804: sh $v0, 0x546($a0)
    v0 = *(int16_t*)((a0) + 0xfd8);                             // 0x006f8808: lh $v0, 0xfd8($a0)
    if (v0 == 0) goto label_0x6f881c;                           // 0x006f880c: beqz $v0, 0x6f881c
    s1 = a0;                                                    // 0x006f8810: move $s1, $a0
    v0 = v0 + -1;                                               // 0x006f8814: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xfd8) = v0;                            // 0x006f8818: sh $v0, 0xfd8($s1)
label_0x6f881c:
    v0 = 0x4396 << 16;                                          // 0x006f881c: lui $v0, 0x4396
    a0 = s1;                                                    // 0x006f8820: move $a0, $s1
    func_006f9780();  // 6f9780                                 // 0x006f8824: jal 0x6f9780
    *(uint32_t*)((s1) + 0xff8) = v0;                            // 0x006f8828: sw $v0, 0xff8($s1)
    if (v0 == 0) goto label_0x6f89cc;                           // 0x006f882c: beqz $v0, 0x6f89cc
    /* nop */                                                   // 0x006f8830: nop 
    v1 = *(uint8_t*)((s1) + 0x103e);                            // 0x006f8834: lbu $v1, 0x103e($s1)
    v0 = 0x48 << 16;                                            // 0x006f8838: lui $v0, 0x48
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006f883c: addiu $v0, $v0, -0x42d0
    a0 = s1;                                                    // 0x006f8840: move $a0, $s1
    a1 = v1 + -1;                                               // 0x006f8844: addiu $a1, $v1, -1
    v1 = a1 << 4;                                               // 0x006f8848: sll $v1, $a1, 4
    v1 = v1 + a1;                                               // 0x006f884c: addu $v1, $v1, $a1
    v1 = v1 << 8;                                               // 0x006f8850: sll $v1, $v1, 8
    func_006f98c0();  // 6f98c0                                 // 0x006f8854: jal 0x6f98c0
    s0 = v0 + v1;                                               // 0x006f8858: addu $s0, $v0, $v1
    if (v0 == 0) goto label_0x6f89cc;                           // 0x006f885c: beqz $v0, 0x6f89cc
    a0 = s1;                                                    // 0x006f8860: move $a0, $s1
    func_006f9940();  // 6f9940                                 // 0x006f8864: jal 0x6f9940
    a1 = s0;                                                    // 0x006f8868: move $a1, $s0
    if (v0 == 0) goto label_0x6f89cc;                           // 0x006f886c: beqz $v0, 0x6f89cc
    a0 = s1;                                                    // 0x006f8870: move $a0, $s1
    func_00639af0();  // 639af0                                 // 0x006f8874: jal 0x639af0
    a1 = s0 + 0x38;                                             // 0x006f8878: addiu $a1, $s0, 0x38
    FPU_F20 = FPU_F0;                                           // 0x006f887c: mov.s $f20, $f0
    v1 = 0x4396 << 16;                                          // 0x006f8880: lui $v1, 0x4396
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006f8884: mtc1 $v1, $f0
    /* nop */                                                   // 0x006f8888: nop 
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006f888c: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x6f88ec;                          // 0x006f8890: bc1t 0x6f88ec
    a0 = s1;                                                    // 0x006f8894: move $a0, $s1
    func_006f9960();  // 6f9960                                 // 0x006f8898: jal 0x6f9960
    /* nop */                                                   // 0x006f889c: nop 
    a0 = *(int32_t*)((s1) + 0xbb8);                             // 0x006f88a0: lw $a0, 0xbb8($s1)
    v1 = 0x800 << 16;                                           // 0x006f88a4: lui $v1, 0x800
    v1 = a0 & v1;                                               // 0x006f88a8: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x6f88e0;                           // 0x006f88ac: bnez $v1, 0x6f88e0
    /* nop */                                                   // 0x006f88b0: nop 
    v1 = *(uint8_t*)((s1) + 0xfd3);                             // 0x006f88b4: lbu $v1, 0xfd3($s1)
    if (v1 == 0) goto label_0x6f88d4;                           // 0x006f88b8: beqz $v1, 0x6f88d4
    /* nop */                                                   // 0x006f88bc: nop 
    *(uint8_t*)((s1) + 8) = 0;                                  // 0x006f88c0: sb $zero, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x006f88c4: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006f88c8: sb $zero, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006f88cc: sb $zero, 0xb($s1)
    *(uint8_t*)((s1) + 0xfd4) = 0;                              // 0x006f88d0: sb $zero, 0xfd4($s1)
label_0x6f88d4:
    *(uint8_t*)((s1) + 0xfd3) = 0;                              // 0x006f88d4: sb $zero, 0xfd3($s1)
    v1 = 1;                                                     // 0x006f88d8: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 1) = v1;                                 // 0x006f88dc: sb $v1, 1($s1)
label_0x6f88e0:
    *(uint8_t*)((s1) + 0xfef) = 0;                              // 0x006f88e0: sb $zero, 0xfef($s1)
    goto label_0x6f89cc;                                        // 0x006f88e4: b 0x6f89cc
    *(uint16_t*)((s1) + 0xfd8) = 0;                             // 0x006f88e8: sh $zero, 0xfd8($s1)
label_0x6f88ec:
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x006f88ec: lw $a0, 0xbb8($s0)
    v1 = 0x200 << 16;                                           // 0x006f88f0: lui $v1, 0x200
    v1 = a0 & v1;                                               // 0x006f88f4: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x6f8914;                           // 0x006f88f8: beqz $v1, 0x6f8914
    v1 = 0x42c8 << 16;                                          // 0x006f88fc: lui $v1, 0x42c8
    func_006f99c0();  // 6f99c0                                 // 0x006f8900: jal 0x6f99c0
    a0 = s1;                                                    // 0x006f8904: move $a0, $s1
    if (v0 != 0) goto label_0x6f89cc;                           // 0x006f8908: bnez $v0, 0x6f89cc
    /* nop */                                                   // 0x006f890c: nop 
    v1 = 0x42c8 << 16;                                          // 0x006f8910: lui $v1, 0x42c8
label_0x6f8914:
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006f8914: mtc1 $v1, $f0
    /* nop */                                                   // 0x006f8918: nop 
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006f891c: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x6f8984;                          // 0x006f8920: bc1t 0x6f8984
    /* nop */                                                   // 0x006f8924: nop 
    a0 = *(int32_t*)((s1) + 0xbb8);                             // 0x006f8928: lw $a0, 0xbb8($s1)
    v1 = 0x800 << 16;                                           // 0x006f892c: lui $v1, 0x800
    v1 = a0 & v1;                                               // 0x006f8930: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x6f8968;                           // 0x006f8934: bnez $v1, 0x6f8968
    /* nop */                                                   // 0x006f8938: nop 
    a0 = *(uint8_t*)((s1) + 0xfd3);                             // 0x006f893c: lbu $a0, 0xfd3($s1)
    v1 = 1;                                                     // 0x006f8940: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6f8960;                          // 0x006f8944: beq $a0, $v1, 0x6f8960
    v1 = 1;                                                     // 0x006f8948: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 8) = 0;                                  // 0x006f894c: sb $zero, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x006f8950: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006f8954: sb $zero, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006f8958: sb $zero, 0xb($s1)
    *(uint8_t*)((s1) + 0xfd4) = 0;                              // 0x006f895c: sb $zero, 0xfd4($s1)
label_0x6f8960:
    *(uint8_t*)((s1) + 0xfd3) = v1;                             // 0x006f8960: sb $v1, 0xfd3($s1)
    *(uint8_t*)((s1) + 1) = v1;                                 // 0x006f8964: sb $v1, 1($s1)
label_0x6f8968:
    v1 = *(int16_t*)((s1) + 0xfd8);                             // 0x006f8968: lh $v1, 0xfd8($s1)
    if (v1 != 0) goto label_0x6f89cc;                           // 0x006f896c: bnez $v1, 0x6f89cc
    a0 = s1;                                                    // 0x006f8970: move $a0, $s1
    func_006f9420();  // 6f9420                                 // 0x006f8974: jal 0x6f9420
    a1 = s0;                                                    // 0x006f8978: move $a1, $s0
    goto label_0x6f89d0;                                        // 0x006f897c: b 0x6f89d0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006f8980: ld $ra, 0x30($sp)
label_0x6f8984:
    a0 = *(int32_t*)((s1) + 0xbb8);                             // 0x006f8984: lw $a0, 0xbb8($s1)
    v1 = 0x800 << 16;                                           // 0x006f8988: lui $v1, 0x800
    v1 = a0 & v1;                                               // 0x006f898c: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x6f89c4;                           // 0x006f8990: bnez $v1, 0x6f89c4
    /* nop */                                                   // 0x006f8994: nop 
    v1 = *(uint8_t*)((s1) + 0xfd3);                             // 0x006f8998: lbu $v1, 0xfd3($s1)
    if (v1 == 0) goto label_0x6f89b8;                           // 0x006f899c: beqz $v1, 0x6f89b8
    /* nop */                                                   // 0x006f89a0: nop 
    *(uint8_t*)((s1) + 8) = 0;                                  // 0x006f89a4: sb $zero, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x006f89a8: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006f89ac: sb $zero, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006f89b0: sb $zero, 0xb($s1)
    *(uint8_t*)((s1) + 0xfd4) = 0;                              // 0x006f89b4: sb $zero, 0xfd4($s1)
label_0x6f89b8:
    *(uint8_t*)((s1) + 0xfd3) = 0;                              // 0x006f89b8: sb $zero, 0xfd3($s1)
    v1 = 1;                                                     // 0x006f89bc: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 1) = v1;                                 // 0x006f89c0: sb $v1, 1($s1)
label_0x6f89c4:
    *(uint8_t*)((s1) + 0xfef) = 0;                              // 0x006f89c4: sb $zero, 0xfef($s1)
    *(uint16_t*)((s1) + 0xfd8) = 0;                             // 0x006f89c8: sh $zero, 0xfd8($s1)
label_0x6f89cc:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006f89cc: ld $ra, 0x30($sp)
label_0x6f89d0:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006f89d0: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x006f89d4: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006f89d8: lq $s0, 0x10($sp)
    return;                                                     // 0x006f89dc: jr $ra
    sp = sp + 0x40;                                             // 0x006f89e0: addiu $sp, $sp, 0x40
}