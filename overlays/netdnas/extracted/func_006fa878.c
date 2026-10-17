void func_006fa878() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x006fa878: addiu $sp, $sp, -0xe0
    *(uint64_t*)((sp) + 0xc0) = fp;                             // 0x006fa87c: sd $fp, 0xc0($sp)
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006fa880: sd $s0, 0x40($sp)
    fp = t0;                                                    // 0x006fa884: move $fp, $t0
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x006fa888: sd $s3, 0x70($sp)
    s0 = a0;                                                    // 0x006fa88c: move $s0, $a0
    *(uint64_t*)((sp) + 0xd0) = ra;                             // 0x006fa890: sd $ra, 0xd0($sp)
    *(uint64_t*)((sp) + 0xb0) = s7;                             // 0x006fa894: sd $s7, 0xb0($sp)
    *(uint64_t*)((sp) + 0xa0) = s6;                             // 0x006fa898: sd $s6, 0xa0($sp)
    *(uint64_t*)((sp) + 0x90) = s5;                             // 0x006fa89c: sd $s5, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x006fa8a0: sd $s4, 0x80($sp)
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006fa8a4: sd $s2, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006fa8a8: sd $s1, 0x50($sp)
    *(uint32_t*)((sp) + 0x20) = a1;                             // 0x006fa8ac: sw $a1, 0x20($sp)
    *(uint32_t*)((sp) + 0x24) = a2;                             // 0x006fa8b0: sw $a2, 0x24($sp)
    *(uint32_t*)((sp) + 0x28) = a3;                             // 0x006fa8b4: sw $a3, 0x28($sp)
    func_006ccda0();  // 6ccda0                                 // 0x006fa8b8: jal 0x6ccda0
    *(uint32_t*)((sp) + 0x2c) = 0;                              // 0x006fa8bc: sw $zero, 0x2c($sp)
    s3 = v0;                                                    // 0x006fa8c0: move $s3, $v0
    v0 = *(int32_t*)((sp) + 0x24);                              // 0x006fa8c4: lw $v0, 0x24($sp)
    if (v0 == 0) goto label_0x6fa8dc;                           // 0x006fa8c8: beqz $v0, 0x6fa8dc
    v1 = 0x2721;                                                // 0x006fa8cc: addiu $v1, $zero, 0x2721
    if (s0 != 0) goto label_0x6fa8e4;                           // 0x006fa8d0: bnez $s0, 0x6fa8e4
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x006fa8d4: lw $a0, 0x20($sp)
    v1 = 0x2721;                                                // 0x006fa8d8: addiu $v1, $zero, 0x2721
label_0x6fa8dc:
    goto label_0x6fb01c;                                        // 0x006fa8dc: b 0x6fb01c
    *(uint32_t*)((sp) + 0x2c) = v1;                             // 0x006fa8e0: sw $v1, 0x2c($sp)
label_0x6fa8e4:
    v0 = a0 + -1;                                               // 0x006fa8e4: addiu $v0, $a0, -1
    v0 = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x006fa8e8: sltiu $v0, $v0, 2
    if (v0 != 0) goto label_0x6fa900;                           // 0x006fa8ec: bnez $v0, 0x6fa900
    s5 = s0 + 8;                                                // 0x006fa8f0: addiu $s5, $s0, 8
    v0 = 6;                                                     // 0x006fa8f4: addiu $v0, $zero, 6
    if (a0 != v0) goto label_0x6faebc;                          // 0x006fa8f8: bne $a0, $v0, 0x6faebc
    v1 = *(int32_t*)((sp) + 0x20);                              // 0x006fa8fc: lw $v1, 0x20($sp)
label_0x6fa900:
    func_006c4560();  // 6c4560                                 // 0x006fa900: jal 0x6c4560
    s1 = 0;                                                     // 0x006fa904: move $s1, $zero
    v1 = -1;                                                    // 0x006fa908: addiu $v1, $zero, -1
    s2 = v0;                                                    // 0x006fa90c: move $s2, $v0
    if (s2 == 0) goto label_0x6faa50;                           // 0x006fa910: beqz $s2, 0x6faa50
    *(uint32_t*)((sp) + 0x30) = v1;                             // 0x006fa914: sw $v1, 0x30($sp)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006fa918: lw $v1, 8($s0)
    if (v1 >= 0) { a1 = *(int32_t*)(s5); goto label_0x6fa968; } // 0x006fa91c: bgezl $v1, 0x6fa968
    /* (delay slot executed only when the branch above is taken) */  // 0x006fa920: lw $a1, 0($s5)
    v1 = ~v1;                                                   // 0x006fa924: not $v1, $v1
    *(uint32_t*)((sp) + 0x10) = v1;                             // 0x006fa928: sw $v1, 0x10($sp)
    v0 = *(int32_t*)((s5) + 4);                                 // 0x006fa92c: lw $v0, 4($s5)
    v0 = ~v0;                                                   // 0x006fa930: not $v0, $v0
    *(uint32_t*)((sp) + 0x14) = v0;                             // 0x006fa934: sw $v0, 0x14($sp)
    v1 = *(int32_t*)((s5) + 8);                                 // 0x006fa938: lw $v1, 8($s5)
    s5 = sp + 0x10;                                             // 0x006fa93c: addiu $s5, $sp, 0x10
    *(uint32_t*)((sp) + 0x18) = v1;                             // 0x006fa940: sw $v1, 0x18($sp)
    v0 = *(int32_t*)((s5) + 4);                                 // 0x006fa944: lw $v0, 4($s5)
    v0 = v0 + 1;                                                // 0x006fa948: addiu $v0, $v0, 1
    if (v0 != 0) goto label_0x6fa960;                           // 0x006fa94c: bnez $v0, 0x6fa960
    *(uint32_t*)((s5) + 4) = v0;                                // 0x006fa950: sw $v0, 4($s5)
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006fa954: lw $v0, 0x10($sp)
    v0 = v0 + 1;                                                // 0x006fa958: addiu $v0, $v0, 1
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x006fa95c: sw $v0, 0x10($sp)
label_0x6fa960:
    s1 = 1;                                                     // 0x006fa960: addiu $s1, $zero, 1
    a1 = *(int32_t*)(s5);                                       // 0x006fa964: lw $a1, 0($s5)
