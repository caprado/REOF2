void func_0058e6a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x0058e6a0: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0058e6a4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0058e6a8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058e6ac: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058e6b0: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 4);                                  // 0x0058e6b4: lb $v1, 4($a0)
    at = (v1 < 4) ? 1 : 0;                                      // 0x0058e6b8: slti $at, $v1, 4
    if (at == 0) goto label_0x58e6e8;                           // 0x0058e6bc: beqz $at, 0x58e6e8
    s2 = a0;                                                    // 0x0058e6c0: move $s2, $a0
    func_0058ebd0();  // 58ebd0                                 // 0x0058e6c4: jal 0x58ebd0
    /* nop */                                                   // 0x0058e6c8: nop 
    if (v0 == 0) goto label_0x58e6e0;                           // 0x0058e6cc: beqz $v0, 0x58e6e0
    v1 = 3;                                                     // 0x0058e6d0: addiu $v1, $zero, 3
    v1 = 5;                                                     // 0x0058e6d4: addiu $v1, $zero, 5
    goto label_0x58e6e8;                                        // 0x0058e6d8: b 0x58e6e8
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x0058e6dc: sb $v1, 4($s2)
label_0x58e6e0:
    at = 0x49 << 16;                                            // 0x0058e6e0: lui $at, 0x49
    g_00491359 = v1;  // Global at 0x00491359                   // 0x0058e6e4: sb $v1, 0x1359($at)
label_0x58e6e8:
    at = 0x49 << 16;                                            // 0x0058e6e8: lui $at, 0x49
    a0 = 0x48 << 16;                                            // 0x0058e6ec: lui $a0, 0x48
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x0058e6f0: lbu $a2, 0x12bd($at)
    a0 = 0x0047bd30;  // a0 + -0x42d0                           // 0x0058e6f4: addiu $a0, $a0, -0x42d0
    v1 = *(int8_t*)((s2) + 4);                                  // 0x0058e6f8: lb $v1, 4($s2)
    s0 = *(int32_t*)((s2) + 0x64);                              // 0x0058e6fc: lw $s0, 0x64($s2)
    a1 = a2 << 4;                                               // 0x0058e700: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x0058e704: addu $a1, $a1, $a2
    at = ((unsigned)v1 < (unsigned)7) ? 1 : 0;                  // 0x0058e708: sltiu $at, $v1, 7
    a1 = a1 << 8;                                               // 0x0058e70c: sll $a1, $a1, 8
    if (at == 0) goto label_0x58e980;                           // 0x0058e710: beqz $at, 0x58e980
    s1 = a0 + a1;                                               // 0x0058e714: addu $s1, $a0, $a1
    a0 = 0x75 << 16;                                            // 0x0058e718: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x0058e71c: sll $v1, $v1, 2
    a0 = 0x00751860;  // a0 + 0x1860                            // 0x0058e720: addiu $a0, $a0, 0x1860
    v1 = v1 + a0;                                               // 0x0058e724: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0058e728: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0058e72c: jr $v1
    /* nop */                                                   // 0x0058e730: nop 
label_0x58e734:
    a0 = *(int32_t*)((s2) + 0x60);                              // 0x0058e734: lw $a0, 0x60($s2)
    a1 = 1;                                                     // 0x0058e738: addiu $a1, $zero, 1
    func_0065f600();  // 65f600                                 // 0x0058e73c: jal 0x65f600
    a2 = 0x12c;                                                 // 0x0058e740: addiu $a2, $zero, 0x12c
    v1 = *(int8_t*)((s2) + 4);                                  // 0x0058e744: lb $v1, 4($s2)
    v0 = 6;                                                     // 0x0058e748: addiu $v0, $zero, 6
    a0 = s1;                                                    // 0x0058e74c: move $a0, $s1
    a1 = 5;                                                     // 0x0058e750: addiu $a1, $zero, 5
    v1 = v1 + 1;                                                // 0x0058e754: addiu $v1, $v1, 1
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x0058e758: sb $v1, 4($s2)
    func_00543dc0();  // 543dc0                                 // 0x0058e75c: jal 0x543dc0
    *(uint8_t*)((s2) + 3) = v0;                                 // 0x0058e760: sb $v0, 3($s2)
    goto label_0x58e984;                                        // 0x0058e764: b 0x58e984
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0058e768: ld $ra, 0x30($sp)
label_0x58e76c:
    v1 = *(int32_t*)((s1) + 0xbb8);                             // 0x0058e76c: lw $v1, 0xbb8($s1)
    v0 = 0x400 << 16;                                           // 0x0058e770: lui $v0, 0x400
    v0 = v1 & v0;                                               // 0x0058e774: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x58e798;                           // 0x0058e778: beqz $v0, 0x58e798
    v0 = 5;                                                     // 0x0058e77c: addiu $v0, $zero, 5
    a0 = s1;                                                    // 0x0058e780: move $a0, $s1
    *(uint8_t*)((s2) + 4) = v0;                                 // 0x0058e784: sb $v0, 4($s2)
    func_00543dc0();  // 543dc0                                 // 0x0058e788: jal 0x543dc0
    a1 = 0;                                                     // 0x0058e78c: move $a1, $zero
    goto label_0x58e980;                                        // 0x0058e790: b 0x58e980
    /* nop */                                                   // 0x0058e794: nop 
