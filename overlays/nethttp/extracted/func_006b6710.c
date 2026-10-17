void func_006b6710() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x130;                                           // 0x006b6710: addiu $sp, $sp, -0x130
    *(uint64_t*)((sp) + 0x110) = s6;                            // 0x006b6714: sd $s6, 0x110($sp)
    *(uint64_t*)((sp) + 0xe0) = s3;                             // 0x006b6718: sd $s3, 0xe0($sp)
    s6 = a3;                                                    // 0x006b671c: move $s6, $a3
    *(uint64_t*)((sp) + 0xd0) = s2;                             // 0x006b6720: sd $s2, 0xd0($sp)
    s3 = a1;                                                    // 0x006b6724: move $s3, $a1
    *(uint64_t*)((sp) + 0xc0) = s1;                             // 0x006b6728: sd $s1, 0xc0($sp)
    s2 = a0;                                                    // 0x006b672c: move $s2, $a0
    *(uint64_t*)((sp) + 0xb0) = s0;                             // 0x006b6730: sd $s0, 0xb0($sp)
    s1 = a2;                                                    // 0x006b6734: move $s1, $a2
    *(uint64_t*)((sp) + 0x120) = ra;                            // 0x006b6738: sd $ra, 0x120($sp)
    s0 = t0;                                                    // 0x006b673c: move $s0, $t0
    *(uint64_t*)((sp) + 0x100) = s5;                            // 0x006b6740: sd $s5, 0x100($sp)
    if (s2 == 0) goto label_0x6b68b0;                           // 0x006b6744: beqz $s2, 0x6b68b0
    *(uint64_t*)((sp) + 0xf0) = s4;                             // 0x006b6748: sd $s4, 0xf0($sp)
    if (s3 == 0) goto label_0x6b698c;                           // 0x006b674c: beqz $s3, 0x6b698c
    v0 = -1;                                                    // 0x006b6750: addiu $v0, $zero, -1
    if (s6 == 0) goto label_0x6b6990;                           // 0x006b6754: beqz $s6, 0x6b6990
    ra = *(int64_t*)((sp) + 0x120);                             // 0x006b6758: ld $ra, 0x120($sp)
    v0 = *(int32_t*)((s2) + 0xc);                               // 0x006b675c: lw $v0, 0xc($s2)
    if (v0 == 0) goto label_0x6b6990;                           // 0x006b6760: beqz $v0, 0x6b6990
    v0 = -1;                                                    // 0x006b6764: addiu $v0, $zero, -1
    v0 = *(int32_t*)((s2) + 0x10);                              // 0x006b6768: lw $v0, 0x10($s2)
    if (v0 == 0) goto label_0x6b6990;                           // 0x006b676c: beqz $v0, 0x6b6990
    v0 = -1;                                                    // 0x006b6770: addiu $v0, $zero, -1
    v0 = *(int32_t*)((s2) + 0x28);                              // 0x006b6774: lw $v0, 0x28($s2)
    v0 = ((unsigned)v0 < (unsigned)8) ? 1 : 0;                  // 0x006b6778: sltiu $v0, $v0, 8
    if (v0 == 0) goto label_0x6b6990;                           // 0x006b677c: beqz $v0, 0x6b6990
    v0 = -1;                                                    // 0x006b6780: addiu $v0, $zero, -1
    func_006b8338();  // 6b8338                                 // 0x006b6784: jal 0x6b8338
    a0 = sp;                                                    // 0x006b6788: move $a0, $sp
    if (s0 != 0) goto label_0x6b67c4;                           // 0x006b678c: bnez $s0, 0x6b67c4
    s4 = 0x71 << 16;                                            // 0x006b6790: lui $s4, 0x71
    s0 = *(int32_t*)((s2) + 0x28);                              // 0x006b6794: lw $s0, 0x28($s2)
    v0 = 0x70 << 16;                                            // 0x006b6798: lui $v0, 0x70
    v0 = 0x00704178;  // v0 + 0x4178                            // 0x006b679c: addiu $v0, $v0, 0x4178
    s0 = s0 << 2;                                               // 0x006b67a0: sll $s0, $s0, 2
    s0 = s0 + v0;                                               // 0x006b67a4: addu $s0, $s0, $v0
    func_0010ae00();  // 10ae00                                 // 0x006b67a8: jal 0x10ae00
    a0 = *(int32_t*)(s0);                                       // 0x006b67ac: lw $a0, 0($s0)
    a1 = *(int32_t*)(s0);                                       // 0x006b67b0: lw $a1, 0($s0)
    a2 = v0;                                                    // 0x006b67b4: move $a2, $v0
    func_006b8378();  // 6b8378                                 // 0x006b67b8: jal 0x6b8378
    a0 = sp;                                                    // 0x006b67bc: move $a0, $sp
    s4 = 0x71 << 16;                                            // 0x006b67c0: lui $s4, 0x71
