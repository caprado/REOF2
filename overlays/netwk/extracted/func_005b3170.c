void func_005b3170() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005b3170: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005b3174: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b3178: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b317c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005b3180: move $s1, $a0
    func_00549240();  // 549240                                 // 0x005b3184: jal 0x549240
    s0 = a1;                                                    // 0x005b3188: move $s0, $a1
    v1 = s0 << 2;                                               // 0x005b318c: sll $v1, $s0, 2
    v0 = 0x0024aa20;  // gp-0x66d0                              // 0x005b3190: addiu $v0, $gp, -0x66d0
    v0 = v0 + v1;                                               // 0x005b3194: addu $v0, $v0, $v1
    func_005b3120();  // 5b3120                                 // 0x005b3198: jal 0x5b3120
    a0 = *(int16_t*)(v0);                                       // 0x005b319c: lh $a0, 0($v0)
    if (v0 == 0) goto label_0x5b33a4;                           // 0x005b31a0: beqz $v0, 0x5b33a4
    a0 = 0x71;                                                  // 0x005b31a4: addiu $a0, $zero, 0x71
    func_005b3120();  // 5b3120                                 // 0x005b31a8: jal 0x5b3120
    /* nop */                                                   // 0x005b31ac: nop 
    if (v0 == 0) goto label_0x5b33a4;                           // 0x005b31b0: beqz $v0, 0x5b33a4
    v1 = 0x5b << 16;                                            // 0x005b31b4: lui $v1, 0x5b
    *(uint8_t*)((v0) + 2) = s0;                                 // 0x005b31b8: sb $s0, 2($v0)
    v1 = 0x005b33c0;  // v1 + 0x33c0                            // 0x005b31bc: addiu $v1, $v1, 0x33c0
    a0 = 0x72;                                                  // 0x005b31c0: addiu $a0, $zero, 0x72
    func_005b3120();  // 5b3120                                 // 0x005b31c4: jal 0x5b3120
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005b31c8: sw $v1, 0xc($v0)
    if (v0 == 0) goto label_0x5b33a4;                           // 0x005b31cc: beqz $v0, 0x5b33a4
    /* nop */                                                   // 0x005b31d0: nop 
    *(uint8_t*)((v0) + 2) = s0;                                 // 0x005b31d4: sb $s0, 2($v0)
    v1 = 1;                                                     // 0x005b31d8: addiu $v1, $zero, 1
    *(uint8_t*)((v0) + 3) = v1;                                 // 0x005b31dc: sb $v1, 3($v0)
    v1 = 0x5b << 16;                                            // 0x005b31e0: lui $v1, 0x5b
    v1 = 0x005b33c0;  // v1 + 0x33c0                            // 0x005b31e4: addiu $v1, $v1, 0x33c0
    if (s0 != 0) goto label_0x5b3294;                           // 0x005b31e8: bnez $s0, 0x5b3294
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005b31ec: sw $v1, 0xc($v0)
    goto label_0x5b3278;                                        // 0x005b31f0: b 0x5b3278
    s0 = 0;                                                     // 0x005b31f4: move $s0, $zero
label_0x5b31f8:
    if (s0 == 0) goto label_0x5b321c;                           // 0x005b31f8: beqz $s0, 0x5b321c
    a0 = 0x4d;                                                  // 0x005b31fc: addiu $a0, $zero, 0x4d
    v0 = 0x3a8;                                                 // 0x005b3200: addiu $v0, $zero, 0x3a8
    v0 = lo = (uint64_t)s0 * v0; hi = high32;                   // 0x005b3204: mult $v0, $s0, $v0
    v0 = s1 + v0;                                               // 0x005b3208: addu $v0, $s1, $v0
    v0 = *(int8_t*)((v0) + 0x2e6c);                             // 0x005b320c: lb $v0, 0x2e6c($v0)
    if (v0 == 0) goto label_0x5b3274;                           // 0x005b3210: beqz $v0, 0x5b3274
    /* nop */                                                   // 0x005b3214: nop 
    a0 = 0x4d;                                                  // 0x005b3218: addiu $a0, $zero, 0x4d