label_0x58e798:
    func_0065fb50();  // 65fb50                                 // 0x0058e798: jal 0x65fb50
    a0 = *(int32_t*)((s2) + 0x60);                              // 0x0058e79c: lw $a0, 0x60($s2)
    a0 = 2;                                                     // 0x0058e7a0: addiu $a0, $zero, 2
    if (v0 == a0) goto label_0x58e980;                          // 0x0058e7a4: beq $v0, $a0, 0x58e980
    v1 = 1;                                                     // 0x0058e7a8: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x58e7cc;                          // 0x0058e7ac: beq $v0, $v1, 0x58e7cc
    /* nop */                                                   // 0x0058e7b0: nop 
    if (v0 == 0) goto label_0x58e7c4;                           // 0x0058e7b4: beqz $v0, 0x58e7c4
    /* nop */                                                   // 0x0058e7b8: nop 
    goto label_0x58e980;                                        // 0x0058e7bc: b 0x58e980
    /* nop */                                                   // 0x0058e7c0: nop 
label_0x58e7c4:
    goto label_0x58e980;                                        // 0x0058e7c4: b 0x58e980
    *(uint8_t*)((s2) + 4) = a0;                                 // 0x0058e7c8: sb $a0, 4($s2)
label_0x58e7cc:
    a0 = s1;                                                    // 0x0058e7cc: move $a0, $s1
    func_00543dc0();  // 543dc0                                 // 0x0058e7d0: jal 0x543dc0
    a1 = 0;                                                     // 0x0058e7d4: move $a1, $zero
    v1 = 5;                                                     // 0x0058e7d8: addiu $v1, $zero, 5
    goto label_0x58e980;                                        // 0x0058e7dc: b 0x58e980
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x0058e7e0: sb $v1, 4($s2)
label_0x58e7e4:
    a0 = *(int32_t*)((s1) + 0xbb8);                             // 0x0058e7e4: lw $a0, 0xbb8($s1)
    v1 = 0x400 << 16;                                           // 0x0058e7e8: lui $v1, 0x400
    v1 = a0 & v1;                                               // 0x0058e7ec: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x58e814;                           // 0x0058e7f0: beqz $v1, 0x58e814
    a0 = 3;                                                     // 0x0058e7f4: addiu $a0, $zero, 3
    v0 = 5;                                                     // 0x0058e7f8: addiu $v0, $zero, 5
    a0 = s1;                                                    // 0x0058e7fc: move $a0, $s1
    *(uint8_t*)((s2) + 4) = v0;                                 // 0x0058e800: sb $v0, 4($s2)
    func_00543dc0();  // 543dc0                                 // 0x0058e804: jal 0x543dc0
    a1 = 0;                                                     // 0x0058e808: move $a1, $zero
    goto label_0x58e980;                                        // 0x0058e80c: b 0x58e980
    /* nop */                                                   // 0x0058e810: nop 
