void func_005e57a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005e57a0: addiu $sp, $sp, -0x50
    v0 = 1;                                                     // 0x005e57a4: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e57a8: sd $ra, 0x10($sp)
    a1 = 0xfa;                                                  // 0x005e57ac: addiu $a1, $zero, 0xfa
    *(vec128_t*)(sp) = s0;                                      // 0x005e57b0: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005e57b4: move $s0, $a0
    func_00612150();  // 612150                                 // 0x005e57b8: jal 0x612150
    *(uint8_t*)((a0) + 1) = v0;                                 // 0x005e57bc: sb $v0, 1($a0)
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x005e57c0: lbu $a0, 0xa($s0)
    v1 = 3;                                                     // 0x005e57c4: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5e5a20;                          // 0x005e57c8: beq $a0, $v1, 0x5e5a20
    v1 = 2;                                                     // 0x005e57cc: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5e597c;                          // 0x005e57d0: beq $a0, $v1, 0x5e597c
    /* nop */                                                   // 0x005e57d4: nop 
    v1 = 1;                                                     // 0x005e57d8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5e58ac;                          // 0x005e57dc: beq $a0, $v1, 0x5e58ac
    v1 = a0 + 1;                                                // 0x005e57e0: addiu $v1, $a0, 1
    if (a0 == 0) goto label_0x5e57f4;                           // 0x005e57e4: beqz $a0, 0x5e57f4
    /* nop */                                                   // 0x005e57e8: nop 
    goto label_0x5e5a24;                                        // 0x005e57ec: b 0x5e5a24
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e57f0: ld $ra, 0x10($sp)
label_0x5e57f4:
    v0 = a0 + 1;                                                // 0x005e57f4: addiu $v0, $a0, 1
    a1 = s0 + 0xad0;                                            // 0x005e57f8: addiu $a1, $s0, 0xad0
    a0 = s0;                                                    // 0x005e57fc: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e5800: sb $v0, 0xa($s0)
    a2 = s0 + 0xac8;                                            // 0x005e5804: addiu $a2, $s0, 0xac8
    func_00615790();  // 615790                                 // 0x005e5808: jal 0x615790
    a3 = s0 + 0xabc;                                            // 0x005e580c: addiu $a3, $s0, 0xabc
    if (v0 != 0) goto label_0x5e5830;                           // 0x005e5810: bnez $v0, 0x5e5830
    a1 = 0x72 << 16;                                            // 0x005e5814: lui $a1, 0x72
    a0 = s0;                                                    // 0x005e5818: move $a0, $s0
    a1 = 1;                                                     // 0x005e581c: addiu $a1, $zero, 1
    func_005e90d0();  // 5e90d0                                 // 0x005e5820: jal 0x5e90d0
    a2 = 0;                                                     // 0x005e5824: move $a2, $zero
    goto label_0x5e5a20;                                        // 0x005e5828: b 0x5e5a20
    /* nop */                                                   // 0x005e582c: nop 
