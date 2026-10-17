void func_0059a1e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0059a1e0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0059a1e4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059a1e8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059a1ec: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059a1f0: sq $s0, 0($sp)
    s2 = *(int32_t*)((a0) + 0x34);                              // 0x0059a1f4: lw $s2, 0x34($a0)
    v1 = *(uint8_t*)((s2) + 2);                                 // 0x0059a1f8: lbu $v1, 2($s2)
    if (v1 != 0) goto label_0x59a40c;                           // 0x0059a1fc: bnez $v1, 0x59a40c
    s1 = a0;                                                    // 0x0059a200: move $s1, $a0
    a1 = *(int32_t*)((s1) + 0x40);                              // 0x0059a204: lw $a1, 0x40($s1)
    v1 = 4;                                                     // 0x0059a208: addiu $v1, $zero, 4
    a0 = *(int32_t*)((s1) + 0x4c);                              // 0x0059a20c: lw $a0, 0x4c($s1)
    if (a0 == v1) goto label_0x59a2b8;                          // 0x0059a210: beq $a0, $v1, 0x59a2b8
    s0 = a1 & 0x1ff;                                            // 0x0059a214: andi $s0, $a1, 0x1ff
    v1 = 3;                                                     // 0x0059a218: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x59a290;                          // 0x0059a21c: beq $a0, $v1, 0x59a290
    v1 = 2;                                                     // 0x0059a220: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x59a26c;                          // 0x0059a224: beq $a0, $v1, 0x59a26c
    /* nop */                                                   // 0x0059a228: nop 
    v1 = 1;                                                     // 0x0059a22c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x59a248;                          // 0x0059a230: beq $a0, $v1, 0x59a248
    /* nop */                                                   // 0x0059a234: nop 
    if (a0 == 0) goto label_0x59a2c8;                           // 0x0059a238: beqz $a0, 0x59a2c8
    /* nop */                                                   // 0x0059a23c: nop 
    goto label_0x59a2cc;                                        // 0x0059a240: b 0x59a2cc
    a0 = *(int32_t*)((s1) + 0x44);                              // 0x0059a244: lw $a0, 0x44($s1)
label_0x59a248:
    a1 = *(uint8_t*)((s2) + 3);                                 // 0x0059a248: lbu $a1, 3($s2)
    a0 = *(int32_t*)((s1) + 0x50);                              // 0x0059a24c: lw $a0, 0x50($s1)
    v1 = *(int32_t*)((s1) + 0x54);                              // 0x0059a250: lw $v1, 0x54($s1)
    a0 = a1 ^ a0;                                               // 0x0059a254: xor $a0, $a1, $a0
    a0 = ((unsigned)0 < (unsigned)a0) ? 1 : 0;                  // 0x0059a258: sltu $a0, $zero, $a0
    if (a0 == v1) goto label_0x59a2c8;                          // 0x0059a25c: beq $a0, $v1, 0x59a2c8
    /* nop */                                                   // 0x0059a260: nop 
    goto label_0x59a410;                                        // 0x0059a264: b 0x59a410
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0059a268: ld $ra, 0x30($sp)
label_0x59a26c:
    a1 = *(uint8_t*)((s2) + 0xbb0);                             // 0x0059a26c: lbu $a1, 0xbb0($s2)
    a0 = *(int32_t*)((s1) + 0x50);                              // 0x0059a270: lw $a0, 0x50($s1)
    v1 = *(int32_t*)((s1) + 0x54);                              // 0x0059a274: lw $v1, 0x54($s1)
    a0 = a1 ^ a0;                                               // 0x0059a278: xor $a0, $a1, $a0
    a0 = ((unsigned)0 < (unsigned)a0) ? 1 : 0;                  // 0x0059a27c: sltu $a0, $zero, $a0
    if (a0 == v1) goto label_0x59a2c8;                          // 0x0059a280: beq $a0, $v1, 0x59a2c8
    /* nop */                                                   // 0x0059a284: nop 
    goto label_0x59a40c;                                        // 0x0059a288: b 0x59a40c
    /* nop */                                                   // 0x0059a28c: nop 
