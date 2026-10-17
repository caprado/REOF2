void func_005ab190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005ab190: addiu $sp, $sp, -0x40
    v0 = 1;                                                     // 0x005ab194: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005ab198: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005ab19c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ab1a0: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x005ab1a4: lbu $v1, 8($a0)
    if (v1 == v0) goto label_0x5ab1e8;                          // 0x005ab1a8: beq $v1, $v0, 0x5ab1e8
    s1 = a0;                                                    // 0x005ab1ac: move $s1, $a0
    if (v1 == 0) goto label_0x5ab1c0;                           // 0x005ab1b0: beqz $v1, 0x5ab1c0
    /* nop */                                                   // 0x005ab1b4: nop 
    goto label_0x5ab364;                                        // 0x005ab1b8: b 0x5ab364
    /* nop */                                                   // 0x005ab1bc: nop 
label_0x5ab1c0:
    func_005abaa0();  // 5abaa0                                 // 0x005ab1c0: jal 0x5abaa0
    a0 = *(uint8_t*)((s1) + 4);                                 // 0x005ab1c4: lbu $a0, 4($s1)
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x005ab1c8: sw $v0, 0x24($s1)
    FPU_F0 = *(float*)((v0) + 0x218);  // Load float            // 0x005ab1cc: lwc1 $f0, 0x218($v0)
    *(float*)((s1) + 0x74) = FPU_F0;  // Store float            // 0x005ab1d0: swc1 $f0, 0x74($s1)
    FPU_F0 = *(float*)((v0) + 0x21c);  // Load float            // 0x005ab1d4: lwc1 $f0, 0x21c($v0)
    *(float*)((s1) + 0x78) = FPU_F0;  // Store float            // 0x005ab1d8: swc1 $f0, 0x78($s1)
    v0 = *(uint8_t*)((s1) + 8);                                 // 0x005ab1dc: lbu $v0, 8($s1)
    v0 = v0 + 1;                                                // 0x005ab1e0: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x005ab1e4: sb $v0, 8($s1)
label_0x5ab1e8:
    s0 = *(int32_t*)((s1) + 0x24);                              // 0x005ab1e8: lw $s0, 0x24($s1)
    a1 = *(int32_t*)((s0) + 0x1f0);                             // 0x005ab1ec: lw $a1, 0x1f0($s0)
    func_0018fe90();  // 18fe90                                 // 0x005ab1f0: jal 0x18fe90
    a0 = sp + 0x30;                                             // 0x005ab1f4: addiu $a0, $sp, 0x30
    a1 = *(uint8_t*)((s1) + 0xb);                               // 0x005ab1f8: lbu $a1, 0xb($s1)
    v1 = 3;                                                     // 0x005ab1fc: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x5ab30c;                          // 0x005ab200: beq $a1, $v1, 0x5ab30c
    v1 = 2;                                                     // 0x005ab204: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5ab2c0;                          // 0x005ab208: beq $a1, $v1, 0x5ab2c0
    a0 = 1;                                                     // 0x005ab20c: addiu $a0, $zero, 1
    if (a1 == a0) goto label_0x5ab274;                          // 0x005ab210: beq $a1, $a0, 0x5ab274
    /* nop */                                                   // 0x005ab214: nop 
    if (a1 == 0) goto label_0x5ab228;                           // 0x005ab218: beqz $a1, 0x5ab228
    /* nop */                                                   // 0x005ab21c: nop 
    goto label_0x5ab354;                                        // 0x005ab220: b 0x5ab354
    FPU_F0 = *(float*)((s0) + 0x218);  // Load float            // 0x005ab224: lwc1 $f0, 0x218($s0)
label_0x5ab228:
    FPU_F1 = *(float*)((s1) + 0x70);  // Load float             // 0x005ab228: lwc1 $f1, 0x70($s1)
    FPU_F0 = *(float*)((s0) + 0x218);  // Load float            // 0x005ab22c: lwc1 $f0, 0x218($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005ab230: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x5ab350;                         // 0x005ab234: bc1f 0x5ab350
    /* nop */                                                   // 0x005ab238: nop 
    FPU_F0 = *(float*)((s1) + 0x74);  // Load float             // 0x005ab23c: lwc1 $f0, 0x74($s1)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005ab240: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5ab350;                          // 0x005ab244: bc1t 0x5ab350
    /* nop */                                                   // 0x005ab248: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x005ab24c: jal 0x1ae5c0
    /* nop */                                                   // 0x005ab250: nop 
    v1 = v0 & 0xffff;                                           // 0x005ab254: andi $v1, $v0, 0xffff
    a0 = sp + 0x30;                                             // 0x005ab258: addiu $a0, $sp, 0x30
    v0 = *(uint8_t*)((s1) + 5);                                 // 0x005ab25c: lbu $v0, 5($s1)
    v1 = v1 & 1;                                                // 0x005ab260: andi $v1, $v1, 1
    func_001b8170();  // 1b8170                                 // 0x005ab264: jal 0x1b8170
    a1 = v0 + v1;                                               // 0x005ab268: addu $a1, $v0, $v1
    goto label_0x5ab350;                                        // 0x005ab26c: b 0x5ab350
    /* nop */                                                   // 0x005ab270: nop 
