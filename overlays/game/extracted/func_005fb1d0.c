void func_005fb1d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005fb1d0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005fb1d4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005fb1d8: sq $s0, 0($sp)
    a1 = *(int32_t*)((a0) + 0x11c);                             // 0x005fb1dc: lw $a1, 0x11c($a0)
    if (a1 == 0) goto label_0x5fb398;                           // 0x005fb1e0: beqz $a1, 0x5fb398
    s0 = a0;                                                    // 0x005fb1e4: move $s0, $a0
    a0 = 1;                                                     // 0x005fb1e8: addiu $a0, $zero, 1
    *(uint8_t*)((s0) + 0xbbd) = a0;                             // 0x005fb1ec: sb $a0, 0xbbd($s0)
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005fb1f0: lbu $v1, 0xa($s0)
    if (v1 == a0) goto label_0x5fb2f4;                          // 0x005fb1f4: beq $v1, $a0, 0x5fb2f4
    /* nop */                                                   // 0x005fb1f8: nop 
    if (v1 == 0) goto label_0x5fb20c;                           // 0x005fb1fc: beqz $v1, 0x5fb20c
    /* nop */                                                   // 0x005fb200: nop 
    goto label_0x5fb39c;                                        // 0x005fb204: b 0x5fb39c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fb208: ld $ra, 0x10($sp)
label_0x5fb20c:
    v0 = v1 + 1;                                                // 0x005fb20c: addiu $v0, $v1, 1
    a2 = a1 + 0x38;                                             // 0x005fb210: addiu $a2, $a1, 0x38
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005fb214: sb $v0, 0xa($s0)
    a0 = sp + 0x20;                                             // 0x005fb218: addiu $a0, $sp, 0x20
    func_00343410();  // 343410                                 // 0x005fb21c: jal 0x343410
    a1 = s0 + 0x38;                                             // 0x005fb220: addiu $a1, $s0, 0x38
    a0 = sp + 0x20;                                             // 0x005fb224: addiu $a0, $sp, 0x20
    func_00191a70();  // 191a70                                 // 0x005fb228: jal 0x191a70
    *(uint32_t*)((sp) + 0x24) = 0;                              // 0x005fb22c: sw $zero, 0x24($sp)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x005fb230: mtc1 $zero, $f1
    /* nop */                                                   // 0x005fb234: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x005fb238: c.eq.s $f1, $f0
    if (FPU_cond) goto label_0x5fb26c;                          // 0x005fb23c: bc1t 0x5fb26c
    v0 = 0x4120 << 16;                                          // 0x005fb240: lui $v0, 0x4120
    a0 = sp + 0x20;                                             // 0x005fb244: addiu $a0, $sp, 0x20
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005fb248: mtc1 $v0, $f1
    a1 = a0;                                                    // 0x005fb24c: move $a1, $a0
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005fb250: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005fb254: nop 
    /* nop */                                                   // 0x005fb258: nop 
    func_003435d0();  // 3435d0                                 // 0x005fb25c: jal 0x3435d0
    /* nop */                                                   // 0x005fb260: nop 
    goto label_0x5fb278;                                        // 0x005fb264: b 0x5fb278
    v1 = sp + 0x20;                                             // 0x005fb268: addiu $v1, $sp, 0x20
label_0x5fb26c:
    *(float*)((sp) + 0x28) = FPU_F1;  // Store float            // 0x005fb26c: swc1 $f1, 0x28($sp)
    *(float*)((sp) + 0x20) = FPU_F1;  // Store float            // 0x005fb270: swc1 $f1, 0x20($sp)
    v1 = sp + 0x20;                                             // 0x005fb274: addiu $v1, $sp, 0x20
label_0x5fb278:
    v0 = 0xa;                                                   // 0x005fb278: addiu $v0, $zero, 0xa
    FPU_F3 = *(float*)(v1);  // Load float                      // 0x005fb27c: lwc1 $f3, 0($v1)
    FPU_F2 = *(float*)((v1) + 4);  // Load float                // 0x005fb280: lwc1 $f2, 4($v1)
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x005fb284: lwc1 $f1, 8($v1)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005fb288: mtc1 $zero, $f0
    *(float*)((s0) + 0xa8) = FPU_F3;  // Store float            // 0x005fb28c: swc1 $f3, 0xa8($s0)
    *(float*)((s0) + 0xac) = FPU_F2;  // Store float            // 0x005fb290: swc1 $f2, 0xac($s0)
    *(float*)((s0) + 0xb0) = FPU_F1;  // Store float            // 0x005fb294: swc1 $f1, 0xb0($s0)
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005fb298: sh $v0, 0xc($s0)
    FPU_F2 = *(float*)((s0) + 0xd44);  // Load float            // 0x005fb29c: lwc1 $f2, 0xd44($s0)
    FPU_F1 = *(float*)((gp) + -0x7dd8);  // Load float          // 0x005fb2a0: lwc1 $f1, -0x7dd8($gp)
    FPU_F3 = *(float*)((s0) + 0x3c);  // Load float             // 0x005fb2a4: lwc1 $f3, 0x3c($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x005fb2a8: add.s $f1, $f1, $f2
    FPU_F1 = FPU_F3 - FPU_F1;                                   // 0x005fb2ac: sub.s $f1, $f3, $f1
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x005fb2b0: c.eq.s $f0, $f1
    if (!FPU_cond) goto label_0x5fb2c4;                         // 0x005fb2b4: bc1f 0x5fb2c4
    *(float*)((s0) + 0xc5c) = FPU_F1;  // Store float           // 0x005fb2b8: swc1 $f1, 0xc5c($s0)
    FPU_F0 = *(float*)((gp) + -0x7e5c);  // Load float          // 0x005fb2bc: lwc1 $f0, -0x7e5c($gp)
    *(float*)((s0) + 0xc5c) = FPU_F0;  // Store float           // 0x005fb2c0: swc1 $f0, 0xc5c($s0)
