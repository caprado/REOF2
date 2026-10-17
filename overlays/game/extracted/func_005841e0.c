void func_005841e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005841e0: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x005841e4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005841e8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005841ec: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005841f0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5842c0;                          // 0x005841f4: beq $a1, $v1, 0x5842c0
    s0 = a0;                                                    // 0x005841f8: move $s0, $a0
    v1 = 1;                                                     // 0x005841fc: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x584248;                          // 0x00584200: beq $a1, $v1, 0x584248
    /* nop */                                                   // 0x00584204: nop 
    if (a1 == 0) goto label_0x584218;                           // 0x00584208: beqz $a1, 0x584218
    /* nop */                                                   // 0x0058420c: nop 
    goto label_0x584330;                                        // 0x00584210: b 0x584330
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00584214: ld $ra, 0x10($sp)
label_0x584218:
    v0 = a1 + 1;                                                // 0x00584218: addiu $v0, $a1, 1
    func_005856d0();  // 5856d0                                 // 0x0058421c: jal 0x5856d0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00584220: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x00584224: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x00584228: move $a0, $s0
    a1 = 0x3e;                                                  // 0x0058422c: addiu $a1, $zero, 0x3e
    a2 = 1;                                                     // 0x00584230: addiu $a2, $zero, 1
    v0 = v0 & 0xfe;                                             // 0x00584234: andi $v0, $v0, 0xfe
    func_005abda0();  // 5abda0                                 // 0x00584238: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x0058423c: sb $v0, 0x115($s0)
    goto label_0x58432c;                                        // 0x00584240: b 0x58432c
    /* nop */                                                   // 0x00584244: nop 
label_0x584248:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x00584248: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x0058424c: lui $v0, 0x73
    v0 = 0x00735198;  // v0 + 0x5198                            // 0x00584250: addiu $v0, $v0, 0x5198
    v1 = a1 << 1;                                               // 0x00584254: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00584258: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0058425c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00584260: addu $v0, $v0, $v1
    func_0055eb00();  // 55eb00                                 // 0x00584264: jal 0x55eb00
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x00584268: lwc1 $f12, 0($v0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x0058426c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00584270: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x584288;                           // 0x00584274: blez $v1, 0x584288
    a0 = s0;                                                    // 0x00584278: move $a0, $s0
    a1 = 1;                                                     // 0x0058427c: addiu $a1, $zero, 1
    func_00585290();  // 585290                                 // 0x00584280: jal 0x585290
    a2 = 0;                                                     // 0x00584284: move $a2, $zero
label_0x584288:
    FPU_F14 = *(float*)((s0) + 0xc5c);  // Load float           // 0x00584288: lwc1 $f14, 0xc5c($s0)
    v1 = 0x3f80 << 16;                                          // 0x0058428c: lui $v1, 0x3f80
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x00584290: mtc1 $v1, $f12
    /* nop */                                                   // 0x00584294: nop 
    FPU_cond = (FPU_F12 == FPU_F14);                            // 0x00584298: c.eq.s $f12, $f14
    if (FPU_cond) goto label_0x58432c;                          // 0x0058429c: bc1t 0x58432c
    /* nop */                                                   // 0x005842a0: nop 
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x005842a4: lw $v0, 0x34($s0)
    FPU_F13 = FPU_F12;                                          // 0x005842a8: mov.s $f13, $f12
    v0 = *(int32_t*)((v0) + 0x890);                             // 0x005842ac: lw $v0, 0x890($v0)
    func_0018fd90();  // 18fd90                                 // 0x005842b0: jal 0x18fd90
    a0 = v0 + 0x40;                                             // 0x005842b4: addiu $a0, $v0, 0x40
    goto label_0x58432c;                                        // 0x005842b8: b 0x58432c
    /* nop */                                                   // 0x005842bc: nop 
label_0x5842c0:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005842c0: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x005842c4: lui $v0, 0x73
    v0 = 0x00735198;  // v0 + 0x5198                            // 0x005842c8: addiu $v0, $v0, 0x5198
    v1 = a1 << 1;                                               // 0x005842cc: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005842d0: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005842d4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005842d8: addu $v0, $v0, $v1
    func_00585940();  // 585940                                 // 0x005842dc: jal 0x585940
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x005842e0: lwc1 $f12, 0($v0)
    v1 = v0 & 0xff;                                             // 0x005842e4: andi $v1, $v0, 0xff
    if (v1 <= 0) goto label_0x5842fc;                           // 0x005842e8: blez $v1, 0x5842fc
    a0 = s0;                                                    // 0x005842ec: move $a0, $s0
    a1 = 1;                                                     // 0x005842f0: addiu $a1, $zero, 1
    func_00585290();  // 585290                                 // 0x005842f4: jal 0x585290
    a2 = 0;                                                     // 0x005842f8: move $a2, $zero
label_0x5842fc:
    FPU_F14 = *(float*)((s0) + 0xc5c);  // Load float           // 0x005842fc: lwc1 $f14, 0xc5c($s0)
    v1 = 0x3f80 << 16;                                          // 0x00584300: lui $v1, 0x3f80
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x00584304: mtc1 $v1, $f12
    /* nop */                                                   // 0x00584308: nop 
    FPU_cond = (FPU_F12 == FPU_F14);                            // 0x0058430c: c.eq.s $f12, $f14
    if (FPU_cond) goto label_0x58432c;                          // 0x00584310: bc1t 0x58432c
    /* nop */                                                   // 0x00584314: nop 
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x00584318: lw $v0, 0x34($s0)
    FPU_F13 = FPU_F12;                                          // 0x0058431c: mov.s $f13, $f12
    v0 = *(int32_t*)((v0) + 0x890);                             // 0x00584320: lw $v0, 0x890($v0)
    func_0018fd90();  // 18fd90                                 // 0x00584324: jal 0x18fd90
    a0 = v0 + 0x40;                                             // 0x00584328: addiu $a0, $v0, 0x40
label_0x58432c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058432c: ld $ra, 0x10($sp)
label_0x584330:
    s0 = *(vec128_t*)(sp);                                      // 0x00584330: lq $s0, 0($sp)
    return;                                                     // 0x00584334: jr $ra
    sp = sp + 0x20;                                             // 0x00584338: addiu $sp, $sp, 0x20
}