void func_006ed1f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006ed1f8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ed1fc: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ed200: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006ed204: move $s2, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006ed208: sd $ra, 0x30($sp)
    s1 = a0;                                                    // 0x006ed20c: move $s1, $a0
    if (s2 <= 0) goto label_0x6ed220;                           // 0x006ed210: blez $s2, 0x6ed220
    *(uint64_t*)(sp) = s0;                                      // 0x006ed214: sd $s0, 0($sp)
    goto label_0x6ed378;                                        // 0x006ed218: b 0x6ed378
    v0 = 0;                                                     // 0x006ed21c: move $v0, $zero
label_0x6ed220:
    func_006d3440();  // 6d3440                                 // 0x006ed220: jal 0x6d3440
    /* nop */                                                   // 0x006ed224: nop 
    if (v0 == 0) goto label_0x6ed250;                           // 0x006ed228: beqz $v0, 0x6ed250
    v1 = (unsigned)v0 >> 0x18;  // 64-bit                       // 0x006ed22c: dsrl $v1, $v0, 0x18
    a0 = 5;                                                     // 0x006ed230: addiu $a0, $zero, 5
    v1 = v1 & 0xff;                                             // 0x006ed234: andi $v1, $v1, 0xff
    v0 = 1;                                                     // 0x006ed238: addiu $v0, $zero, 1
    v1 = (int64_t)v1 << 0x20;                                   // 0x006ed23c: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006ed240: dsra32 $v1, $v1, 0
    v1 = v1 ^ 2;                                                // 0x006ed244: xori $v1, $v1, 2
    goto label_0x6ed378;                                        // 0x006ed248: b 0x6ed378
    if (v1 == 0) v0 = a0;                                       // 0x006ed24c: movz $v0, $a0, $v1
label_0x6ed250:
    if (s2 >= 0) goto label_0x6ed338;                           // 0x006ed250: bgez $s2, 0x6ed338
    /* nop */                                                   // 0x006ed254: nop 
    func_006ed7b0();  // 6ed7b0                                 // 0x006ed258: jal 0x6ed7b0
    a0 = s1;                                                    // 0x006ed25c: move $a0, $s1
    v1 = 3;                                                     // 0x006ed260: addiu $v1, $zero, 3
    if (v0 != v1) goto label_0x6ed2a8;                          // 0x006ed264: bne $v0, $v1, 0x6ed2a8
    /* nop */                                                   // 0x006ed268: nop 
    func_006ec0d0();  // 6ec0d0                                 // 0x006ed26c: jal 0x6ec0d0
    a0 = s1;                                                    // 0x006ed270: move $a0, $s1
    s0 = v0;                                                    // 0x006ed274: move $s0, $v0
    func_006c27e8();  // 6c27e8                                 // 0x006ed278: jal 0x6c27e8
    a0 = s0;                                                    // 0x006ed27c: move $a0, $s0
    if (v0 != 0) goto label_0x6ed378;                           // 0x006ed280: bnez $v0, 0x6ed378
    v0 = 2;                                                     // 0x006ed284: addiu $v0, $zero, 2
    func_006c27f8();  // 6c27f8                                 // 0x006ed288: jal 0x6c27f8
    a0 = s0;                                                    // 0x006ed28c: move $a0, $s0
    if (v0 != 0) goto label_0x6ed378;                           // 0x006ed290: bnez $v0, 0x6ed378
    v0 = 3;                                                     // 0x006ed294: addiu $v0, $zero, 3
    func_006c2808();  // 6c2808                                 // 0x006ed298: jal 0x6c2808
    a0 = s0;                                                    // 0x006ed29c: move $a0, $s0
    if (v0 != 0) goto label_0x6ed300;                           // 0x006ed2a0: bnez $v0, 0x6ed300
    /* nop */                                                   // 0x006ed2a4: nop 
