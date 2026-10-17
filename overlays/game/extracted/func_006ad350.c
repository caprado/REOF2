void func_006ad350() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ad350: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x006ad354: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ad358: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ad35c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006ad360: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x6ad408;                          // 0x006ad364: beq $v1, $a1, 0x6ad408
    s0 = a0;                                                    // 0x006ad368: move $s0, $a0
    if (v1 == 0) goto label_0x6ad37c;                           // 0x006ad36c: beqz $v1, 0x6ad37c
    /* nop */                                                   // 0x006ad370: nop 
    goto label_0x6ad550;                                        // 0x006ad374: b 0x6ad550
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ad378: ld $ra, 0x10($sp)
label_0x6ad37c:
    v0 = v1 + 1;                                                // 0x006ad37c: addiu $v0, $v1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006ad380: mtc1 $zero, $f12
    func_006b12f0();  // 6b12f0                                 // 0x006ad384: jal 0x6b12f0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006ad388: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x006ad38c: jal 0x55efb0
    a0 = s0;                                                    // 0x006ad390: move $a0, $s0
    v1 = g_0024b128;  // Global at 0x0024b128 (gp-0x5fc8)       // 0x006ad394: lw $v1, -0x5fc8($gp)
    if (v1 <= 0) goto label_0x6ad3e8;                           // 0x006ad398: blez $v1, 0x6ad3e8
    /* nop */                                                   // 0x006ad39c: nop 
    v0 = *(uint8_t*)((s0) + 0xbfc);                             // 0x006ad3a0: lbu $v0, 0xbfc($s0)
    a1 = 1;                                                     // 0x006ad3a4: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x6ad3bc;                          // 0x006ad3a8: bne $v0, $a1, 0x6ad3bc
    /* nop */                                                   // 0x006ad3ac: nop 
    v0 = *(uint8_t*)((s0) + 0xbfd);                             // 0x006ad3b0: lbu $v0, 0xbfd($s0)
    if (v0 == a1) goto label_0x6ad3d4;                          // 0x006ad3b4: beq $v0, $a1, 0x6ad3d4
    /* nop */                                                   // 0x006ad3b8: nop 
label_0x6ad3bc:
    a2 = *(int8_t*)((s0) + 0xbb5);                              // 0x006ad3bc: lb $a2, 0xbb5($s0)
    a0 = s0;                                                    // 0x006ad3c0: move $a0, $s0
    func_00615370();  // 615370                                 // 0x006ad3c4: jal 0x615370
    a1 = 0;                                                     // 0x006ad3c8: move $a1, $zero
    goto label_0x6ad54c;                                        // 0x006ad3cc: b 0x6ad54c
    /* nop */                                                   // 0x006ad3d0: nop 
label_0x6ad3d4:
    a2 = *(int8_t*)((s0) + 0xbb5);                              // 0x006ad3d4: lb $a2, 0xbb5($s0)
    func_00615370();  // 615370                                 // 0x006ad3d8: jal 0x615370
    a0 = s0;                                                    // 0x006ad3dc: move $a0, $s0
    goto label_0x6ad54c;                                        // 0x006ad3e0: b 0x6ad54c
    /* nop */                                                   // 0x006ad3e4: nop 
label_0x6ad3e8:
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006ad3e8: lbu $v1, -0x5f20($gp)
    a0 = 0xa;                                                   // 0x006ad3ec: addiu $a0, $zero, 0xa
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006ad3f0: div $zero, $a0, $v1
    /* nop */                                                   // 0x006ad3f4: nop 
    /* nop */                                                   // 0x006ad3f8: nop 
    v1 = lo;                                                    // 0x006ad3fc: mflo $v1
    goto label_0x6ad54c;                                        // 0x006ad400: b 0x6ad54c
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006ad404: sh $v1, 0xc($s0)
label_0x6ad408:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x006ad408: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x006ad40c: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006ad410: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006ad414: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006ad418: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x6ad434;                           // 0x006ad41c: bgez $v0, 0x6ad434
    /* nop */                                                   // 0x006ad420: nop 
    func_006af1a0();  // 6af1a0                                 // 0x006ad424: jal 0x6af1a0
    /* nop */                                                   // 0x006ad428: nop 
    goto label_0x6ad528;                                        // 0x006ad42c: b 0x6ad528
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x006ad430: lbu $a1, 0xbb9($s0)
label_0x6ad434:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x006ad434: lh $v0, 0x12($s0)
    if (v0 != 0) goto label_0x6ad460;                           // 0x006ad438: bnez $v0, 0x6ad460
    a1 = 0xfa;                                                  // 0x006ad43c: addiu $a1, $zero, 0xfa
    func_00612150();  // 612150                                 // 0x006ad440: jal 0x612150
    /* nop */                                                   // 0x006ad444: nop 
    if (v0 == 0) goto label_0x6ad460;                           // 0x006ad448: beqz $v0, 0x6ad460
    a0 = s0;                                                    // 0x006ad44c: move $a0, $s0
    func_006af250();  // 6af250                                 // 0x006ad450: jal 0x6af250
    /* nop */                                                   // 0x006ad454: nop 
    goto label_0x6ad524;                                        // 0x006ad458: b 0x6ad524
    /* nop */                                                   // 0x006ad45c: nop 
