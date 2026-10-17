void func_00582f70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00582f70: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00582f74: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00582f78: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00582f7c: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 8);                                 // 0x00582f80: lbu $a0, 8($a0)
    if (a0 == 0) goto label_0x58313c;                           // 0x00582f84: beqz $a0, 0x58313c
    v1 = 2;                                                     // 0x00582f88: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x582fa0;                          // 0x00582f8c: bne $a0, $v1, 0x582fa0
    /* nop */                                                   // 0x00582f90: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00582f94: lbu $v1, 0xa($s0)
    if (v1 != 0) goto label_0x58313c;                           // 0x00582f98: bnez $v1, 0x58313c
    /* nop */                                                   // 0x00582f9c: nop 
label_0x582fa0:
    a0 = s0 + 0x38;                                             // 0x00582fa0: addiu $a0, $s0, 0x38
    a1 = s0 + 0x174;                                            // 0x00582fa4: addiu $a1, $s0, 0x174
    func_005f2b60();  // 5f2b60                                 // 0x00582fa8: jal 0x5f2b60
    a2 = 0xff;                                                  // 0x00582fac: addiu $a2, $zero, 0xff
    *(float*)((s0) + 0x170) = FPU_F0;  // Store float           // 0x00582fb0: swc1 $f0, 0x170($s0)
    v0 = 0x43fa << 16;                                          // 0x00582fb4: lui $v0, 0x43fa
    FPU_F3 = *(float*)((s0) + 0x38);  // Load float             // 0x00582fb8: lwc1 $f3, 0x38($s0)
    a0 = sp + 0x20;                                             // 0x00582fbc: addiu $a0, $sp, 0x20
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x00582fc0: lwc1 $f2, 0x3c($s0)
    a1 = sp + 0x2f;                                             // 0x00582fc4: addiu $a1, $sp, 0x2f
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x00582fc8: lwc1 $f1, 0x40($s0)
    a2 = 0x81;                                                  // 0x00582fcc: addiu $a2, $zero, 0x81
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00582fd0: mtc1 $v0, $f0
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x00582fd4: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x00582fd8: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x00582fdc: swc1 $f1, 8($a0)
    FPU_F1 = *(float*)((sp) + 0x24);  // Load float             // 0x00582fe0: lwc1 $f1, 0x24($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00582fe4: add.s $f0, $f1, $f0
    func_005f2b60();  // 5f2b60                                 // 0x00582fe8: jal 0x5f2b60
    *(float*)((sp) + 0x24) = FPU_F0;  // Store float            // 0x00582fec: swc1 $f0, 0x24($sp)
    *(float*)((s0) + 0x184) = FPU_F0;  // Store float           // 0x00582ff0: swc1 $f0, 0x184($s0)
    v1 = 0x81;                                                  // 0x00582ff4: addiu $v1, $zero, 0x81
    a1 = *(uint8_t*)((sp) + 0x2f);                              // 0x00582ff8: lbu $a1, 0x2f($sp)
    if (a1 != v1) goto label_0x583078;                          // 0x00582ffc: bne $a1, $v1, 0x583078
    v1 = 0x81;                                                  // 0x00583000: addiu $v1, $zero, 0x81
    a0 = *(uint8_t*)((s0) + 0x174);                             // 0x00583004: lbu $a0, 0x174($s0)
    v1 = 3;                                                     // 0x00583008: addiu $v1, $zero, 3
    if (a0 != v1) goto label_0x583074;                          // 0x0058300c: bne $a0, $v1, 0x583074
    v1 = 1;                                                     // 0x00583010: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xbbd) = v1;                             // 0x00583014: sb $v1, 0xbbd($s0)
    *(uint8_t*)((s0) + 0x188) = v1;                             // 0x00583018: sb $v1, 0x188($s0)
    a1 = *(uint8_t*)((s0) + 8);                                 // 0x0058301c: lbu $a1, 8($s0)
    if (a1 != v1) goto label_0x58303c;                          // 0x00583020: bne $a1, $v1, 0x58303c
    a0 = 3;                                                     // 0x00583024: addiu $a0, $zero, 3
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x00583028: lbu $a0, 9($s0)
    v1 = 6;                                                     // 0x0058302c: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x58313c;                          // 0x00583030: beq $a0, $v1, 0x58313c
    /* nop */                                                   // 0x00583034: nop 
    a0 = 3;                                                     // 0x00583038: addiu $a0, $zero, 3
label_0x58303c:
    if (a1 != a0) goto label_0x583050;                          // 0x0058303c: bne $a1, $a0, 0x583050
    /* nop */                                                   // 0x00583040: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00583044: lbu $v1, 9($s0)
    if (v1 == a0) goto label_0x58313c;                          // 0x00583048: beq $v1, $a0, 0x58313c
    /* nop */                                                   // 0x0058304c: nop 