label_0x6fa968:
    func_006c48d8();  // 6c48d8                                 // 0x006fa968: jal 0x6c48d8
    a0 = s2;                                                    // 0x006fa96c: move $a0, $s2
    a0 = s2;                                                    // 0x006fa970: move $a0, $s2
    a1 = s2;                                                    // 0x006fa974: move $a1, $s2
    func_006c4e78();  // 6c4e78                                 // 0x006fa978: jal 0x6c4e78
    a2 = 0x20;                                                  // 0x006fa97c: addiu $a2, $zero, 0x20
    a1 = *(uint32_t*)((s5) + 4);                                // 0x006fa980: lwu $a1, 4($s5)
    func_006c5fd8();  // 6c5fd8                                 // 0x006fa984: jal 0x6c5fd8
    a0 = s2;                                                    // 0x006fa988: move $a0, $s2
    if (s1 == 0) goto label_0x6fa998;                           // 0x006fa98c: beqz $s1, 0x6fa998
    v0 = 1;                                                     // 0x006fa990: addiu $v0, $zero, 1
    *(uint32_t*)((s2) + 0xc) = v0;                              // 0x006fa994: sw $v0, 0xc($s2)
label_0x6fa998:
    a0 = s2;                                                    // 0x006fa998: move $a0, $s2
    func_006c5ef8();  // 6c5ef8                                 // 0x006fa99c: jal 0x6c5ef8
    a1 = 0x3c;                                                  // 0x006fa9a0: addiu $a1, $zero, 0x3c
    v0 = (int64_t)v0 << 0x20;                                   // 0x006fa9a4: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006fa9a8: dsra32 $v0, $v0, 0
    a0 = s2;                                                    // 0x006fa9ac: move $a0, $s2
    *(uint32_t*)((sp) + 0x3c) = v0;                             // 0x006fa9b0: sw $v0, 0x3c($sp)
    func_006c5ef8();  // 6c5ef8                                 // 0x006fa9b4: jal 0x6c5ef8
    a1 = 0x3c;                                                  // 0x006fa9b8: addiu $a1, $zero, 0x3c
    v0 = (int64_t)v0 << 0x20;                                   // 0x006fa9bc: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006fa9c0: dsra32 $v0, $v0, 0
    a0 = s2;                                                    // 0x006fa9c4: move $a0, $s2
    *(uint32_t*)((sp) + 0x38) = v0;                             // 0x006fa9c8: sw $v0, 0x38($sp)
    func_006c5ef8();  // 6c5ef8                                 // 0x006fa9cc: jal 0x6c5ef8
    a1 = 0x18;                                                  // 0x006fa9d0: addiu $a1, $zero, 0x18
    v0 = (int64_t)v0 << 0x20;                                   // 0x006fa9d4: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006fa9d8: dsra32 $v0, $v0, 0
    a0 = s2;                                                    // 0x006fa9dc: move $a0, $s2
    func_006c4760();  // 6c4760                                 // 0x006fa9e0: jal 0x6c4760
    *(uint32_t*)((sp) + 0x34) = v0;                             // 0x006fa9e4: sw $v0, 0x34($sp)
    s1 = v0;                                                    // 0x006fa9e8: move $s1, $v0
    if (s1 != 0) goto label_0x6fa9fc;                           // 0x006fa9ec: bnez $s1, 0x6fa9fc
    a0 = s1;                                                    // 0x006fa9f0: move $a0, $s1
    goto label_0x6fb018;                                        // 0x006fa9f4: b 0x6fb018
    v0 = 0x2715;                                                // 0x006fa9f8: addiu $v0, $zero, 0x2715
label_0x6fa9fc:
    func_006c62a0();  // 6c62a0                                 // 0x006fa9fc: jal 0x6c62a0
    a1 = 0x190;                                                 // 0x006faa00: addiu $a1, $zero, 0x190
    a1 = 2 << 16;                                               // 0x006faa04: lui $a1, 2
    a1 = 0x00023ab1;  // a1 | 0x3ab1                            // 0x006faa08: ori $a1, $a1, 0x3ab1
    func_006c5ef8();  // 6c5ef8                                 // 0x006faa0c: jal 0x6c5ef8
    a0 = s1;                                                    // 0x006faa10: move $a0, $s1
    func_006c4760();  // 6c4760                                 // 0x006faa14: jal 0x6c4760
    a0 = s1;                                                    // 0x006faa18: move $a0, $s1
    s4 = v0;                                                    // 0x006faa1c: move $s4, $v0
    if (s4 != 0) goto label_0x6faa34;                           // 0x006faa20: bnez $s4, 0x6faa34
    a0 = s1;                                                    // 0x006faa24: move $a0, $s1
    v1 = 0x2715;                                                // 0x006faa28: addiu $v1, $zero, 0x2715
    goto label_0x6fb01c;                                        // 0x006faa2c: b 0x6fb01c
    *(uint32_t*)((sp) + 0x2c) = v1;                             // 0x006faa30: sw $v1, 0x2c($sp)
label_0x6faa34:
    func_006c5fd8();  // 6c5fd8                                 // 0x006faa34: jal 0x6c5fd8
    a1 = 0x7b2;                                                 // 0x006faa38: addiu $a1, $zero, 0x7b2
    func_006c4760();  // 6c4760                                 // 0x006faa3c: jal 0x6c4760
    a0 = s1;                                                    // 0x006faa40: move $a0, $s1
    s6 = v0;                                                    // 0x006faa44: move $s6, $v0
    if (s6 != 0) { v0 = *(int32_t*)((s2) + 0xc); goto label_0x6faa5c; }  // 0x006faa48: bnezl $s6, 0x6faa5c
    /* (delay slot executed only when the branch above is taken) */  // 0x006faa4c: lw $v0, 0xc($s2)
label_0x6faa50:
    a0 = 0x2715;                                                // 0x006faa50: addiu $a0, $zero, 0x2715
    goto label_0x6fb01c;                                        // 0x006faa54: b 0x6fb01c
    *(uint32_t*)((sp) + 0x2c) = a0;                             // 0x006faa58: sw $a0, 0x2c($sp)
label_0x6faa5c:
    if (v0 != 0) goto label_0x6faa74;                           // 0x006faa5c: bnez $v0, 0x6faa74
    a0 = s4;                                                    // 0x006faa60: move $a0, $s4
    a0 = s6;                                                    // 0x006faa64: move $a0, $s6
    func_006c6128();  // 6c6128                                 // 0x006faa68: jal 0x6c6128
    a1 = 1;                                                     // 0x006faa6c: addiu $a1, $zero, 1
    a0 = s4;                                                    // 0x006faa70: move $a0, $s4
