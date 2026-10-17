void func_0070c3b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0070c3b0: addiu $sp, $sp, -0x20
    v1 = 0xc;                                                   // 0x0070c3b4: addiu $v1, $zero, 0xc
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0070c3b8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0070c3bc: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x0070c3c0: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x70c56c;                          // 0x0070c3c4: beq $a2, $v1, 0x70c56c
    s0 = a0;                                                    // 0x0070c3c8: move $s0, $a0
    v1 = 0xb;                                                   // 0x0070c3cc: addiu $v1, $zero, 0xb
    if (a2 == v1) goto label_0x70c53c;                          // 0x0070c3d0: beq $a2, $v1, 0x70c53c
    v1 = 0xa;                                                   // 0x0070c3d4: addiu $v1, $zero, 0xa
    if (a2 == v1) goto label_0x70c4f4;                          // 0x0070c3d8: beq $a2, $v1, 0x70c4f4
    a1 = 1;                                                     // 0x0070c3dc: addiu $a1, $zero, 1
    if (a2 == a1) goto label_0x70c418;                          // 0x0070c3e0: beq $a2, $a1, 0x70c418
    /* nop */                                                   // 0x0070c3e4: nop 
    if (a2 == 0) goto label_0x70c3f8;                           // 0x0070c3e8: beqz $a2, 0x70c3f8
    /* nop */                                                   // 0x0070c3ec: nop 
    goto label_0x70c5b4;                                        // 0x0070c3f0: b 0x70c5b4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070c3f4: ld $ra, 0x10($sp)
label_0x70c3f8:
    v0 = a2 + 1;                                                // 0x0070c3f8: addiu $v0, $a2, 1
    a2 = 2;                                                     // 0x0070c3fc: addiu $a2, $zero, 2
    func_0070e6d0();  // 70e6d0                                 // 0x0070c400: jal 0x70e6d0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0070c404: sb $v0, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0xb);                               // 0x0070c408: lbu $v1, 0xb($s0)
    v1 = v1 & 3;                                                // 0x0070c40c: andi $v1, $v1, 3
    goto label_0x70c5b0;                                        // 0x0070c410: b 0x70c5b0
    *(uint8_t*)((s0) + 0xc56) = v1;                             // 0x0070c414: sb $v1, 0xc56($s0)
label_0x70c418:
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x0070c418: lbu $v1, 0x115($s0)
    v0 = 0x48 << 16;                                            // 0x0070c41c: lui $v0, 0x48
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0070c420: addiu $v0, $v0, -0x42d0
    v1 = v1 | 1;                                                // 0x0070c424: ori $v1, $v1, 1
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x0070c428: sb $v1, 0x115($s0)
    a1 = *(uint8_t*)((s0) + 0xc56);                             // 0x0070c42c: lbu $a1, 0xc56($s0)
    v1 = a1 << 4;                                               // 0x0070c430: sll $v1, $a1, 4
    v1 = v1 + a1;                                               // 0x0070c434: addu $v1, $v1, $a1
    v1 = v1 << 8;                                               // 0x0070c438: sll $v1, $v1, 8
    func_00710070();  // 710070                                 // 0x0070c43c: jal 0x710070
    a1 = v0 + v1;                                               // 0x0070c440: addu $a1, $v0, $v1
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x0070c444: lh $v1, 0x520($s0)
    a0 = (int64_t)v0 << 0x30;                                   // 0x0070c448: dsll32 $a0, $v0, 0x10
    if (v1 == 0) goto label_0x70c460;                           // 0x0070c44c: beqz $v1, 0x70c460
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0070c450: dsra32 $a0, $a0, 0x10
    v0 = 1;                                                     // 0x0070c454: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x70c49c;                          // 0x0070c458: bne $v1, $v0, 0x70c49c
    v0 = 2;                                                     // 0x0070c45c: addiu $v0, $zero, 2
label_0x70c460:
    v0 = (int64_t)a0 << 0x30;                                   // 0x0070c460: dsll32 $v0, $a0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0070c464: dsra32 $v0, $v0, 0x10
    at = (v0 < -0x5fff) ? 1 : 0;                                // 0x0070c468: slti $at, $v0, -0x5fff
    if (at != 0) goto label_0x70c480;                           // 0x0070c46c: bnez $at, 0x70c480
    /* nop */                                                   // 0x0070c470: nop 
    v0 = (v0 < 0x6000) ? 1 : 0;                                 // 0x0070c474: slti $v0, $v0, 0x6000
    if (v0 != 0) goto label_0x70c4dc;                           // 0x0070c478: bnez $v0, 0x70c4dc
    /* nop */                                                   // 0x0070c47c: nop 
label_0x70c480:
    a0 = s0;                                                    // 0x0070c480: move $a0, $s0
    a1 = 2;                                                     // 0x0070c484: addiu $a1, $zero, 2
    func_0070de40();  // 70de40                                 // 0x0070c488: jal 0x70de40
    a2 = 3;                                                     // 0x0070c48c: addiu $a2, $zero, 3
    v0 = *(uint8_t*)((s0) + 0xc56);                             // 0x0070c490: lbu $v0, 0xc56($s0)
    goto label_0x70c4dc;                                        // 0x0070c494: b 0x70c4dc
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x0070c498: sb $v0, 0xb($s0)
label_0x70c49c:
    if (v1 == v0) goto label_0x70c4b0;                          // 0x0070c49c: beq $v1, $v0, 0x70c4b0
    /* nop */                                                   // 0x0070c4a0: nop 
    v0 = 3;                                                     // 0x0070c4a4: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x70c4e0;                          // 0x0070c4a8: bne $v1, $v0, 0x70c4e0
    v0 = 0x3f80 << 16;                                          // 0x0070c4ac: lui $v0, 0x3f80
