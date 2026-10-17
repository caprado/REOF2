void func_006597a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006597a0: addiu $sp, $sp, -0x30
    a2 = 0;                                                     // 0x006597a4: move $a2, $zero
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006597a8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006597ac: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006597b0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006597b4: move $s1, $a0
    s0 = a1;                                                    // 0x006597b8: move $s0, $a1
    func_001b8a80();  // 1b8a80                                 // 0x006597bc: jal 0x1b8a80
    a1 = 0x16;                                                  // 0x006597c0: addiu $a1, $zero, 0x16
    a1 = s0;                                                    // 0x006597c4: move $a1, $s0
    a0 = s1;                                                    // 0x006597c8: move $a0, $s1
    func_00615a40();  // 615a40                                 // 0x006597cc: jal 0x615a40
    a2 = 0x3e8;                                                 // 0x006597d0: addiu $a2, $zero, 0x3e8
    s0 = (int64_t)v0 << 0x38;                                   // 0x006597d4: dsll32 $s0, $v0, 0x18
    a1 = 1;                                                     // 0x006597d8: addiu $a1, $zero, 1
    s0 = (int64_t)s0 >> 0x38;                                   // 0x006597dc: dsra32 $s0, $s0, 0x18
    if (s0 != a1) goto label_0x659808;                          // 0x006597e0: bne $s0, $a1, 0x659808
    /* nop */                                                   // 0x006597e4: nop 
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x006597e8: lbu $a0, 0xbb0($s1)
    v0 = 0x76 << 16;                                            // 0x006597ec: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x006597f0: addiu $v0, $v0, 0x675
    v1 = a0 << 1;                                               // 0x006597f4: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006597f8: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x006597fc: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00659800: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = a1;                                       // 0x00659804: sb $a1, 0($v0)
label_0x659808:
    if (s0 == 0) goto label_0x65981c;                           // 0x00659808: beqz $s0, 0x65981c
    v0 = 1;                                                     // 0x0065980c: addiu $v0, $zero, 1
    v0 = 2;                                                     // 0x00659810: addiu $v0, $zero, 2
    *(uint8_t*)((s1) + 0x140) = v0;                             // 0x00659814: sb $v0, 0x140($s1)
    v0 = 1;                                                     // 0x00659818: addiu $v0, $zero, 1
label_0x65981c:
    if (s0 != v0) goto label_0x659830;                          // 0x0065981c: bne $s0, $v0, 0x659830
    v0 = 1;                                                     // 0x00659820: addiu $v0, $zero, 1
    v0 = 2;                                                     // 0x00659824: addiu $v0, $zero, 2
    *(uint8_t*)((s1) + 0x140) = v0;                             // 0x00659828: sb $v0, 0x140($s1)
    v0 = 1;                                                     // 0x0065982c: addiu $v0, $zero, 1
label_0x659830:
    if (s0 != v0) goto label_0x659840;                          // 0x00659830: bne $s0, $v0, 0x659840
    a0 = s1;                                                    // 0x00659834: move $a0, $s1
    func_0057c6c0();  // 57c6c0                                 // 0x00659838: jal 0x57c6c0
    a1 = 0;                                                     // 0x0065983c: move $a1, $zero
label_0x659840:
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x00659840: lbu $v1, 8($s1)
    v0 = 2;                                                     // 0x00659844: addiu $v0, $zero, 2
    *(uint8_t*)((s1) + 0xbfc) = v1;                             // 0x00659848: sb $v1, 0xbfc($s1)
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x0065984c: lbu $v1, 9($s1)
    *(uint8_t*)((s1) + 0xbfd) = v1;                             // 0x00659850: sb $v1, 0xbfd($s1)
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x00659854: lbu $v1, 8($s1)
    if (v1 != v0) goto label_0x659894;                          // 0x00659858: bne $v1, $v0, 0x659894
    a1 = 3;                                                     // 0x0065985c: addiu $a1, $zero, 3
    v0 = *(uint8_t*)((s1) + 0x115);                             // 0x00659860: lbu $v0, 0x115($s1)
    v1 = 3;                                                     // 0x00659864: addiu $v1, $zero, 3
    v0 = v0 | 1;                                                // 0x00659868: ori $v0, $v0, 1
    *(uint8_t*)((s1) + 0x115) = v0;                             // 0x0065986c: sb $v0, 0x115($s1)
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00659870: sb $v1, 8($s1)
    v0 = *(uint8_t*)((s1) + 0x140);                             // 0x00659874: lbu $v0, 0x140($s1)
    lo = v0 / v1; hi = v0 % v1;                                 // 0x00659878: div $zero, $v0, $v1
    /* nop */                                                   // 0x0065987c: nop 
    /* nop */                                                   // 0x00659880: nop 
    v0 = hi;                                                    // 0x00659884: mfhi $v0
    v0 = v0 + 2;                                                // 0x00659888: addiu $v0, $v0, 2
    goto label_0x659964;                                        // 0x0065988c: b 0x659964
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00659890: sb $v0, 9($s1)
label_0x659894:
    if (v1 != a1) goto label_0x6598d8;                          // 0x00659894: bne $v1, $a1, 0x6598d8
    a0 = 4;                                                     // 0x00659898: addiu $a0, $zero, 4
    v0 = 1;                                                     // 0x0065989c: addiu $v0, $zero, 1
    if (s0 != v0) goto label_0x6598c4;                          // 0x006598a0: bne $s0, $v0, 0x6598c4
    /* nop */                                                   // 0x006598a4: nop 
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x006598a8: lbu $v1, 9($s1)
    v0 = 4;                                                     // 0x006598ac: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x6598c4;                          // 0x006598b0: beq $v1, $v0, 0x6598c4
    /* nop */                                                   // 0x006598b4: nop 
    *(uint8_t*)((s1) + 8) = a1;                                 // 0x006598b8: sb $a1, 8($s1)
    goto label_0x659964;                                        // 0x006598bc: b 0x659964
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006598c0: sb $v0, 9($s1)
label_0x6598c4:
    a1 = s1 + 0xcf0;                                            // 0x006598c4: addiu $a1, $s1, 0xcf0
    func_0057c2b0();  // 57c2b0                                 // 0x006598c8: jal 0x57c2b0
    a0 = 0x00249cf0;  // gp-0x7400                              // 0x006598cc: addiu $a0, $gp, -0x7400
    goto label_0x659970;                                        // 0x006598d0: b 0x659970
    v0 = 2;                                                     // 0x006598d4: addiu $v0, $zero, 2