label_0x583050:
    FPU_F1 = *(float*)((s0) + 0x184);  // Load float            // 0x00583050: lwc1 $f1, 0x184($s0)
    v1 = 0x4307 << 16;                                          // 0x00583054: lui $v1, 0x4307
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00583058: mtc1 $v1, $f0
    v1 = 0x81;                                                  // 0x0058305c: addiu $v1, $zero, 0x81
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00583060: sub.s $f0, $f1, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x00583064: swc1 $f0, 0x3c($s0)
    *(uint8_t*)((s0) + 0x54f) = 0;                              // 0x00583068: sb $zero, 0x54f($s0)
    goto label_0x5830c4;                                        // 0x0058306c: b 0x5830c4
    *(uint8_t*)((s0) + 0xc56) = v1;                             // 0x00583070: sb $v1, 0xc56($s0)
label_0x583074:
    v1 = 0x81;                                                  // 0x00583074: addiu $v1, $zero, 0x81
label_0x583078:
    if (a1 == v1) goto label_0x583090;                          // 0x00583078: beq $a1, $v1, 0x583090
    /* nop */                                                   // 0x0058307c: nop 
    a0 = *(uint8_t*)((s0) + 0x174);                             // 0x00583080: lbu $a0, 0x174($s0)
    v1 = 3;                                                     // 0x00583084: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5830a4;                          // 0x00583088: beq $a0, $v1, 0x5830a4
    v1 = 1;                                                     // 0x0058308c: addiu $v1, $zero, 1
label_0x583090:
    a0 = *(uint8_t*)((s0) + 0x174);                             // 0x00583090: lbu $a0, 0x174($s0)
    v1 = 0xff;                                                  // 0x00583094: addiu $v1, $zero, 0xff
    if (a0 != v1) goto label_0x5830b4;                          // 0x00583098: bne $a0, $v1, 0x5830b4
    /* nop */                                                   // 0x0058309c: nop 
    v1 = 1;                                                     // 0x005830a0: addiu $v1, $zero, 1
label_0x5830a4:
    *(uint8_t*)((s0) + 0xbbd) = v1;                             // 0x005830a4: sb $v1, 0xbbd($s0)
    FPU_F0 = *(float*)((s0) + 0xd18);  // Load float            // 0x005830a8: lwc1 $f0, 0xd18($s0)
    goto label_0x5830c4;                                        // 0x005830ac: b 0x5830c4
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005830b0: swc1 $f0, 0x3c($s0)
label_0x5830b4:
    *(uint8_t*)((s0) + 0x188) = 0;                              // 0x005830b4: sb $zero, 0x188($s0)
    v1 = 1;                                                     // 0x005830b8: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0x54f) = v1;                             // 0x005830bc: sb $v1, 0x54f($s0)
    *(uint8_t*)((s0) + 0xc56) = 0;                              // 0x005830c0: sb $zero, 0xc56($s0)
label_0x5830c4:
    a0 = *(uint8_t*)((s0) + 0x188);                             // 0x005830c4: lbu $a0, 0x188($s0)
    v1 = 0x25 << 16;                                            // 0x005830c8: lui $v1, 0x25
    v1 = 0x00249b60;  // v1 + -0x64a0                           // 0x005830cc: addiu $v1, $v1, -0x64a0
    a0 = a0 << 2;                                               // 0x005830d0: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x005830d4: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005830d8: lw $v1, 0($v1)
    FPU_F3 = *(float*)(v1);  // Load float                      // 0x005830dc: lwc1 $f3, 0($v1)
    FPU_F2 = *(float*)((v1) + 4);  // Load float                // 0x005830e0: lwc1 $f2, 4($v1)
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x005830e4: lwc1 $f1, 8($v1)
    FPU_F0 = *(float*)((v1) + 0xc);  // Load float              // 0x005830e8: lwc1 $f0, 0xc($v1)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x005830ec: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x005830f0: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x005830f4: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x005830f8: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x005830fc: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x00583100: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x00583104: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x00583108: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x0058310c: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x00583110: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x00583114: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x00583118: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x0058311c: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x00583120: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x00583124: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x00583128: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x0058312c: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x00583130: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x00583134: swc1 $f1, 0x1c4($s0)
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x00583138: swc1 $f0, 0x1c8($s0)
label_0x58313c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058313c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00583140: lq $s0, 0($sp)
    return;                                                     // 0x00583144: jr $ra
    sp = sp + 0x30;                                             // 0x00583148: addiu $sp, $sp, 0x30
}