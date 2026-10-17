void func_006c5030() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006c5030: addiu $sp, $sp, -0x60
    at = 0x49 << 16;                                            // 0x006c5034: lui $at, 0x49
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006c5038: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006c503c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006c5040: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006c5044: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006c5048: sq $s0, 0($sp)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x006c504c: lbu $v1, 0x12bd($at)
    s0 = a0;                                                    // 0x006c5050: move $s0, $a0
    if (s0 != v1) goto label_0x6c529c;                          // 0x006c5054: bne $s0, $v1, 0x6c529c
    v1 = s0 << 4;                                               // 0x006c5058: sll $v1, $s0, 4
    a0 = 0x48 << 16;                                            // 0x006c505c: lui $a0, 0x48
    a1 = v1 + s0;                                               // 0x006c5060: addu $a1, $v1, $s0
    at = 0x76 << 16;                                            // 0x006c5064: lui $at, 0x76
    v1 = g_007671f1;  // Global at 0x007671f1                   // 0x006c5068: lbu $v1, 0x71f1($at)
    a0 = 0x0047bd30;  // a0 + -0x42d0                           // 0x006c506c: addiu $a0, $a0, -0x42d0
    a1 = a1 << 8;                                               // 0x006c5070: sll $a1, $a1, 8
    if (v1 != 0) goto label_0x6c519c;                           // 0x006c5074: bnez $v1, 0x6c519c
    s3 = a0 + a1;                                               // 0x006c5078: addu $s3, $a0, $a1
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c507c: lw $v1, -0x5ec4($gp)
    a0 = s0 << 3;                                               // 0x006c5080: sll $a0, $s0, 3
    a0 = a0 - s0;                                               // 0x006c5084: subu $a0, $a0, $s0
    s1 = 0;                                                     // 0x006c5088: move $s1, $zero
    a0 = a0 << 3;                                               // 0x006c508c: sll $a0, $a0, 3
    a0 = a0 + s0;                                               // 0x006c5090: addu $a0, $a0, $s0
    a0 = a0 << 5;                                               // 0x006c5094: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x006c5098: addu $v1, $v1, $a0
    goto label_0x6c5114;                                        // 0x006c509c: b 0x6c5114
    s2 = v1 + 0x20;                                             // 0x006c50a0: addiu $s2, $v1, 0x20
label_0x6c50a4:
    v1 = *(uint8_t*)(s2);                                       // 0x006c50a4: lbu $v1, 0($s2)
    if (v1 == 0) goto label_0x6c510c;                           // 0x006c50a8: beqz $v1, 0x6c510c
    /* nop */                                                   // 0x006c50ac: nop 
    a1 = *(uint16_t*)((s2) + 2);                                // 0x006c50b0: lhu $a1, 2($s2)
    func_006c4570();  // 6c4570                                 // 0x006c50b4: jal 0x6c4570
    a0 = *(int32_t*)((s2) + 0x48);                              // 0x006c50b8: lw $a0, 0x48($s2)
    v1 = 1;                                                     // 0x006c50bc: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6c50e8;                          // 0x006c50c0: bne $v0, $v1, 0x6c50e8
    /* nop */                                                   // 0x006c50c4: nop 
    a2 = *(int16_t*)((s2) + 4);                                 // 0x006c50c8: lh $a2, 4($s2)
    a1 = 0x75 << 16;                                            // 0x006c50cc: lui $a1, 0x75
    a0 = sp + 0x50;                                             // 0x006c50d0: addiu $a0, $sp, 0x50
    func_0010a4d8();  // 10a4d8                                 // 0x006c50d4: jal 0x10a4d8
    a1 = 0x00755218;  // a1 + 0x5218                            // 0x006c50d8: addiu $a1, $a1, 0x5218
    a0 = s1;                                                    // 0x006c50dc: move $a0, $s1
    func_006c4eb0();  // 6c4eb0                                 // 0x006c50e0: jal 0x6c4eb0
    a1 = sp + 0x50;                                             // 0x006c50e4: addiu $a1, $sp, 0x50