label_0x6598d8:
    if (v1 != a0) goto label_0x659918;                          // 0x006598d8: bne $v1, $a0, 0x659918
    /* nop */                                                   // 0x006598dc: nop 
    v1 = 1;                                                     // 0x006598e0: addiu $v1, $zero, 1
    if (s0 != v1) goto label_0x659904;                          // 0x006598e4: bne $s0, $v1, 0x659904
    /* nop */                                                   // 0x006598e8: nop 
    v0 = *(uint8_t*)((s1) + 9);                                 // 0x006598ec: lbu $v0, 9($s1)
    if (v0 != v1) goto label_0x659904;                          // 0x006598f0: bne $v0, $v1, 0x659904
    /* nop */                                                   // 0x006598f4: nop 
    *(uint8_t*)((s1) + 8) = a1;                                 // 0x006598f8: sb $a1, 8($s1)
    goto label_0x659964;                                        // 0x006598fc: b 0x659964
    *(uint8_t*)((s1) + 9) = a0;                                 // 0x00659900: sb $a0, 9($s1)
label_0x659904:
    a1 = s1 + 0xcf0;                                            // 0x00659904: addiu $a1, $s1, 0xcf0
    func_0057c2b0();  // 57c2b0                                 // 0x00659908: jal 0x57c2b0
    a0 = 0x00249cf0;  // gp-0x7400                              // 0x0065990c: addiu $a0, $gp, -0x7400
    goto label_0x659970;                                        // 0x00659910: b 0x659970
    v0 = 2;                                                     // 0x00659914: addiu $v0, $zero, 2
label_0x659918:
    v1 = *(int16_t*)((s1) + 0x520);                             // 0x00659918: lh $v1, 0x520($s1)
    v0 = 6;                                                     // 0x0065991c: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x659930;                          // 0x00659920: beq $v1, $v0, 0x659930
    v0 = 7;                                                     // 0x00659924: addiu $v0, $zero, 7
    if (v1 != v0) goto label_0x659944;                          // 0x00659928: bne $v1, $v0, 0x659944
    /* nop */                                                   // 0x0065992c: nop 
label_0x659930:
    v1 = 3;                                                     // 0x00659930: addiu $v1, $zero, 3
    v0 = 5;                                                     // 0x00659934: addiu $v0, $zero, 5
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00659938: sb $v1, 8($s1)
    goto label_0x659964;                                        // 0x0065993c: b 0x659964
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00659940: sb $v0, 9($s1)
label_0x659944:
    *(uint8_t*)((s1) + 8) = a1;                                 // 0x00659944: sb $a1, 8($s1)
    v0 = *(uint8_t*)((s1) + 0x140);                             // 0x00659948: lbu $v0, 0x140($s1)
    lo = v0 / a1; hi = v0 % a1;                                 // 0x0065994c: div $zero, $v0, $a1
    /* nop */                                                   // 0x00659950: nop 
    /* nop */                                                   // 0x00659954: nop 
    v0 = hi;                                                    // 0x00659958: mfhi $v0
    v0 = v0 + 2;                                                // 0x0065995c: addiu $v0, $v0, 2
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00659960: sb $v0, 9($s1)
label_0x659964:
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00659964: sb $zero, 0xa($s1)
    v0 = 1;                                                     // 0x00659968: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0065996c: sb $zero, 0xb($s1)
label_0x659970:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00659970: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00659974: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00659978: lq $s0, 0($sp)
    return;                                                     // 0x0065997c: jr $ra
    sp = sp + 0x30;                                             // 0x00659980: addiu $sp, $sp, 0x30
}