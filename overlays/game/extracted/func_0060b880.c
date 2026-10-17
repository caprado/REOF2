void func_0060b880() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0060b880: addiu $sp, $sp, -0x40
    v0 = 0x47;                                                  // 0x0060b884: addiu $v0, $zero, 0x47
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0060b888: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0060b88c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0060b890: swc1 $f20, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0060b894: lhu $v1, 0x546($a0)
    v1 = v1 | 0xf;                                              // 0x0060b898: ori $v1, $v1, 0xf
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0060b89c: sh $v1, 0x546($a0)
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x0060b8a0: lw $v1, 0xbb8($a0)
    v1 = v1 | 0x2000;                                           // 0x0060b8a4: ori $v1, $v1, 0x2000
    *(uint32_t*)((a0) + 0xbb8) = v1;                            // 0x0060b8a8: sw $v1, 0xbb8($a0)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x0060b8ac: lbu $v1, 9($a0)
    if (v1 != v0) goto label_0x60b8cc;                          // 0x0060b8b0: bne $v1, $v0, 0x60b8cc
    s0 = a0;                                                    // 0x0060b8b4: move $s0, $a0
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0060b8b8: lw $v1, 0xbb8($s0)
    v0 = 0x100 << 16;                                           // 0x0060b8bc: lui $v0, 0x100
    v0 = v1 & v0;                                               // 0x0060b8c0: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x60b8d8;                           // 0x0060b8c4: beqz $v0, 0x60b8d8
    a0 = s0;                                                    // 0x0060b8c8: move $a0, $s0
label_0x60b8cc:
    v0 = 0xff;                                                  // 0x0060b8cc: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0x32) = v0;                              // 0x0060b8d0: sb $v0, 0x32($s0)
    a0 = s0;                                                    // 0x0060b8d4: move $a0, $s0
label_0x60b8d8:
    func_0063b190();  // 63b190                                 // 0x0060b8d8: jal 0x63b190
    /* nop */                                                   // 0x0060b8dc: nop 
    if (v0 == 0) goto label_0x60b90c;                           // 0x0060b8e0: beqz $v0, 0x60b90c
    /* nop */                                                   // 0x0060b8e4: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0060b8e8: sb $zero, 0xa($s0)
    v0 = 0x100 << 16;                                           // 0x0060b8ec: lui $v0, 0x100
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0060b8f0: lw $v1, 0xbb8($s0)
    v0 = v1 & v0;                                               // 0x0060b8f4: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x60b90c;                           // 0x0060b8f8: beqz $v0, 0x60b90c
    /* nop */                                                   // 0x0060b8fc: nop 
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x0060b900: lbu $a1, 3($s0)
    func_0068aa40();  // 68aa40                                 // 0x0060b904: jal 0x68aa40
    a0 = *(uint8_t*)((s0) + 0xcc0);                             // 0x0060b908: lbu $a0, 0xcc0($s0)
label_0x60b90c:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060b90c: lbu $a0, 0xa($s0)
    v1 = 0xff;                                                  // 0x0060b910: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x60bd98;                          // 0x0060b914: beq $a0, $v1, 0x60bd98
    v0 = 3;                                                     // 0x0060b918: addiu $v0, $zero, 3
    if (a0 == v0) goto label_0x60bd70;                          // 0x0060b91c: beq $a0, $v0, 0x60bd70
    /* nop */                                                   // 0x0060b920: nop 
    v0 = 2;                                                     // 0x0060b924: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x60bc60;                          // 0x0060b928: beq $a0, $v0, 0x60bc60
    v1 = 1;                                                     // 0x0060b92c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x60baec;                          // 0x0060b930: beq $a0, $v1, 0x60baec
    v0 = a0 + 1;                                                // 0x0060b934: addiu $v0, $a0, 1
    if (a0 == 0) goto label_0x60b948;                           // 0x0060b938: beqz $a0, 0x60b948
    v0 = 0xb;                                                   // 0x0060b93c: addiu $v0, $zero, 0xb
    goto label_0x60bad4;                                        // 0x0060b940: b 0x60bad4
    a0 = s0;                                                    // 0x0060b944: move $a0, $s0