label_0x5e5830:
    v0 = 0x4780 << 16;                                          // 0x005e5830: lui $v0, 0x4780
    a1 = 0x0071cd40;  // a1 + -0x32c0                           // 0x005e5834: addiu $a1, $a1, -0x32c0
    a0 = sp + 0x20;                                             // 0x005e5838: addiu $a0, $sp, 0x20
    v1 = g_0071cd40;  // Global at 0x0071cd40                   // 0x005e583c: ld $v1, 0($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x005e5840: lwc1 $f1, 8($a1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005e5844: mtc1 $v0, $f0
    *(uint64_t*)(a0) = v1;                                      // 0x005e5848: sd $v1, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x005e584c: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s0) + 0xac8);                            // 0x005e5850: lhu $v0, 0xac8($s0)
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x005e5854: lwc1 $f1, -0x7e64($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005e5858: mtc1 $v0, $f2
    /* nop */                                                   // 0x005e585c: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005e5860: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005e5864: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005e5868: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005e586c: nop 
    /* nop */                                                   // 0x005e5870: nop 
    func_00191970();  // 191970                                 // 0x005e5874: jal 0x191970
    /* nop */                                                   // 0x005e5878: nop 
    a0 = s0 + 0xabc;                                            // 0x005e587c: addiu $a0, $s0, 0xabc
    a2 = sp + 0x20;                                             // 0x005e5880: addiu $a2, $sp, 0x20
    func_003434f0();  // 3434f0                                 // 0x005e5884: jal 0x3434f0
    a1 = a0;                                                    // 0x005e5888: move $a1, $a0
    a0 = s0;                                                    // 0x005e588c: move $a0, $s0
    a1 = 1;                                                     // 0x005e5890: addiu $a1, $zero, 1
    func_005e94f0();  // 5e94f0                                 // 0x005e5894: jal 0x5e94f0
    a2 = 0;                                                     // 0x005e5898: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x005e589c: jal 0x55efb0
    a0 = s0;                                                    // 0x005e58a0: move $a0, $s0
    goto label_0x5e5a20;                                        // 0x005e58a4: b 0x5e5a20
    /* nop */                                                   // 0x005e58a8: nop 
label_0x5e58ac:
    v0 = 0x3c;                                                  // 0x005e58ac: addiu $v0, $zero, 0x3c
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005e58b0: sb $v1, 0xa($s0)
    a0 = sp + 0x40;                                             // 0x005e58b4: addiu $a0, $sp, 0x40
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005e58b8: sh $v0, 0xe($s0)
    a1 = sp + 0x30;                                             // 0x005e58bc: addiu $a1, $sp, 0x30
    FPU_F3 = *(float*)((s0) + 0x38);  // Load float             // 0x005e58c0: lwc1 $f3, 0x38($s0)
    v0 = 0x41a0 << 16;                                          // 0x005e58c4: lui $v0, 0x41a0
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x005e58c8: lwc1 $f1, 0x3c($s0)
    a3 = 0;                                                     // 0x005e58cc: move $a3, $zero
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x005e58d0: lwc1 $f0, 0x40($s0)
    t0 = sp + 0x4c;                                             // 0x005e58d4: addiu $t0, $sp, 0x4c
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005e58d8: mtc1 $v0, $f2
    v0 = 0x20 << 16;                                            // 0x005e58dc: lui $v0, 0x20
    a2 = 0x0020ffff;  // v0 | 0xffff                            // 0x005e58e0: ori $a2, $v0, 0xffff
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x005e58e4: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F1;  // Store float               // 0x005e58e8: swc1 $f1, 4($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x005e58ec: swc1 $f0, 8($a0)
    FPU_F3 = *(float*)((s0) + 0xabc);  // Load float            // 0x005e58f0: lwc1 $f3, 0xabc($s0)
    FPU_F1 = *(float*)((s0) + 0xac0);  // Load float            // 0x005e58f4: lwc1 $f1, 0xac0($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x005e58f8: lwc1 $f0, 0xac4($s0)
    *(float*)(a1) = FPU_F3;  // Store float                     // 0x005e58fc: swc1 $f3, 0($a1)
    *(float*)((a1) + 4) = FPU_F1;  // Store float               // 0x005e5900: swc1 $f1, 4($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x005e5904: swc1 $f0, 8($a1)
    FPU_F1 = *(float*)((sp) + 0x44);  // Load float             // 0x005e5908: lwc1 $f1, 0x44($sp)
    FPU_F0 = *(float*)((sp) + 0x34);  // Load float             // 0x005e590c: lwc1 $f0, 0x34($sp)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x005e5910: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x005e5914: add.s $f0, $f0, $f2
    *(float*)((sp) + 0x44) = FPU_F1;  // Store float            // 0x005e5918: swc1 $f1, 0x44($sp)
    func_00549a00();  // 549a00                                 // 0x005e591c: jal 0x549a00
    *(float*)((sp) + 0x34) = FPU_F0;  // Store float            // 0x005e5920: swc1 $f0, 0x34($sp)
    v1 = 1;                                                     // 0x005e5924: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5e5948;                          // 0x005e5928: bne $v0, $v1, 0x5e5948
    a0 = s0 + 0xc60;                                            // 0x005e592c: addiu $a0, $s0, 0xc60
    a1 = s0 + 0xabc;                                            // 0x005e5930: addiu $a1, $s0, 0xabc
    func_00610b10();  // 610b10                                 // 0x005e5934: jal 0x610b10
    a2 = s0 + 0x38;                                             // 0x005e5938: addiu $a2, $s0, 0x38
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x005e593c: sb $v0, 0xcb7($s0)
    goto label_0x5e5964;                                        // 0x005e5940: b 0x5e5964
    *(uint16_t*)((s0) + 0x10) = 0;                              // 0x005e5944: sh $zero, 0x10($s0)
label_0x5e5948:
    FPU_F2 = *(float*)((s0) + 0xabc);  // Load float            // 0x005e5948: lwc1 $f2, 0xabc($s0)
    FPU_F1 = *(float*)((s0) + 0xac0);  // Load float            // 0x005e594c: lwc1 $f1, 0xac0($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x005e5950: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0xc60) = FPU_F2;  // Store float           // 0x005e5954: swc1 $f2, 0xc60($s0)
    *(float*)((s0) + 0xc64) = FPU_F1;  // Store float           // 0x005e5958: swc1 $f1, 0xc64($s0)
    *(float*)((s0) + 0xc68) = FPU_F0;  // Store float           // 0x005e595c: swc1 $f0, 0xc68($s0)
    *(uint16_t*)((s0) + 0x10) = v1;                             // 0x005e5960: sh $v1, 0x10($s0)
label_0x5e5964:
    v0 = 0x3f80 << 16;                                          // 0x005e5964: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e5968: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e596c: jal 0x55eb00
    a0 = s0;                                                    // 0x005e5970: move $a0, $s0
    goto label_0x5e5a20;                                        // 0x005e5974: b 0x5e5a20
    /* nop */                                                   // 0x005e5978: nop 
label_0x5e597c:
    v0 = 0x3f80 << 16;                                          // 0x005e597c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e5980: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e5984: jal 0x55eb00
    a0 = s0;                                                    // 0x005e5988: move $a0, $s0
    a2 = *(int16_t*)((s0) + 0xbf6);                             // 0x005e598c: lh $a2, 0xbf6($s0)
    a0 = s0;                                                    // 0x005e5990: move $a0, $s0
    func_00614d70();  // 614d70                                 // 0x005e5994: jal 0x614d70
    a1 = s0 + 0xc60;                                            // 0x005e5998: addiu $a1, $s0, 0xc60
    v0 = 0x42a0 << 16;                                          // 0x005e599c: lui $v0, 0x42a0
    a0 = s0 + 0xc60;                                            // 0x005e59a0: addiu $a0, $s0, 0xc60
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e59a4: mtc1 $v0, $f12
    func_00615c30();  // 615c30                                 // 0x005e59a8: jal 0x615c30
    a1 = s0 + 0x38;                                             // 0x005e59ac: addiu $a1, $s0, 0x38
    if (v0 == 0) goto label_0x5e5a08;                           // 0x005e59b0: beqz $v0, 0x5e5a08
    /* nop */                                                   // 0x005e59b4: nop 
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x005e59b8: lh $v1, 0x10($s0)
    if (v1 == 0) goto label_0x5e5a00;                           // 0x005e59bc: beqz $v1, 0x5e5a00
    v1 = 1;                                                     // 0x005e59c0: addiu $v1, $zero, 1
    v0 = *(uint8_t*)((s0) + 0xad0);                             // 0x005e59c4: lbu $v0, 0xad0($s0)
    v0 = (v0 < 0x10) ? 1 : 0;                                   // 0x005e59c8: slti $v0, $v0, 0x10
    if (v0 != 0) goto label_0x5e59ec;                           // 0x005e59cc: bnez $v0, 0x5e59ec
    a0 = s0;                                                    // 0x005e59d0: move $a0, $s0
    a0 = s0;                                                    // 0x005e59d4: move $a0, $s0
    a1 = 7;                                                     // 0x005e59d8: addiu $a1, $zero, 7
    func_005e90d0();  // 5e90d0                                 // 0x005e59dc: jal 0x5e90d0
    a2 = 1;                                                     // 0x005e59e0: addiu $a2, $zero, 1
    goto label_0x5e5a20;                                        // 0x005e59e4: b 0x5e5a20
    /* nop */                                                   // 0x005e59e8: nop 
label_0x5e59ec:
    a1 = 7;                                                     // 0x005e59ec: addiu $a1, $zero, 7
    func_005e90d0();  // 5e90d0                                 // 0x005e59f0: jal 0x5e90d0
    a2 = 0;                                                     // 0x005e59f4: move $a2, $zero
    goto label_0x5e5a20;                                        // 0x005e59f8: b 0x5e5a20
    /* nop */                                                   // 0x005e59fc: nop 
label_0x5e5a00:
    goto label_0x5e5a20;                                        // 0x005e5a00: b 0x5e5a20
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005e5a04: sb $v1, 0xa($s0)
label_0x5e5a08:
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x005e5a08: lw $v1, 0xcb0($s0)
    v1 = v1 & 0x800;                                            // 0x005e5a0c: andi $v1, $v1, 0x800
    if (v1 == 0) goto label_0x5e5a20;                           // 0x005e5a10: beqz $v1, 0x5e5a20
    a0 = s0;                                                    // 0x005e5a14: move $a0, $s0
    func_005e8e70();  // 5e8e70                                 // 0x005e5a18: jal 0x5e8e70
    /* nop */                                                   // 0x005e5a1c: nop 
label_0x5e5a20:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e5a20: ld $ra, 0x10($sp)
label_0x5e5a24:
    s0 = *(vec128_t*)(sp);                                      // 0x005e5a24: lq $s0, 0($sp)
    return;                                                     // 0x005e5a28: jr $ra
    sp = sp + 0x50;                                             // 0x005e5a2c: addiu $sp, $sp, 0x50
}