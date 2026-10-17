void func_005aae20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005aae20: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005aae24: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005aae28: sq $s0, 0($sp)
    goto label_0x5ab06c;                                        // 0x005aae2c: b 0x5ab06c
    s0 = a0;                                                    // 0x005aae30: move $s0, $a0
label_0x5aae34:
    if (a1 == v1) goto label_0x5ab010;                          // 0x005aae34: beq $a1, $v1, 0x5ab010
    a0 = 1;                                                     // 0x005aae38: addiu $a0, $zero, 1
    v1 = 3;                                                     // 0x005aae3c: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x5aaf88;                          // 0x005aae40: beq $a1, $v1, 0x5aaf88
    a0 = 1;                                                     // 0x005aae44: addiu $a0, $zero, 1
    v1 = 2;                                                     // 0x005aae48: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5aaf28;                          // 0x005aae4c: beq $a1, $v1, 0x5aaf28
    a0 = 1;                                                     // 0x005aae50: addiu $a0, $zero, 1
    a0 = 1;                                                     // 0x005aae54: addiu $a0, $zero, 1
    if (a1 == a0) goto label_0x5aaec8;                          // 0x005aae58: beq $a1, $a0, 0x5aaec8
    /* nop */                                                   // 0x005aae5c: nop 
    if (a1 == 0) goto label_0x5aae70;                           // 0x005aae60: beqz $a1, 0x5aae70
    /* nop */                                                   // 0x005aae64: nop 
    goto label_0x5ab070;                                        // 0x005aae68: b 0x5ab070
    a1 = *(uint8_t*)(s0);                                       // 0x005aae6c: lbu $a1, 0($s0)
label_0x5aae70:
    func_00545710();  // 545710                                 // 0x005aae70: jal 0x545710
    /* nop */                                                   // 0x005aae74: nop 
    if (v0 == 0) goto label_0x5aaec0;                           // 0x005aae78: beqz $v0, 0x5aaec0
    v1 = 1;                                                     // 0x005aae7c: addiu $v1, $zero, 1
    a0 = 5;                                                     // 0x005aae80: addiu $a0, $zero, 5
    *(uint8_t*)(v0) = v1;                                       // 0x005aae84: sb $v1, 0($v0)
    *(uint8_t*)((v0) + 2) = a0;                                 // 0x005aae88: sb $a0, 2($v0)
    v1 = 0x5b << 16;                                            // 0x005aae8c: lui $v1, 0x5b
    *(uint32_t*)((v0) + 0x18) = 0;                              // 0x005aae90: sw $zero, 0x18($v0)
    v1 = 0x005ab090;  // v1 + -0x4f70                           // 0x005aae94: addiu $v1, $v1, -0x4f70
    *(uint32_t*)((v0) + 0x28) = 0;                              // 0x005aae98: sw $zero, 0x28($v0)
    a0 = *(uint8_t*)(s0);                                       // 0x005aae9c: lbu $a0, 0($s0)
    *(uint8_t*)((v0) + 3) = a0;                                 // 0x005aaea0: sb $a0, 3($v0)
    a0 = *(uint8_t*)((s0) + 1);                                 // 0x005aaea4: lbu $a0, 1($s0)
    *(uint8_t*)((v0) + 4) = a0;                                 // 0x005aaea8: sb $a0, 4($v0)
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x005aaeac: lbu $a0, 2($s0)
    *(uint8_t*)((v0) + 5) = a0;                                 // 0x005aaeb0: sb $a0, 5($v0)
    FPU_F0 = *(float*)((s0) + 4);  // Load float                // 0x005aaeb4: lwc1 $f0, 4($s0)
    *(float*)((v0) + 0x70) = FPU_F0;  // Store float            // 0x005aaeb8: swc1 $f0, 0x70($v0)
    *(uint32_t*)((v0) + 0x14) = v1;                             // 0x005aaebc: sw $v1, 0x14($v0)