label_0x6faa74:
    func_006c62a0();  // 6c62a0                                 // 0x006faa74: jal 0x6c62a0
    a1 = 0x16d;                                                 // 0x006faa78: addiu $a1, $zero, 0x16d
    a0 = s6;                                                    // 0x006faa7c: move $a0, $s6
    func_006c5ef8();  // 6c5ef8                                 // 0x006faa80: jal 0x6c5ef8
    a1 = 4;                                                     // 0x006faa84: addiu $a1, $zero, 4
    a0 = s4;                                                    // 0x006faa88: move $a0, $s4
    a1 = s4;                                                    // 0x006faa8c: move $a1, $s4
    func_006c3318();  // 6c3318                                 // 0x006faa90: jal 0x6c3318
    a2 = s6;                                                    // 0x006faa94: move $a2, $s6
    a0 = s6;                                                    // 0x006faa98: move $a0, $s6
    func_006c5ef8();  // 6c5ef8                                 // 0x006faa9c: jal 0x6c5ef8
    a1 = 0x19;                                                  // 0x006faaa0: addiu $a1, $zero, 0x19
    a0 = s4;                                                    // 0x006faaa4: move $a0, $s4
    a1 = s4;                                                    // 0x006faaa8: move $a1, $s4
    func_006c3718();  // 6c3718                                 // 0x006faaac: jal 0x6c3718
    a2 = s6;                                                    // 0x006faab0: move $a2, $s6
    a0 = s6;                                                    // 0x006faab4: move $a0, $s6
    func_006c5ef8();  // 6c5ef8                                 // 0x006faab8: jal 0x6c5ef8
    a1 = 4;                                                     // 0x006faabc: addiu $a1, $zero, 4
    a0 = s4;                                                    // 0x006faac0: move $a0, $s4
    a1 = s4;                                                    // 0x006faac4: move $a1, $s4
    func_006c3318();  // 6c3318                                 // 0x006faac8: jal 0x6c3318
    a2 = s6;                                                    // 0x006faacc: move $a2, $s6
    a0 = s4;                                                    // 0x006faad0: move $a0, $s4
    func_006c6128();  // 6c6128                                 // 0x006faad4: jal 0x6c6128
    a1 = 0x1dd;                                                 // 0x006faad8: addiu $a1, $zero, 0x1dd
    v1 = *(int32_t*)((s2) + 0xc);                               // 0x006faadc: lw $v1, 0xc($s2)
    if (v1 == 0) goto label_0x6fab3c;                           // 0x006faae0: beqz $v1, 0x6fab3c
    a0 = s2;                                                    // 0x006faae4: move $a0, $s2
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006faae8: lw $v0, 0xc($s1)
    if (v0 != 0) goto label_0x6fab40;                           // 0x006faaec: bnez $v0, 0x6fab40
    a1 = s2;                                                    // 0x006faaf0: move $a1, $s2
    a0 = s1;                                                    // 0x006faaf4: move $a0, $s1
    func_006c5e50();  // 6c5e50                                 // 0x006faaf8: jal 0x6c5e50
    a1 = 0x190;                                                 // 0x006faafc: addiu $a1, $zero, 0x190
    if (v0 == 0) goto label_0x6fab38;                           // 0x006fab00: beqz $v0, 0x6fab38
    a0 = s1;                                                    // 0x006fab04: move $a0, $s1
    func_006c5e50();  // 6c5e50                                 // 0x006fab08: jal 0x6c5e50
    a1 = 4;                                                     // 0x006fab0c: addiu $a1, $zero, 4
    if (v0 != 0) goto label_0x6fab30;                           // 0x006fab10: bnez $v0, 0x6fab30
    a0 = s4;                                                    // 0x006fab14: move $a0, $s4
    a0 = s1;                                                    // 0x006fab18: move $a0, $s1
    func_006c5e50();  // 6c5e50                                 // 0x006fab1c: jal 0x6c5e50
    a1 = 0x64;                                                  // 0x006fab20: addiu $a1, $zero, 0x64
    if (v0 != 0) goto label_0x6fab3c;                           // 0x006fab24: bnez $v0, 0x6fab3c
    a0 = s2;                                                    // 0x006fab28: move $a0, $s2
    a0 = s4;                                                    // 0x006fab2c: move $a0, $s4
label_0x6fab30:
    func_006c5fd8();  // 6c5fd8                                 // 0x006fab30: jal 0x6c5fd8
    a1 = 1;                                                     // 0x006fab34: addiu $a1, $zero, 1
label_0x6fab38:
    a0 = s2;                                                    // 0x006fab38: move $a0, $s2
label_0x6fab3c:
    a1 = s2;                                                    // 0x006fab3c: move $a1, $s2
label_0x6fab40:
    func_006c3718();  // 6c3718                                 // 0x006fab40: jal 0x6c3718
    a2 = s4;                                                    // 0x006fab44: move $a2, $s4
    v1 = *(int32_t*)((s2) + 0xc);                               // 0x006fab48: lw $v1, 0xc($s2)
    if (v1 == 0) goto label_0x6faba0;                           // 0x006fab4c: beqz $v1, 0x6faba0
    a0 = s1;                                                    // 0x006fab50: move $a0, $s1
    func_006c6128();  // 6c6128                                 // 0x006fab54: jal 0x6c6128
    a1 = 1;                                                     // 0x006fab58: addiu $a1, $zero, 1
    a0 = s1;                                                    // 0x006fab5c: move $a0, $s1
    func_006c5e50();  // 6c5e50                                 // 0x006fab60: jal 0x6c5e50
    a1 = 0x190;                                                 // 0x006fab64: addiu $a1, $zero, 0x190
    if (v0 == 0) goto label_0x6fab94;                           // 0x006fab68: beqz $v0, 0x6fab94
    a0 = s1;                                                    // 0x006fab6c: move $a0, $s1
    func_006c5e50();  // 6c5e50                                 // 0x006fab70: jal 0x6c5e50
    a1 = 4;                                                     // 0x006fab74: addiu $a1, $zero, 4
    if (v0 != 0) goto label_0x6fab98;                           // 0x006fab78: bnez $v0, 0x6fab98
    a1 = 0x16d;                                                 // 0x006fab7c: addiu $a1, $zero, 0x16d
    a0 = s1;                                                    // 0x006fab80: move $a0, $s1
    func_006c5e50();  // 6c5e50                                 // 0x006fab84: jal 0x6c5e50
    a1 = 0x64;                                                  // 0x006fab88: addiu $a1, $zero, 0x64
    if (v0 == 0) { a1 = 0x16d; goto label_0x6fab98; }           // 0x006fab8c: beqzl $v0, 0x6fab98
    /* (delay slot executed only when the branch above is taken) */  // 0x006fab90: addiu $a1, $zero, 0x16d