label_0x5ab274:
    FPU_F1 = *(float*)((s1) + 0x70);  // Load float             // 0x005ab274: lwc1 $f1, 0x70($s1)
    FPU_F0 = *(float*)((s0) + 0x218);  // Load float            // 0x005ab278: lwc1 $f0, 0x218($s0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005ab27c: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x5ab350;                          // 0x005ab280: bc1t 0x5ab350
    /* nop */                                                   // 0x005ab284: nop 
    FPU_F0 = *(float*)((s1) + 0x74);  // Load float             // 0x005ab288: lwc1 $f0, 0x74($s1)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005ab28c: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5ab350;                         // 0x005ab290: bc1f 0x5ab350
    /* nop */                                                   // 0x005ab294: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x005ab298: jal 0x1ae5c0
    /* nop */                                                   // 0x005ab29c: nop 
    v1 = v0 & 0xffff;                                           // 0x005ab2a0: andi $v1, $v0, 0xffff
    a0 = sp + 0x30;                                             // 0x005ab2a4: addiu $a0, $sp, 0x30
    v0 = *(uint8_t*)((s1) + 5);                                 // 0x005ab2a8: lbu $v0, 5($s1)
    v1 = v1 & 1;                                                // 0x005ab2ac: andi $v1, $v1, 1
    func_001b8170();  // 1b8170                                 // 0x005ab2b0: jal 0x1b8170
    a1 = v0 + v1;                                               // 0x005ab2b4: addu $a1, $v0, $v1
    goto label_0x5ab350;                                        // 0x005ab2b8: b 0x5ab350
    /* nop */                                                   // 0x005ab2bc: nop 
label_0x5ab2c0:
    FPU_F1 = *(float*)((s1) + 0x70);  // Load float             // 0x005ab2c0: lwc1 $f1, 0x70($s1)
    FPU_F0 = *(float*)((s0) + 0x21c);  // Load float            // 0x005ab2c4: lwc1 $f0, 0x21c($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005ab2c8: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x5ab350;                         // 0x005ab2cc: bc1f 0x5ab350
    /* nop */                                                   // 0x005ab2d0: nop 
    FPU_F0 = *(float*)((s1) + 0x78);  // Load float             // 0x005ab2d4: lwc1 $f0, 0x78($s1)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005ab2d8: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5ab350;                          // 0x005ab2dc: bc1t 0x5ab350
    a0 = 1;                                                     // 0x005ab2e0: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x005ab2e4: jal 0x1ae5c0
    /* nop */                                                   // 0x005ab2e8: nop 
    v1 = v0 & 0xffff;                                           // 0x005ab2ec: andi $v1, $v0, 0xffff
    a0 = sp + 0x30;                                             // 0x005ab2f0: addiu $a0, $sp, 0x30
    v0 = *(uint8_t*)((s1) + 5);                                 // 0x005ab2f4: lbu $v0, 5($s1)
    v1 = v1 & 1;                                                // 0x005ab2f8: andi $v1, $v1, 1
    func_001b8170();  // 1b8170                                 // 0x005ab2fc: jal 0x1b8170
    a1 = v0 + v1;                                               // 0x005ab300: addu $a1, $v0, $v1
    goto label_0x5ab350;                                        // 0x005ab304: b 0x5ab350
    /* nop */                                                   // 0x005ab308: nop 
label_0x5ab30c:
    FPU_F1 = *(float*)((s1) + 0x70);  // Load float             // 0x005ab30c: lwc1 $f1, 0x70($s1)
    FPU_F0 = *(float*)((s0) + 0x21c);  // Load float            // 0x005ab310: lwc1 $f0, 0x21c($s0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005ab314: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x5ab350;                          // 0x005ab318: bc1t 0x5ab350
    /* nop */                                                   // 0x005ab31c: nop 
    FPU_F0 = *(float*)((s1) + 0x78);  // Load float             // 0x005ab320: lwc1 $f0, 0x78($s1)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005ab324: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5ab350;                         // 0x005ab328: bc1f 0x5ab350
    a0 = 1;                                                     // 0x005ab32c: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x005ab330: jal 0x1ae5c0
    /* nop */                                                   // 0x005ab334: nop 
    v1 = v0 & 0xffff;                                           // 0x005ab338: andi $v1, $v0, 0xffff
    a0 = sp + 0x30;                                             // 0x005ab33c: addiu $a0, $sp, 0x30
    v0 = *(uint8_t*)((s1) + 5);                                 // 0x005ab340: lbu $v0, 5($s1)
    v1 = v1 & 1;                                                // 0x005ab344: andi $v1, $v1, 1
    func_001b8170();  // 1b8170                                 // 0x005ab348: jal 0x1b8170
    a1 = v0 + v1;                                               // 0x005ab34c: addu $a1, $v0, $v1
label_0x5ab350:
    FPU_F0 = *(float*)((s0) + 0x218);  // Load float            // 0x005ab350: lwc1 $f0, 0x218($s0)
label_0x5ab354:
    *(float*)((s1) + 0x74) = FPU_F0;  // Store float            // 0x005ab354: swc1 $f0, 0x74($s1)
    FPU_F0 = *(float*)((s0) + 0x21c);  // Load float            // 0x005ab358: lwc1 $f0, 0x21c($s0)
    goto label_0x5ab36c;                                        // 0x005ab35c: b 0x5ab36c
    *(float*)((s1) + 0x78) = FPU_F0;  // Store float            // 0x005ab360: swc1 $f0, 0x78($s1)
label_0x5ab364:
    func_00545800();  // 545800                                 // 0x005ab364: jal 0x545800
    /* nop */                                                   // 0x005ab368: nop 
label_0x5ab36c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005ab36c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005ab370: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ab374: lq $s0, 0($sp)
    return;                                                     // 0x005ab378: jr $ra
    sp = sp + 0x40;                                             // 0x005ab37c: addiu $sp, $sp, 0x40
}