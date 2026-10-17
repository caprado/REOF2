void func_006f55a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006f55a0: addiu $sp, $sp, -0x30
    v1 = 0xb0;                                                  // 0x006f55a4: addiu $v1, $zero, 0xb0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006f55a8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006f55ac: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f55b0: sq $s0, 0($sp)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006f55b4: lw $a1, 0xcb0($a0)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x006f55b8: lw $s0, 0x24($a0)
    a1 = a1 | 0x2000;                                           // 0x006f55bc: ori $a1, $a1, 0x2000
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x006f55c0: sw $a1, 0xcb0($a0)
    a1 = *(uint8_t*)((s0) + 0x54b);                             // 0x006f55c4: lbu $a1, 0x54b($s0)
    if (a1 == v1) goto label_0x6f5600;                          // 0x006f55c8: beq $a1, $v1, 0x6f5600
    s1 = a0;                                                    // 0x006f55cc: move $s1, $a0
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x006f55d0: lbu $v1, 0xa($s1)
    at = (v1 < 2) ? 1 : 0;                                      // 0x006f55d4: slti $at, $v1, 2
    if (at != 0) goto label_0x6f5600;                           // 0x006f55d8: bnez $at, 0x6f5600
    at = (v1 < 4) ? 1 : 0;                                      // 0x006f55dc: slti $at, $v1, 4
    if (at == 0) goto label_0x6f5600;                           // 0x006f55e0: beqz $at, 0x6f5600
    a1 = 1;                                                     // 0x006f55e4: addiu $a1, $zero, 1
    func_006f7030();  // 6f7030                                 // 0x006f55e8: jal 0x6f7030
    a2 = 8;                                                     // 0x006f55ec: addiu $a2, $zero, 8
    a0 = *(int32_t*)((s1) + 0xcb0);                             // 0x006f55f0: lw $a0, 0xcb0($s1)
    v1 = -0x2001;                                               // 0x006f55f4: addiu $v1, $zero, -0x2001
    v1 = a0 & v1;                                               // 0x006f55f8: and $v1, $a0, $v1
    *(uint32_t*)((s1) + 0xcb0) = v1;                            // 0x006f55fc: sw $v1, 0xcb0($s1)
label_0x6f5600:
    a3 = *(uint8_t*)((s1) + 0xa);                               // 0x006f5600: lbu $a3, 0xa($s1)
    v1 = 4;                                                     // 0x006f5604: addiu $v1, $zero, 4
    if (a3 == v1) goto label_0x6f5828;                          // 0x006f5608: beq $a3, $v1, 0x6f5828
    a2 = 3;                                                     // 0x006f560c: addiu $a2, $zero, 3
    if (a3 == a2) goto label_0x6f57d0;                          // 0x006f5610: beq $a3, $a2, 0x6f57d0
    a0 = s1;                                                    // 0x006f5614: move $a0, $s1
    v1 = 2;                                                     // 0x006f5618: addiu $v1, $zero, 2
    if (a3 == v1) goto label_0x6f56ec;                          // 0x006f561c: beq $a3, $v1, 0x6f56ec
    a0 = s1;                                                    // 0x006f5620: move $a0, $s1
    a1 = 1;                                                     // 0x006f5624: addiu $a1, $zero, 1
    if (a3 == a1) goto label_0x6f5664;                          // 0x006f5628: beq $a3, $a1, 0x6f5664
    /* nop */                                                   // 0x006f562c: nop 
    if (a3 == 0) goto label_0x6f5640;                           // 0x006f5630: beqz $a3, 0x6f5640
    v1 = a3 + 1;                                                // 0x006f5634: addiu $v1, $a3, 1
    goto label_0x6f588c;                                        // 0x006f5638: b 0x6f588c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f563c: ld $ra, 0x20($sp)
label_0x6f5640:
    a0 = 0x3c;                                                  // 0x006f5640: addiu $a0, $zero, 0x3c
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x006f5644: sb $v1, 0xa($s1)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006f5648: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006f564c: div $zero, $a0, $v1
    /* nop */                                                   // 0x006f5650: nop 
    /* nop */                                                   // 0x006f5654: nop 
    v1 = lo;                                                    // 0x006f5658: mflo $v1
    goto label_0x6f5888;                                        // 0x006f565c: b 0x6f5888
    *(uint16_t*)((s1) + 0x10) = v1;                             // 0x006f5660: sh $v1, 0x10($s1)