label_0x59a290:
    func_001afb10();  // 1afb10                                 // 0x0059a290: jal 0x1afb10
    /* nop */                                                   // 0x0059a294: nop 
    if (v0 == 0) goto label_0x59a40c;                           // 0x0059a298: beqz $v0, 0x59a40c
    a0 = s2;                                                    // 0x0059a29c: move $a0, $s2
    func_001afb80();  // 1afb80                                 // 0x0059a2a0: jal 0x1afb80
    /* nop */                                                   // 0x0059a2a4: nop 
    if (v0 == 0) goto label_0x59a2c8;                           // 0x0059a2a8: beqz $v0, 0x59a2c8
    /* nop */                                                   // 0x0059a2ac: nop 
    goto label_0x59a40c;                                        // 0x0059a2b0: b 0x59a40c
    /* nop */                                                   // 0x0059a2b4: nop 
label_0x59a2b8:
    func_001afb80();  // 1afb80                                 // 0x0059a2b8: jal 0x1afb80
    a0 = s2;                                                    // 0x0059a2bc: move $a0, $s2
    if (v0 == 0) goto label_0x59a40c;                           // 0x0059a2c0: beqz $v0, 0x59a40c
    /* nop */                                                   // 0x0059a2c4: nop 
label_0x59a2c8:
    a0 = *(int32_t*)((s1) + 0x44);                              // 0x0059a2c8: lw $a0, 0x44($s1)
label_0x59a2cc:
    v1 = 3;                                                     // 0x0059a2cc: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x59a398;                          // 0x0059a2d0: beq $a0, $v1, 0x59a398
    v1 = 2;                                                     // 0x0059a2d4: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x59a354;                          // 0x0059a2d8: beq $a0, $v1, 0x59a354
    a1 = 1;                                                     // 0x0059a2dc: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x59a308;                          // 0x0059a2e0: beq $a0, $a1, 0x59a308
    /* nop */                                                   // 0x0059a2e4: nop 
    if (a0 == 0) goto label_0x59a2f8;                           // 0x0059a2e8: beqz $a0, 0x59a2f8
    /* nop */                                                   // 0x0059a2ec: nop 
    goto label_0x59a40c;                                        // 0x0059a2f0: b 0x59a40c
    /* nop */                                                   // 0x0059a2f4: nop 
label_0x59a2f8:
    func_005433f0();  // 5433f0                                 // 0x0059a2f8: jal 0x5433f0
    a0 = s0;                                                    // 0x0059a2fc: move $a0, $s0
    goto label_0x59a40c;                                        // 0x0059a300: b 0x59a40c
    /* nop */                                                   // 0x0059a304: nop 
label_0x59a308:
    func_001afb10();  // 1afb10                                 // 0x0059a308: jal 0x1afb10
    /* nop */                                                   // 0x0059a30c: nop 
    a1 = 1;                                                     // 0x0059a310: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x59a330;                          // 0x0059a314: bne $v0, $a1, 0x59a330
    a0 = s2;                                                    // 0x0059a318: move $a0, $s2
    a2 = *(uint8_t*)((s2) + 3);                                 // 0x0059a31c: lbu $a2, 3($s2)
    func_00543620();  // 543620                                 // 0x0059a320: jal 0x543620
    a0 = s0;                                                    // 0x0059a324: move $a0, $s0
    goto label_0x59a40c;                                        // 0x0059a328: b 0x59a40c
    /* nop */                                                   // 0x0059a32c: nop 
label_0x59a330:
    func_001afb80();  // 1afb80                                 // 0x0059a330: jal 0x1afb80
    /* nop */                                                   // 0x0059a334: nop 
    if (v0 == 0) goto label_0x59a40c;                           // 0x0059a338: beqz $v0, 0x59a40c
    a0 = s0;                                                    // 0x0059a33c: move $a0, $s0
    a1 = 1;                                                     // 0x0059a340: addiu $a1, $zero, 1
    func_00543620();  // 543620                                 // 0x0059a344: jal 0x543620
    a2 = 0;                                                     // 0x0059a348: move $a2, $zero
    goto label_0x59a40c;                                        // 0x0059a34c: b 0x59a40c
    /* nop */                                                   // 0x0059a350: nop 
