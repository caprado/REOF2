void func_006b5740() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006b5740: addiu $sp, $sp, -0x60
    t1 = 0x80;                                                  // 0x006b5744: addiu $t1, $zero, 0x80
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006b5748: sd $ra, 0x50($sp)
    at = 0x76 << 16;                                            // 0x006b574c: lui $at, 0x76
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006b5750: sq $s4, 0x40($sp)
    v0 = 0x4000;                                                // 0x006b5754: addiu $v0, $zero, 0x4000
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006b5758: sq $s3, 0x30($sp)
    v1 = 7;                                                     // 0x006b575c: addiu $v1, $zero, 7
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006b5760: sq $s2, 0x20($sp)
    s3 = 0x76 << 16;                                            // 0x006b5764: lui $s3, 0x76
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006b5768: sq $s1, 0x10($sp)
    a0 = -0x40;                                                 // 0x006b576c: addiu $a0, $zero, -0x40
    *(vec128_t*)(sp) = s0;                                      // 0x006b5770: sq $s0, 0($sp)
    s3 = 0x00767110;  // s3 + 0x7110                            // 0x006b5774: addiu $s3, $s3, 0x7110
    g_007671a4 = t1;  // Global at 0x007671a4                   // 0x006b5778: sw $t1, 0x71a4($at)
    at = 0x76 << 16;                                            // 0x006b577c: lui $at, 0x76
    g_007671ac = v0;  // Global at 0x007671ac                   // 0x006b5780: sw $v0, 0x71ac($at)
    at = 0x76 << 16;                                            // 0x006b5784: lui $at, 0x76
    v0 = 2;                                                     // 0x006b5788: addiu $v0, $zero, 2
    g_007671a8 = v1;  // Global at 0x007671a8                   // 0x006b578c: sw $v1, 0x71a8($at)
    at = 0x76 << 16;                                            // 0x006b5790: lui $at, 0x76
    g_007671b0 = v1;  // Global at 0x007671b0                   // 0x006b5794: sw $v1, 0x71b0($at)
    at = 0x77 << 16;                                            // 0x006b5798: lui $at, 0x77
    t2 = g_0076a6e8;  // Global at 0x0076a6e8                   // 0x006b579c: lw $t2, -0x5918($at)
    at = 0x76 << 16;                                            // 0x006b57a0: lui $at, 0x76
    t0 = g_007671ac;  // Global at 0x007671ac                   // 0x006b57a4: lw $t0, 0x71ac($at)
    at = 0x76 << 16;                                            // 0x006b57a8: lui $at, 0x76
    a2 = g_007671a8;  // Global at 0x007671a8                   // 0x006b57ac: lw $a2, 0x71a8($at)
    at = 0x49 << 16;                                            // 0x006b57b0: lui $at, 0x49
    v1 = g_0049134c;  // Global at 0x0049134c                   // 0x006b57b4: lbu $v1, 0x134c($at)
    a2 = lo = (uint64_t)t0 * a2; hi = high32;                   // 0x006b57b8: mult $a2, $t0, $a2
    a2 = t2 + a2;                                               // 0x006b57bc: addu $a2, $t2, $a2
    a2 = a2 + 0x3f;                                             // 0x006b57c0: addiu $a2, $a2, 0x3f
    at = 0x76 << 16;                                            // 0x006b57c4: lui $at, 0x76
    a0 = a2 & a0;                                               // 0x006b57c8: and $a0, $a2, $a0
    g_007671b4 = t2;  // Global at 0x007671b4                   // 0x006b57cc: sw $t2, 0x71b4($at)
    at = 0x76 << 16;                                            // 0x006b57d0: lui $at, 0x76
    if (v1 != v0) goto label_0x6b5844;                          // 0x006b57d4: bne $v1, $v0, 0x6b5844
    g_007671b8 = a0;  // Global at 0x007671b8                   // 0x006b57d8: sw $a0, 0x71b8($at)
    a2 = g_007671b8;  // Global at 0x007671b8                   // 0x006b57dc: lw $a2, 0xa8($s3)
    t0 = 0;                                                     // 0x006b57e0: move $t0, $zero
    a0 = 0xff;                                                  // 0x006b57e4: addiu $a0, $zero, 0xff
    v1 = 1;                                                     // 0x006b57e8: addiu $v1, $zero, 1
    goto label_0x6b5830;                                        // 0x006b57ec: b 0x6b5830
    a2 = a2 + 3;                                                // 0x006b57f0: addiu $a2, $a2, 3