label_0x6b67c4:
    a0 = sp;                                                    // 0x006b67c4: move $a0, $sp
    s0 = 0x00709730;  // s4 + -0x68d0                           // 0x006b67c8: addiu $s0, $s4, -0x68d0
    a2 = 1;                                                     // 0x006b67cc: addiu $a2, $zero, 1
    func_006b8378();  // 6b8378                                 // 0x006b67d0: jal 0x6b8378
    a1 = s0;                                                    // 0x006b67d4: move $a1, $s0
    func_0010ae00();  // 10ae00                                 // 0x006b67d8: jal 0x10ae00
    a0 = *(int32_t*)((s2) + 0xc);                               // 0x006b67dc: lw $a0, 0xc($s2)
    a1 = *(int32_t*)((s2) + 0xc);                               // 0x006b67e0: lw $a1, 0xc($s2)
    a2 = v0;                                                    // 0x006b67e4: move $a2, $v0
    func_006b8378();  // 6b8378                                 // 0x006b67e8: jal 0x6b8378
    a0 = sp;                                                    // 0x006b67ec: move $a0, $sp
    v1 = *(int32_t*)((s2) + 0x24);                              // 0x006b67f0: lw $v1, 0x24($s2)
    v0 = 2;                                                     // 0x006b67f4: addiu $v0, $zero, 2
    if (v1 != v0) { s0 = sp + 0x60; goto label_0x6b6828; }      // 0x006b67f8: bnel $v1, $v0, 0x6b6828
    /* (delay slot executed only when the branch above is taken) */  // 0x006b67fc: addiu $s0, $sp, 0x60
    if (s1 == 0) goto label_0x6b68b0;                           // 0x006b6800: beqz $s1, 0x6b68b0
    a1 = s0;                                                    // 0x006b6804: move $a1, $s0
    a0 = sp;                                                    // 0x006b6808: move $a0, $sp
    func_006b8378();  // 6b8378                                 // 0x006b680c: jal 0x6b8378
    a2 = 1;                                                     // 0x006b6810: addiu $a2, $zero, 1
    a1 = s1;                                                    // 0x006b6814: move $a1, $s1
    a0 = sp;                                                    // 0x006b6818: move $a0, $sp
    func_006b8378();  // 6b8378                                 // 0x006b681c: jal 0x6b8378
    a2 = 0x20;                                                  // 0x006b6820: addiu $a2, $zero, 0x20
    s0 = sp + 0x60;                                             // 0x006b6824: addiu $s0, $sp, 0x60