label_0x70c4b0:
    v0 = (int64_t)a0 << 0x30;                                   // 0x0070c4b0: dsll32 $v0, $a0, 0x10
    a1 = *(int16_t*)((s0) + 0xbf6);                             // 0x0070c4b4: lh $a1, 0xbf6($s0)
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0070c4b8: dsra32 $v0, $v0, 0x10
    v0 = v0 + 0x7fff;                                           // 0x0070c4bc: addiu $v0, $v0, 0x7fff
    v0 = v0 + 1;                                                // 0x0070c4c0: addiu $v0, $v0, 1
    a0 = (int64_t)v0 << 0x30;                                   // 0x0070c4c4: dsll32 $a0, $v0, 0x10
    func_006115b0();  // 6115b0                                 // 0x0070c4c8: jal 0x6115b0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0070c4cc: dsra32 $a0, $a0, 0x10
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0070c4d0: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x0070c4d4: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0070c4d8: sh $v0, 0x92($s0)
label_0x70c4dc:
    v0 = 0x3f80 << 16;                                          // 0x0070c4dc: lui $v0, 0x3f80
label_0x70c4e0:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070c4e0: mtc1 $v0, $f12
    func_0070e890();  // 70e890                                 // 0x0070c4e4: jal 0x70e890
    a0 = s0;                                                    // 0x0070c4e8: move $a0, $s0
    goto label_0x70c5b0;                                        // 0x0070c4ec: b 0x70c5b0
    /* nop */                                                   // 0x0070c4f0: nop 
label_0x70c4f4:
    v0 = a2 + 1;                                                // 0x0070c4f4: addiu $v0, $a2, 1
    a1 = 0;                                                     // 0x0070c4f8: move $a1, $zero
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0070c4fc: sb $v0, 0xa($s0)
    func_0070e6d0();  // 70e6d0                                 // 0x0070c500: jal 0x70e6d0
    a2 = 8;                                                     // 0x0070c504: addiu $a2, $zero, 8
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0070c508: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0070c50c: move $a0, $s0
    a1 = 0x29;                                                  // 0x0070c510: addiu $a1, $zero, 0x29
    func_0070e4b0();  // 70e4b0                                 // 0x0070c514: jal 0x70e4b0
    a2 = 4;                                                     // 0x0070c518: addiu $a2, $zero, 4
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0070c51c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0070c520: move $a0, $s0
    a1 = 0x29;                                                  // 0x0070c524: addiu $a1, $zero, 0x29
    func_0070e4b0();  // 70e4b0                                 // 0x0070c528: jal 0x70e4b0
    a2 = 5;                                                     // 0x0070c52c: addiu $a2, $zero, 5
    v1 = *(uint8_t*)((s0) + 0xb);                               // 0x0070c530: lbu $v1, 0xb($s0)
    goto label_0x70c5b0;                                        // 0x0070c534: b 0x70c5b0
    *(uint8_t*)((s0) + 0xc56) = v1;                             // 0x0070c538: sb $v1, 0xc56($s0)
label_0x70c53c:
    v0 = 0x3f80 << 16;                                          // 0x0070c53c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070c540: mtc1 $v0, $f12
    func_0070e890();  // 70e890                                 // 0x0070c544: jal 0x70e890
    /* nop */                                                   // 0x0070c548: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0070c54c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0070c550: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x70c5b0;                           // 0x0070c554: blez $v1, 0x70c5b0
    /* nop */                                                   // 0x0070c558: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0070c55c: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0070c560: addiu $v1, $v1, 1
    goto label_0x70c5b0;                                        // 0x0070c564: b 0x70c5b0
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0070c568: sb $v1, 0xa($s0)
label_0x70c56c:
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0070c56c: lh $v0, 0x92($s0)
    a1 = 0;                                                     // 0x0070c570: move $a1, $zero
    a2 = 0;                                                     // 0x0070c574: move $a2, $zero
    v0 = v0 + -0x8000;                                          // 0x0070c578: addiu $v0, $v0, -0x8000
    func_0070e6d0();  // 70e6d0                                 // 0x0070c57c: jal 0x70e6d0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0070c580: sh $v0, 0x92($s0)
    func_0070f9b0();  // 70f9b0                                 // 0x0070c584: jal 0x70f9b0
    a0 = s0;                                                    // 0x0070c588: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0070c58c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0070c590: dsra32 $v1, $v1, 0x18
    if (v1 != 0) goto label_0x70c5b0;                           // 0x0070c594: bnez $v1, 0x70c5b0
    a0 = s0;                                                    // 0x0070c598: move $a0, $s0
    a1 = 2;                                                     // 0x0070c59c: addiu $a1, $zero, 2
    func_0070de40();  // 70de40                                 // 0x0070c5a0: jal 0x70de40
    a2 = 3;                                                     // 0x0070c5a4: addiu $a2, $zero, 3
    v1 = *(uint8_t*)((s0) + 0xc56);                             // 0x0070c5a8: lbu $v1, 0xc56($s0)
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x0070c5ac: sb $v1, 0xb($s0)
label_0x70c5b0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070c5b0: ld $ra, 0x10($sp)
label_0x70c5b4:
    s0 = *(vec128_t*)(sp);                                      // 0x0070c5b4: lq $s0, 0($sp)
    return;                                                     // 0x0070c5b8: jr $ra
    sp = sp + 0x20;                                             // 0x0070c5bc: addiu $sp, $sp, 0x20
}