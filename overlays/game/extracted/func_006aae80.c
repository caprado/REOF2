void func_006aae80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006aae80: addiu $sp, $sp, -0x80
    v0 = 0xc;                                                   // 0x006aae84: addiu $v0, $zero, 0xc
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006aae88: sd $ra, 0x20($sp)
    v1 = sp + 0x30;                                             // 0x006aae8c: addiu $v1, $sp, 0x30
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006aae90: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006aae94: sq $s0, 0($sp)
    if (v1 == 0) goto label_0x6aaebc;                           // 0x006aae98: beqz $v1, 0x6aaebc
    s1 = a0;                                                    // 0x006aae9c: move $s1, $a0
label_0x6aaea0:
    *(uint8_t*)(v1) = 0;                                        // 0x006aaea0: sb $zero, 0($v1)
    v0 = v0 + -1;                                               // 0x006aaea4: addiu $v0, $v0, -1
    v1 = v1 + 1;                                                // 0x006aaea8: addiu $v1, $v1, 1
    /* nop */                                                   // 0x006aaeac: nop 
    /* nop */                                                   // 0x006aaeb0: nop 
    if (v0 != 0) goto label_0x6aaea0;                           // 0x006aaeb4: bnez $v0, 0x6aaea0
    /* nop */                                                   // 0x006aaeb8: nop 
label_0x6aaebc:
    func_00191a70();  // 191a70                                 // 0x006aaebc: jal 0x191a70
    a0 = s1 + 0xc0;                                             // 0x006aaec0: addiu $a0, $s1, 0xc0
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x006aaec4: mtc1 $zero, $f1
    /* nop */                                                   // 0x006aaec8: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006aaecc: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x6ab0ac;                          // 0x006aaed0: bc1t 0x6ab0ac
    /* nop */                                                   // 0x006aaed4: nop 
    v0 = 0x4292 << 16;                                          // 0x006aaed8: lui $v0, 0x4292
    a0 = sp + 0x40;                                             // 0x006aaedc: addiu $a0, $sp, 0x40
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006aaee0: mtc1 $v0, $f1
    a1 = s1 + 0xc0;                                             // 0x006aaee4: addiu $a1, $s1, 0xc0
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006aaee8: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006aaeec: nop 
    /* nop */                                                   // 0x006aaef0: nop 
    func_003435d0();  // 3435d0                                 // 0x006aaef4: jal 0x3435d0
    /* nop */                                                   // 0x006aaef8: nop 
    a0 = sp + 0x50;                                             // 0x006aaefc: addiu $a0, $sp, 0x50
    a1 = sp + 0x40;                                             // 0x006aaf00: addiu $a1, $sp, 0x40
    func_003434f0();  // 3434f0                                 // 0x006aaf04: jal 0x3434f0
    a2 = s1 + 0x38;                                             // 0x006aaf08: addiu $a2, $s1, 0x38
    v0 = 0x20 << 16;                                            // 0x006aaf0c: lui $v0, 0x20
    a0 = s1 + 0x38;                                             // 0x006aaf10: addiu $a0, $s1, 0x38
    a1 = sp + 0x50;                                             // 0x006aaf14: addiu $a1, $sp, 0x50
    a2 = sp + 0x70;                                             // 0x006aaf18: addiu $a2, $sp, 0x70
    a3 = sp + 0x60;                                             // 0x006aaf1c: addiu $a3, $sp, 0x60
    t1 = 0;                                                     // 0x006aaf20: move $t1, $zero
    t0 = 0x0020ffff;  // v0 | 0xffff                            // 0x006aaf24: ori $t0, $v0, 0xffff
    func_00549660();  // 549660                                 // 0x006aaf28: jal 0x549660
    t2 = sp + 0x7c;                                             // 0x006aaf2c: addiu $t2, $sp, 0x7c
    if (v0 == 0) goto label_0x6ab0ac;                           // 0x006aaf30: beqz $v0, 0x6ab0ac
    /* nop */                                                   // 0x006aaf34: nop 
    a1 = *(int32_t*)((sp) + 0x7c);                              // 0x006aaf38: lw $a1, 0x7c($sp)
    a0 = 2;                                                     // 0x006aaf3c: addiu $a0, $zero, 2
    v1 = a1 & 0xff;                                             // 0x006aaf40: andi $v1, $a1, 0xff
    if (v1 == a0) goto label_0x6ab0ac;                          // 0x006aaf44: beq $v1, $a0, 0x6ab0ac
    v1 = 0x10 << 16;                                            // 0x006aaf48: lui $v1, 0x10
    v1 = a1 & v1;                                               // 0x006aaf4c: and $v1, $a1, $v1
    if (v1 == 0) goto label_0x6ab0ac;                           // 0x006aaf50: beqz $v1, 0x6ab0ac
    /* nop */                                                   // 0x006aaf54: nop 
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x006aaf58: lbu $v1, 8($s1)
    v0 = 7;                                                     // 0x006aaf5c: addiu $v0, $zero, 7
    *(uint8_t*)((s1) + 0xbfc) = v1;                             // 0x006aaf60: sb $v1, 0xbfc($s1)
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x006aaf64: lbu $v1, 9($s1)
    *(uint8_t*)((s1) + 0xbfd) = v1;                             // 0x006aaf68: sb $v1, 0xbfd($s1)
    v1 = *(int16_t*)((s1) + 0x520);                             // 0x006aaf6c: lh $v1, 0x520($s1)
    *(uint16_t*)((s1) + 0xd5e) = v1;                            // 0x006aaf70: sh $v1, 0xd5e($s1)
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x006aaf74: lbu $v1, 9($s1)
    *(uint8_t*)((s1) + 0xb) = v1;                               // 0x006aaf78: sb $v1, 0xb($s1)
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006aaf7c: sb $v0, 9($s1)
    v0 = *(uint8_t*)((s1) + 0xbbb);                             // 0x006aaf80: lbu $v0, 0xbbb($s1)
    if (v0 != 0) goto label_0x6aaf94;                           // 0x006aaf84: bnez $v0, 0x6aaf94
    s0 = 0;                                                     // 0x006aaf88: move $s0, $zero
    goto label_0x6aaf9c;                                        // 0x006aaf8c: b 0x6aaf9c
    *(uint8_t*)((s1) + 0xa) = a0;                               // 0x006aaf90: sb $a0, 0xa($s1)