label_0x6b6828:
    a1 = sp;                                                    // 0x006b6828: move $a1, $sp
    a0 = s0;                                                    // 0x006b682c: move $a0, $s0
    func_006b8468();  // 6b8468                                 // 0x006b6830: jal 0x6b8468
    s1 = 0x00709730;  // s4 + -0x68d0                           // 0x006b6834: addiu $s1, $s4, -0x68d0
    s5 = sp + 0x80;                                             // 0x006b6838: addiu $s5, $sp, 0x80
    a0 = s0;                                                    // 0x006b683c: move $a0, $s0
    func_006b6488();  // 6b6488                                 // 0x006b6840: jal 0x6b6488
    a1 = s5;                                                    // 0x006b6844: move $a1, $s5
    func_006b8338();  // 6b8338                                 // 0x006b6848: jal 0x6b8338
    a0 = sp;                                                    // 0x006b684c: move $a0, $sp
    a1 = s3;                                                    // 0x006b6850: move $a1, $s3
    a0 = sp;                                                    // 0x006b6854: move $a0, $sp
    func_006b8378();  // 6b8378                                 // 0x006b6858: jal 0x6b8378
    a2 = 0x20;                                                  // 0x006b685c: addiu $a2, $zero, 0x20
    a0 = sp;                                                    // 0x006b6860: move $a0, $sp
    a1 = s1;                                                    // 0x006b6864: move $a1, $s1
    func_006b8378();  // 6b8378                                 // 0x006b6868: jal 0x6b8378
    a2 = 1;                                                     // 0x006b686c: addiu $a2, $zero, 1
    func_0010ae00();  // 10ae00                                 // 0x006b6870: jal 0x10ae00
    a0 = *(int32_t*)((s2) + 0x10);                              // 0x006b6874: lw $a0, 0x10($s2)
    a1 = *(int32_t*)((s2) + 0x10);                              // 0x006b6878: lw $a1, 0x10($s2)
    a2 = v0;                                                    // 0x006b687c: move $a2, $v0
    func_006b8378();  // 6b8378                                 // 0x006b6880: jal 0x6b8378
    a0 = sp;                                                    // 0x006b6884: move $a0, $sp
    a1 = s1;                                                    // 0x006b6888: move $a1, $s1
    a0 = sp;                                                    // 0x006b688c: move $a0, $sp
    func_006b8378();  // 6b8378                                 // 0x006b6890: jal 0x6b8378
    a2 = 1;                                                     // 0x006b6894: addiu $a2, $zero, 1
    v1 = *(int32_t*)((s2) + 0x24);                              // 0x006b6898: lw $v1, 0x24($s2)
    if (v1 == 0) goto label_0x6b6960;                           // 0x006b689c: beqz $v1, 0x6b6960
    a1 = s5;                                                    // 0x006b68a0: move $a1, $s5
    v0 = *(int32_t*)((s2) + 0x14);                              // 0x006b68a4: lw $v0, 0x14($s2)
    if (v0 != 0) goto label_0x6b68b8;                           // 0x006b68a8: bnez $v0, 0x6b68b8
    v0 = 2;                                                     // 0x006b68ac: addiu $v0, $zero, 2
label_0x6b68b0:
    goto label_0x6b698c;                                        // 0x006b68b0: b 0x6b698c
    v0 = -1;                                                    // 0x006b68b4: addiu $v0, $zero, -1
label_0x6b68b8:
    if (v1 != v0) goto label_0x6b68cc;                          // 0x006b68b8: bne $v1, $v0, 0x6b68cc
    v0 = 0x71 << 16;                                            // 0x006b68bc: lui $v0, 0x71
    v0 = 0x71 << 16;                                            // 0x006b68c0: lui $v0, 0x71
    goto label_0x6b68d0;                                        // 0x006b68c4: b 0x6b68d0
    s3 = 0x007097a8;  // v0 + -0x6858                           // 0x006b68c8: addiu $s3, $v0, -0x6858
label_0x6b68cc:
    s3 = 0x007097b8;  // v0 + -0x6848                           // 0x006b68cc: addiu $s3, $v0, -0x6848