label_0x5b321c:
    func_005b3120();  // 5b3120                                 // 0x005b321c: jal 0x5b3120
    /* nop */                                                   // 0x005b3220: nop 
    if (v0 == 0) goto label_0x5b33a4;                           // 0x005b3224: beqz $v0, 0x5b33a4
    v1 = 0x5b << 16;                                            // 0x005b3228: lui $v1, 0x5b
    *(uint8_t*)((v0) + 2) = s0;                                 // 0x005b322c: sb $s0, 2($v0)
    v1 = 0x005b34c0;  // v1 + 0x34c0                            // 0x005b3230: addiu $v1, $v1, 0x34c0
    a1 = s0 << 1;                                               // 0x005b3234: sll $a1, $s0, 1
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005b3238: sw $v1, 0xc($v0)
    a0 = 0xce;                                                  // 0x005b323c: addiu $a0, $zero, 0xce
    v1 = 0x28;                                                  // 0x005b3240: addiu $v1, $zero, 0x28
    *(uint16_t*)((v0) + 0x26) = v1;                             // 0x005b3244: sh $v1, 0x26($v0)
    v1 = 0x5f << 16;                                            // 0x005b3248: lui $v1, 0x5f
    v1 = 0x005e8940;  // v1 + -0x76c0                           // 0x005b324c: addiu $v1, $v1, -0x76c0
    v1 = v1 + a1;                                               // 0x005b3250: addu $v1, $v1, $a1
    v1 = *(int16_t*)(v1);                                       // 0x005b3254: lh $v1, 0($v1)
    func_005b3120();  // 5b3120                                 // 0x005b3258: jal 0x5b3120
    *(uint16_t*)((v0) + 0x28) = v1;                             // 0x005b325c: sh $v1, 0x28($v0)
    if (v0 == 0) goto label_0x5b33a4;                           // 0x005b3260: beqz $v0, 0x5b33a4
    v1 = 0x5b << 16;                                            // 0x005b3264: lui $v1, 0x5b
    *(uint8_t*)((v0) + 2) = s0;                                 // 0x005b3268: sb $s0, 2($v0)
    v1 = 0x005b36f0;  // v1 + 0x36f0                            // 0x005b326c: addiu $v1, $v1, 0x36f0
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005b3270: sw $v1, 0xc($v0)
label_0x5b3274:
    s0 = s0 + 1;                                                // 0x005b3274: addiu $s0, $s0, 1
label_0x5b3278:
    v0 = (s0 < 4) ? 1 : 0;                                      // 0x005b3278: slti $v0, $s0, 4
    if (v0 != 0) goto label_0x5b31f8;                           // 0x005b327c: bnez $v0, 0x5b31f8
    a0 = 0x22;                                                  // 0x005b3280: addiu $a0, $zero, 0x22
    func_005518e0();  // 5518e0                                 // 0x005b3284: jal 0x5518e0
    /* nop */                                                   // 0x005b3288: nop 
    goto label_0x5b339c;                                        // 0x005b328c: b 0x5b339c
    /* nop */                                                   // 0x005b3290: nop 
label_0x5b3294:
    goto label_0x5b32e4;                                        // 0x005b3294: b 0x5b32e4
    s0 = 0;                                                     // 0x005b3298: move $s0, $zero
label_0x5b329c:
    func_005b3120();  // 5b3120                                 // 0x005b329c: jal 0x5b3120
    a0 = 0x4d;                                                  // 0x005b32a0: addiu $a0, $zero, 0x4d
    if (v0 == 0) goto label_0x5b33a4;                           // 0x005b32a4: beqz $v0, 0x5b33a4
    /* nop */                                                   // 0x005b32a8: nop 
    *(uint8_t*)((v0) + 2) = s0;                                 // 0x005b32ac: sb $s0, 2($v0)
    a0 = 0x5b << 16;                                            // 0x005b32b0: lui $a0, 0x5b
    a0 = 0x005b37c0;  // a0 + 0x37c0                            // 0x005b32b4: addiu $a0, $a0, 0x37c0
    *(uint8_t*)((v0) + 3) = 0;                                  // 0x005b32b8: sb $zero, 3($v0)
    *(uint32_t*)((v0) + 0xc) = a0;                              // 0x005b32bc: sw $a0, 0xc($v0)
    v1 = 0x28;                                                  // 0x005b32c0: addiu $v1, $zero, 0x28
    *(uint16_t*)((v0) + 0x26) = v1;                             // 0x005b32c4: sh $v1, 0x26($v0)
    a0 = s0 << 1;                                               // 0x005b32c8: sll $a0, $s0, 1
    v1 = 0x5f << 16;                                            // 0x005b32cc: lui $v1, 0x5f
    s0 = s0 + 1;                                                // 0x005b32d0: addiu $s0, $s0, 1
    v1 = 0x005e8940;  // v1 + -0x76c0                           // 0x005b32d4: addiu $v1, $v1, -0x76c0
    v1 = v1 + a0;                                               // 0x005b32d8: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x005b32dc: lh $v1, 0($v1)
    *(uint16_t*)((v0) + 0x28) = v1;                             // 0x005b32e0: sh $v1, 0x28($v0)
label_0x5b32e4:
    v0 = (s0 < 2) ? 1 : 0;                                      // 0x005b32e4: slti $v0, $s0, 2
    if (v0 != 0) goto label_0x5b329c;                           // 0x005b32e8: bnez $v0, 0x5b329c
    /* nop */                                                   // 0x005b32ec: nop 
    goto label_0x5b3344;                                        // 0x005b32f0: b 0x5b3344
    s0 = 0;                                                     // 0x005b32f4: move $s0, $zero