label_0x6c50e8:
    v1 = *(uint8_t*)((s3) + 0xc8c);                             // 0x006c50e8: lbu $v1, 0xc8c($s3)
    if (v1 == 0) goto label_0x6c510c;                           // 0x006c50ec: beqz $v1, 0x6c510c
    /* nop */                                                   // 0x006c50f0: nop 
    a0 = *(uint8_t*)((s2) + 1);                                 // 0x006c50f4: lbu $a0, 1($s2)
    v1 = v1 & 0xff;                                             // 0x006c50f8: andi $v1, $v1, 0xff
    if (a0 != v1) goto label_0x6c510c;                          // 0x006c50fc: bne $a0, $v1, 0x6c510c
    a0 = s1;                                                    // 0x006c5100: move $a0, $s1
    func_006c4fc0();  // 6c4fc0                                 // 0x006c5104: jal 0x6c4fc0
    /* nop */                                                   // 0x006c5108: nop 
label_0x6c510c:
    s1 = s1 + 1;                                                // 0x006c510c: addiu $s1, $s1, 1
    s2 = s2 + 0x98;                                             // 0x006c5110: addiu $s2, $s2, 0x98
label_0x6c5114:
    a0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c5114: lw $a0, -0x5ec4($gp)
    v1 = s0 + a0;                                               // 0x006c5118: addu $v1, $s0, $a0
    v1 = *(uint8_t*)((v1) + 0x3109);                            // 0x006c511c: lbu $v1, 0x3109($v1)
    v1 = (s1 < v1) ? 1 : 0;                                     // 0x006c5120: slt $v1, $s1, $v1
    if (v1 != 0) goto label_0x6c50a4;                           // 0x006c5124: bnez $v1, 0x6c50a4
    /* nop */                                                   // 0x006c5128: nop 
    v1 = *(uint8_t*)((a0) + 0x1d38);                            // 0x006c512c: lbu $v1, 0x1d38($a0)
    if (v1 == 0) goto label_0x6c529c;                           // 0x006c5130: beqz $v1, 0x6c529c
    s0 = a0 + 0x1d38;                                           // 0x006c5134: addiu $s0, $a0, 0x1d38
    a1 = *(uint16_t*)((s0) + 2);                                // 0x006c5138: lhu $a1, 2($s0)
    func_006c4570();  // 6c4570                                 // 0x006c513c: jal 0x6c4570
    a0 = *(int32_t*)((s0) + 0x48);                              // 0x006c5140: lw $a0, 0x48($s0)
    v1 = 1;                                                     // 0x006c5144: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6c5170;                          // 0x006c5148: bne $v0, $v1, 0x6c5170
    /* nop */                                                   // 0x006c514c: nop 
    a2 = *(int16_t*)((s0) + 4);                                 // 0x006c5150: lh $a2, 4($s0)
    a1 = 0x75 << 16;                                            // 0x006c5154: lui $a1, 0x75
    a0 = sp + 0x50;                                             // 0x006c5158: addiu $a0, $sp, 0x50
    func_0010a4d8();  // 10a4d8                                 // 0x006c515c: jal 0x10a4d8
    a1 = 0x00755218;  // a1 + 0x5218                            // 0x006c5160: addiu $a1, $a1, 0x5218
    a0 = s1;                                                    // 0x006c5164: move $a0, $s1
    func_006c4eb0();  // 6c4eb0                                 // 0x006c5168: jal 0x6c4eb0
    a1 = sp + 0x50;                                             // 0x006c516c: addiu $a1, $sp, 0x50