label_0x60b948:
    a0 = s0;                                                    // 0x0060b948: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0060b94c: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0060b950: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0060b954: sb $v1, 0xd14($s0)
    v1 = 0x3f80 << 16;                                          // 0x0060b958: lui $v1, 0x3f80
    v0 = 0x100 << 16;                                           // 0x0060b95c: lui $v0, 0x100
    *(uint32_t*)((s0) + 0xbc0) = v1;                            // 0x0060b960: sw $v1, 0xbc0($s0)
    *(uint8_t*)((s0) + 0xcea) = 0;                              // 0x0060b964: sb $zero, 0xcea($s0)
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0060b968: lw $v1, 0xbb8($s0)
    v0 = v1 & v0;                                               // 0x0060b96c: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x60b9ec;                           // 0x0060b970: beqz $v0, 0x60b9ec
    /* nop */                                                   // 0x0060b974: nop 
    func_001afb50();  // 1afb50                                 // 0x0060b978: jal 0x1afb50
    /* nop */                                                   // 0x0060b97c: nop 
    v1 = 1;                                                     // 0x0060b980: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x60b9e0;                          // 0x0060b984: bne $v0, $v1, 0x60b9e0
    /* nop */                                                   // 0x0060b988: nop 
    func_001afb10();  // 1afb10                                 // 0x0060b98c: jal 0x1afb10
    /* nop */                                                   // 0x0060b990: nop 
    v1 = 1;                                                     // 0x0060b994: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x60b9bc;                          // 0x0060b998: bne $v0, $v1, 0x60b9bc
    /* nop */                                                   // 0x0060b99c: nop 
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x0060b9a0: lbu $a1, 3($s0)
    if (a1 == 0) goto label_0x60b9ec;                           // 0x0060b9a4: beqz $a1, 0x60b9ec
    /* nop */                                                   // 0x0060b9a8: nop 
    func_0068aa90();  // 68aa90                                 // 0x0060b9ac: jal 0x68aa90
    a0 = *(uint8_t*)((s0) + 0xcc0);                             // 0x0060b9b0: lbu $a0, 0xcc0($s0)
    goto label_0x60b9f0;                                        // 0x0060b9b4: b 0x60b9f0
    FPU_F0 = *(float*)((s0) + 0xabc);  // Load float            // 0x0060b9b8: lwc1 $f0, 0xabc($s0)
label_0x60b9bc:
    func_001af6e0();  // 1af6e0                                 // 0x0060b9bc: jal 0x1af6e0
    /* nop */                                                   // 0x0060b9c0: nop 
    if (v0 != 0) goto label_0x60b9ec;                           // 0x0060b9c4: bnez $v0, 0x60b9ec
    /* nop */                                                   // 0x0060b9c8: nop 
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x0060b9cc: lbu $a1, 3($s0)
    func_0068aa90();  // 68aa90                                 // 0x0060b9d0: jal 0x68aa90
    a0 = *(uint8_t*)((s0) + 0xcc0);                             // 0x0060b9d4: lbu $a0, 0xcc0($s0)
    goto label_0x60b9ec;                                        // 0x0060b9d8: b 0x60b9ec
    /* nop */                                                   // 0x0060b9dc: nop 
label_0x60b9e0:
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x0060b9e0: lbu $a1, 3($s0)
    func_0068aa90();  // 68aa90                                 // 0x0060b9e4: jal 0x68aa90
    a0 = *(uint8_t*)((s0) + 0xcc0);                             // 0x0060b9e8: lbu $a0, 0xcc0($s0)
label_0x60b9ec:
    FPU_F0 = *(float*)((s0) + 0xabc);  // Load float            // 0x0060b9ec: lwc1 $f0, 0xabc($s0)