label_0x6b57f4:
    v0 = *(uint8_t*)(a2);                                       // 0x006b57f4: lbu $v0, 0($a2)
    if (v0 == 0) goto label_0x6b5828;                           // 0x006b57f8: beqz $v0, 0x6b5828
    /* nop */                                                   // 0x006b57fc: nop 
    if (v0 != a0) goto label_0x6b5810;                          // 0x006b5800: bne $v0, $a0, 0x6b5810
    /* nop */                                                   // 0x006b5804: nop 
    goto label_0x6b5828;                                        // 0x006b5808: b 0x6b5828
    *(uint8_t*)(a2) = t1;                                       // 0x006b580c: sb $t1, 0($a2)
label_0x6b5810:
    v0 = v0 >> 1;                                               // 0x006b5810: sra $v0, $v0, 1
    *(uint8_t*)(a2) = v0;                                       // 0x006b5814: sb $v0, 0($a2)
    v0 = *(uint8_t*)(a2);                                       // 0x006b5818: lbu $v0, 0($a2)
    if (v0 != 0) goto label_0x6b5828;                           // 0x006b581c: bnez $v0, 0x6b5828
    /* nop */                                                   // 0x006b5820: nop 
    *(uint8_t*)(a2) = v1;                                       // 0x006b5824: sb $v1, 0($a2)
label_0x6b5828:
    t0 = t0 + 1;                                                // 0x006b5828: addiu $t0, $t0, 1
    a2 = a2 + 4;                                                // 0x006b582c: addiu $a2, $a2, 4
label_0x6b5830:
    v0 = *(int32_t*)((s3) + 0xa0);                              // 0x006b5830: lw $v0, 0xa0($s3)
    v0 = v0 << 8;                                               // 0x006b5834: sll $v0, $v0, 8
    v0 = (t0 < v0) ? 1 : 0;                                     // 0x006b5838: slt $v0, $t0, $v0
    if (v0 != 0) goto label_0x6b57f4;                           // 0x006b583c: bnez $v0, 0x6b57f4
    /* nop */                                                   // 0x006b5840: nop 
label_0x6b5844:
    s1 = a1;                                                    // 0x006b5844: move $s1, $a1
    v0 = a3 + 0x40;                                             // 0x006b5848: addiu $v0, $a3, 0x40
    a1 = *(int32_t*)((s3) + 0xa0);                              // 0x006b584c: lw $a1, 0xa0($s3)
    v1 = -0x40;                                                 // 0x006b5850: addiu $v1, $zero, -0x40
    s0 = 0;                                                     // 0x006b5854: move $s0, $zero
    *(uint32_t*)((s3) + 0xc4) = a3;                             // 0x006b5858: sw $a3, 0xc4($s3)
    a0 = a1 << 3;                                               // 0x006b585c: sll $a0, $a1, 3
    a0 = a0 + a1;                                               // 0x006b5860: addu $a0, $a0, $a1
    *(uint32_t*)((s3) + 0xc8) = v0;                             // 0x006b5864: sw $v0, 0xc8($s3)
    v0 = a0 << 4;                                               // 0x006b5868: sll $v0, $a0, 4
    v0 = v0 + 0x1bf;                                            // 0x006b586c: addiu $v0, $v0, 0x1bf
    s4 = v0 & v1;                                               // 0x006b5870: and $s4, $v0, $v1