label_0x6fab94:
    a1 = 0x16e;                                                 // 0x006fab94: addiu $a1, $zero, 0x16e
label_0x6fab98:
    func_006c5fd8();  // 6c5fd8                                 // 0x006fab98: jal 0x6c5fd8
    a0 = s2;                                                    // 0x006fab9c: move $a0, $s2
label_0x6faba0:
    a0 = s2;                                                    // 0x006faba0: move $a0, $s2
    func_006c4848();  // 6c4848                                 // 0x006faba4: jal 0x6c4848
    s7 = 0;                                                     // 0x006faba8: move $s7, $zero
    s0 = (int64_t)v0 << 0x20;                                   // 0x006fabac: dsll32 $s0, $v0, 0
    s0 = (int64_t)s0 >> 0x20;                                   // 0x006fabb0: dsra32 $s0, $s0, 0
    a0 = s1;                                                    // 0x006fabb4: move $a0, $s1
    func_006c5e50();  // 6c5e50                                 // 0x006fabb8: jal 0x6c5e50
    a1 = 0x190;                                                 // 0x006fabbc: addiu $a1, $zero, 0x190
    if (v0 == 0) goto label_0x6fabec;                           // 0x006fabc0: beqz $v0, 0x6fabec
    a0 = s1;                                                    // 0x006fabc4: move $a0, $s1
    func_006c5e50();  // 6c5e50                                 // 0x006fabc8: jal 0x6c5e50
    a1 = 4;                                                     // 0x006fabcc: addiu $a1, $zero, 4
    if (v0 != 0) goto label_0x6fac0c;                           // 0x006fabd0: bnez $v0, 0x6fac0c
    v0 = (s0 < 0x16d) ? 1 : 0;                                  // 0x006fabd4: slti $v0, $s0, 0x16d
    a0 = s1;                                                    // 0x006fabd8: move $a0, $s1
    func_006c5e50();  // 6c5e50                                 // 0x006fabdc: jal 0x6c5e50
    a1 = 0x64;                                                  // 0x006fabe0: addiu $a1, $zero, 0x64
    if (v0 == 0) goto label_0x6fac0c;                           // 0x006fabe4: beqz $v0, 0x6fac0c
    v0 = (s0 < 0x16d) ? 1 : 0;                                  // 0x006fabe8: slti $v0, $s0, 0x16d
label_0x6fabec:
    v0 = (s0 < 0x16e) ? 1 : 0;                                  // 0x006fabec: slti $v0, $s0, 0x16e
    if (v0 != 0) { s7 = 1; goto label_0x6fac60; }               // 0x006fabf0: bnezl $v0, 0x6fac60
    /* (delay slot executed only when the branch above is taken) */  // 0x006fabf4: addiu $s7, $zero, 1
    a0 = s1;                                                    // 0x006fabf8: move $a0, $s1
    func_006c5fd8();  // 6c5fd8                                 // 0x006fabfc: jal 0x6c5fd8
    a1 = 1;                                                     // 0x006fac00: addiu $a1, $zero, 1
    goto label_0x6fac60;                                        // 0x006fac04: b 0x6fac60
    s0 = s0 + -0x16e;                                           // 0x006fac08: addiu $s0, $s0, -0x16e
label_0x6fac0c:
    if (v0 != 0) goto label_0x6fac64;                           // 0x006fac0c: bnez $v0, 0x6fac64
    v0 = 0x34;                                                  // 0x006fac10: addiu $v0, $zero, 0x34
    a0 = s1;                                                    // 0x006fac14: move $a0, $s1
    func_006c5fd8();  // 6c5fd8                                 // 0x006fac18: jal 0x6c5fd8
    a1 = 1;                                                     // 0x006fac1c: addiu $a1, $zero, 1
    s0 = s0 + -0x16d;                                           // 0x006fac20: addiu $s0, $s0, -0x16d
    a0 = s1;                                                    // 0x006fac24: move $a0, $s1
    func_006c5e50();  // 6c5e50                                 // 0x006fac28: jal 0x6c5e50
    a1 = 0x190;                                                 // 0x006fac2c: addiu $a1, $zero, 0x190
    if (v0 == 0) goto label_0x6fac5c;                           // 0x006fac30: beqz $v0, 0x6fac5c
    a0 = s1;                                                    // 0x006fac34: move $a0, $s1
    func_006c5e50();  // 6c5e50                                 // 0x006fac38: jal 0x6c5e50
    a1 = 4;                                                     // 0x006fac3c: addiu $a1, $zero, 4
    if (v0 != 0) goto label_0x6fac64;                           // 0x006fac40: bnez $v0, 0x6fac64
    v0 = 0x34;                                                  // 0x006fac44: addiu $v0, $zero, 0x34
    a0 = s1;                                                    // 0x006fac48: move $a0, $s1
    func_006c5e50();  // 6c5e50                                 // 0x006fac4c: jal 0x6c5e50
    a1 = 0x64;                                                  // 0x006fac50: addiu $a1, $zero, 0x64
    if (v0 == 0) goto label_0x6fac64;                           // 0x006fac54: beqz $v0, 0x6fac64
    v0 = 0x34;                                                  // 0x006fac58: addiu $v0, $zero, 0x34
label_0x6fac5c:
    s7 = 1;                                                     // 0x006fac5c: addiu $s7, $zero, 1
label_0x6fac60:
    v0 = 0x34;                                                  // 0x006fac60: addiu $v0, $zero, 0x34