label_0x5fb2c4:
    FPU_F12 = *(float*)((s0) + 0xc5c);  // Load float           // 0x005fb2c4: lwc1 $f12, 0xc5c($s0)
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x005fb2c8: mtc1 $zero, $f13
    func_005fe980();  // 5fe980                                 // 0x005fb2cc: jal 0x5fe980
    a0 = s0;                                                    // 0x005fb2d0: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005fb2d4: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005fb2d8: move $a0, $s0
    func_005fea40();  // 5fea40                                 // 0x005fb2dc: jal 0x5fea40
    a1 = 0x28;                                                  // 0x005fb2e0: addiu $a1, $zero, 0x28
    func_0055efb0();  // 55efb0                                 // 0x005fb2e4: jal 0x55efb0
    a0 = s0;                                                    // 0x005fb2e8: move $a0, $s0
    goto label_0x5fb398;                                        // 0x005fb2ec: b 0x5fb398
    /* nop */                                                   // 0x005fb2f0: nop 
label_0x5fb2f4:
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x005fb2f4: lwc1 $f1, 0xd0($s0)
    FPU_F0 = *(float*)((s0) + 0xac);  // Load float             // 0x005fb2f8: lwc1 $f0, 0xac($s0)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x005fb2fc: sub.s $f0, $f0, $f1
    *(float*)((s0) + 0xac) = FPU_F0;  // Store float            // 0x005fb300: swc1 $f0, 0xac($s0)
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x005fb304: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x005fb308: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005fb30c: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005fb310: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005fb314: dsra32 $v0, $v0, 0x10
    if (v0 <= 0) goto label_0x5fb334;                           // 0x005fb318: blez $v0, 0x5fb334
    a0 = s0 + 0x38;                                             // 0x005fb31c: addiu $a0, $s0, 0x38
    a2 = s0 + 0xa8;                                             // 0x005fb320: addiu $a2, $s0, 0xa8
    func_003434f0();  // 3434f0                                 // 0x005fb324: jal 0x3434f0
    a1 = a0;                                                    // 0x005fb328: move $a1, $a0
    goto label_0x5fb348;                                        // 0x005fb32c: b 0x5fb348
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005fb330: lh $v0, 0xe($s0)
label_0x5fb334:
    FPU_F1 = *(float*)((s0) + 0xac);  // Load float             // 0x005fb334: lwc1 $f1, 0xac($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x005fb338: lwc1 $f0, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005fb33c: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005fb340: swc1 $f0, 0x3c($s0)
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005fb344: lh $v0, 0xe($s0)
label_0x5fb348:
    v0 = v0 + -1;                                               // 0x005fb348: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005fb34c: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005fb350: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005fb354: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5fb38c;                           // 0x005fb358: bgez $v0, 0x5fb38c
    v0 = 0x3f80 << 16;                                          // 0x005fb35c: lui $v0, 0x3f80
    a0 = s0;                                                    // 0x005fb360: move $a0, $s0
    a1 = s0 + 0xd18;                                            // 0x005fb364: addiu $a1, $s0, 0xd18
    func_0057c980();  // 57c980                                 // 0x005fb368: jal 0x57c980
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x005fb36c: sb $zero, 0xbbb($s0)
    FPU_F0 = *(float*)((s0) + 0xd44);  // Load float            // 0x005fb370: lwc1 $f0, 0xd44($s0)
    a0 = s0;                                                    // 0x005fb374: move $a0, $s0
    a1 = 4;                                                     // 0x005fb378: addiu $a1, $zero, 4
    a2 = 0;                                                     // 0x005fb37c: move $a2, $zero
    func_005fc950();  // 5fc950                                 // 0x005fb380: jal 0x5fc950
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005fb384: swc1 $f0, 0x3c($s0)
    v0 = 0x3f80 << 16;                                          // 0x005fb388: lui $v0, 0x3f80
label_0x5fb38c:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005fb38c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005fb390: jal 0x55eb00
    a0 = s0;                                                    // 0x005fb394: move $a0, $s0
label_0x5fb398:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fb398: ld $ra, 0x10($sp)
label_0x5fb39c:
    s0 = *(vec128_t*)(sp);                                      // 0x005fb39c: lq $s0, 0($sp)
    return;                                                     // 0x005fb3a0: jr $ra
    sp = sp + 0x30;                                             // 0x005fb3a4: addiu $sp, $sp, 0x30
}