label_0x60b9f0:
    a0 = s0 + 0xc44;                                            // 0x0060b9f0: addiu $a0, $s0, 0xc44
    a1 = s0 + 0x38;                                             // 0x0060b9f4: addiu $a1, $s0, 0x38
    *(float*)((s0) + 0xc44) = FPU_F0;  // Store float           // 0x0060b9f8: swc1 $f0, 0xc44($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x0060b9fc: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0xc4c) = FPU_F0;  // Store float           // 0x0060ba00: swc1 $f0, 0xc4c($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x0060ba04: lwc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0xc48) = FPU_F0;  // Store float           // 0x0060ba08: swc1 $f0, 0xc48($s0)
    v0 = *(int32_t*)((s0) + 0xac8);                             // 0x0060ba0c: lw $v0, 0xac8($s0)
    func_00191ac0();  // 191ac0                                 // 0x0060ba10: jal 0x191ac0
    *(uint16_t*)((s0) + 0xc5c) = v0;                            // 0x0060ba14: sh $v0, 0xc5c($s0)
    v0 = 0x4220 << 16;                                          // 0x0060ba18: lui $v0, 0x4220
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0060ba1c: mtc1 $v0, $f1
    /* nop */                                                   // 0x0060ba20: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0060ba24: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x60bac4;                         // 0x0060ba28: bc1f 0x60bac4
    a0 = s0;                                                    // 0x0060ba2c: move $a0, $s0
    v0 = 1;                                                     // 0x0060ba30: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0060ba34: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060ba38: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0060ba3c: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0060ba40: sw $zero, 0x4e8($s0)
    func_0055eff0();  // 55eff0                                 // 0x0060ba44: jal 0x55eff0
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0060ba48: sw $zero, 0x4ec($s0)
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x0060ba4c: lw $v1, 0xbbc($s0)
    v1 = v1 & 2;                                                // 0x0060ba50: andi $v1, $v1, 2
    if (v1 == 0) goto label_0x60bdf0;                           // 0x0060ba54: beqz $v1, 0x60bdf0
    /* nop */                                                   // 0x0060ba58: nop 
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x0060ba5c: lbu $a0, 9($s0)
    v1 = 0x47;                                                  // 0x0060ba60: addiu $v1, $zero, 0x47
    if (a0 == v1) goto label_0x60baa0;                          // 0x0060ba64: beq $a0, $v1, 0x60baa0
    v1 = 0x13;                                                  // 0x0060ba68: addiu $v1, $zero, 0x13
    if (a0 == v1) goto label_0x60ba7c;                          // 0x0060ba6c: beq $a0, $v1, 0x60ba7c
    /* nop */                                                   // 0x0060ba70: nop 
    goto label_0x60bdf4;                                        // 0x0060ba74: b 0x60bdf4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0060ba78: ld $ra, 0x20($sp)
label_0x60ba7c:
    v0 = 0x4120 << 16;                                          // 0x0060ba7c: lui $v0, 0x4120
    a1 = 0x72 << 16;                                            // 0x0060ba80: lui $a1, 0x72
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060ba84: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0060ba88: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060ba8c: mtc1 $zero, $f12
    func_005a4ff0();  // 5a4ff0                                 // 0x0060ba90: jal 0x5a4ff0
    a1 = 0x0071df10;  // a1 + -0x20f0                           // 0x0060ba94: addiu $a1, $a1, -0x20f0
    goto label_0x60bdf0;                                        // 0x0060ba98: b 0x60bdf0
    /* nop */                                                   // 0x0060ba9c: nop 
label_0x60baa0:
    v0 = 0x4120 << 16;                                          // 0x0060baa0: lui $v0, 0x4120
    a1 = 0x72 << 16;                                            // 0x0060baa4: lui $a1, 0x72
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060baa8: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0060baac: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060bab0: mtc1 $zero, $f12
    func_005a4ff0();  // 5a4ff0                                 // 0x0060bab4: jal 0x5a4ff0
    a1 = 0x0071df18;  // a1 + -0x20e8                           // 0x0060bab8: addiu $a1, $a1, -0x20e8
    goto label_0x60bdf0;                                        // 0x0060babc: b 0x60bdf0
    /* nop */                                                   // 0x0060bac0: nop 