label_0x6fac64:
    a1 = s3 + 0x1c8;                                            // 0x006fac64: addiu $a1, $s3, 0x1c8
    a0 = lo = (uint64_t)s7 * v0; hi = high32;                   // 0x006fac68: mult $a0, $s7, $v0
    a2 = a1;                                                    // 0x006fac6c: move $a2, $a1
    v1 = a0 + a1;                                               // 0x006fac70: addu $v1, $a0, $a1
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006fac74: lw $v0, 4($v1)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x006fac78: slt $v0, $s0, $v0
    if (v0 == 0) goto label_0x6fac90;                           // 0x006fac7c: beqz $v0, 0x6fac90
    s3 = 1;                                                     // 0x006fac80: addiu $s3, $zero, 1
    goto label_0x6facd0;                                        // 0x006fac84: b 0x6facd0
    v0 = a1 + a0;                                               // 0x006fac88: addu $v0, $a1, $a0
    /* nop */                                                   // 0x006fac8c: nop 
label_0x6fac90:
    s3 = s3 + 1;                                                // 0x006fac90: addiu $s3, $s3, 1
label_0x6fac94:
    v0 = (s3 < 0xd) ? 1 : 0;                                    // 0x006fac94: slti $v0, $s3, 0xd
    if (v0 == 0) goto label_0x6facdc;                           // 0x006fac98: beqz $v0, 0x6facdc
    v0 = 0x34;                                                  // 0x006fac9c: addiu $v0, $zero, 0x34
    v1 = s3 << 2;                                               // 0x006faca0: sll $v1, $s3, 2
    a0 = lo = (uint64_t)s7 * v0; hi = high32;                   // 0x006faca4: mult $a0, $s7, $v0
    v1 = v1 + a0;                                               // 0x006faca8: addu $v1, $v1, $a0
    v1 = a2 + v1;                                               // 0x006facac: addu $v1, $a2, $v1
    v0 = *(int32_t*)(v1);                                       // 0x006facb0: lw $v0, 0($v1)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x006facb4: slt $v0, $s0, $v0
    if (v0 == 0) { s3 = s3 + 1; goto label_0x6fac94; }          // 0x006facb8: beqzl $v0, 0x6fac94
    /* (delay slot executed only when the branch above is taken) */  // 0x006facbc: addiu $s3, $s3, 1
    v0 = s3 + -1;                                               // 0x006facc0: addiu $v0, $s3, -1
    v0 = v0 << 2;                                               // 0x006facc4: sll $v0, $v0, 2
    v0 = v0 + a0;                                               // 0x006facc8: addu $v0, $v0, $a0
    v0 = a1 + v0;                                               // 0x006faccc: addu $v0, $a1, $v0
label_0x6facd0:
    v1 = *(int32_t*)(v0);                                       // 0x006facd0: lw $v1, 0($v0)
    s0 = s0 - v1;                                               // 0x006facd4: subu $s0, $s0, $v1
    *(uint32_t*)((sp) + 0x30) = s0;                             // 0x006facd8: sw $s0, 0x30($sp)
label_0x6facdc:
    v0 = *(int32_t*)((sp) + 0x30);                              // 0x006facdc: lw $v0, 0x30($sp)
    v1 = *(int32_t*)((sp) + 0x20);                              // 0x006face0: lw $v1, 0x20($sp)
    v0 = v0 + 1;                                                // 0x006face4: addiu $v0, $v0, 1
    *(uint32_t*)((sp) + 0x30) = v0;                             // 0x006face8: sw $v0, 0x30($sp)
    v0 = 1;                                                     // 0x006facec: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6fad80;                          // 0x006facf0: bne $v1, $v0, 0x6fad80
    v1 = *(int32_t*)((sp) + 0x20);                              // 0x006facf4: lw $v1, 0x20($sp)
    func_006c4848();  // 6c4848                                 // 0x006facf8: jal 0x6c4848
    a0 = s1;                                                    // 0x006facfc: move $a0, $s1
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x006fad00: lw $v1, 0xc($s1)
    a2 = (int64_t)v0 << 0x20;                                   // 0x006fad04: dsll32 $a2, $v0, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006fad08: dsra32 $a2, $a2, 0
    if (v1 != 0) { a0 = 0x2723; goto label_0x6fae50; }          // 0x006fad0c: bnezl $v1, 0x6fae50
    /* (delay slot executed only when the branch above is taken) */  // 0x006fad10: addiu $a0, $zero, 0x2723
    v0 = (a2 < 0x802) ? 1 : 0;                                  // 0x006fad14: slti $v0, $a2, 0x802
    if (v0 == 0) goto label_0x6fae4c;                           // 0x006fad18: beqz $v0, 0x6fae4c
    v0 = (a2 < 0x79e) ? 1 : 0;                                  // 0x006fad1c: slti $v0, $a2, 0x79e
    if (v0 != 0) goto label_0x6fae50;                           // 0x006fad20: bnez $v0, 0x6fae50
    a0 = 0x2723;                                                // 0x006fad24: addiu $a0, $zero, 0x2723
    a0 = *(int32_t*)((sp) + 0x28);                              // 0x006fad28: lw $a0, 0x28($sp)
    v0 = 0xe;                                                   // 0x006fad2c: addiu $v0, $zero, 0xe
    v1 = (fp < 0xe) ? 1 : 0;                                    // 0x006fad30: slti $v1, $fp, 0xe
    *(uint32_t*)(a0) = v0;                                      // 0x006fad34: sw $v0, 0($a0)
    if (v1 != 0) goto label_0x6fb018;                           // 0x006fad38: bnez $v1, 0x6fb018
    v0 = 0x2720;                                                // 0x006fad3c: addiu $v0, $zero, 0x2720
    v0 = 0x64;                                                  // 0x006fad40: addiu $v0, $zero, 0x64
    a1 = 0x75 << 16;                                            // 0x006fad44: lui $a1, 0x75
    lo = a2 / v0; hi = a2 % v0;                                 // 0x006fad48: div $zero, $a2, $v0
    if (v0 == 0) { /* break (trap) */ goto label_0x6fad54; }    // 0x006fad4c: beqzl $v0, 0x6fad54
    /* (delay slot executed only when the branch above is taken) */  // 0x006fad50: break 0, 7