label_0x6ad460:
    v0 = g_0024b128;  // Global at 0x0024b128 (gp-0x5fc8)       // 0x006ad460: lw $v0, -0x5fc8($gp)
    if (v0 <= 0) goto label_0x6ad4d0;                           // 0x006ad464: blez $v0, 0x6ad4d0
    a0 = s0;                                                    // 0x006ad468: move $a0, $s0
    func_006b0940();  // 6b0940                                 // 0x006ad46c: jal 0x6b0940
    /* nop */                                                   // 0x006ad470: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x006ad474: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006ad478: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x6ad524;                           // 0x006ad47c: bnez $v0, 0x6ad524
    /* nop */                                                   // 0x006ad480: nop 
    a2 = *(int8_t*)((s0) + 0xbb5);                              // 0x006ad484: lb $a2, 0xbb5($s0)
    a0 = s0;                                                    // 0x006ad488: move $a0, $s0
    func_00615370();  // 615370                                 // 0x006ad48c: jal 0x615370
    a1 = 1;                                                     // 0x006ad490: addiu $a1, $zero, 1
    a0 = s0 + 0x38;                                             // 0x006ad494: addiu $a0, $s0, 0x38
    func_00349ed0();  // 349ed0                                 // 0x006ad498: jal 0x349ed0
    a1 = s0 + 0xc60;                                            // 0x006ad49c: addiu $a1, $s0, 0xc60
    v1 = (int64_t)v0 << 0x30;                                   // 0x006ad4a0: dsll32 $v1, $v0, 0x10
    a1 = 0x16c;                                                 // 0x006ad4a4: addiu $a1, $zero, 0x16c
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x006ad4a8: lh $v0, 0x92($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006ad4ac: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x006ad4b0: subu $v0, $v1, $v0
    a0 = (int64_t)v0 << 0x30;                                   // 0x006ad4b4: dsll32 $a0, $v0, 0x10
    func_006115b0();  // 6115b0                                 // 0x006ad4b8: jal 0x6115b0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006ad4bc: dsra32 $a0, $a0, 0x10
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006ad4c0: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x006ad4c4: addu $v0, $v1, $v0
    goto label_0x6ad524;                                        // 0x006ad4c8: b 0x6ad524
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006ad4cc: sh $v0, 0x92($s0)
label_0x6ad4d0:
    v0 = *(uint8_t*)((s0) + 0xbbb);                             // 0x006ad4d0: lbu $v0, 0xbbb($s0)
    if (v0 != 0) goto label_0x6ad51c;                           // 0x006ad4d4: bnez $v0, 0x6ad51c
    a0 = s0;                                                    // 0x006ad4d8: move $a0, $s0
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x006ad4dc: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x006ad4e0: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006ad4e4: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006ad4e8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006ad4ec: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x6ad518;                           // 0x006ad4f0: bgez $v0, 0x6ad518
    /* nop */                                                   // 0x006ad4f4: nop 
    v0 = *(uint8_t*)((s0) + 0x16c);                             // 0x006ad4f8: lbu $v0, 0x16c($s0)
    if (v0 == 0) goto label_0x6ad518;                           // 0x006ad4fc: beqz $v0, 0x6ad518
    a0 = s0;                                                    // 0x006ad500: move $a0, $s0
    a1 = 1;                                                     // 0x006ad504: addiu $a1, $zero, 1
    func_006af640();  // 6af640                                 // 0x006ad508: jal 0x6af640
    a2 = 2;                                                     // 0x006ad50c: addiu $a2, $zero, 2
    goto label_0x6ad524;                                        // 0x006ad510: b 0x6ad524
    /* nop */                                                   // 0x006ad514: nop 
label_0x6ad518:
    a0 = s0;                                                    // 0x006ad518: move $a0, $s0
label_0x6ad51c:
    func_006b0940();  // 6b0940                                 // 0x006ad51c: jal 0x6b0940
    /* nop */                                                   // 0x006ad520: nop 
label_0x6ad524:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x006ad524: lbu $a1, 0xbb9($s0)
label_0x6ad528:
    v0 = 0x73 << 16;                                            // 0x006ad528: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x006ad52c: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x006ad530: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006ad534: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006ad538: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006ad53c: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006ad540: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x006ad544: jal 0x55eb00
    a0 = s0;                                                    // 0x006ad548: move $a0, $s0
label_0x6ad54c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ad54c: ld $ra, 0x10($sp)
label_0x6ad550:
    s0 = *(vec128_t*)(sp);                                      // 0x006ad550: lq $s0, 0($sp)
    return;                                                     // 0x006ad554: jr $ra
    sp = sp + 0x20;                                             // 0x006ad558: addiu $sp, $sp, 0x20
}