label_0x6b5874:
    v0 = s0 << 2;                                               // 0x006b5874: sll $v0, $s0, 2
    a2 = s1;                                                    // 0x006b5878: move $a2, $s1
    s2 = s3 + v0;                                               // 0x006b587c: addu $s2, $s3, $v0
    a1 = a2 + 0x50;                                             // 0x006b5880: addiu $a1, $a2, 0x50
    v0 = 0x1000 << 16;                                          // 0x006b5884: lui $v0, 0x1000
    *(uint32_t*)((s2) + 0xac) = s1;                             // 0x006b5888: sw $s1, 0xac($s2)
    v1 = 0x10000004;  // v0 | 4                                 // 0x006b588c: ori $v1, $v0, 4
    s1 = s1 + s4;                                               // 0x006b5890: addu $s1, $s1, $s4
    *(uint32_t*)(a2) = v1;                                      // 0x006b5894: sw $v1, 0($a2)
    v1 = (int64_t)v0 << 0x20;                                   // 0x006b5898: dsll32 $v1, $v0, 0
    *(uint32_t*)((a2) + 4) = 0;                                 // 0x006b589c: sw $zero, 4($a2)
    v0 = 0x5100 << 16;                                          // 0x006b58a0: lui $v0, 0x5100
    *(uint32_t*)((a2) + 8) = 0;                                 // 0x006b58a4: sw $zero, 8($a2)
    a0 = 0x51000004;  // v0 | 4                                 // 0x006b58a8: ori $a0, $v0, 4
    v0 = 3;                                                     // 0x006b58ac: addiu $v0, $zero, 3
    *(uint32_t*)((a2) + 0xc) = a0;                              // 0x006b58b0: sw $a0, 0xc($a2)
    v0 = v0 | v1;                                               // 0x006b58b4: or $v0, $v0, $v1
    a0 = s3;                                                    // 0x006b58b8: move $a0, $s3
    *(uint64_t*)((a2) + 0x10) = v0;                             // 0x006b58bc: sd $v0, 0x10($a2)
    v0 = 0xe;                                                   // 0x006b58c0: addiu $v0, $zero, 0xe
    *(uint64_t*)((a2) + 0x18) = v0;                             // 0x006b58c4: sd $v0, 0x18($a2)
    v0 = 3 << 16;                                               // 0x006b58c8: lui $v0, 3
    v1 = 0x0003000f;  // v0 | 0xf                               // 0x006b58cc: ori $v1, $v0, 0xf
    *(uint64_t*)((a2) + 0x20) = v1;                             // 0x006b58d0: sd $v1, 0x20($a2)
    v0 = 0x47;                                                  // 0x006b58d4: addiu $v0, $zero, 0x47
    *(uint64_t*)((a2) + 0x28) = v0;                             // 0x006b58d8: sd $v0, 0x28($a2)
    v1 = 0x44;                                                  // 0x006b58dc: addiu $v1, $zero, 0x44
    *(uint64_t*)((a2) + 0x30) = v1;                             // 0x006b58e0: sd $v1, 0x30($a2)
    v0 = 0x42;                                                  // 0x006b58e4: addiu $v0, $zero, 0x42
    *(uint64_t*)((a2) + 0x38) = v0;                             // 0x006b58e8: sd $v0, 0x38($a2)
    v1 = 5;                                                     // 0x006b58ec: addiu $v1, $zero, 5
    v0 = 8;                                                     // 0x006b58f0: addiu $v0, $zero, 8
    *(uint64_t*)((a2) + 0x40) = v1;                             // 0x006b58f4: sd $v1, 0x40($a2)
    func_006b8810();  // 6b8810                                 // 0x006b58f8: jal 0x6b8810
    *(uint64_t*)((a2) + 0x48) = v0;                             // 0x006b58fc: sd $v0, 0x48($a2)
    *(uint32_t*)((s2) + 0xb4) = v0;                             // 0x006b5900: sw $v0, 0xb4($s2)
    s0 = s0 + 1;                                                // 0x006b5904: addiu $s0, $s0, 1
    v0 = (s0 < 2) ? 1 : 0;                                      // 0x006b5908: slti $v0, $s0, 2
    if (v0 != 0) goto label_0x6b5874;                           // 0x006b590c: bnez $v0, 0x6b5874
    /* nop */                                                   // 0x006b5910: nop 
    *(uint32_t*)((s3) + 0xd0) = 0;                              // 0x006b5914: sw $zero, 0xd0($s3)
    v1 = s1 + 0x3f;                                             // 0x006b5918: addiu $v1, $s1, 0x3f
    v0 = -0x40;                                                 // 0x006b591c: addiu $v0, $zero, -0x40
    *(uint32_t*)((s3) + 0xbc) = 0;                              // 0x006b5920: sw $zero, 0xbc($s3)
    v0 = v1 & v0;                                               // 0x006b5924: and $v0, $v1, $v0
    v1 = *(int32_t*)((s3) + 0xb4);                              // 0x006b5928: lw $v1, 0xb4($s3)
    *(uint32_t*)((s3) + 0xc0) = v1;                             // 0x006b592c: sw $v1, 0xc0($s3)
    v1 = *(int32_t*)((s3) + 0xa4);                              // 0x006b5930: lw $v1, 0xa4($s3)
    v1 = s1 - v1;                                               // 0x006b5934: subu $v1, $s1, $v1
    *(uint32_t*)((s3) + 0xcc) = v1;                             // 0x006b5938: sw $v1, 0xcc($s3)
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006b593c: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006b5940: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006b5944: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006b5948: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006b594c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b5950: lq $s0, 0($sp)
    return;                                                     // 0x006b5954: jr $ra
    sp = sp + 0x60;                                             // 0x006b5958: addiu $sp, $sp, 0x60
}