label_0x6fad54:
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006fad54: lw $a0, 0x24($sp)
    a1 = 0x0074f940;  // a1 + -0x6c0                            // 0x006fad58: addiu $a1, $a1, -0x6c0
    t0 = *(int32_t*)((sp) + 0x30);                              // 0x006fad5c: lw $t0, 0x30($sp)
    a3 = s3;                                                    // 0x006fad60: move $a3, $s3
    t1 = *(int32_t*)((sp) + 0x34);                              // 0x006fad64: lw $t1, 0x34($sp)
    t2 = *(int32_t*)((sp) + 0x38);                              // 0x006fad68: lw $t2, 0x38($sp)
    a2 = hi;                                                    // 0x006fad6c: mfhi $a2
    func_0010a4d8();  // 10a4d8                                 // 0x006fad70: jal 0x10a4d8
    t3 = *(int32_t*)((sp) + 0x3c);                              // 0x006fad74: lw $t3, 0x3c($sp)
    goto label_0x6fae94;                                        // 0x006fad78: b 0x6fae94
    /* nop */                                                   // 0x006fad7c: nop 
label_0x6fad80:
    v0 = 2;                                                     // 0x006fad80: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6fae18;                          // 0x006fad84: bne $v1, $v0, 0x6fae18
    v1 = *(int32_t*)((sp) + 0x20);                              // 0x006fad88: lw $v1, 0x20($sp)
    func_006c4848();  // 6c4848                                 // 0x006fad8c: jal 0x6c4848
    a0 = s1;                                                    // 0x006fad90: move $a0, $s1
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x006fad94: lw $v1, 0xc($s1)
    a2 = (int64_t)v0 << 0x20;                                   // 0x006fad98: dsll32 $a2, $v0, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006fad9c: dsra32 $a2, $a2, 0
    if (v1 != 0) goto label_0x6fae50;                           // 0x006fada0: bnez $v1, 0x6fae50
    a0 = 0x2723;                                                // 0x006fada4: addiu $a0, $zero, 0x2723
    v0 = (a2 < 0x2710) ? 1 : 0;                                 // 0x006fada8: slti $v0, $a2, 0x2710
    if (v0 == 0) goto label_0x6fae4c;                           // 0x006fadac: beqz $v0, 0x6fae4c
    a0 = *(int32_t*)((sp) + 0x28);                              // 0x006fadb0: lw $a0, 0x28($sp)
    v0 = 0x11;                                                  // 0x006fadb4: addiu $v0, $zero, 0x11
    v1 = (fp < 0x11) ? 1 : 0;                                   // 0x006fadb8: slti $v1, $fp, 0x11
    if (v1 == 0) goto label_0x6fadcc;                           // 0x006fadbc: beqz $v1, 0x6fadcc
    *(uint32_t*)(a0) = v0;                                      // 0x006fadc0: sw $v0, 0($a0)
    goto label_0x6fb018;                                        // 0x006fadc4: b 0x6fb018
    v0 = 0x2720;                                                // 0x006fadc8: addiu $v0, $zero, 0x2720
label_0x6fadcc:
    v1 = *(int32_t*)((s5) + 8);                                 // 0x006fadcc: lw $v1, 8($s5)
    v0 = 0x5f5 << 16;                                           // 0x006fadd0: lui $v0, 0x5f5
    v0 = 0x05f5e100;  // v0 | 0xe100                            // 0x006fadd4: ori $v0, $v0, 0xe100
    a1 = 0x75 << 16;                                            // 0x006fadd8: lui $a1, 0x75
    lo = (unsigned)v1 / (unsigned)v0; hi = (unsigned)v1 % (unsigned)v0;  // 0x006faddc: divu $zero, $v1, $v0
    if (v0 == 0) { /* break (trap) */ goto label_0x6fade8; }    // 0x006fade0: beqzl $v0, 0x6fade8
    /* (delay slot executed only when the branch above is taken) */  // 0x006fade4: break 0, 7
label_0x6fade8:
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006fade8: lw $a0, 0x24($sp)
    a1 = 0x0074f960;  // a1 + -0x6a0                            // 0x006fadec: addiu $a1, $a1, -0x6a0
    t0 = *(int32_t*)((sp) + 0x30);                              // 0x006fadf0: lw $t0, 0x30($sp)
    a3 = s3;                                                    // 0x006fadf4: move $a3, $s3
    t1 = *(int32_t*)((sp) + 0x34);                              // 0x006fadf8: lw $t1, 0x34($sp)
    t2 = *(int32_t*)((sp) + 0x38);                              // 0x006fadfc: lw $t2, 0x38($sp)
    t3 = *(int32_t*)((sp) + 0x3c);                              // 0x006fae00: lw $t3, 0x3c($sp)
    v1 = lo;                                                    // 0x006fae04: mflo $v1
    func_0010a4d8();  // 10a4d8                                 // 0x006fae08: jal 0x10a4d8
    *(uint32_t*)(sp) = v1;                                      // 0x006fae0c: sw $v1, 0($sp)
    goto label_0x6fae94;                                        // 0x006fae10: b 0x6fae94
    /* nop */                                                   // 0x006fae14: nop 
label_0x6fae18:
    v0 = 6;                                                     // 0x006fae18: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x6fae94;                          // 0x006fae1c: bne $v1, $v0, 0x6fae94
    /* nop */                                                   // 0x006fae20: nop 
    func_006c4848();  // 6c4848                                 // 0x006fae24: jal 0x6c4848
    a0 = s1;                                                    // 0x006fae28: move $a0, $s1
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x006fae2c: lw $v1, 0xc($s1)
    a2 = (int64_t)v0 << 0x20;                                   // 0x006fae30: dsll32 $a2, $v0, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006fae34: dsra32 $a2, $a2, 0
    if (v1 != 0) goto label_0x6fae50;                           // 0x006fae38: bnez $v1, 0x6fae50
    a0 = 0x2723;                                                // 0x006fae3c: addiu $a0, $zero, 0x2723
    v0 = (a2 < 0x2710) ? 1 : 0;                                 // 0x006fae40: slti $v0, $a2, 0x2710
    if (v0 != 0) goto label_0x6fae58;                           // 0x006fae44: bnez $v0, 0x6fae58
    a0 = *(int32_t*)((sp) + 0x28);                              // 0x006fae48: lw $a0, 0x28($sp)
label_0x6fae4c:
    a0 = 0x2723;                                                // 0x006fae4c: addiu $a0, $zero, 0x2723
label_0x6fae50:
    goto label_0x6fb01c;                                        // 0x006fae50: b 0x6fb01c
    *(uint32_t*)((sp) + 0x2c) = a0;                             // 0x006fae54: sw $a0, 0x2c($sp)