label_0x60bac4:
    func_00642cf0();  // 642cf0                                 // 0x0060bac4: jal 0x642cf0
    a1 = 0;                                                     // 0x0060bac8: move $a1, $zero
    goto label_0x60bdf0;                                        // 0x0060bacc: b 0x60bdf0
    /* nop */                                                   // 0x0060bad0: nop 
label_0x60bad4:
    func_00642cf0();  // 642cf0                                 // 0x0060bad4: jal 0x642cf0
    a1 = 0;                                                     // 0x0060bad8: move $a1, $zero
    if (v0 == 0) goto label_0x60bdf0;                           // 0x0060badc: beqz $v0, 0x60bdf0
    v1 = 1;                                                     // 0x0060bae0: addiu $v1, $zero, 1
    goto label_0x60bdf0;                                        // 0x0060bae4: b 0x60bdf0
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060bae8: sb $v1, 0xa($s0)
label_0x60baec:
    v1 = 0xb;                                                   // 0x0060baec: addiu $v1, $zero, 0xb
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060baf0: sb $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0060baf4: move $a0, $s0
    v0 = 0x3f80 << 16;                                          // 0x0060baf8: lui $v0, 0x3f80
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x0060bafc: sb $v1, 0x54b($s0)
    func_0055eff0();  // 55eff0                                 // 0x0060bb00: jal 0x55eff0
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x0060bb04: sw $v0, 0xbc0($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0060bb08: lbu $v1, 9($s0)
    v0 = 0x47;                                                  // 0x0060bb0c: addiu $v0, $zero, 0x47
    if (v1 == v0) goto label_0x60bb68;                          // 0x0060bb10: beq $v1, $v0, 0x60bb68
    v0 = 0x13;                                                  // 0x0060bb14: addiu $v0, $zero, 0x13
    if (v1 == v0) goto label_0x60bb28;                          // 0x0060bb18: beq $v1, $v0, 0x60bb28
    /* nop */                                                   // 0x0060bb1c: nop 
    goto label_0x60bba4;                                        // 0x0060bb20: b 0x60bba4
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x0060bb24: lwc1 $f2, 0x38($s0)
label_0x60bb28:
    v1 = *(uint8_t*)((s0) + 0xbb2);                             // 0x0060bb28: lbu $v1, 0xbb2($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060bb2c: mtc1 $zero, $f12
    v0 = 2;                                                     // 0x0060bb30: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x60bb4c;                          // 0x0060bb34: bne $v1, $v0, 0x60bb4c
    v0 = 0xc100 << 16;                                          // 0x0060bb38: lui $v0, 0xc100
    v0 = 0xc180 << 16;                                          // 0x0060bb3c: lui $v0, 0xc180
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060bb40: mtc1 $v0, $f13
    goto label_0x60bb50;                                        // 0x0060bb44: b 0x60bb50
    /* nop */                                                   // 0x0060bb48: nop 
label_0x60bb4c:
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060bb4c: mtc1 $v0, $f13
label_0x60bb50:
    a1 = 0x72 << 16;                                            // 0x0060bb50: lui $a1, 0x72
    a0 = s0;                                                    // 0x0060bb54: move $a0, $s0
    func_005a4ff0();  // 5a4ff0                                 // 0x0060bb58: jal 0x5a4ff0
    a1 = 0x0071df10;  // a1 + -0x20f0                           // 0x0060bb5c: addiu $a1, $a1, -0x20f0
    goto label_0x60bba0;                                        // 0x0060bb60: b 0x60bba0
    /* nop */                                                   // 0x0060bb64: nop 
label_0x60bb68:
    v1 = *(uint8_t*)((s0) + 0xbb2);                             // 0x0060bb68: lbu $v1, 0xbb2($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060bb6c: mtc1 $zero, $f12
    v0 = 2;                                                     // 0x0060bb70: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x60bb8c;                          // 0x0060bb74: bne $v1, $v0, 0x60bb8c
    v0 = 0xc100 << 16;                                          // 0x0060bb78: lui $v0, 0xc100
    v0 = 0xc180 << 16;                                          // 0x0060bb7c: lui $v0, 0xc180
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060bb80: mtc1 $v0, $f13
    goto label_0x60bb90;                                        // 0x0060bb84: b 0x60bb90
    /* nop */                                                   // 0x0060bb88: nop 
label_0x60bb8c:
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060bb8c: mtc1 $v0, $f13
label_0x60bb90:
    a1 = 0x72 << 16;                                            // 0x0060bb90: lui $a1, 0x72
    a0 = s0;                                                    // 0x0060bb94: move $a0, $s0
    func_005a4ff0();  // 5a4ff0                                 // 0x0060bb98: jal 0x5a4ff0
    a1 = 0x0071df18;  // a1 + -0x20e8                           // 0x0060bb9c: addiu $a1, $a1, -0x20e8
label_0x60bba0:
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x0060bba0: lwc1 $f2, 0x38($s0)
label_0x60bba4:
    v0 = 0x41a0 << 16;                                          // 0x0060bba4: lui $v0, 0x41a0
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x0060bba8: lwc1 $f1, 0x3c($s0)
    at = 0x31 << 16;                                            // 0x0060bbac: lui $at, 0x31
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x0060bbb0: lwc1 $f0, 0x40($s0)
    a1 = 0xa;                                                   // 0x0060bbb4: addiu $a1, $zero, 0xa
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060bbb8: mtc1 $v0, $f13
    v1 = 0x14;                                                  // 0x0060bbbc: addiu $v1, $zero, 0x14
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060bbc0: mtc1 $zero, $f12
    *(float*)((s0) + 0xc50) = FPU_F2;  // Store float           // 0x0060bbc4: swc1 $f2, 0xc50($s0)
    *(float*)((s0) + 0xc54) = FPU_F1;  // Store float           // 0x0060bbc8: swc1 $f1, 0xc54($s0)
    *(float*)((s0) + 0xc58) = FPU_F0;  // Store float           // 0x0060bbcc: swc1 $f0, 0xc58($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0060bbd0: lh $v0, 0x92($s0)
    *(uint16_t*)((s0) + 0xc5e) = v0;                            // 0x0060bbd4: sh $v0, 0xc5e($s0)
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x0060bbd8: lbu $v0, 0x37ac($at)
    if (v0 == 0) a1 = v1;                                       // 0x0060bbdc: movz $a1, $v1, $v0
    *(uint16_t*)((s0) + 0x12) = a1;                             // 0x0060bbe0: sh $a1, 0x12($s0)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x0060bbe4: lw $v0, 0x34($s0)
    a1 = *(int32_t*)((v0) + 0x824);                             // 0x0060bbe8: lw $a1, 0x824($v0)
    func_00192370();  // 192370                                 // 0x0060bbec: jal 0x192370
    a0 = sp + 0x30;                                             // 0x0060bbf0: addiu $a0, $sp, 0x30
    v1 = *(uint16_t*)((s0) + 0xc5c);                            // 0x0060bbf4: lhu $v1, 0xc5c($s0)
    v0 = 0x4780 << 16;                                          // 0x0060bbf8: lui $v0, 0x4780
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x0060bbfc: lwc1 $f1, -0x7f3c($gp)
    a0 = sp + 0x30;                                             // 0x0060bc00: addiu $a0, $sp, 0x30
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0060bc04: mtc1 $v0, $f0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0060bc08: mtc1 $v1, $f2
    /* nop */                                                   // 0x0060bc0c: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0060bc10: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0060bc14: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0060bc18: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0060bc1c: nop 
    /* nop */                                                   // 0x0060bc20: nop 
    func_00191970();  // 191970                                 // 0x0060bc24: jal 0x191970
    /* nop */                                                   // 0x0060bc28: nop 
    FPU_F1 = *(float*)((s0) + 0xc44);  // Load float            // 0x0060bc2c: lwc1 $f1, 0xc44($s0)
    FPU_F0 = *(float*)((sp) + 0x30);  // Load float             // 0x0060bc30: lwc1 $f0, 0x30($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0060bc34: add.s $f0, $f1, $f0
    *(float*)((s0) + 0xc44) = FPU_F0;  // Store float           // 0x0060bc38: swc1 $f0, 0xc44($s0)
    FPU_F1 = *(float*)((sp) + 0x34);  // Load float             // 0x0060bc3c: lwc1 $f1, 0x34($sp)
    FPU_F0 = *(float*)((s0) + 0xc48);  // Load float            // 0x0060bc40: lwc1 $f0, 0xc48($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0060bc44: add.s $f0, $f0, $f1
    *(float*)((s0) + 0xc48) = FPU_F0;  // Store float           // 0x0060bc48: swc1 $f0, 0xc48($s0)
    FPU_F1 = *(float*)((sp) + 0x38);  // Load float             // 0x0060bc4c: lwc1 $f1, 0x38($sp)
    FPU_F0 = *(float*)((s0) + 0xc4c);  // Load float            // 0x0060bc50: lwc1 $f0, 0xc4c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0060bc54: add.s $f0, $f0, $f1
    goto label_0x60bdf0;                                        // 0x0060bc58: b 0x60bdf0
    *(float*)((s0) + 0xc4c) = FPU_F0;  // Store float           // 0x0060bc5c: swc1 $f0, 0xc4c($s0)
label_0x60bc60:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x0060bc60: lh $v0, 0x12($s0)
    if (v0 == 0) goto label_0x60bd10;                           // 0x0060bc64: beqz $v0, 0x60bd10
    at = 0x31 << 16;                                            // 0x0060bc68: lui $at, 0x31
    a3 = 0xa;                                                   // 0x0060bc6c: addiu $a3, $zero, 0xa
    t0 = g_003137ac;  // Global at 0x003137ac                   // 0x0060bc70: lbu $t0, 0x37ac($at)
    v1 = 0x14;                                                  // 0x0060bc74: addiu $v1, $zero, 0x14
    v0 = v0 + -1;                                               // 0x0060bc78: addiu $v0, $v0, -1
    a0 = s0 + 0x38;                                             // 0x0060bc7c: addiu $a0, $s0, 0x38
    a1 = s0 + 0xc50;                                            // 0x0060bc80: addiu $a1, $s0, 0xc50
    a2 = s0 + 0xc44;                                            // 0x0060bc84: addiu $a2, $s0, 0xc44
    if (t0 == 0) a3 = v1;                                       // 0x0060bc88: movz $a3, $v1, $t0
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x0060bc8c: sh $v0, 0x12($s0)
    FPU_F0 = a3;  // move to FPU (bit copy)                     // 0x0060bc90: mtc1 $a3, $f0
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x0060bc94: lh $v0, 0x12($s0)
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0060bc98: cvt.s.w $f20, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0060bc9c: mtc1 $v0, $f0
    FPU_F13 = FPU_F20;                                          // 0x0060bca0: mov.s $f13, $f20
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0060bca4: cvt.s.w $f0, $f0
    func_00639b90();  // 639b90                                 // 0x0060bca8: jal 0x639b90
    FPU_F12 = FPU_F20 - FPU_F0;                                 // 0x0060bcac: sub.s $f12, $f20, $f0
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x0060bcb0: lh $v0, 0x12($s0)
    a0 = s0 + 0x92;                                             // 0x0060bcb4: addiu $a0, $s0, 0x92
    a1 = s0 + 0xc5e;                                            // 0x0060bcb8: addiu $a1, $s0, 0xc5e
    a2 = s0 + 0xc5c;                                            // 0x0060bcbc: addiu $a2, $s0, 0xc5c
    FPU_F13 = FPU_F20;                                          // 0x0060bcc0: mov.s $f13, $f20
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0060bcc4: mtc1 $v0, $f0
    /* nop */                                                   // 0x0060bcc8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0060bccc: cvt.s.w $f0, $f0
    func_00639e50();  // 639e50                                 // 0x0060bcd0: jal 0x639e50
    FPU_F12 = FPU_F20 - FPU_F0;                                 // 0x0060bcd4: sub.s $f12, $f20, $f0
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0060bcd8: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0060bcdc: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0060bce0: sw $zero, 0x4ec($s0)
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x0060bce4: lh $v0, 0x12($s0)
    if (v0 != 0) goto label_0x60bd10;                           // 0x0060bce8: bnez $v0, 0x60bd10
    /* nop */                                                   // 0x0060bcec: nop 
    FPU_F2 = *(float*)((s0) + 0xc44);  // Load float            // 0x0060bcf0: lwc1 $f2, 0xc44($s0)
    FPU_F1 = *(float*)((s0) + 0xc48);  // Load float            // 0x0060bcf4: lwc1 $f1, 0xc48($s0)
    FPU_F0 = *(float*)((s0) + 0xc4c);  // Load float            // 0x0060bcf8: lwc1 $f0, 0xc4c($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x0060bcfc: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x0060bd00: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0060bd04: swc1 $f0, 0x40($s0)
    v0 = *(int16_t*)((s0) + 0xc5c);                             // 0x0060bd08: lh $v0, 0xc5c($s0)
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0060bd0c: sh $v0, 0x92($s0)
label_0x60bd10:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0060bd10: lbu $v1, 9($s0)
    v0 = 0x47;                                                  // 0x0060bd14: addiu $v0, $zero, 0x47
    if (v1 != v0) goto label_0x60bd4c;                          // 0x0060bd18: bne $v1, $v0, 0x60bd4c
    v1 = 0x437a << 16;                                          // 0x0060bd1c: lui $v1, 0x437a
    v0 = 0x3f80 << 16;                                          // 0x0060bd20: lui $v0, 0x3f80
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x0060bd24: mtc1 $v1, $f12
    a0 = s0;                                                    // 0x0060bd28: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060bd2c: mtc1 $v0, $f13
    func_00545580();  // 545580                                 // 0x0060bd30: jal 0x545580
    a1 = 0;                                                     // 0x0060bd34: move $a1, $zero
    if (v0 == 0) goto label_0x60bd4c;                           // 0x0060bd38: beqz $v0, 0x60bd4c
    /* nop */                                                   // 0x0060bd3c: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060bd40: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x0060bd44: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060bd48: sb $v0, 0xa($s0)
label_0x60bd4c:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x0060bd4c: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x0060bd50: jal 0x55eb00
    a0 = s0;                                                    // 0x0060bd54: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0060bd58: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0060bd5c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x60bdf0;                           // 0x0060bd60: blez $v1, 0x60bdf0
    v1 = 0xff;                                                  // 0x0060bd64: addiu $v1, $zero, 0xff
    goto label_0x60bdf0;                                        // 0x0060bd68: b 0x60bdf0
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060bd6c: sb $v1, 0xa($s0)
label_0x60bd70:
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x0060bd70: sb $v1, 0x32($s0)
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x0060bd74: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x0060bd78: jal 0x55eb00
    a0 = s0;                                                    // 0x0060bd7c: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0060bd80: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0060bd84: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x60bdf0;                           // 0x0060bd88: blez $v1, 0x60bdf0
    v1 = 0xff;                                                  // 0x0060bd8c: addiu $v1, $zero, 0xff
    goto label_0x60bdf0;                                        // 0x0060bd90: b 0x60bdf0
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060bd94: sb $v1, 0xa($s0)
label_0x60bd98:
    func_0055eff0();  // 55eff0                                 // 0x0060bd98: jal 0x55eff0
    a0 = s0;                                                    // 0x0060bd9c: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0060bda0: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0060bda4: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0060bda8: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0060bdac: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0060bdb0: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0060bdb4: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0060bdb8: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0060bdbc: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0060bdc0: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060bdc4: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060bdc8: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060bdcc: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0060bdd0: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0060bdd4: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060bdd8: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060bddc: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060bde0: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0060bde4: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0060bde8: jal 0x55efb0
    a0 = s0;                                                    // 0x0060bdec: move $a0, $s0
label_0x60bdf0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0060bdf0: ld $ra, 0x20($sp)
label_0x60bdf4:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0060bdf4: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0060bdf8: lq $s0, 0x10($sp)
    return;                                                     // 0x0060bdfc: jr $ra
    sp = sp + 0x40;                                             // 0x0060be00: addiu $sp, $sp, 0x40
}