label_0x5aaec0:
    goto label_0x5ab06c;                                        // 0x005aaec0: b 0x5ab06c
    s0 = s0 + 8;                                                // 0x005aaec4: addiu $s0, $s0, 8
label_0x5aaec8:
    func_00545710();  // 545710                                 // 0x005aaec8: jal 0x545710
    /* nop */                                                   // 0x005aaecc: nop 
    if (v0 == 0) goto label_0x5aaf20;                           // 0x005aaed0: beqz $v0, 0x5aaf20
    v1 = 1;                                                     // 0x005aaed4: addiu $v1, $zero, 1
    a0 = 5;                                                     // 0x005aaed8: addiu $a0, $zero, 5
    *(uint8_t*)(v0) = v1;                                       // 0x005aaedc: sb $v1, 0($v0)
    *(uint8_t*)((v0) + 2) = a0;                                 // 0x005aaee0: sb $a0, 2($v0)
    v1 = 0x5b << 16;                                            // 0x005aaee4: lui $v1, 0x5b
    *(uint32_t*)((v0) + 0x18) = 0;                              // 0x005aaee8: sw $zero, 0x18($v0)
    v1 = 0x005ab190;  // v1 + -0x4e70                           // 0x005aaeec: addiu $v1, $v1, -0x4e70
    *(uint32_t*)((v0) + 0x28) = 0;                              // 0x005aaef0: sw $zero, 0x28($v0)
    a0 = *(uint8_t*)(s0);                                       // 0x005aaef4: lbu $a0, 0($s0)
    *(uint8_t*)((v0) + 3) = a0;                                 // 0x005aaef8: sb $a0, 3($v0)
    a0 = *(uint8_t*)((s0) + 1);                                 // 0x005aaefc: lbu $a0, 1($s0)
    *(uint8_t*)((v0) + 4) = a0;                                 // 0x005aaf00: sb $a0, 4($v0)
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x005aaf04: lbu $a0, 2($s0)
    *(uint8_t*)((v0) + 5) = a0;                                 // 0x005aaf08: sb $a0, 5($v0)
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x005aaf0c: lbu $a0, 3($s0)
    *(uint8_t*)((v0) + 0xb) = a0;                               // 0x005aaf10: sb $a0, 0xb($v0)
    FPU_F0 = *(float*)((s0) + 4);  // Load float                // 0x005aaf14: lwc1 $f0, 4($s0)
    *(float*)((v0) + 0x70) = FPU_F0;  // Store float            // 0x005aaf18: swc1 $f0, 0x70($v0)
    *(uint32_t*)((v0) + 0x14) = v1;                             // 0x005aaf1c: sw $v1, 0x14($v0)
label_0x5aaf20:
    goto label_0x5ab06c;                                        // 0x005aaf20: b 0x5ab06c
    s0 = s0 + 8;                                                // 0x005aaf24: addiu $s0, $s0, 8