label_0x6aaf94:
    v0 = 3;                                                     // 0x006aaf94: addiu $v0, $zero, 3
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006aaf98: sb $v0, 0xa($s1)
label_0x6aaf9c:
    v1 = *(uint8_t*)((s1) + 0xbbb);                             // 0x006aaf9c: lbu $v1, 0xbbb($s1)
    v0 = 2;                                                     // 0x006aafa0: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6aaff4;                          // 0x006aafa4: bne $v1, $v0, 0x6aaff4
    a0 = sp + 0x60;                                             // 0x006aafa8: addiu $a0, $sp, 0x60
    a0 = s1 + 0xd18;                                            // 0x006aafac: addiu $a0, $s1, 0xd18
    func_00191ba0();  // 191ba0                                 // 0x006aafb0: jal 0x191ba0
    a1 = sp + 0x60;                                             // 0x006aafb4: addiu $a1, $sp, 0x60
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x006aafb8: mtc1 $zero, $f1
    /* nop */                                                   // 0x006aafbc: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x006aafc0: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x6aafe4;                         // 0x006aafc4: bc1f 0x6aafe4
    a0 = sp + 0x30;                                             // 0x006aafc8: addiu $a0, $sp, 0x30
    a0 = sp + 0x60;                                             // 0x006aafcc: addiu $a0, $sp, 0x60
    func_00349ed0();  // 349ed0                                 // 0x006aafd0: jal 0x349ed0
    a1 = sp + 0x30;                                             // 0x006aafd4: addiu $a1, $sp, 0x30
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x006aafd8: sh $v0, 0x92($s1)
    goto label_0x6ab000;                                        // 0x006aafdc: b 0x6ab000
    s0 = 1;                                                     // 0x006aafe0: addiu $s0, $zero, 1