label_0x6ed2a8:
    if (s2 >= 0) goto label_0x6ed338;                           // 0x006ed2a8: bgez $s2, 0x6ed338
    /* nop */                                                   // 0x006ed2ac: nop 
    func_006ed7b0();  // 6ed7b0                                 // 0x006ed2b0: jal 0x6ed7b0
    a0 = s1;                                                    // 0x006ed2b4: move $a0, $s1
    v1 = 2;                                                     // 0x006ed2b8: addiu $v1, $zero, 2
    if (v0 != v1) goto label_0x6ed31c;                          // 0x006ed2bc: bne $v0, $v1, 0x6ed31c
    /* nop */                                                   // 0x006ed2c0: nop 
    func_006ec0d8();  // 6ec0d8                                 // 0x006ed2c4: jal 0x6ec0d8
    a0 = s1;                                                    // 0x006ed2c8: move $a0, $s1
    s0 = v0;                                                    // 0x006ed2cc: move $s0, $v0
    func_006c27f8();  // 6c27f8                                 // 0x006ed2d0: jal 0x6c27f8
    a0 = s0;                                                    // 0x006ed2d4: move $a0, $s0
    if (v0 != 0) goto label_0x6ed378;                           // 0x006ed2d8: bnez $v0, 0x6ed378
    v0 = 3;                                                     // 0x006ed2dc: addiu $v0, $zero, 3
    func_006c27e8();  // 6c27e8                                 // 0x006ed2e0: jal 0x6c27e8
    a0 = s0;                                                    // 0x006ed2e4: move $a0, $s0
    if (v0 != 0) goto label_0x6ed378;                           // 0x006ed2e8: bnez $v0, 0x6ed378
    v0 = 2;                                                     // 0x006ed2ec: addiu $v0, $zero, 2
    func_006c2808();  // 6c2808                                 // 0x006ed2f0: jal 0x6c2808
    a0 = s0;                                                    // 0x006ed2f4: move $a0, $s0
    if (v0 == 0) goto label_0x6ed31c;                           // 0x006ed2f8: beqz $v0, 0x6ed31c
    /* nop */                                                   // 0x006ed2fc: nop 
label_0x6ed300:
    func_006c3060();  // 6c3060                                 // 0x006ed300: jal 0x6c3060
    a0 = s0;                                                    // 0x006ed304: move $a0, $s0
    a0 = v0 ^ 2;                                                // 0x006ed308: xori $a0, $v0, 2
    v1 = 7;                                                     // 0x006ed30c: addiu $v1, $zero, 7
    v0 = 5;                                                     // 0x006ed310: addiu $v0, $zero, 5
    goto label_0x6ed378;                                        // 0x006ed314: b 0x6ed378
    if (a0 == 0) v0 = v1;                                       // 0x006ed318: movz $v0, $v1, $a0
label_0x6ed31c:
    if (s2 >= 0) goto label_0x6ed338;                           // 0x006ed31c: bgez $s2, 0x6ed338
    /* nop */                                                   // 0x006ed320: nop 
    func_006ed7b0();  // 6ed7b0                                 // 0x006ed324: jal 0x6ed7b0
    a0 = s1;                                                    // 0x006ed328: move $a0, $s1
    v1 = 4;                                                     // 0x006ed32c: addiu $v1, $zero, 4
    if (v0 == v1) goto label_0x6ed378;                          // 0x006ed330: beq $v0, $v1, 0x6ed378
    v0 = 4;                                                     // 0x006ed334: addiu $v0, $zero, 4
label_0x6ed338:
    if (s2 != 0) goto label_0x6ed378;                           // 0x006ed338: bnez $s2, 0x6ed378
    v0 = 5;                                                     // 0x006ed33c: addiu $v0, $zero, 5
    v1 = *(int32_t*)(s1);                                       // 0x006ed340: lw $v1, 0($s1)
    v0 = 2;                                                     // 0x006ed344: addiu $v0, $zero, 2
    if (v1 != v0) { v0 = *(int32_t*)((s1) + 0x2c); goto label_0x6ed358; }  // 0x006ed348: bnel $v1, $v0, 0x6ed358
    /* (delay slot executed only when the branch above is taken) */  // 0x006ed34c: lw $v0, 0x2c($s1)
    goto label_0x6ed378;                                        // 0x006ed350: b 0x6ed378
    v0 = 6;                                                     // 0x006ed354: addiu $v0, $zero, 6
label_0x6ed358:
    v0 = v0 & 2;                                                // 0x006ed358: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x6ed378;                           // 0x006ed35c: beqz $v0, 0x6ed378
    v0 = 5;                                                     // 0x006ed360: addiu $v0, $zero, 5
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x006ed364: lw $a0, 0x54($s1)
    v1 = *(int32_t*)((a0) + 0x104);                             // 0x006ed368: lw $v1, 0x104($a0)
    if (v1 == 0) goto label_0x6ed378;                           // 0x006ed36c: beqz $v1, 0x6ed378
    v0 = 6;                                                     // 0x006ed370: addiu $v0, $zero, 6
    v0 = 5;                                                     // 0x006ed374: addiu $v0, $zero, 5
label_0x6ed378:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006ed378: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ed37c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ed380: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ed384: ld $s0, 0($sp)
    return;                                                     // 0x006ed388: jr $ra
    sp = sp + 0x40;                                             // 0x006ed38c: addiu $sp, $sp, 0x40
}