label_0x6f5664:
    a0 = *(uint8_t*)((s0) + 0x54b);                             // 0x006f5664: lbu $a0, 0x54b($s0)
    v1 = 0xb0;                                                  // 0x006f5668: addiu $v1, $zero, 0xb0
    if (a0 != v1) goto label_0x6f56c0;                          // 0x006f566c: bne $a0, $v1, 0x6f56c0
    /* nop */                                                   // 0x006f5670: nop 
    v0 = a3 + 1;                                                // 0x006f5674: addiu $v0, $a3, 1
    a0 = s1;                                                    // 0x006f5678: move $a0, $s1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006f567c: sb $v0, 0xa($s1)
    func_006f58a0();  // 6f58a0                                 // 0x006f5680: jal 0x6f58a0
    *(uint16_t*)((s1) + 0xc) = a2;                              // 0x006f5684: sh $a2, 0xc($s1)
    *(uint16_t*)((s1) + 0x90) = 0;                              // 0x006f5688: sh $zero, 0x90($s1)
    v0 = 2;                                                     // 0x006f568c: addiu $v0, $zero, 2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f5690: mtc1 $zero, $f12
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x006f5694: sh $v0, 0xe($s1)
    a0 = s1;                                                    // 0x006f5698: move $a0, $s1
    func_006f7500();  // 6f7500                                 // 0x006f569c: jal 0x6f7500
    a1 = 0xe;                                                   // 0x006f56a0: addiu $a1, $zero, 0xe
    func_0055efb0();  // 55efb0                                 // 0x006f56a4: jal 0x55efb0
    a0 = s1;                                                    // 0x006f56a8: move $a0, $s1
    a0 = s1;                                                    // 0x006f56ac: move $a0, $s1
    func_005aff90();  // 5aff90                                 // 0x006f56b0: jal 0x5aff90
    a1 = 1;                                                     // 0x006f56b4: addiu $a1, $zero, 1
    goto label_0x6f5888;                                        // 0x006f56b8: b 0x6f5888
    /* nop */                                                   // 0x006f56bc: nop 
label_0x6f56c0:
    v1 = *(int16_t*)((s1) + 0x10);                              // 0x006f56c0: lh $v1, 0x10($s1)
    v1 = v1 + -1;                                               // 0x006f56c4: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0x10) = v1;                             // 0x006f56c8: sh $v1, 0x10($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006f56cc: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006f56d0: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6f5888;                            // 0x006f56d4: bgtz $v1, 0x6f5888
    a0 = s1;                                                    // 0x006f56d8: move $a0, $s1
    func_006f7030();  // 6f7030                                 // 0x006f56dc: jal 0x6f7030
    a2 = 8;                                                     // 0x006f56e0: addiu $a2, $zero, 8
    goto label_0x6f5888;                                        // 0x006f56e4: b 0x6f5888
    /* nop */                                                   // 0x006f56e8: nop 
label_0x6f56ec:
    func_006f58a0();  // 6f58a0                                 // 0x006f56ec: jal 0x6f58a0
    /* nop */                                                   // 0x006f56f0: nop 
    v0 = 0x3f80 << 16;                                          // 0x006f56f4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f56f8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f56fc: jal 0x55eb00
    a0 = s1;                                                    // 0x006f5700: move $a0, $s1
    a0 = (int64_t)v0 << 0x38;                                   // 0x006f5704: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x006f5708: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x006f570c: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x6f5888;                          // 0x006f5710: bne $a0, $v1, 0x6f5888
    /* nop */                                                   // 0x006f5714: nop 
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x006f5718: lh $v1, 0xe($s1)
    v1 = v1 + -1;                                               // 0x006f571c: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x006f5720: sh $v1, 0xe($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006f5724: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006f5728: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6f5888;                            // 0x006f572c: bgtz $v1, 0x6f5888
    /* nop */                                                   // 0x006f5730: nop 
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x006f5734: lh $v0, 0xc($s1)
    v0 = v0 + -1;                                               // 0x006f5738: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x006f573c: sh $v0, 0xc($s1)
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x006f5740: lh $v0, 0xc($s1)
    if (v0 <= 0) goto label_0x6f5764;                           // 0x006f5744: blez $v0, 0x6f5764
    at = (v0 < 2) ? 1 : 0;                                      // 0x006f5748: slti $at, $v0, 2
    if (at == 0) goto label_0x6f5798;                           // 0x006f574c: beqz $at, 0x6f5798
    /* nop */                                                   // 0x006f5750: nop 
    v1 = *(uint8_t*)((s1) + 0xb36);                             // 0x006f5754: lbu $v1, 0xb36($s1)
    v0 = 4;                                                     // 0x006f5758: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x6f5798;                          // 0x006f575c: bne $v1, $v0, 0x6f5798
    /* nop */                                                   // 0x006f5760: nop 
label_0x6f5764:
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x006f5764: lbu $v1, 0xa($s1)
    v0 = 0x63;                                                  // 0x006f5768: addiu $v0, $zero, 0x63
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f576c: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x006f5770: move $a0, $s1
    a1 = 0xf;                                                   // 0x006f5774: addiu $a1, $zero, 0xf
    v1 = v1 + 2;                                                // 0x006f5778: addiu $v1, $v1, 2
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x006f577c: sb $v1, 0xa($s1)
    func_006f7500();  // 6f7500                                 // 0x006f5780: jal 0x6f7500
    *(uint8_t*)((s0) + 0xb36) = v0;                             // 0x006f5784: sb $v0, 0xb36($s0)
    func_0055efb0();  // 55efb0                                 // 0x006f5788: jal 0x55efb0
    a0 = s1;                                                    // 0x006f578c: move $a0, $s1
    goto label_0x6f5888;                                        // 0x006f5790: b 0x6f5888
    /* nop */                                                   // 0x006f5794: nop 
