void func_005f9240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005f9240: addiu $sp, $sp, -0x20
    v1 = 0xb;                                                   // 0x005f9244: addiu $v1, $zero, 0xb
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005f9248: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005f924c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005f9250: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5f93bc;                          // 0x005f9254: beq $a1, $v1, 0x5f93bc
    s0 = a0;                                                    // 0x005f9258: move $s0, $a0
    v1 = 0xa;                                                   // 0x005f925c: addiu $v1, $zero, 0xa
    if (a1 == v1) goto label_0x5f93bc;                          // 0x005f9260: beq $a1, $v1, 0x5f93bc
    v1 = 1;                                                     // 0x005f9264: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5f92dc;                          // 0x005f9268: beq $a1, $v1, 0x5f92dc
    /* nop */                                                   // 0x005f926c: nop 
    if (a1 == 0) goto label_0x5f9280;                           // 0x005f9270: beqz $a1, 0x5f9280
    /* nop */                                                   // 0x005f9274: nop 
    goto label_0x5f93c8;                                        // 0x005f9278: b 0x5f93c8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005f927c: ld $ra, 0x10($sp)
label_0x5f9280:
    v0 = a1 + 1;                                                // 0x005f9280: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005f9284: mtc1 $zero, $f12
    a1 = 7;                                                     // 0x005f9288: addiu $a1, $zero, 7
    func_005fea40();  // 5fea40                                 // 0x005f928c: jal 0x5fea40
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005f9290: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005f9294: jal 0x55efb0
    a0 = s0;                                                    // 0x005f9298: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xbfc);                             // 0x005f929c: lbu $v0, 0xbfc($s0)
    a1 = 1;                                                     // 0x005f92a0: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x5f92bc;                          // 0x005f92a4: bne $v0, $a1, 0x5f92bc
    a0 = s0;                                                    // 0x005f92a8: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0xbfd);                             // 0x005f92ac: lbu $v1, 0xbfd($s0)
    v0 = 6;                                                     // 0x005f92b0: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x5f92cc;                          // 0x005f92b4: beq $v1, $v0, 0x5f92cc
    /* nop */                                                   // 0x005f92b8: nop 
label_0x5f92bc:
    func_006154c0();  // 6154c0                                 // 0x005f92bc: jal 0x6154c0
    a1 = 0;                                                     // 0x005f92c0: move $a1, $zero
    goto label_0x5f93c4;                                        // 0x005f92c4: b 0x5f93c4
    /* nop */                                                   // 0x005f92c8: nop 
label_0x5f92cc:
    func_006154c0();  // 6154c0                                 // 0x005f92cc: jal 0x6154c0
    a0 = s0;                                                    // 0x005f92d0: move $a0, $s0
    goto label_0x5f93c4;                                        // 0x005f92d4: b 0x5f93c4
    /* nop */                                                   // 0x005f92d8: nop 
label_0x5f92dc:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005f92dc: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005f92e0: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005f92e4: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005f92e8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005f92ec: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5f9308;                           // 0x005f92f0: bgez $v0, 0x5f9308
    /* nop */                                                   // 0x005f92f4: nop 
    func_005fc750();  // 5fc750                                 // 0x005f92f8: jal 0x5fc750
    /* nop */                                                   // 0x005f92fc: nop 
    goto label_0x5f9390;                                        // 0x005f9300: b 0x5f9390
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005f9304: lbu $a1, 0xbb9($s0)
label_0x5f9308:
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x005f9308: lwc1 $f1, 0xbec($s0)
    v0 = 0x4302 << 16;                                          // 0x005f930c: lui $v0, 0x4302
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005f9310: mtc1 $v0, $f0
    /* nop */                                                   // 0x005f9314: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005f9318: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5f9334;                         // 0x005f931c: bc1f 0x5f9334
    /* nop */                                                   // 0x005f9320: nop 
    func_005fc750();  // 5fc750                                 // 0x005f9324: jal 0x5fc750
    /* nop */                                                   // 0x005f9328: nop 
    goto label_0x5f938c;                                        // 0x005f932c: b 0x5f938c
    /* nop */                                                   // 0x005f9330: nop 
label_0x5f9334:
    func_005fe090();  // 5fe090                                 // 0x005f9334: jal 0x5fe090
    /* nop */                                                   // 0x005f9338: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x005f933c: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005f9340: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x5f938c;                           // 0x005f9344: bnez $v0, 0x5f938c
    a0 = s0 + 0x38;                                             // 0x005f9348: addiu $a0, $s0, 0x38
    func_00349ed0();  // 349ed0                                 // 0x005f934c: jal 0x349ed0
    a1 = s0 + 0xc60;                                            // 0x005f9350: addiu $a1, $s0, 0xc60
    v1 = (int64_t)v0 << 0x30;                                   // 0x005f9354: dsll32 $v1, $v0, 0x10
    a1 = *(int16_t*)((s0) + 0xbf8);                             // 0x005f9358: lh $a1, 0xbf8($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005f935c: lh $v0, 0x92($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005f9360: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x005f9364: subu $v0, $v1, $v0
    a0 = (int64_t)v0 << 0x30;                                   // 0x005f9368: dsll32 $a0, $v0, 0x10
    func_006115b0();  // 6115b0                                 // 0x005f936c: jal 0x6115b0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005f9370: dsra32 $a0, $a0, 0x10
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x005f9374: lh $v1, 0x92($s0)
    a0 = s0;                                                    // 0x005f9378: move $a0, $s0
    a1 = 1;                                                     // 0x005f937c: addiu $a1, $zero, 1
    v0 = v1 + v0;                                               // 0x005f9380: addu $v0, $v1, $v0
    func_006154c0();  // 6154c0                                 // 0x005f9384: jal 0x6154c0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005f9388: sh $v0, 0x92($s0)
label_0x5f938c:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005f938c: lbu $a1, 0xbb9($s0)
label_0x5f9390:
    v0 = 0x73 << 16;                                            // 0x005f9390: lui $v0, 0x73
    v0 = 0x00735194;  // v0 + 0x5194                            // 0x005f9394: addiu $v0, $v0, 0x5194
    v1 = a1 << 1;                                               // 0x005f9398: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005f939c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005f93a0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005f93a4: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x005f93a8: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x005f93ac: jal 0x55eb00
    a0 = s0;                                                    // 0x005f93b0: move $a0, $s0
    goto label_0x5f93c4;                                        // 0x005f93b4: b 0x5f93c4
    /* nop */                                                   // 0x005f93b8: nop 
label_0x5f93bc:
    func_005ff150();  // 5ff150                                 // 0x005f93bc: jal 0x5ff150
    a0 = s0;                                                    // 0x005f93c0: move $a0, $s0
label_0x5f93c4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005f93c4: ld $ra, 0x10($sp)
label_0x5f93c8:
    s0 = *(vec128_t*)(sp);                                      // 0x005f93c8: lq $s0, 0($sp)
    return;                                                     // 0x005f93cc: jr $ra
    sp = sp + 0x20;                                             // 0x005f93d0: addiu $sp, $sp, 0x20
}