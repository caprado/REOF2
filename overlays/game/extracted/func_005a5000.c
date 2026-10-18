/** @category game/entity @status complete @author caprado */
void func_005a5000() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x005a5000: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005a5004: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x005a5008: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005a500c: sq $s2, 0x30($sp)
    s3 = a0;                                                    // 0x005a5010: move $s3, $a0
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005a5014: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005a5018: sq $s0, 0x10($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x005a501c: swc1 $f21, 4($sp)
    s0 = a2;                                                    // 0x005a5020: move $s0, $a2
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005a5024: swc1 $f20, 0($sp)
    a2 = a1;                                                    // 0x005a5028: move $a2, $a1
    FPU_F21 = FPU_F12;                                          // 0x005a502c: mov.s $f21, $f12
    a1 = sp + 0x60;                                             // 0x005a5030: addiu $a1, $sp, 0x60
    func_005a4420();  // 5a4420                                 // 0x005a5034: jal 0x5a4420
    FPU_F20 = FPU_F13;                                          // 0x005a5038: mov.s $f20, $f13
    s0 = s0 & 0xff;                                             // 0x005a503c: andi $s0, $s0, 0xff
    if (s0 == 0) goto label_0x5a5050;                           // 0x005a5040: beqz $s0, 0x5a5050
    v0 = 0xff;                                                  // 0x005a5044: addiu $v0, $zero, 0xff
    if (s0 != v0) goto label_0x5a52d8;                          // 0x005a5048: bne $s0, $v0, 0x5a52d8
    /* nop */                                                   // 0x005a504c: nop 
label_0x5a5050:
    v1 = *(uint8_t*)((s3) + 2);                                 // 0x005a5050: lbu $v1, 2($s3)
    v0 = 1;                                                     // 0x005a5054: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5a509c;                          // 0x005a5058: beq $v1, $v0, 0x5a509c
    /* nop */                                                   // 0x005a505c: nop 
    if (v1 == 0) goto label_0x5a5070;                           // 0x005a5060: beqz $v1, 0x5a5070
    /* nop */                                                   // 0x005a5064: nop 
    goto label_0x5a50c8;                                        // 0x005a5068: b 0x5a50c8
    a0 = *(int8_t*)((sp) + 0x63);                               // 0x005a506c: lb $a0, 0x63($sp)
label_0x5a5070:
    a0 = *(uint8_t*)((s3) + 0xbb0);                             // 0x005a5070: lbu $a0, 0xbb0($s3)
    v1 = 0x73 << 16;                                            // 0x005a5074: lui $v1, 0x73
    v0 = 0x73 << 16;                                            // 0x005a5078: lui $v0, 0x73
    v1 = 0x00729430;  // v1 + -0x6bd0                           // 0x005a507c: addiu $v1, $v1, -0x6bd0
    v0 = 0x00729450;  // v0 + -0x6bb0                           // 0x005a5080: addiu $v0, $v0, -0x6bb0
    a0 = a0 << 2;                                               // 0x005a5084: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x005a5088: addu $v1, $v1, $a0
    v0 = v0 + a0;                                               // 0x005a508c: addu $v0, $v0, $a0
    s1 = *(int32_t*)(v0);                                       // 0x005a5090: lw $s1, 0($v0)
    goto label_0x5a50c4;                                        // 0x005a5094: b 0x5a50c4
    s2 = *(int32_t*)(v1);                                       // 0x005a5098: lw $s2, 0($v1)
label_0x5a509c:
    a0 = *(uint8_t*)((s3) + 4);                                 // 0x005a509c: lbu $a0, 4($s3)
    v1 = 0x73 << 16;                                            // 0x005a50a0: lui $v1, 0x73
    v0 = 0x73 << 16;                                            // 0x005a50a4: lui $v0, 0x73
    v1 = 0x00729430;  // v1 + -0x6bd0                           // 0x005a50a8: addiu $v1, $v1, -0x6bd0
    v0 = 0x00729450;  // v0 + -0x6bb0                           // 0x005a50ac: addiu $v0, $v0, -0x6bb0
    a0 = a0 << 2;                                               // 0x005a50b0: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x005a50b4: addu $v1, $v1, $a0
    v0 = v0 + a0;                                               // 0x005a50b8: addu $v0, $v0, $a0
    s2 = *(int32_t*)(v1);                                       // 0x005a50bc: lw $s2, 0($v1)
    s1 = *(int32_t*)(v0);                                       // 0x005a50c0: lw $s1, 0($v0)
label_0x5a50c4:
    a0 = *(int8_t*)((sp) + 0x63);                               // 0x005a50c4: lb $a0, 0x63($sp)
label_0x5a50c8:
    a1 = sp + 0x64;                                             // 0x005a50c8: addiu $a1, $sp, 0x64
    v1 = s3 + 0xcdc;                                            // 0x005a50cc: addiu $v1, $s3, 0xcdc
    a0 = a0 << 2;                                               // 0x005a50d0: sll $a0, $a0, 2
    a0 = s2 + a0;                                               // 0x005a50d4: addu $a0, $s2, $a0
    *(uint32_t*)((s3) + 0x1a8) = a0;                            // 0x005a50d8: sw $a0, 0x1a8($s3)
    a0 = *(int8_t*)(a1);                                        // 0x005a50dc: lb $a0, 0($a1)
    a0 = a0 << 2;                                               // 0x005a50e0: sll $a0, $a0, 2
    a0 = s1 + a0;                                               // 0x005a50e4: addu $a0, $s1, $a0
    a0 = *(int32_t*)(a0);                                       // 0x005a50e8: lw $a0, 0($a0)
    *(uint32_t*)((s3) + 0xcc8) = a0;                            // 0x005a50ec: sw $a0, 0xcc8($s3)
    a0 = *(int32_t*)((s3) + 0xcc8);                             // 0x005a50f0: lw $a0, 0xcc8($s3)
    FPU_F0 = *(float*)((s3) + 0x1ac);  // Load float            // 0x005a50f4: lwc1 $f0, 0x1ac($s3)
    FPU_F1 = *(float*)(a0);  // Load float                      // 0x005a50f8: lwc1 $f1, 0($a0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005a50fc: sub.s $f0, $f1, $f0
    *(float*)((s3) + 0xcd8) = FPU_F0;  // Store float           // 0x005a5100: swc1 $f0, 0xcd8($s3)
    a0 = *(int32_t*)((s3) + 0xcc8);                             // 0x005a5104: lw $a0, 0xcc8($s3)
    FPU_F0 = *(float*)((s3) + 0x1b0);  // Load float            // 0x005a5108: lwc1 $f0, 0x1b0($s3)
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x005a510c: lwc1 $f1, 4($a0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005a5110: sub.s $f0, $f1, $f0
    *(float*)((s3) + 0xcdc) = FPU_F0;  // Store float           // 0x005a5114: swc1 $f0, 0xcdc($s3)
    a0 = *(int32_t*)((s3) + 0xcc8);                             // 0x005a5118: lw $a0, 0xcc8($s3)
    FPU_F0 = *(float*)((s3) + 0x1b4);  // Load float            // 0x005a511c: lwc1 $f0, 0x1b4($s3)
    FPU_F1 = *(float*)((a0) + 8);  // Load float                // 0x005a5120: lwc1 $f1, 8($a0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005a5124: sub.s $f0, $f1, $f0
    *(float*)((s3) + 0xce0) = FPU_F0;  // Store float           // 0x005a5128: swc1 $f0, 0xce0($s3)
    a0 = *(int8_t*)(a1);                                        // 0x005a512c: lb $a0, 0($a1)
    a0 = a0 << 2;                                               // 0x005a5130: sll $a0, $a0, 2
    a0 = s1 + a0;                                               // 0x005a5134: addu $a0, $s1, $a0
    a0 = *(int32_t*)(a0);                                       // 0x005a5138: lw $a0, 0($a0)
    a0 = *(int32_t*)((a0) + 0x10);                              // 0x005a513c: lw $a0, 0x10($a0)
    *(uint8_t*)((s3) + 0xcc2) = a0;                             // 0x005a5140: sb $a0, 0xcc2($s3)
    a0 = *(uint8_t*)((s3) + 0xcc2);                             // 0x005a5144: lbu $a0, 0xcc2($s3)
    if (a0 == 0) goto label_0x5a5220;                           // 0x005a5148: beqz $a0, 0x5a5220
    v0 = s3 + 0xce0;                                            // 0x005a514c: addiu $v0, $s3, 0xce0
    if (a0 < 0) goto label_0x5a5164;                            // 0x005a5150: bltz $a0, 0x5a5164
    a1 = (unsigned)a0 >> 1;                                     // 0x005a5154: srl $a1, $a0, 1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005a5158: mtc1 $a0, $f0
    goto label_0x5a517c;                                        // 0x005a515c: b 0x5a517c
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005a5160: cvt.s.w $f1, $f0
label_0x5a5164:
    a0 = a0 & 1;                                                // 0x005a5164: andi $a0, $a0, 1
    a1 = a1 | a0;                                               // 0x005a5168: or $a1, $a1, $a0
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x005a516c: mtc1 $a1, $f0
    /* nop */                                                   // 0x005a5170: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005a5174: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x005a5178: add.s $f1, $f1, $f1
label_0x5a517c:
    FPU_F0 = *(float*)((s3) + 0xcd8);  // Load float            // 0x005a517c: lwc1 $f0, 0xcd8($s3)
    /* nop */                                                   // 0x005a5180: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005a5184: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x005a5188: nop 
    *(float*)((s3) + 0xcd8) = FPU_F0;  // Store float           // 0x005a518c: swc1 $f0, 0xcd8($s3)
    a0 = *(uint8_t*)((s3) + 0xcc2);                             // 0x005a5190: lbu $a0, 0xcc2($s3)
    if (a0 < 0) goto label_0x5a51a8;                            // 0x005a5194: bltz $a0, 0x5a51a8
    a1 = (unsigned)a0 >> 1;                                     // 0x005a5198: srl $a1, $a0, 1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005a519c: mtc1 $a0, $f0
    goto label_0x5a51c0;                                        // 0x005a51a0: b 0x5a51c0
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005a51a4: cvt.s.w $f1, $f0
label_0x5a51a8:
    a0 = a0 & 1;                                                // 0x005a51a8: andi $a0, $a0, 1
    a1 = a1 | a0;                                               // 0x005a51ac: or $a1, $a1, $a0
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x005a51b0: mtc1 $a1, $f0
    /* nop */                                                   // 0x005a51b4: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005a51b8: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x005a51bc: add.s $f1, $f1, $f1
label_0x5a51c0:
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x005a51c0: lwc1 $f0, 0($v1)
    /* nop */                                                   // 0x005a51c4: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005a51c8: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x005a51cc: nop 
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x005a51d0: swc1 $f0, 0($v1)
    v1 = *(uint8_t*)((s3) + 0xcc2);                             // 0x005a51d4: lbu $v1, 0xcc2($s3)
    if (v1 < 0) goto label_0x5a51ec;                            // 0x005a51d8: bltz $v1, 0x5a51ec
    a0 = (unsigned)v1 >> 1;                                     // 0x005a51dc: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005a51e0: mtc1 $v1, $f0
    goto label_0x5a5204;                                        // 0x005a51e4: b 0x5a5204
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005a51e8: cvt.s.w $f1, $f0
label_0x5a51ec:
    v1 = v1 & 1;                                                // 0x005a51ec: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x005a51f0: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005a51f4: mtc1 $a0, $f0
    /* nop */                                                   // 0x005a51f8: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005a51fc: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x005a5200: add.s $f1, $f1, $f1
label_0x5a5204:
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x005a5204: lwc1 $f0, 0($v0)
    /* nop */                                                   // 0x005a5208: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005a520c: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x005a5210: nop 
    /* nop */                                                   // 0x005a5214: nop 
    goto label_0x5a5244;                                        // 0x005a5218: b 0x5a5244
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x005a521c: swc1 $f0, 0($v0)
label_0x5a5220:
    v0 = *(int32_t*)((s3) + 0xcc8);                             // 0x005a5220: lw $v0, 0xcc8($s3)
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x005a5224: lwc1 $f3, 0($v0)
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x005a5228: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x005a522c: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x005a5230: lwc1 $f0, 0xc($v0)
    *(float*)((s3) + 0x1ac) = FPU_F3;  // Store float           // 0x005a5234: swc1 $f3, 0x1ac($s3)
    *(float*)((s3) + 0x1b0) = FPU_F2;  // Store float           // 0x005a5238: swc1 $f2, 0x1b0($s3)
    *(float*)((s3) + 0x1b4) = FPU_F1;  // Store float           // 0x005a523c: swc1 $f1, 0x1b4($s3)
    *(float*)((s3) + 0x1b8) = FPU_F0;  // Store float           // 0x005a5240: swc1 $f0, 0x1b8($s3)
label_0x5a5244:
    t0 = 0;                                                     // 0x005a5244: move $t0, $zero
    a3 = sp + 0x6a;                                             // 0x005a5248: addiu $a3, $sp, 0x6a
    a2 = sp + 0x68;                                             // 0x005a524c: addiu $a2, $sp, 0x68
    v1 = 1;                                                     // 0x005a5250: addiu $v1, $zero, 1
    v0 = t0 << 5;                                               // 0x005a5254: sll $v0, $t0, 5
label_0x5a5258:
    v0 = s3 + v0;                                               // 0x005a5258: addu $v0, $s3, $v0
    a0 = *(int8_t*)((v0) + 0x1f1);                              // 0x005a525c: lb $a0, 0x1f1($v0)
    a1 = v0 + 0x1f1;                                            // 0x005a5260: addiu $a1, $v0, 0x1f1
    v0 = a0 & 0x80;                                             // 0x005a5264: andi $v0, $a0, 0x80
    if (v0 == 0) goto label_0x5a5278;                           // 0x005a5268: beqz $v0, 0x5a5278
    v0 = a0 & 0x7f;                                             // 0x005a526c: andi $v0, $a0, 0x7f
    goto label_0x5a52b4;                                        // 0x005a5270: b 0x5a52b4
    *(uint8_t*)(a1) = v0;                                       // 0x005a5274: sb $v0, 0($a1)
label_0x5a5278:
    if (t0 == v1) goto label_0x5a52a4;                          // 0x005a5278: beq $t0, $v1, 0x5a52a4
    /* nop */                                                   // 0x005a527c: nop 
    if (t0 == 0) goto label_0x5a5290;                           // 0x005a5280: beqz $t0, 0x5a5290
    /* nop */                                                   // 0x005a5284: nop 
    goto label_0x5a52b4;                                        // 0x005a5288: b 0x5a52b4
    *(uint8_t*)(a1) = 0;                                        // 0x005a528c: sb $zero, 0($a1)
label_0x5a5290:
    v0 = *(int16_t*)(a3);                                       // 0x005a5290: lh $v0, 0($a3)
    if (v0 == 0) goto label_0x5a52b4;                           // 0x005a5294: beqz $v0, 0x5a52b4
    /* nop */                                                   // 0x005a5298: nop 
    goto label_0x5a52b4;                                        // 0x005a529c: b 0x5a52b4
    *(uint8_t*)(a1) = 0;                                        // 0x005a52a0: sb $zero, 0($a1)
label_0x5a52a4:
    v0 = *(int16_t*)(a2);                                       // 0x005a52a4: lh $v0, 0($a2)
    if (v0 == 0) goto label_0x5a52b4;                           // 0x005a52a8: beqz $v0, 0x5a52b4
    /* nop */                                                   // 0x005a52ac: nop 
    *(uint8_t*)(a1) = 0;                                        // 0x005a52b0: sb $zero, 0($a1)
label_0x5a52b4:
    t0 = t0 + 1;                                                // 0x005a52b4: addiu $t0, $t0, 1
    v0 = ((unsigned)t0 < (unsigned)2) ? 1 : 0;                  // 0x005a52b8: sltiu $v0, $t0, 2
    if (v0 != 0) goto label_0x5a5258;                           // 0x005a52bc: bnez $v0, 0x5a5258
    v0 = t0 << 5;                                               // 0x005a52c0: sll $v0, $t0, 5
    a1 = *(int8_t*)((sp) + 0x62);                               // 0x005a52c4: lb $a1, 0x62($sp)
    if (a1 == 0) goto label_0x5a52d8;                           // 0x005a52c8: beqz $a1, 0x5a52d8
    a0 = s3;                                                    // 0x005a52cc: move $a0, $s3
    func_005a57a0();  // 5a57a0                                 // 0x005a52d0: jal 0x5a57a0
    /* nop */                                                   // 0x005a52d4: nop 
label_0x5a52d8:
    a1 = *(int8_t*)((sp) + 0x60);                               // 0x005a52d8: lb $a1, 0x60($sp)
    func_005a46c0();  // 5a46c0                                 // 0x005a52dc: jal 0x5a46c0
    a0 = s3;                                                    // 0x005a52e0: move $a0, $s3
    s1 = v0;                                                    // 0x005a52e4: move $s1, $v0
    if (s1 == 0) goto label_0x5a54f4;                           // 0x005a52e8: beqz $s1, 0x5a54f4
    /* nop */                                                   // 0x005a52ec: nop 
    v0 = *(uint8_t*)((s3) + 2);                                 // 0x005a52f0: lbu $v0, 2($s3)
    if (v0 != 0) goto label_0x5a5314;                           // 0x005a52f4: bnez $v0, 0x5a5314
    /* nop */                                                   // 0x005a52f8: nop 
    v0 = *(uint8_t*)((s3) + 0xcea);                             // 0x005a52fc: lbu $v0, 0xcea($s3)
    v0 = v0 & 0x20;                                             // 0x005a5300: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x5a5314;                           // 0x005a5304: beqz $v0, 0x5a5314
    /* nop */                                                   // 0x005a5308: nop 
    FPU_F0 = *(float*)((gp) + -0x7928);  // Load float          // 0x005a530c: lwc1 $f0, -0x7928($gp)
    FPU_F20 = FPU_F20 + FPU_F0;                                 // 0x005a5310: add.s $f20, $f20, $f0
label_0x5a5314:
    v0 = *(int32_t*)((s3) + 0xbbc);                             // 0x005a5314: lw $v0, 0xbbc($s3)
    v0 = v0 & 2;                                                // 0x005a5318: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x5a5328;                           // 0x005a531c: beqz $v0, 0x5a5328
    v0 = 1;                                                     // 0x005a5320: addiu $v0, $zero, 1
    FPU_F20 = 0;  // move to FPU (bit copy)                     // 0x005a5324: mtc1 $zero, $f20
label_0x5a5328:
    if (s0 == v0) goto label_0x5a53b4;                          // 0x005a5328: beq $s0, $v0, 0x5a53b4
    /* nop */                                                   // 0x005a532c: nop 
    if (s0 == 0) goto label_0x5a5340;                           // 0x005a5330: beqz $s0, 0x5a5340
    /* nop */                                                   // 0x005a5334: nop 
    goto label_0x5a5380;                                        // 0x005a5338: b 0x5a5380
    s0 = sp + 0x6a;                                             // 0x005a533c: addiu $s0, $sp, 0x6a
label_0x5a5340:
    s0 = sp + 0x6a;                                             // 0x005a5340: addiu $s0, $sp, 0x6a
    a2 = *(int16_t*)(s0);                                       // 0x005a5344: lh $a2, 0($s0)
    if (a2 == 0) goto label_0x5a5358;                           // 0x005a5348: beqz $a2, 0x5a5358
    /* nop */                                                   // 0x005a534c: nop 
    goto label_0x5a5360;                                        // 0x005a5350: b 0x5a5360
    a1 = s1;                                                    // 0x005a5354: move $a1, $s1
label_0x5a5358:
    FPU_F21 = *(float*)((s3) + 0x1e4);  // Load float           // 0x005a5358: lwc1 $f21, 0x1e4($s3)
    a1 = s1;                                                    // 0x005a535c: move $a1, $s1
label_0x5a5360:
    a0 = s3;                                                    // 0x005a5360: move $a0, $s3
    FPU_F12 = FPU_F21;                                          // 0x005a5364: mov.s $f12, $f21
    a3 = 0;                                                     // 0x005a5368: move $a3, $zero
    func_0055e190();  // 55e190                                 // 0x005a536c: jal 0x55e190
    FPU_F13 = FPU_F20;                                          // 0x005a5370: mov.s $f13, $f20
    v1 = *(int16_t*)(s0);                                       // 0x005a5374: lh $v1, 0($s0)
    goto label_0x5a54e4;                                        // 0x005a5378: b 0x5a54e4
    *(uint16_t*)((s3) + 0x1f2) = v1;                            // 0x005a537c: sh $v1, 0x1f2($s3)
label_0x5a5380:
    a2 = *(int16_t*)(s0);                                       // 0x005a5380: lh $a2, 0($s0)
    if (a2 == 0) goto label_0x5a5394;                           // 0x005a5384: beqz $a2, 0x5a5394
    FPU_F12 = FPU_F21;                                          // 0x005a5388: mov.s $f12, $f21
    goto label_0x5a539c;                                        // 0x005a538c: b 0x5a539c
    a0 = s3;                                                    // 0x005a5390: move $a0, $s3
label_0x5a5394:
    FPU_F12 = *(float*)((s3) + 0x1e4);  // Load float           // 0x005a5394: lwc1 $f12, 0x1e4($s3)
    a0 = s3;                                                    // 0x005a5398: move $a0, $s3
label_0x5a539c:
    a1 = s1;                                                    // 0x005a539c: move $a1, $s1
    FPU_F13 = FPU_F20;                                          // 0x005a53a0: mov.s $f13, $f20
    func_0055e190();  // 55e190                                 // 0x005a53a4: jal 0x55e190
    a3 = 0;                                                     // 0x005a53a8: move $a3, $zero
    v0 = *(int16_t*)(s0);                                       // 0x005a53ac: lh $v0, 0($s0)
    *(uint16_t*)((s3) + 0x1f2) = v0;                            // 0x005a53b0: sh $v0, 0x1f2($s3)
label_0x5a53b4:
    s0 = sp + 0x68;                                             // 0x005a53b4: addiu $s0, $sp, 0x68
    a2 = *(int16_t*)(s0);                                       // 0x005a53b8: lh $a2, 0($s0)
    if (a2 == 0) goto label_0x5a53cc;                           // 0x005a53bc: beqz $a2, 0x5a53cc
    FPU_F12 = FPU_F21;                                          // 0x005a53c0: mov.s $f12, $f21
    goto label_0x5a53d4;                                        // 0x005a53c4: b 0x5a53d4
    a0 = s3;                                                    // 0x005a53c8: move $a0, $s3
label_0x5a53cc:
    FPU_F12 = *(float*)((s3) + 0x204);  // Load float           // 0x005a53cc: lwc1 $f12, 0x204($s3)
    a0 = s3;                                                    // 0x005a53d0: move $a0, $s3
label_0x5a53d4:
    a1 = s1;                                                    // 0x005a53d4: move $a1, $s1
    FPU_F13 = FPU_F20;                                          // 0x005a53d8: mov.s $f13, $f20
    func_0055e190();  // 55e190                                 // 0x005a53dc: jal 0x55e190
    a3 = 1;                                                     // 0x005a53e0: addiu $a3, $zero, 1
    v0 = *(int16_t*)(s0);                                       // 0x005a53e4: lh $v0, 0($s0)
    *(uint16_t*)((s3) + 0x212) = v0;                            // 0x005a53e8: sh $v0, 0x212($s3)
    v0 = *(int32_t*)((s3) + 0x34);                              // 0x005a53ec: lw $v0, 0x34($s3)
    a0 = *(int32_t*)((v0) + 0x820);                             // 0x005a53f0: lw $a0, 0x820($v0)
    func_001928e0();  // 1928e0                                 // 0x005a53f4: jal 0x1928e0
    a1 = 2;                                                     // 0x005a53f8: addiu $a1, $zero, 2
    v0 = *(int32_t*)((s3) + 0x34);                              // 0x005a53fc: lw $v0, 0x34($s3)
    a0 = *(int32_t*)((v0) + 0x820);                             // 0x005a5400: lw $a0, 0x820($v0)
    func_001928e0();  // 1928e0                                 // 0x005a5404: jal 0x1928e0
    a1 = 3;                                                     // 0x005a5408: addiu $a1, $zero, 3
    v0 = *(int32_t*)((s3) + 0x34);                              // 0x005a540c: lw $v0, 0x34($s3)
    a0 = *(int32_t*)((v0) + 0x820);                             // 0x005a5410: lw $a0, 0x820($v0)
    func_001928e0();  // 1928e0                                 // 0x005a5414: jal 0x1928e0
    a1 = 4;                                                     // 0x005a5418: addiu $a1, $zero, 4
    a0 = s3 + 0x224;                                            // 0x005a541c: addiu $a0, $s3, 0x224
    a1 = 0;                                                     // 0x005a5420: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005a5424: jal 0x107c70
    a2 = 0x20;                                                  // 0x005a5428: addiu $a2, $zero, 0x20
    a0 = s3 + 0x244;                                            // 0x005a542c: addiu $a0, $s3, 0x244
    a1 = 0;                                                     // 0x005a5430: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005a5434: jal 0x107c70
    a2 = 0x20;                                                  // 0x005a5438: addiu $a2, $zero, 0x20
    a0 = s3 + 0x264;                                            // 0x005a543c: addiu $a0, $s3, 0x264
    a1 = 0;                                                     // 0x005a5440: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005a5444: jal 0x107c70
    a2 = 0x20;                                                  // 0x005a5448: addiu $a2, $zero, 0x20
    a2 = *(int16_t*)(s0);                                       // 0x005a544c: lh $a2, 0($s0)
    a0 = s3;                                                    // 0x005a5450: move $a0, $s3
    a1 = s1;                                                    // 0x005a5454: move $a1, $s1
    a3 = 2;                                                     // 0x005a5458: addiu $a3, $zero, 2
    FPU_F12 = FPU_F21;                                          // 0x005a545c: mov.s $f12, $f21
    func_0055e190();  // 55e190                                 // 0x005a5460: jal 0x55e190
    FPU_F13 = FPU_F20;                                          // 0x005a5464: mov.s $f13, $f20
    a2 = *(int16_t*)(s0);                                       // 0x005a5468: lh $a2, 0($s0)
    a0 = s3;                                                    // 0x005a546c: move $a0, $s3
    a1 = s1;                                                    // 0x005a5470: move $a1, $s1
    a3 = 3;                                                     // 0x005a5474: addiu $a3, $zero, 3
    FPU_F12 = FPU_F21;                                          // 0x005a5478: mov.s $f12, $f21
    func_0055e190();  // 55e190                                 // 0x005a547c: jal 0x55e190
    FPU_F13 = FPU_F20;                                          // 0x005a5480: mov.s $f13, $f20
    a2 = *(int16_t*)(s0);                                       // 0x005a5484: lh $a2, 0($s0)
    a1 = s1;                                                    // 0x005a5488: move $a1, $s1
    FPU_F12 = FPU_F21;                                          // 0x005a548c: mov.s $f12, $f21
    a0 = s3;                                                    // 0x005a5490: move $a0, $s3
    FPU_F13 = FPU_F20;                                          // 0x005a5494: mov.s $f13, $f20
    func_0055e190();  // 55e190                                 // 0x005a5498: jal 0x55e190
    a3 = 4;                                                     // 0x005a549c: addiu $a3, $zero, 4
    v1 = *(uint8_t*)((s3) + 2);                                 // 0x005a54a0: lbu $v1, 2($s3)
    if (v1 != 0) goto label_0x5a54e4;                           // 0x005a54a4: bnez $v1, 0x5a54e4
    /* nop */                                                   // 0x005a54a8: nop 
    v1 = *(uint8_t*)((s3) + 0xbb1);                             // 0x005a54ac: lbu $v1, 0xbb1($s3)
    if (v1 == 0) goto label_0x5a54c0;                           // 0x005a54b0: beqz $v1, 0x5a54c0
    /* nop */                                                   // 0x005a54b4: nop 
    goto label_0x5a54c4;                                        // 0x005a54b8: b 0x5a54c4
    v1 = *(uint8_t*)((sp) + 0x66);                              // 0x005a54bc: lbu $v1, 0x66($sp)
label_0x5a54c0:
    v1 = *(uint8_t*)((sp) + 0x65);                              // 0x005a54c0: lbu $v1, 0x65($sp)
label_0x5a54c4:
    *(uint8_t*)((s3) + 0xceb) = v1;                             // 0x005a54c4: sb $v1, 0xceb($s3)
    *(uint8_t*)((s3) + 0xcea) = 0;                              // 0x005a54c8: sb $zero, 0xcea($s3)
    v1 = *(int32_t*)((s3) + 0xbbc);                             // 0x005a54cc: lw $v1, 0xbbc($s3)
    v1 = v1 & 2;                                                // 0x005a54d0: andi $v1, $v1, 2
    if (v1 == 0) goto label_0x5a54e4;                           // 0x005a54d4: beqz $v1, 0x5a54e4
    a0 = s3;                                                    // 0x005a54d8: move $a0, $s3
    func_00635240();  // 635240                                 // 0x005a54dc: jal 0x635240
    /* nop */                                                   // 0x005a54e0: nop 
label_0x5a54e4:
    a0 = *(int32_t*)((s3) + 0xbbc);                             // 0x005a54e4: lw $a0, 0xbbc($s3)
    v1 = -3;                                                    // 0x005a54e8: addiu $v1, $zero, -3
    v1 = a0 & v1;                                               // 0x005a54ec: and $v1, $a0, $v1
    *(uint32_t*)((s3) + 0xbbc) = v1;                            // 0x005a54f0: sw $v1, 0xbbc($s3)
label_0x5a54f4:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005a54f4: ld $ra, 0x50($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x005a54f8: lwc1 $f21, 4($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x005a54fc: lq $s3, 0x40($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005a5500: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005a5504: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005a5508: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005a550c: lq $s0, 0x10($sp)
    return;                                                     // 0x005a5510: jr $ra
    sp = sp + 0x70;                                             // 0x005a5514: addiu $sp, $sp, 0x70
}