label_0x5b32f8:
    func_005b3120();  // 5b3120                                 // 0x005b32f8: jal 0x5b3120
    a0 = 0x4d;                                                  // 0x005b32fc: addiu $a0, $zero, 0x4d
    if (v0 == 0) goto label_0x5b33a4;                           // 0x005b3300: beqz $v0, 0x5b33a4
    /* nop */                                                   // 0x005b3304: nop 
    *(uint8_t*)((v0) + 2) = s0;                                 // 0x005b3308: sb $s0, 2($v0)
    v1 = 1;                                                     // 0x005b330c: addiu $v1, $zero, 1
    *(uint8_t*)((v0) + 3) = v1;                                 // 0x005b3310: sb $v1, 3($v0)
    a0 = s0 << 1;                                               // 0x005b3314: sll $a0, $s0, 1
    v1 = 0x5b << 16;                                            // 0x005b3318: lui $v1, 0x5b
    s0 = s0 + 1;                                                // 0x005b331c: addiu $s0, $s0, 1
    v1 = 0x005b37c0;  // v1 + 0x37c0                            // 0x005b3320: addiu $v1, $v1, 0x37c0
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005b3324: sw $v1, 0xc($v0)
    v1 = 0x28;                                                  // 0x005b3328: addiu $v1, $zero, 0x28
    *(uint16_t*)((v0) + 0x26) = v1;                             // 0x005b332c: sh $v1, 0x26($v0)
    v1 = 0x5f << 16;                                            // 0x005b3330: lui $v1, 0x5f
    v1 = 0x005e8940;  // v1 + -0x76c0                           // 0x005b3334: addiu $v1, $v1, -0x76c0
    v1 = v1 + a0;                                               // 0x005b3338: addu $v1, $v1, $a0
    v1 = *(int16_t*)((v1) + 4);                                 // 0x005b333c: lh $v1, 4($v1)
    *(uint16_t*)((v0) + 0x28) = v1;                             // 0x005b3340: sh $v1, 0x28($v0)
label_0x5b3344:
    at = 0x60 << 16;                                            // 0x005b3344: lui $at, 0x60
    v0 = g_005ff734;  // Global at 0x005ff734                   // 0x005b3348: lbu $v0, -0x8cc($at)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x005b334c: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x5b32f8;                           // 0x005b3350: bnez $v0, 0x5b32f8
    a0 = 0x4d;                                                  // 0x005b3354: addiu $a0, $zero, 0x4d
    func_005b3120();  // 5b3120                                 // 0x005b3358: jal 0x5b3120
    /* nop */                                                   // 0x005b335c: nop 
    if (v0 == 0) goto label_0x5b33a4;                           // 0x005b3360: beqz $v0, 0x5b33a4
    /* nop */                                                   // 0x005b3364: nop 
    *(uint8_t*)((v0) + 2) = s0;                                 // 0x005b3368: sb $s0, 2($v0)
    v1 = 9;                                                     // 0x005b336c: addiu $v1, $zero, 9
    *(uint8_t*)((v0) + 3) = v1;                                 // 0x005b3370: sb $v1, 3($v0)
    at = 0x5f << 16;                                            // 0x005b3374: lui $at, 0x5f
    v1 = 0x5b << 16;                                            // 0x005b3378: lui $v1, 0x5b
    a0 = 0x21;                                                  // 0x005b337c: addiu $a0, $zero, 0x21
    v1 = 0x005b37c0;  // v1 + 0x37c0                            // 0x005b3380: addiu $v1, $v1, 0x37c0
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005b3384: sw $v1, 0xc($v0)
    v1 = 0x28;                                                  // 0x005b3388: addiu $v1, $zero, 0x28
    *(uint16_t*)((v0) + 0x26) = v1;                             // 0x005b338c: sh $v1, 0x26($v0)
    v1 = g_005e8952;  // Global at 0x005e8952                   // 0x005b3390: lh $v1, -0x76ae($at)
    func_005518e0();  // 5518e0                                 // 0x005b3394: jal 0x5518e0
    *(uint16_t*)((v0) + 0x28) = v1;                             // 0x005b3398: sh $v1, 0x28($v0)
label_0x5b339c:
    func_00551b40();  // 551b40                                 // 0x005b339c: jal 0x551b40
    /* nop */                                                   // 0x005b33a0: nop 
label_0x5b33a4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b33a4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b33a8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b33ac: lq $s0, 0($sp)
    return;                                                     // 0x005b33b0: jr $ra
    sp = sp + 0x30;                                             // 0x005b33b4: addiu $sp, $sp, 0x30
}