label_0x58e814:
    a2 = 1;                                                     // 0x0058e814: addiu $a2, $zero, 1
    *(uint8_t*)((s2) + 4) = a0;                                 // 0x0058e818: sb $a0, 4($s2)
    v1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x0058e81c: lbu $v1, 0xbb0($s1)
    if (v1 != a2) goto label_0x58e858;                          // 0x0058e820: bne $v1, $a2, 0x58e858
    /* nop */                                                   // 0x0058e824: nop 
    v1 = *(int8_t*)((s2) + 4);                                  // 0x0058e828: lb $v1, 4($s2)
    if (v1 != a0) goto label_0x58e858;                          // 0x0058e82c: bne $v1, $a0, 0x58e858
    /* nop */                                                   // 0x0058e830: nop 
    v1 = *(uint8_t*)((s1) + 0xbb4);                             // 0x0058e834: lbu $v1, 0xbb4($s1)
    if (v1 != 0) goto label_0x58e854;                           // 0x0058e838: bnez $v1, 0x58e854
    v1 = 5;                                                     // 0x0058e83c: addiu $v1, $zero, 5
    a0 = 0x75 << 16;                                            // 0x0058e840: lui $a0, 0x75
    a1 = 0x3c;                                                  // 0x0058e844: addiu $a1, $zero, 0x3c
    func_00579120();  // 579120                                 // 0x0058e848: jal 0x579120
    a0 = 0x00755920;  // a0 + 0x5920                            // 0x0058e84c: addiu $a0, $a0, 0x5920
    v1 = 5;                                                     // 0x0058e850: addiu $v1, $zero, 5
label_0x58e854:
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x0058e854: sb $v1, 4($s2)
label_0x58e858:
    a0 = *(int8_t*)((s2) + 4);                                  // 0x0058e858: lb $a0, 4($s2)
    v1 = 5;                                                     // 0x0058e85c: addiu $v1, $zero, 5
    if (a0 != v1) goto label_0x58e980;                          // 0x0058e860: bne $a0, $v1, 0x58e980
    a0 = s1;                                                    // 0x0058e864: move $a0, $s1
    func_00543dc0();  // 543dc0                                 // 0x0058e868: jal 0x543dc0
    a1 = 0;                                                     // 0x0058e86c: move $a1, $zero
    goto label_0x58e980;                                        // 0x0058e870: b 0x58e980
    /* nop */                                                   // 0x0058e874: nop 
label_0x58e878:
    v1 = *(int32_t*)((s1) + 0xbb8);                             // 0x0058e878: lw $v1, 0xbb8($s1)
    v0 = 0x400 << 16;                                           // 0x0058e87c: lui $v0, 0x400
    v0 = v1 & v0;                                               // 0x0058e880: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x58e8a4;                           // 0x0058e884: beqz $v0, 0x58e8a4
    v0 = 5;                                                     // 0x0058e888: addiu $v0, $zero, 5
    a0 = s1;                                                    // 0x0058e88c: move $a0, $s1
    *(uint8_t*)((s2) + 4) = v0;                                 // 0x0058e890: sb $v0, 4($s2)
    func_00543dc0();  // 543dc0                                 // 0x0058e894: jal 0x543dc0
    a1 = 0;                                                     // 0x0058e898: move $a1, $zero
    goto label_0x58e980;                                        // 0x0058e89c: b 0x58e980
    /* nop */                                                   // 0x0058e8a0: nop 