label_0x59a354:
    a0 = s0;                                                    // 0x0059a354: move $a0, $s0
    func_005433f0();  // 5433f0                                 // 0x0059a358: jal 0x5433f0
    a1 = 1;                                                     // 0x0059a35c: addiu $a1, $zero, 1
    a0 = *(uint16_t*)((s1) + 0x58);                             // 0x0059a360: lhu $a0, 0x58($s1)
    v1 = 0 | 0xffff;                                            // 0x0059a364: ori $v1, $zero, 0xffff
    if (a0 == v1) goto label_0x59a40c;                          // 0x0059a368: beq $a0, $v1, 0x59a40c
    a0 = s2;                                                    // 0x0059a36c: move $a0, $s2
    func_001afb80();  // 1afb80                                 // 0x0059a370: jal 0x1afb80
    /* nop */                                                   // 0x0059a374: nop 
    if (v0 == 0) goto label_0x59a40c;                           // 0x0059a378: beqz $v0, 0x59a40c
    /* nop */                                                   // 0x0059a37c: nop 
    a0 = *(uint16_t*)((s1) + 0x58);                             // 0x0059a380: lhu $a0, 0x58($s1)
    a1 = 0x3c;                                                  // 0x0059a384: addiu $a1, $zero, 0x3c
    func_00543120();  // 543120                                 // 0x0059a388: jal 0x543120
    a2 = 4;                                                     // 0x0059a38c: addiu $a2, $zero, 4
    goto label_0x59a40c;                                        // 0x0059a390: b 0x59a40c
    /* nop */                                                   // 0x0059a394: nop 
label_0x59a398:
    func_001afb10();  // 1afb10                                 // 0x0059a398: jal 0x1afb10
    /* nop */                                                   // 0x0059a39c: nop 
    a1 = 1;                                                     // 0x0059a3a0: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x59a3c0;                          // 0x0059a3a4: bne $v0, $a1, 0x59a3c0
    a0 = s2;                                                    // 0x0059a3a8: move $a0, $s2
    a2 = *(uint8_t*)((s2) + 3);                                 // 0x0059a3ac: lbu $a2, 3($s2)
    func_00543620();  // 543620                                 // 0x0059a3b0: jal 0x543620
    a0 = s0;                                                    // 0x0059a3b4: move $a0, $s0
    goto label_0x59a3e0;                                        // 0x0059a3b8: b 0x59a3e0
    a0 = *(uint16_t*)((s1) + 0x58);                             // 0x0059a3bc: lhu $a0, 0x58($s1)
label_0x59a3c0:
    func_001afb80();  // 1afb80                                 // 0x0059a3c0: jal 0x1afb80
    /* nop */                                                   // 0x0059a3c4: nop 
    if (v0 == 0) goto label_0x59a3dc;                           // 0x0059a3c8: beqz $v0, 0x59a3dc
    a0 = s0;                                                    // 0x0059a3cc: move $a0, $s0
    a1 = 1;                                                     // 0x0059a3d0: addiu $a1, $zero, 1
    func_00543620();  // 543620                                 // 0x0059a3d4: jal 0x543620
    a2 = 0;                                                     // 0x0059a3d8: move $a2, $zero
label_0x59a3dc:
    a0 = *(uint16_t*)((s1) + 0x58);                             // 0x0059a3dc: lhu $a0, 0x58($s1)
label_0x59a3e0:
    v1 = 0 | 0xffff;                                            // 0x0059a3e0: ori $v1, $zero, 0xffff
    if (a0 == v1) goto label_0x59a40c;                          // 0x0059a3e4: beq $a0, $v1, 0x59a40c
    a0 = s2;                                                    // 0x0059a3e8: move $a0, $s2
    func_001afb80();  // 1afb80                                 // 0x0059a3ec: jal 0x1afb80
    /* nop */                                                   // 0x0059a3f0: nop 
    if (v0 == 0) goto label_0x59a40c;                           // 0x0059a3f4: beqz $v0, 0x59a40c
    /* nop */                                                   // 0x0059a3f8: nop 
    a0 = *(uint16_t*)((s1) + 0x58);                             // 0x0059a3fc: lhu $a0, 0x58($s1)
    a1 = 0x3c;                                                  // 0x0059a400: addiu $a1, $zero, 0x3c
    func_00543120();  // 543120                                 // 0x0059a404: jal 0x543120
    a2 = 4;                                                     // 0x0059a408: addiu $a2, $zero, 4
label_0x59a40c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0059a40c: ld $ra, 0x30($sp)
label_0x59a410:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059a410: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059a414: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059a418: lq $s0, 0($sp)
    return;                                                     // 0x0059a41c: jr $ra
    sp = sp + 0x40;                                             // 0x0059a420: addiu $sp, $sp, 0x40
}