label_0x6fae58:
    v0 = 0x14;                                                  // 0x006fae58: addiu $v0, $zero, 0x14
    v1 = (fp < 0x14) ? 1 : 0;                                   // 0x006fae5c: slti $v1, $fp, 0x14
    if (v1 == 0) goto label_0x6fae70;                           // 0x006fae60: beqz $v1, 0x6fae70
    *(uint32_t*)(a0) = v0;                                      // 0x006fae64: sw $v0, 0($a0)
    goto label_0x6fb018;                                        // 0x006fae68: b 0x6fb018
    v0 = 0x2720;                                                // 0x006fae6c: addiu $v0, $zero, 0x2720
label_0x6fae70:
    a1 = 0x75 << 16;                                            // 0x006fae70: lui $a1, 0x75
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006fae74: lw $a0, 0x24($sp)
    t0 = *(int32_t*)((sp) + 0x30);                              // 0x006fae78: lw $t0, 0x30($sp)
    a1 = 0x0074f988;  // a1 + -0x678                            // 0x006fae7c: addiu $a1, $a1, -0x678
    t1 = *(int32_t*)((sp) + 0x34);                              // 0x006fae80: lw $t1, 0x34($sp)
    a3 = s3;                                                    // 0x006fae84: move $a3, $s3
    t2 = *(int32_t*)((sp) + 0x38);                              // 0x006fae88: lw $t2, 0x38($sp)
    func_0010a4d8();  // 10a4d8                                 // 0x006fae8c: jal 0x10a4d8
    t3 = *(int32_t*)((sp) + 0x3c);                              // 0x006fae90: lw $t3, 0x3c($sp)
label_0x6fae94:
    func_006c4408();  // 6c4408                                 // 0x006fae94: jal 0x6c4408
    a0 = s2;                                                    // 0x006fae98: move $a0, $s2
    func_006c4408();  // 6c4408                                 // 0x006fae9c: jal 0x6c4408
    a0 = s1;                                                    // 0x006faea0: move $a0, $s1
    func_006c4408();  // 6c4408                                 // 0x006faea4: jal 0x6c4408
    a0 = s4;                                                    // 0x006faea8: move $a0, $s4
    func_006c4408();  // 6c4408                                 // 0x006faeac: jal 0x6c4408
    a0 = s6;                                                    // 0x006faeb0: move $a0, $s6
    goto label_0x6fb020;                                        // 0x006faeb4: b 0x6fb020
    v0 = *(int32_t*)((sp) + 0x2c);                              // 0x006faeb8: lw $v0, 0x2c($sp)
label_0x6faebc:
    v0 = 3;                                                     // 0x006faebc: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x6fb018;                          // 0x006faec0: bne $v1, $v0, 0x6fb018
    v0 = 0x2724;                                                // 0x006faec4: addiu $v0, $zero, 0x2724
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006faec8: lw $v0, 8($s0)
    a1 = 0;                                                     // 0x006faecc: move $a1, $zero
    s0 = 8;                                                     // 0x006faed0: addiu $s0, $zero, 8
    a2 = 1;                                                     // 0x006faed4: addiu $a2, $zero, 1
    if (v0 >= 0) goto label_0x6faee8;                           // 0x006faed8: bgez $v0, 0x6faee8
    a0 = 0;                                                     // 0x006faedc: move $a0, $zero
    a2 = -1;                                                    // 0x006faee0: addiu $a2, $zero, -1
    a1 = -1;                                                    // 0x006faee4: addiu $a1, $zero, -1
label_0x6faee8:
    v1 = lo = (uint64_t)a2 * v0; hi = high32;                   // 0x006faee8: mult $v1, $a2, $v0
    t1 = 3;                                                     // 0x006faeec: addiu $t1, $zero, 3
    goto label_0x6faf0c;                                        // 0x006faef0: b 0x6faf0c
    v0 = (unsigned)v1 >> 0x18;                                  // 0x006faef4: srl $v0, $v1, 0x18
label_0x6faef8:
    if (t1 < 0) goto label_0x6faf18;                            // 0x006faef8: bltz $t1, 0x6faf18
    s0 = s0 + -1;                                               // 0x006faefc: addiu $s0, $s0, -1
    v0 = t1 << 3;                                               // 0x006faf00: sll $v0, $t1, 3
    v0 = v1 >> v0;                                              // 0x006faf04: srav $v0, $v1, $v0
    v0 = v0 & 0xff;                                             // 0x006faf08: andi $v0, $v0, 0xff
label_0x6faf0c:
    if (v0 == 0) { t1 = t1 + -1; goto label_0x6faef8; }         // 0x006faf0c: beqzl $v0, 0x6faef8
    /* (delay slot executed only when the branch above is taken) */  // 0x006faf10: addiu $t1, $t1, -1
    a0 = 1;                                                     // 0x006faf14: addiu $a0, $zero, 1
label_0x6faf18:
    if (a0 != 0) goto label_0x6faf58;                           // 0x006faf18: bnez $a0, 0x6faf58
    v0 = (fp < s0) ? 1 : 0;                                     // 0x006faf1c: slt $v0, $fp, $s0
    v1 = *(int32_t*)((s5) + 4);                                 // 0x006faf20: lw $v1, 4($s5)
    v1 = lo = (uint64_t)a2 * v1; hi = high32;                   // 0x006faf24: mult $v1, $a2, $v1
    v0 = (unsigned)v1 >> 0x18;                                  // 0x006faf28: srl $v0, $v1, 0x18
    if (v0 != 0) goto label_0x6faf54;                           // 0x006faf2c: bnez $v0, 0x6faf54
    t1 = 3;                                                     // 0x006faf30: addiu $t1, $zero, 3
    t1 = t1 + -1;                                               // 0x006faf34: addiu $t1, $t1, -1
label_0x6faf38:
    if (t1 < 0) goto label_0x6faf54;                            // 0x006faf38: bltz $t1, 0x6faf54
    s0 = s0 + -1;                                               // 0x006faf3c: addiu $s0, $s0, -1
    v0 = t1 << 3;                                               // 0x006faf40: sll $v0, $t1, 3
    v0 = v1 >> v0;                                              // 0x006faf44: srav $v0, $v1, $v0
    v0 = v0 & 0xff;                                             // 0x006faf48: andi $v0, $v0, 0xff
    if (v0 == 0) { t1 = t1 + -1; goto label_0x6faf38; }         // 0x006faf4c: beqzl $v0, 0x6faf38
    /* (delay slot executed only when the branch above is taken) */  // 0x006faf50: addiu $t1, $t1, -1