label_0x58e8a4:
    a1 = *(int32_t*)((s0) + 0x48);                              // 0x0058e8a4: lw $a1, 0x48($s0)
    a0 = 0;                                                     // 0x0058e8a8: move $a0, $zero
    a2 = 0;                                                     // 0x0058e8ac: move $a2, $zero
    func_00343310();  // 343310                                 // 0x0058e8b0: jal 0x343310
    a3 = sp + 0x40;                                             // 0x0058e8b4: addiu $a3, $sp, 0x40
    v1 = *(int32_t*)((s0) + 0x78);                              // 0x0058e8b8: lw $v1, 0x78($s0)
    v0 = 0x47 << 16;                                            // 0x0058e8bc: lui $v0, 0x47
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x0058e8c0: addiu $v0, $v0, 0x47e0
    a0 = sp + 0x80;                                             // 0x0058e8c4: addiu $a0, $sp, 0x80
    v1 = v1 << 6;                                               // 0x0058e8c8: sll $v1, $v1, 6
    v0 = v0 + v1;                                               // 0x0058e8cc: addu $v0, $v0, $v1
    func_0018fe90();  // 18fe90                                 // 0x0058e8d0: jal 0x18fe90
    a1 = v0 + 0xb20;                                            // 0x0058e8d4: addiu $a1, $v0, 0xb20
    v0 = *(int32_t*)((s0) + 0x48);                              // 0x0058e8d8: lw $v0, 0x48($s0)
    a1 = 0x72 << 16;                                            // 0x0058e8dc: lui $a1, 0x72
    a0 = sp + 0x90;                                             // 0x0058e8e0: addiu $a0, $sp, 0x90
    a1 = 0x00719748;  // a1 + -0x68b8                           // 0x0058e8e4: addiu $a1, $a1, -0x68b8
    a2 = sp + 0x40;                                             // 0x0058e8e8: addiu $a2, $sp, 0x40
    *(uint32_t*)((s1) + 0xac8) = v0;                            // 0x0058e8ec: sw $v0, 0xac8($s1)
    v0 = *(int32_t*)((s0) + 0x78);                              // 0x0058e8f0: lw $v0, 0x78($s0)
    func_00191780();  // 191780                                 // 0x0058e8f4: jal 0x191780
    *(uint8_t*)((s1) + 0xabb) = v0;                             // 0x0058e8f8: sb $v0, 0xabb($s1)
    a0 = s1 + 0xabc;                                            // 0x0058e8fc: addiu $a0, $s1, 0xabc
    a1 = sp + 0x80;                                             // 0x0058e900: addiu $a1, $sp, 0x80
    func_003434f0();  // 3434f0                                 // 0x0058e904: jal 0x3434f0
    a2 = sp + 0x90;                                             // 0x0058e908: addiu $a2, $sp, 0x90
    a0 = s1;                                                    // 0x0058e90c: move $a0, $s1
    func_00543dc0();  // 543dc0                                 // 0x0058e910: jal 0x543dc0
    a1 = 3;                                                     // 0x0058e914: addiu $a1, $zero, 3
    v1 = 4;                                                     // 0x0058e918: addiu $v1, $zero, 4
    goto label_0x58e980;                                        // 0x0058e91c: b 0x58e980
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x0058e920: sb $v1, 4($s2)
label_0x58e924:
    at = 0x49 << 16;                                            // 0x0058e924: lui $at, 0x49
    v1 = g_00491290;  // Global at 0x00491290                   // 0x0058e928: lbu $v1, 0x1290($at)
    if (v1 != 0) goto label_0x58e958;                           // 0x0058e92c: bnez $v1, 0x58e958
    a0 = s1;                                                    // 0x0058e930: move $a0, $s1
    v1 = *(int32_t*)((s1) + 0xbbc);                             // 0x0058e934: lw $v1, 0xbbc($s1)
    v1 = v1 & 0x40;                                             // 0x0058e938: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x58e95c;                           // 0x0058e93c: beqz $v1, 0x58e95c
    a1 = 0;                                                     // 0x0058e940: move $a1, $zero
    a0 = *(uint8_t*)((s2) + 3);                                 // 0x0058e944: lbu $a0, 3($s2)
    v1 = 6;                                                     // 0x0058e948: addiu $v1, $zero, 6
    *(uint8_t*)((s2) + 4) = a0;                                 // 0x0058e94c: sb $a0, 4($s2)
    goto label_0x58e980;                                        // 0x0058e950: b 0x58e980
    *(uint8_t*)((s2) + 3) = v1;                                 // 0x0058e954: sb $v1, 3($s2)
label_0x58e958:
    a1 = 0;                                                     // 0x0058e958: move $a1, $zero
label_0x58e95c:
    func_00543dc0();  // 543dc0                                 // 0x0058e95c: jal 0x543dc0
    /* nop */                                                   // 0x0058e960: nop 
label_0x58e964:
    a0 = *(int32_t*)((s2) + 0x60);                              // 0x0058e964: lw $a0, 0x60($s2)
    a1 = 0;                                                     // 0x0058e968: move $a1, $zero
    func_0065f600();  // 65f600                                 // 0x0058e96c: jal 0x65f600
    a2 = 0;                                                     // 0x0058e970: move $a2, $zero
    a0 = s2;                                                    // 0x0058e974: move $a0, $s2
    func_0058e1a0();  // 58e1a0                                 // 0x0058e978: jal 0x58e1a0
    *(uint8_t*)((s2) + 8) = 0;                                  // 0x0058e97c: sb $zero, 8($s2)
label_0x58e980:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0058e980: ld $ra, 0x30($sp)
label_0x58e984:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0058e984: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058e988: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058e98c: lq $s0, 0($sp)
    return;                                                     // 0x0058e990: jr $ra
    sp = sp + 0xa0;                                             // 0x0058e994: addiu $sp, $sp, 0xa0
}