label_0x6f5798:
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x006f5798: lbu $v0, 0xa($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f579c: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x006f57a0: move $a0, $s1
    a1 = 9;                                                     // 0x006f57a4: addiu $a1, $zero, 9
    v0 = v0 + 1;                                                // 0x006f57a8: addiu $v0, $v0, 1
    func_006f7500();  // 6f7500                                 // 0x006f57ac: jal 0x6f7500
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006f57b0: sb $v0, 0xa($s1)
    func_0055efb0();  // 55efb0                                 // 0x006f57b4: jal 0x55efb0
    a0 = s1;                                                    // 0x006f57b8: move $a0, $s1
    a0 = s1;                                                    // 0x006f57bc: move $a0, $s1
    func_005aff90();  // 5aff90                                 // 0x006f57c0: jal 0x5aff90
    a1 = 1;                                                     // 0x006f57c4: addiu $a1, $zero, 1
    goto label_0x6f5888;                                        // 0x006f57c8: b 0x6f5888
    /* nop */                                                   // 0x006f57cc: nop 
label_0x6f57d0:
    func_006f58a0();  // 6f58a0                                 // 0x006f57d0: jal 0x6f58a0
    /* nop */                                                   // 0x006f57d4: nop 
    v0 = 0x3f80 << 16;                                          // 0x006f57d8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f57dc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f57e0: jal 0x55eb00
    a0 = s1;                                                    // 0x006f57e4: move $a0, $s1
    a0 = (int64_t)v0 << 0x38;                                   // 0x006f57e8: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x006f57ec: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x006f57f0: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x6f5888;                          // 0x006f57f4: bne $a0, $v1, 0x6f5888
    /* nop */                                                   // 0x006f57f8: nop 
    v0 = 2;                                                     // 0x006f57fc: addiu $v0, $zero, 2
    a0 = s1;                                                    // 0x006f5800: move $a0, $s1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006f5804: sb $v0, 0xa($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f5808: mtc1 $zero, $f12
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x006f580c: sh $v0, 0xe($s1)
    func_006f7500();  // 6f7500                                 // 0x006f5810: jal 0x6f7500
    a1 = 0xe;                                                   // 0x006f5814: addiu $a1, $zero, 0xe
    func_0055efb0();  // 55efb0                                 // 0x006f5818: jal 0x55efb0
    a0 = s1;                                                    // 0x006f581c: move $a0, $s1
    goto label_0x6f5888;                                        // 0x006f5820: b 0x6f5888
    /* nop */                                                   // 0x006f5824: nop 
label_0x6f5828:
    v0 = 0x3f80 << 16;                                          // 0x006f5828: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f582c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f5830: jal 0x55eb00
    a0 = s1;                                                    // 0x006f5834: move $a0, $s1
    a0 = (int64_t)v0 << 0x38;                                   // 0x006f5838: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x006f583c: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x006f5840: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x6f5888;                          // 0x006f5844: bne $a0, $v1, 0x6f5888
    /* nop */                                                   // 0x006f5848: nop 
    v0 = 0x41a0 << 16;                                          // 0x006f584c: lui $v0, 0x41a0
    a0 = s1;                                                    // 0x006f5850: move $a0, $s1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f5854: mtc1 $v0, $f12
    func_006f7500();  // 6f7500                                 // 0x006f5858: jal 0x6f7500
    a1 = 7;                                                     // 0x006f585c: addiu $a1, $zero, 7
    func_0055efb0();  // 55efb0                                 // 0x006f5860: jal 0x55efb0
    a0 = s1;                                                    // 0x006f5864: move $a0, $s1
    a0 = s1;                                                    // 0x006f5868: move $a0, $s1
    a1 = 1;                                                     // 0x006f586c: addiu $a1, $zero, 1
    func_006f7030();  // 6f7030                                 // 0x006f5870: jal 0x6f7030
    a2 = 8;                                                     // 0x006f5874: addiu $a2, $zero, 8
    a0 = *(int32_t*)((s1) + 0xcb0);                             // 0x006f5878: lw $a0, 0xcb0($s1)
    v1 = -0x2001;                                               // 0x006f587c: addiu $v1, $zero, -0x2001
    v1 = a0 & v1;                                               // 0x006f5880: and $v1, $a0, $v1
    *(uint32_t*)((s1) + 0xcb0) = v1;                            // 0x006f5884: sw $v1, 0xcb0($s1)
label_0x6f5888:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f5888: ld $ra, 0x20($sp)
label_0x6f588c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006f588c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f5890: lq $s0, 0($sp)
    return;                                                     // 0x006f5894: jr $ra
    sp = sp + 0x30;                                             // 0x006f5898: addiu $sp, $sp, 0x30
}