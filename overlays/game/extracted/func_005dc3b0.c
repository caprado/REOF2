void func_005dc3b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005dc3b0: addiu $sp, $sp, -0x20
    v1 = 3;                                                     // 0x005dc3b4: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005dc3b8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005dc3bc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005dc3c0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5dc4a0;                          // 0x005dc3c4: beq $a1, $v1, 0x5dc4a0
    s0 = a0;                                                    // 0x005dc3c8: move $s0, $a0
    v1 = 2;                                                     // 0x005dc3cc: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5dc454;                          // 0x005dc3d0: beq $a1, $v1, 0x5dc454
    v1 = 1;                                                     // 0x005dc3d4: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5dc40c;                          // 0x005dc3d8: beq $a1, $v1, 0x5dc40c
    /* nop */                                                   // 0x005dc3dc: nop 
    if (a1 == 0) goto label_0x5dc3f0;                           // 0x005dc3e0: beqz $a1, 0x5dc3f0
    /* nop */                                                   // 0x005dc3e4: nop 
    goto label_0x5dc558;                                        // 0x005dc3e8: b 0x5dc558
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005dc3ec: ld $ra, 0x10($sp)
label_0x5dc3f0:
    v0 = a1 + 1;                                                // 0x005dc3f0: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005dc3f4: mtc1 $zero, $f12
    a1 = 0x12;                                                  // 0x005dc3f8: addiu $a1, $zero, 0x12
    func_005decc0();  // 5decc0                                 // 0x005dc3fc: jal 0x5decc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005dc400: sb $v0, 0xa($s0)
    goto label_0x5dc554;                                        // 0x005dc404: b 0x5dc554
    /* nop */                                                   // 0x005dc408: nop 
label_0x5dc40c:
    v0 = 0x3f80 << 16;                                          // 0x005dc40c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005dc410: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005dc414: jal 0x55eb00
    /* nop */                                                   // 0x005dc418: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x005dc41c: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005dc420: dsra32 $v0, $v0, 0x18
    if (v0 <= 0) goto label_0x5dc438;                           // 0x005dc424: blez $v0, 0x5dc438
    /* nop */                                                   // 0x005dc428: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005dc42c: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x005dc430: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005dc434: sb $v0, 0xa($s0)
label_0x5dc438:
    a0 = *(int16_t*)((s0) + 0xbf4);                             // 0x005dc438: lh $a0, 0xbf4($s0)
    func_006115b0();  // 6115b0                                 // 0x005dc43c: jal 0x6115b0
    a1 = 0x71c;                                                 // 0x005dc440: addiu $a1, $zero, 0x71c
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x005dc444: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x005dc448: addu $v1, $v1, $v0
    goto label_0x5dc554;                                        // 0x005dc44c: b 0x5dc554
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x005dc450: sh $v1, 0x92($s0)
label_0x5dc454:
    v0 = a1 + 1;                                                // 0x005dc454: addiu $v0, $a1, 1
    a2 = 1;                                                     // 0x005dc458: addiu $a2, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005dc45c: sb $v0, 0xa($s0)
    a1 = 0x12;                                                  // 0x005dc460: addiu $a1, $zero, 0x12
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005dc464: lbu $v0, 0x115($s0)
    v0 = v0 & 0xfe;                                             // 0x005dc468: andi $v0, $v0, 0xfe
    func_005abda0();  // 5abda0                                 // 0x005dc46c: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005dc470: sb $v0, 0x115($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005dc474: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005dc478: move $a0, $s0
    func_005decc0();  // 5decc0                                 // 0x005dc47c: jal 0x5decc0
    a1 = 0x13;                                                  // 0x005dc480: addiu $a1, $zero, 0x13
    a0 = *(int16_t*)((s0) + 0xbf4);                             // 0x005dc484: lh $a0, 0xbf4($s0)
    func_006115b0();  // 6115b0                                 // 0x005dc488: jal 0x6115b0
    a1 = 0x71c;                                                 // 0x005dc48c: addiu $a1, $zero, 0x71c
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x005dc490: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x005dc494: addu $v1, $v1, $v0
    goto label_0x5dc554;                                        // 0x005dc498: b 0x5dc554
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x005dc49c: sh $v1, 0x92($s0)
label_0x5dc4a0:
    v0 = 0x3f80 << 16;                                          // 0x005dc4a0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005dc4a4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005dc4a8: jal 0x55eb00
    /* nop */                                                   // 0x005dc4ac: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005dc4b0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005dc4b4: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5dc4dc;                           // 0x005dc4b8: blez $v1, 0x5dc4dc
    /* nop */                                                   // 0x005dc4bc: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005dc4c0: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x005dc4c4: move $a0, $s0
    v0 = v0 | 1;                                                // 0x005dc4c8: ori $v0, $v0, 1
    func_005de340();  // 5de340                                 // 0x005dc4cc: jal 0x5de340
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005dc4d0: sb $v0, 0x115($s0)
    goto label_0x5dc554;                                        // 0x005dc4d4: b 0x5dc554
    /* nop */                                                   // 0x005dc4d8: nop 
label_0x5dc4dc:
    a0 = *(uint8_t*)((s0) + 0xb36);                             // 0x005dc4dc: lbu $a0, 0xb36($s0)
    v1 = 1;                                                     // 0x005dc4e0: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x5dc520;                          // 0x005dc4e4: bne $a0, $v1, 0x5dc520
    a0 = s0;                                                    // 0x005dc4e8: move $a0, $s0
    func_0057e600();  // 57e600                                 // 0x005dc4ec: jal 0x57e600
    /* nop */                                                   // 0x005dc4f0: nop 
    if (v0 == 0) goto label_0x5dc520;                           // 0x005dc4f4: beqz $v0, 0x5dc520
    /* nop */                                                   // 0x005dc4f8: nop 
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x005dc4fc: lw $v0, 0xcb0($s0)
    a1 = 2;                                                     // 0x005dc500: addiu $a1, $zero, 2
    a0 = s0;                                                    // 0x005dc504: move $a0, $s0
    a2 = a1;                                                    // 0x005dc508: move $a2, $a1
    v0 = v0 | 0x2000;                                           // 0x005dc50c: ori $v0, $v0, 0x2000
    func_005de620();  // 5de620                                 // 0x005dc510: jal 0x5de620
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x005dc514: sw $v0, 0xcb0($s0)
    goto label_0x5dc554;                                        // 0x005dc518: b 0x5dc554
    /* nop */                                                   // 0x005dc51c: nop 
label_0x5dc520:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x005dc520: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4140 << 16;                                          // 0x005dc524: lui $v1, 0x4140
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005dc528: mtc1 $v1, $f0
    /* nop */                                                   // 0x005dc52c: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005dc530: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5dc554;                         // 0x005dc534: bc1f 0x5dc554
    /* nop */                                                   // 0x005dc538: nop 
    a0 = *(int16_t*)((s0) + 0xbf4);                             // 0x005dc53c: lh $a0, 0xbf4($s0)
    func_006115b0();  // 6115b0                                 // 0x005dc540: jal 0x6115b0
    a1 = 0x71c;                                                 // 0x005dc544: addiu $a1, $zero, 0x71c
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x005dc548: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x005dc54c: addu $v1, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x005dc550: sh $v1, 0x92($s0)
label_0x5dc554:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005dc554: ld $ra, 0x10($sp)
label_0x5dc558:
    s0 = *(vec128_t*)(sp);                                      // 0x005dc558: lq $s0, 0($sp)
    return;                                                     // 0x005dc55c: jr $ra
    sp = sp + 0x20;                                             // 0x005dc560: addiu $sp, $sp, 0x20
}