label_0x6aafe4:
    func_00349ed0();  // 349ed0                                 // 0x006aafe4: jal 0x349ed0
    a1 = sp + 0x60;                                             // 0x006aafe8: addiu $a1, $sp, 0x60
    goto label_0x6ab000;                                        // 0x006aafec: b 0x6ab000
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x006aaff0: sh $v0, 0x92($s1)
label_0x6aaff4:
    func_00349ed0();  // 349ed0                                 // 0x006aaff4: jal 0x349ed0
    a1 = sp + 0x30;                                             // 0x006aaff8: addiu $a1, $sp, 0x30
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x006aaffc: sh $v0, 0x92($s1)
label_0x6ab000:
    v1 = *(uint16_t*)((s1) + 0x546);                            // 0x006ab000: lhu $v1, 0x546($s1)
    v0 = 0x4294 << 16;                                          // 0x006ab004: lui $v0, 0x4294
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006ab008: mtc1 $v0, $f2
    a0 = s1;                                                    // 0x006ab00c: move $a0, $s1
    v0 = v1 | 1;                                                // 0x006ab010: ori $v0, $v1, 1
    *(uint16_t*)((s1) + 0x546) = v0;                            // 0x006ab014: sh $v0, 0x546($s1)
    FPU_F0 = *(float*)((sp) + 0x60);  // Load float             // 0x006ab018: lwc1 $f0, 0x60($sp)
    FPU_F1 = *(float*)((sp) + 0x70);  // Load float             // 0x006ab01c: lwc1 $f1, 0x70($sp)
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x006ab020: mul.s $f0, $f0, $f2
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006ab024: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x38) = FPU_F0;  // Store float            // 0x006ab028: swc1 $f0, 0x38($s1)
    FPU_F0 = *(float*)((sp) + 0x64);  // Load float             // 0x006ab02c: lwc1 $f0, 0x64($sp)
    FPU_F1 = *(float*)((sp) + 0x74);  // Load float             // 0x006ab030: lwc1 $f1, 0x74($sp)
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x006ab034: mul.s $f0, $f0, $f2
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006ab038: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x006ab03c: swc1 $f0, 0x3c($s1)
    FPU_F0 = *(float*)((sp) + 0x68);  // Load float             // 0x006ab040: lwc1 $f0, 0x68($sp)
    FPU_F1 = *(float*)((sp) + 0x78);  // Load float             // 0x006ab044: lwc1 $f1, 0x78($sp)
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x006ab048: mul.s $f0, $f0, $f2
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006ab04c: add.s $f0, $f1, $f0
    func_006aac10();  // 6aac10                                 // 0x006ab050: jal 0x6aac10
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x006ab054: swc1 $f0, 0x40($s1)
    if (s0 == 0) goto label_0x6ab070;                           // 0x006ab058: beqz $s0, 0x6ab070
    v1 = 7;                                                     // 0x006ab05c: addiu $v1, $zero, 7
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x006ab060: lh $v1, 0x92($s1)
    v1 = v1 + -0x8000;                                          // 0x006ab064: addiu $v1, $v1, -0x8000
    *(uint16_t*)((s1) + 0x92) = v1;                             // 0x006ab068: sh $v1, 0x92($s1)
    v1 = 7;                                                     // 0x006ab06c: addiu $v1, $zero, 7
label_0x6ab070:
    a0 = sp + 0x70;                                             // 0x006ab070: addiu $a0, $sp, 0x70
    *(uint8_t*)((s1) + 0xc54) = v1;                             // 0x006ab074: sb $v1, 0xc54($s1)
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x006ab078: lwc1 $f2, 0($a0)
    v1 = sp + 0x60;                                             // 0x006ab07c: addiu $v1, $sp, 0x60
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x006ab080: lwc1 $f1, 4($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x006ab084: lwc1 $f0, 8($a0)
    *(float*)((s1) + 0xd24) = FPU_F2;  // Store float           // 0x006ab088: swc1 $f2, 0xd24($s1)
    *(float*)((s1) + 0xd28) = FPU_F1;  // Store float           // 0x006ab08c: swc1 $f1, 0xd28($s1)
    *(float*)((s1) + 0xd2c) = FPU_F0;  // Store float           // 0x006ab090: swc1 $f0, 0xd2c($s1)
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x006ab094: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x006ab098: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x006ab09c: lwc1 $f0, 8($v1)
    *(float*)((s1) + 0xd18) = FPU_F2;  // Store float           // 0x006ab0a0: swc1 $f2, 0xd18($s1)
    *(float*)((s1) + 0xd1c) = FPU_F1;  // Store float           // 0x006ab0a4: swc1 $f1, 0xd1c($s1)
    *(float*)((s1) + 0xd20) = FPU_F0;  // Store float           // 0x006ab0a8: swc1 $f0, 0xd20($s1)
label_0x6ab0ac:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ab0ac: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006ab0b0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ab0b4: lq $s0, 0($sp)
    return;                                                     // 0x006ab0b8: jr $ra
    sp = sp + 0x80;                                             // 0x006ab0bc: addiu $sp, $sp, 0x80
}