label_0x6c5170:
    v1 = *(uint8_t*)((s3) + 0xc8c);                             // 0x006c5170: lbu $v1, 0xc8c($s3)
    if (v1 == 0) goto label_0x6c529c;                           // 0x006c5174: beqz $v1, 0x6c529c
    /* nop */                                                   // 0x006c5178: nop 
    a0 = *(uint8_t*)((s0) + 1);                                 // 0x006c517c: lbu $a0, 1($s0)
    v1 = v1 & 0xff;                                             // 0x006c5180: andi $v1, $v1, 0xff
    if (a0 != v1) goto label_0x6c529c;                          // 0x006c5184: bne $a0, $v1, 0x6c529c
    a0 = s1;                                                    // 0x006c5188: move $a0, $s1
    func_006c4fc0();  // 6c4fc0                                 // 0x006c518c: jal 0x6c4fc0
    /* nop */                                                   // 0x006c5190: nop 
    goto label_0x6c52a0;                                        // 0x006c5194: b 0x6c52a0
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c5198: ld $ra, 0x40($sp)
label_0x6c519c:
    a1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c519c: lw $a1, -0x5ec4($gp)
    v1 = 7;                                                     // 0x006c51a0: addiu $v1, $zero, 7
    a0 = *(uint8_t*)((s3) + 0xbb0);                             // 0x006c51a4: lbu $a0, 0xbb0($s3)
    s2 = a1 + 0x1d38;                                           // 0x006c51a8: addiu $s2, $a1, 0x1d38
    if (a0 != v1) goto label_0x6c5218;                          // 0x006c51ac: bne $a0, $v1, 0x6c5218
    s2 = s2 + 0x98;                                             // 0x006c51b0: addiu $s2, $s2, 0x98
    s0 = 0;                                                     // 0x006c51b4: move $s0, $zero
    a2 = 0;                                                     // 0x006c51b8: move $a2, $zero
label_0x6c51bc:
    a0 = 0;                                                     // 0x006c51bc: move $a0, $zero
label_0x6c51c0:
    v1 = *(uint8_t*)(s2);                                       // 0x006c51c0: lbu $v1, 0($s2)
    if (v1 == 0) goto label_0x6c51d0;                           // 0x006c51c4: beqz $v1, 0x6c51d0
    /* nop */                                                   // 0x006c51c8: nop 
    a2 = a2 + 1;                                                // 0x006c51cc: addiu $a2, $a2, 1
label_0x6c51d0:
    a0 = a0 + 1;                                                // 0x006c51d0: addiu $a0, $a0, 1
    v1 = (a0 < 9) ? 1 : 0;                                      // 0x006c51d4: slti $v1, $a0, 9
    if (v1 != 0) goto label_0x6c51c0;                           // 0x006c51d8: bnez $v1, 0x6c51c0
    s2 = s2 + 0x98;                                             // 0x006c51dc: addiu $s2, $s2, 0x98
    if (a2 == 0) goto label_0x6c5200;                           // 0x006c51e0: beqz $a2, 0x6c5200
    a1 = 0x75 << 16;                                            // 0x006c51e4: lui $a1, 0x75
    a0 = sp + 0x50;                                             // 0x006c51e8: addiu $a0, $sp, 0x50
    func_0010a4d8();  // 10a4d8                                 // 0x006c51ec: jal 0x10a4d8
    a1 = 0x00755218;  // a1 + 0x5218                            // 0x006c51f0: addiu $a1, $a1, 0x5218
    a0 = s0;                                                    // 0x006c51f4: move $a0, $s0
    func_006c4eb0();  // 6c4eb0                                 // 0x006c51f8: jal 0x6c4eb0
    a1 = sp + 0x50;                                             // 0x006c51fc: addiu $a1, $sp, 0x50
label_0x6c5200:
    s0 = s0 + 1;                                                // 0x006c5200: addiu $s0, $s0, 1
    v1 = (s0 < 3) ? 1 : 0;                                      // 0x006c5204: slti $v1, $s0, 3
    if (v1 != 0) goto label_0x6c51bc;                           // 0x006c5208: bnez $v1, 0x6c51bc
    a2 = 0;                                                     // 0x006c520c: move $a2, $zero
    goto label_0x6c529c;                                        // 0x006c5210: b 0x6c529c
    /* nop */                                                   // 0x006c5214: nop 
