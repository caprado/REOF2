void func_006f3200() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f3200: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x006f3204: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f3208: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f320c: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x006f3210: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x6f32d0;                          // 0x006f3214: beq $a2, $v1, 0x6f32d0
    s0 = a0;                                                    // 0x006f3218: move $s0, $a0
    a1 = 1;                                                     // 0x006f321c: addiu $a1, $zero, 1
    if (a2 == a1) goto label_0x6f3258;                          // 0x006f3220: beq $a2, $a1, 0x6f3258
    /* nop */                                                   // 0x006f3224: nop 
    if (a2 == 0) goto label_0x6f3238;                           // 0x006f3228: beqz $a2, 0x6f3238
    /* nop */                                                   // 0x006f322c: nop 
    goto label_0x6f3344;                                        // 0x006f3230: b 0x6f3344
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f3234: ld $ra, 0x10($sp)
label_0x6f3238:
    v0 = a2 + 1;                                                // 0x006f3238: addiu $v0, $a2, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f323c: mtc1 $zero, $f12
    func_006f7500();  // 6f7500                                 // 0x006f3240: jal 0x6f7500
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f3244: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x006f3248: jal 0x55efb0
    a0 = s0;                                                    // 0x006f324c: move $a0, $s0
    goto label_0x6f3340;                                        // 0x006f3250: b 0x6f3340
    /* nop */                                                   // 0x006f3254: nop 
label_0x6f3258:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x006f3258: lh $v0, 0x12($s0)
    if (v0 == 0) goto label_0x6f3274;                           // 0x006f325c: beqz $v0, 0x6f3274
    v0 = 0x3f80 << 16;                                          // 0x006f3260: lui $v0, 0x3f80
    func_006f6e50();  // 6f6e50                                 // 0x006f3264: jal 0x6f6e50
    /* nop */                                                   // 0x006f3268: nop 
    goto label_0x6f3340;                                        // 0x006f326c: b 0x6f3340
    /* nop */                                                   // 0x006f3270: nop 
label_0x6f3274:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f3274: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f3278: jal 0x55eb00
    /* nop */                                                   // 0x006f327c: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006f3280: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006f3284: dsra32 $v1, $v1, 0x18
    v0 = 2;                                                     // 0x006f3288: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6f32a4;                          // 0x006f328c: bne $v1, $v0, 0x6f32a4
    a0 = s0;                                                    // 0x006f3290: move $a0, $s0
    func_006f6ce0();  // 6f6ce0                                 // 0x006f3294: jal 0x6f6ce0
    a0 = s0;                                                    // 0x006f3298: move $a0, $s0
    goto label_0x6f3340;                                        // 0x006f329c: b 0x6f3340
    /* nop */                                                   // 0x006f32a0: nop 
label_0x6f32a4:
    func_00612150();  // 612150                                 // 0x006f32a4: jal 0x612150
    a1 = 0xfa;                                                  // 0x006f32a8: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x6f3340;                           // 0x006f32ac: beqz $v0, 0x6f3340
    /* nop */                                                   // 0x006f32b0: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006f32b4: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x006f32b8: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f32bc: sb $v0, 0xa($s0)
    func_00611470();  // 611470                                 // 0x006f32c0: jal 0x611470
    a0 = *(uint8_t*)((s0) + 0xca2);                             // 0x006f32c4: lbu $a0, 0xca2($s0)
    goto label_0x6f3340;                                        // 0x006f32c8: b 0x6f3340
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006f32cc: sh $v0, 0xc($s0)
label_0x6f32d0:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x006f32d0: lh $v0, 0x12($s0)
    if (v0 == 0) goto label_0x6f32ec;                           // 0x006f32d4: beqz $v0, 0x6f32ec
    /* nop */                                                   // 0x006f32d8: nop 
    func_006f6e50();  // 6f6e50                                 // 0x006f32dc: jal 0x6f6e50
    /* nop */                                                   // 0x006f32e0: nop 
    goto label_0x6f3334;                                        // 0x006f32e4: b 0x6f3334
    v0 = 0x3f80 << 16;                                          // 0x006f32e8: lui $v0, 0x3f80
label_0x6f32ec:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x006f32ec: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x006f32f0: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006f32f4: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006f32f8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006f32fc: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x6f3330;                           // 0x006f3300: bgez $v0, 0x6f3330
    a1 = 0xfa;                                                  // 0x006f3304: addiu $a1, $zero, 0xfa
    func_00612150();  // 612150                                 // 0x006f3308: jal 0x612150
    /* nop */                                                   // 0x006f330c: nop 
    if (v0 == 0) goto label_0x6f3328;                           // 0x006f3310: beqz $v0, 0x6f3328
    a0 = s0;                                                    // 0x006f3314: move $a0, $s0
    func_006f6e50();  // 6f6e50                                 // 0x006f3318: jal 0x6f6e50
    /* nop */                                                   // 0x006f331c: nop 
    goto label_0x6f3330;                                        // 0x006f3320: b 0x6f3330
    /* nop */                                                   // 0x006f3324: nop 
label_0x6f3328:
    v0 = 1;                                                     // 0x006f3328: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f332c: sb $v0, 0xa($s0)
label_0x6f3330:
    v0 = 0x3f80 << 16;                                          // 0x006f3330: lui $v0, 0x3f80
label_0x6f3334:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f3334: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f3338: jal 0x55eb00
    a0 = s0;                                                    // 0x006f333c: move $a0, $s0
label_0x6f3340:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f3340: ld $ra, 0x10($sp)
label_0x6f3344:
    s0 = *(vec128_t*)(sp);                                      // 0x006f3344: lq $s0, 0($sp)
    return;                                                     // 0x006f3348: jr $ra
    sp = sp + 0x20;                                             // 0x006f334c: addiu $sp, $sp, 0x20
}