label_0x5aaf28:
    func_00545710();  // 545710                                 // 0x005aaf28: jal 0x545710
    /* nop */                                                   // 0x005aaf2c: nop 
    if (v0 == 0) goto label_0x5aaf80;                           // 0x005aaf30: beqz $v0, 0x5aaf80
    v1 = 1;                                                     // 0x005aaf34: addiu $v1, $zero, 1
    a0 = 5;                                                     // 0x005aaf38: addiu $a0, $zero, 5
    *(uint8_t*)(v0) = v1;                                       // 0x005aaf3c: sb $v1, 0($v0)
    *(uint8_t*)((v0) + 2) = a0;                                 // 0x005aaf40: sb $a0, 2($v0)
    v1 = 0x5b << 16;                                            // 0x005aaf44: lui $v1, 0x5b
    *(uint32_t*)((v0) + 0x18) = 0;                              // 0x005aaf48: sw $zero, 0x18($v0)
    v1 = 0x005ab380;  // v1 + -0x4c80                           // 0x005aaf4c: addiu $v1, $v1, -0x4c80
    *(uint32_t*)((v0) + 0x28) = 0;                              // 0x005aaf50: sw $zero, 0x28($v0)
    a0 = *(uint8_t*)(s0);                                       // 0x005aaf54: lbu $a0, 0($s0)
    *(uint8_t*)((v0) + 3) = a0;                                 // 0x005aaf58: sb $a0, 3($v0)
    a0 = *(uint8_t*)((s0) + 1);                                 // 0x005aaf5c: lbu $a0, 1($s0)
    *(uint8_t*)((v0) + 4) = a0;                                 // 0x005aaf60: sb $a0, 4($v0)
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x005aaf64: lbu $a0, 2($s0)
    *(uint8_t*)((v0) + 5) = a0;                                 // 0x005aaf68: sb $a0, 5($v0)
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x005aaf6c: lbu $a0, 3($s0)
    *(uint8_t*)((v0) + 0xb) = a0;                               // 0x005aaf70: sb $a0, 0xb($v0)
    FPU_F0 = *(float*)((s0) + 4);  // Load float                // 0x005aaf74: lwc1 $f0, 4($s0)
    *(float*)((v0) + 0x70) = FPU_F0;  // Store float            // 0x005aaf78: swc1 $f0, 0x70($v0)
    *(uint32_t*)((v0) + 0x14) = v1;                             // 0x005aaf7c: sw $v1, 0x14($v0)
label_0x5aaf80:
    goto label_0x5ab06c;                                        // 0x005aaf80: b 0x5ab06c
    s0 = s0 + 8;                                                // 0x005aaf84: addiu $s0, $s0, 8
label_0x5aaf88:
    func_00545710();  // 545710                                 // 0x005aaf88: jal 0x545710
    /* nop */                                                   // 0x005aaf8c: nop 
    if (v0 == 0) goto label_0x5ab008;                           // 0x005aaf90: beqz $v0, 0x5ab008
    a0 = 1;                                                     // 0x005aaf94: addiu $a0, $zero, 1
    v1 = 5;                                                     // 0x005aaf98: addiu $v1, $zero, 5
    *(uint8_t*)(v0) = a0;                                       // 0x005aaf9c: sb $a0, 0($v0)
    *(uint8_t*)((v0) + 2) = v1;                                 // 0x005aafa0: sb $v1, 2($v0)
    *(uint32_t*)((v0) + 0x18) = 0;                              // 0x005aafa4: sw $zero, 0x18($v0)
    *(uint32_t*)((v0) + 0x28) = 0;                              // 0x005aafa8: sw $zero, 0x28($v0)
    v1 = *(uint8_t*)(s0);                                       // 0x005aafac: lbu $v1, 0($s0)
    *(uint8_t*)((v0) + 3) = v1;                                 // 0x005aafb0: sb $v1, 3($v0)
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x005aafb4: lbu $v1, 1($s0)
    *(uint8_t*)((v0) + 4) = v1;                                 // 0x005aafb8: sb $v1, 4($v0)
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x005aafbc: lbu $v1, 2($s0)
    *(uint8_t*)((v0) + 5) = v1;                                 // 0x005aafc0: sb $v1, 5($v0)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x005aafc4: lw $v1, 4($s0)
    if (v1 < 0) goto label_0x5aafdc;                            // 0x005aafc8: bltz $v1, 0x5aafdc
    /* nop */                                                   // 0x005aafcc: nop 
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005aafd0: mtc1 $v1, $f0
    goto label_0x5aaff8;                                        // 0x005aafd4: b 0x5aaff8
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005aafd8: cvt.s.w $f0, $f0
label_0x5aafdc:
    a0 = (unsigned)v1 >> 1;                                     // 0x005aafdc: srl $a0, $v1, 1
    v1 = v1 & 1;                                                // 0x005aafe0: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x005aafe4: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005aafe8: mtc1 $a0, $f0
    /* nop */                                                   // 0x005aafec: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005aaff0: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005aaff4: add.s $f0, $f0, $f0