label_0x6c5218:
    goto label_0x6c5284;                                        // 0x006c5218: b 0x6c5284
    s1 = 0;                                                     // 0x006c521c: move $s1, $zero
label_0x6c5220:
    a1 = *(uint16_t*)((s2) + 2);                                // 0x006c5220: lhu $a1, 2($s2)
    func_006c4570();  // 6c4570                                 // 0x006c5224: jal 0x6c4570
    a0 = *(int32_t*)((s2) + 0x48);                              // 0x006c5228: lw $a0, 0x48($s2)
    v1 = 1;                                                     // 0x006c522c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6c5258;                          // 0x006c5230: bne $v0, $v1, 0x6c5258
    /* nop */                                                   // 0x006c5234: nop 
    a2 = *(int16_t*)((s2) + 4);                                 // 0x006c5238: lh $a2, 4($s2)
    a1 = 0x75 << 16;                                            // 0x006c523c: lui $a1, 0x75
    a0 = sp + 0x50;                                             // 0x006c5240: addiu $a0, $sp, 0x50
    func_0010a4d8();  // 10a4d8                                 // 0x006c5244: jal 0x10a4d8
    a1 = 0x00755218;  // a1 + 0x5218                            // 0x006c5248: addiu $a1, $a1, 0x5218
    a0 = s1;                                                    // 0x006c524c: move $a0, $s1
    func_006c4eb0();  // 6c4eb0                                 // 0x006c5250: jal 0x6c4eb0
    a1 = sp + 0x50;                                             // 0x006c5254: addiu $a1, $sp, 0x50
label_0x6c5258:
    v1 = *(uint8_t*)((s3) + 0xc8c);                             // 0x006c5258: lbu $v1, 0xc8c($s3)
    if (v1 == 0) goto label_0x6c527c;                           // 0x006c525c: beqz $v1, 0x6c527c
    /* nop */                                                   // 0x006c5260: nop 
    a0 = *(uint8_t*)((s2) + 1);                                 // 0x006c5264: lbu $a0, 1($s2)
    v1 = v1 & 0xff;                                             // 0x006c5268: andi $v1, $v1, 0xff
    if (a0 != v1) goto label_0x6c527c;                          // 0x006c526c: bne $a0, $v1, 0x6c527c
    a0 = s1;                                                    // 0x006c5270: move $a0, $s1
    func_006c4fc0();  // 6c4fc0                                 // 0x006c5274: jal 0x6c4fc0
    /* nop */                                                   // 0x006c5278: nop 
label_0x6c527c:
    s1 = s1 + 1;                                                // 0x006c527c: addiu $s1, $s1, 1
    s2 = s2 + 0x98;                                             // 0x006c5280: addiu $s2, $s2, 0x98
label_0x6c5284:
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c5284: lw $v1, -0x5ec4($gp)
    v1 = s0 + v1;                                               // 0x006c5288: addu $v1, $s0, $v1
    v1 = *(uint8_t*)((v1) + 0x3109);                            // 0x006c528c: lbu $v1, 0x3109($v1)
    v1 = (s1 < v1) ? 1 : 0;                                     // 0x006c5290: slt $v1, $s1, $v1
    if (v1 != 0) goto label_0x6c5220;                           // 0x006c5294: bnez $v1, 0x6c5220
    /* nop */                                                   // 0x006c5298: nop 
label_0x6c529c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c529c: ld $ra, 0x40($sp)
label_0x6c52a0:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006c52a0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006c52a4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006c52a8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006c52ac: lq $s0, 0($sp)
    return;                                                     // 0x006c52b0: jr $ra
    sp = sp + 0x60;                                             // 0x006c52b4: addiu $sp, $sp, 0x60
}