label_0x6b68d0:
    s0 = sp + 0xa0;                                             // 0x006b68d0: addiu $s0, $sp, 0xa0
    a1 = 0x71 << 16;                                            // 0x006b68d4: lui $a1, 0x71
    a2 = *(int32_t*)((s2) + 0x20);                              // 0x006b68d8: lw $a2, 0x20($s2)
    a1 = 0x007097c0;  // a1 + -0x6840                           // 0x006b68dc: addiu $a1, $a1, -0x6840
    a0 = s0;                                                    // 0x006b68e0: move $a0, $s0
    func_0010a4d8();  // 10a4d8                                 // 0x006b68e4: jal 0x10a4d8
    s1 = 0x00709730;  // s4 + -0x68d0                           // 0x006b68e8: addiu $s1, $s4, -0x68d0
    a1 = s0;                                                    // 0x006b68ec: move $a1, $s0
    a0 = sp;                                                    // 0x006b68f0: move $a0, $sp
    func_006b8378();  // 6b8378                                 // 0x006b68f4: jal 0x6b8378
    a2 = 8;                                                     // 0x006b68f8: addiu $a2, $zero, 8
    a0 = sp;                                                    // 0x006b68fc: move $a0, $sp
    a1 = s1;                                                    // 0x006b6900: move $a1, $s1
    func_006b8378();  // 6b8378                                 // 0x006b6904: jal 0x6b8378
    a2 = 1;                                                     // 0x006b6908: addiu $a2, $zero, 1
    func_0010ae00();  // 10ae00                                 // 0x006b690c: jal 0x10ae00
    a0 = *(int32_t*)((s2) + 0x14);                              // 0x006b6910: lw $a0, 0x14($s2)
    a1 = *(int32_t*)((s2) + 0x14);                              // 0x006b6914: lw $a1, 0x14($s2)
    a2 = v0;                                                    // 0x006b6918: move $a2, $v0
    func_006b8378();  // 6b8378                                 // 0x006b691c: jal 0x6b8378
    a0 = sp;                                                    // 0x006b6920: move $a0, $sp
    a0 = sp;                                                    // 0x006b6924: move $a0, $sp
    a1 = s1;                                                    // 0x006b6928: move $a1, $s1
    func_006b8378();  // 6b8378                                 // 0x006b692c: jal 0x6b8378
    a2 = 1;                                                     // 0x006b6930: addiu $a2, $zero, 1
    func_0010ae00();  // 10ae00                                 // 0x006b6934: jal 0x10ae00
    a0 = s3;                                                    // 0x006b6938: move $a0, $s3
    a1 = s3;                                                    // 0x006b693c: move $a1, $s3
    a2 = v0;                                                    // 0x006b6940: move $a2, $v0
    func_006b8378();  // 6b8378                                 // 0x006b6944: jal 0x6b8378
    a0 = sp;                                                    // 0x006b6948: move $a0, $sp
    a1 = s1;                                                    // 0x006b694c: move $a1, $s1
    a0 = sp;                                                    // 0x006b6950: move $a0, $sp
    func_006b8378();  // 6b8378                                 // 0x006b6954: jal 0x6b8378
    a2 = 1;                                                     // 0x006b6958: addiu $a2, $zero, 1
    a1 = s5;                                                    // 0x006b695c: move $a1, $s5
label_0x6b6960:
    a0 = sp;                                                    // 0x006b6960: move $a0, $sp
    func_006b8378();  // 6b8378                                 // 0x006b6964: jal 0x6b8378
    a2 = 0x20;                                                  // 0x006b6968: addiu $a2, $zero, 0x20
    s0 = sp + 0x70;                                             // 0x006b696c: addiu $s0, $sp, 0x70
    a1 = sp;                                                    // 0x006b6970: move $a1, $sp
    func_006b8468();  // 6b8468                                 // 0x006b6974: jal 0x6b8468
    a0 = s0;                                                    // 0x006b6978: move $a0, $s0
    a0 = s0;                                                    // 0x006b697c: move $a0, $s0
    func_006b6488();  // 6b6488                                 // 0x006b6980: jal 0x6b6488
    a1 = s6;                                                    // 0x006b6984: move $a1, $s6
    v0 = 0;                                                     // 0x006b6988: move $v0, $zero
label_0x6b698c:
    ra = *(int64_t*)((sp) + 0x120);                             // 0x006b698c: ld $ra, 0x120($sp)
label_0x6b6990:
    s6 = *(int64_t*)((sp) + 0x110);                             // 0x006b6990: ld $s6, 0x110($sp)
    s5 = *(int64_t*)((sp) + 0x100);                             // 0x006b6994: ld $s5, 0x100($sp)
    s4 = *(int64_t*)((sp) + 0xf0);                              // 0x006b6998: ld $s4, 0xf0($sp)
    s3 = *(int64_t*)((sp) + 0xe0);                              // 0x006b699c: ld $s3, 0xe0($sp)
    s2 = *(int64_t*)((sp) + 0xd0);                              // 0x006b69a0: ld $s2, 0xd0($sp)
    s1 = *(int64_t*)((sp) + 0xc0);                              // 0x006b69a4: ld $s1, 0xc0($sp)
    s0 = *(int64_t*)((sp) + 0xb0);                              // 0x006b69a8: ld $s0, 0xb0($sp)
    return;                                                     // 0x006b69ac: jr $ra
    sp = sp + 0x130;                                            // 0x006b69b0: addiu $sp, $sp, 0x130
}