label_0x5aaff8:
    v1 = 0x5b << 16;                                            // 0x005aaff8: lui $v1, 0x5b
    *(float*)((v0) + 0x70) = FPU_F0;  // Store float            // 0x005aaffc: swc1 $f0, 0x70($v0)
    v1 = 0x005ab650;  // v1 + -0x49b0                           // 0x005ab000: addiu $v1, $v1, -0x49b0
    *(uint32_t*)((v0) + 0x14) = v1;                             // 0x005ab004: sw $v1, 0x14($v0)
label_0x5ab008:
    goto label_0x5ab06c;                                        // 0x005ab008: b 0x5ab06c
    s0 = s0 + 8;                                                // 0x005ab00c: addiu $s0, $s0, 8
label_0x5ab010:
    func_00545710();  // 545710                                 // 0x005ab010: jal 0x545710
    /* nop */                                                   // 0x005ab014: nop 
    if (v0 == 0) goto label_0x5ab068;                           // 0x005ab018: beqz $v0, 0x5ab068
    v1 = 1;                                                     // 0x005ab01c: addiu $v1, $zero, 1
    a0 = 5;                                                     // 0x005ab020: addiu $a0, $zero, 5
    *(uint8_t*)(v0) = v1;                                       // 0x005ab024: sb $v1, 0($v0)
    *(uint8_t*)((v0) + 2) = a0;                                 // 0x005ab028: sb $a0, 2($v0)
    v1 = 0x5b << 16;                                            // 0x005ab02c: lui $v1, 0x5b
    *(uint32_t*)((v0) + 0x18) = 0;                              // 0x005ab030: sw $zero, 0x18($v0)
    v1 = 0x005ab730;  // v1 + -0x48d0                           // 0x005ab034: addiu $v1, $v1, -0x48d0
    *(uint32_t*)((v0) + 0x28) = 0;                              // 0x005ab038: sw $zero, 0x28($v0)
    a0 = *(uint8_t*)(s0);                                       // 0x005ab03c: lbu $a0, 0($s0)
    *(uint8_t*)((v0) + 3) = a0;                                 // 0x005ab040: sb $a0, 3($v0)
    a0 = *(uint8_t*)((s0) + 1);                                 // 0x005ab044: lbu $a0, 1($s0)
    *(uint8_t*)((v0) + 4) = a0;                                 // 0x005ab048: sb $a0, 4($v0)
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x005ab04c: lbu $a0, 2($s0)
    *(uint8_t*)((v0) + 5) = a0;                                 // 0x005ab050: sb $a0, 5($v0)
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x005ab054: lbu $a0, 3($s0)
    *(uint8_t*)((v0) + 0xb) = a0;                               // 0x005ab058: sb $a0, 0xb($v0)
    FPU_F0 = *(float*)((s0) + 4);  // Load float                // 0x005ab05c: lwc1 $f0, 4($s0)
    *(float*)((v0) + 0x70) = FPU_F0;  // Store float            // 0x005ab060: swc1 $f0, 0x70($v0)
    *(uint32_t*)((v0) + 0x14) = v1;                             // 0x005ab064: sw $v1, 0x14($v0)
label_0x5ab068:
    s0 = s0 + 8;                                                // 0x005ab068: addiu $s0, $s0, 8
label_0x5ab06c:
    a1 = *(uint8_t*)(s0);                                       // 0x005ab06c: lbu $a1, 0($s0)
label_0x5ab070:
    v1 = 0xff;                                                  // 0x005ab070: addiu $v1, $zero, 0xff
    if (a1 != v1) goto label_0x5aae34;                          // 0x005ab074: bne $a1, $v1, 0x5aae34
    v1 = 4;                                                     // 0x005ab078: addiu $v1, $zero, 4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ab07c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ab080: lq $s0, 0($sp)
    return;                                                     // 0x005ab084: jr $ra
    sp = sp + 0x20;                                             // 0x005ab088: addiu $sp, $sp, 0x20
}