label_0x6faf54:
    v0 = (fp < s0) ? 1 : 0;                                     // 0x006faf54: slt $v0, $fp, $s0
label_0x6faf58:
    if (v0 == 0) goto label_0x6faf6c;                           // 0x006faf58: beqz $v0, 0x6faf6c
    a0 = *(int32_t*)((sp) + 0x28);                              // 0x006faf5c: lw $a0, 0x28($sp)
    v0 = 0x2720;                                                // 0x006faf60: addiu $v0, $zero, 0x2720
    goto label_0x6fb018;                                        // 0x006faf64: b 0x6fb018
    *(uint32_t*)(a0) = s0;                                      // 0x006faf68: sw $s0, 0($a0)
label_0x6faf6c:
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006faf6c: lw $a0, 0x24($sp)
    func_00107c70();  // 107c70                                 // 0x006faf70: jal 0x107c70
    a2 = fp - s0;                                               // 0x006faf74: subu $a2, $fp, $s0
    v1 = *(int32_t*)((sp) + 0x28);                              // 0x006faf78: lw $v1, 0x28($sp)
    t1 = 0;                                                     // 0x006faf7c: move $t1, $zero
    a1 = s5 + 5;                                                // 0x006faf80: addiu $a1, $s5, 5
    *(uint32_t*)(v1) = fp;                                      // 0x006faf84: sw $fp, 0($v1)
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006faf88: lw $a0, 0x24($sp)
    v0 = *(uint8_t*)((s5) + 4);                                 // 0x006faf8c: lbu $v0, 4($s5)
    v1 = a0 + fp;                                               // 0x006faf90: addu $v1, $a0, $fp
    a3 = v1 + -2;                                               // 0x006faf94: addiu $a3, $v1, -2
    if (s0 == 0) goto label_0x6fb01c;                           // 0x006faf98: beqz $s0, 0x6fb01c
    *(uint8_t*)((v1) + -1) = v0;                                // 0x006faf9c: sb $v0, -1($v1)
label_0x6fafa0:
    t1 = t1 + 1;                                                // 0x006fafa0: addiu $t1, $t1, 1
    v0 = ((unsigned)t1 < (unsigned)4) ? 1 : 0;                  // 0x006fafa4: sltiu $v0, $t1, 4
    if (v0 == 0) goto label_0x6fafc4;                           // 0x006fafa8: beqz $v0, 0x6fafc4
    /* nop */                                                   // 0x006fafac: nop 
    v0 = *(uint8_t*)(a1);                                       // 0x006fafb0: lbu $v0, 0($a1)
    a1 = a1 + 1;                                                // 0x006fafb4: addiu $a1, $a1, 1
    *(uint8_t*)(a3) = v0;                                       // 0x006fafb8: sb $v0, 0($a3)
    if (t1 != s0) goto label_0x6fafa0;                          // 0x006fafbc: bne $t1, $s0, 0x6fafa0
    a3 = a3 + -1;                                               // 0x006fafc0: addiu $a3, $a3, -1
label_0x6fafc4:
    if (t1 == s0) goto label_0x6fb01c;                          // 0x006fafc4: beq $t1, $s0, 0x6fb01c
    a1 = s5;                                                    // 0x006fafc8: move $a1, $s5
    t1 = 0;                                                     // 0x006fafcc: move $t1, $zero
    v0 = *(uint8_t*)(a1);                                       // 0x006fafd0: lbu $v0, 0($a1)
    v1 = 4;                                                     // 0x006fafd4: addiu $v1, $zero, 4
    a1 = a1 + 1;                                                // 0x006fafd8: addiu $a1, $a1, 1
    *(uint8_t*)(a3) = v0;                                       // 0x006fafdc: sb $v0, 0($a3)
    if (s0 == v1) goto label_0x6fb01c;                          // 0x006fafe0: beq $s0, $v1, 0x6fb01c
    a3 = a3 + -1;                                               // 0x006fafe4: addiu $a3, $a3, -1
label_0x6fafe8:
    t1 = t1 + 1;                                                // 0x006fafe8: addiu $t1, $t1, 1
    v0 = ((unsigned)t1 < (unsigned)4) ? 1 : 0;                  // 0x006fafec: sltiu $v0, $t1, 4
    if (v0 == 0) goto label_0x6fb01c;                           // 0x006faff0: beqz $v0, 0x6fb01c
    v1 = t1 + 4;                                                // 0x006faff4: addiu $v1, $t1, 4
    v0 = *(uint8_t*)(a1);                                       // 0x006faff8: lbu $v0, 0($a1)
    a1 = a1 + 1;                                                // 0x006faffc: addiu $a1, $a1, 1
    *(uint8_t*)(a3) = v0;                                       // 0x006fb000: sb $v0, 0($a3)
    if (v1 != s0) goto label_0x6fafe8;                          // 0x006fb004: bne $v1, $s0, 0x6fafe8
    a3 = a3 + -1;                                               // 0x006fb008: addiu $a3, $a3, -1
    goto label_0x6fb020;                                        // 0x006fb00c: b 0x6fb020
    v0 = *(int32_t*)((sp) + 0x2c);                              // 0x006fb010: lw $v0, 0x2c($sp)
    /* nop */                                                   // 0x006fb014: nop 
label_0x6fb018:
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006fb018: sw $v0, 0x2c($sp)
label_0x6fb01c:
    v0 = *(int32_t*)((sp) + 0x2c);                              // 0x006fb01c: lw $v0, 0x2c($sp)
label_0x6fb020:
    ra = *(int64_t*)((sp) + 0xd0);                              // 0x006fb020: ld $ra, 0xd0($sp)
    fp = *(int64_t*)((sp) + 0xc0);                              // 0x006fb024: ld $fp, 0xc0($sp)
    s7 = *(int64_t*)((sp) + 0xb0);                              // 0x006fb028: ld $s7, 0xb0($sp)
    s6 = *(int64_t*)((sp) + 0xa0);                              // 0x006fb02c: ld $s6, 0xa0($sp)
    s5 = *(int64_t*)((sp) + 0x90);                              // 0x006fb030: ld $s5, 0x90($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x006fb034: ld $s4, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x006fb038: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006fb03c: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006fb040: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006fb044: ld $s0, 0x40($sp)
    return;                                                     // 0x006fb048: jr $ra
    sp = sp + 0xe0;                                             // 0x006fb04c: addiu $sp, $sp, 0xe0
}