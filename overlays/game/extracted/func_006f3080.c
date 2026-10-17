void func_006f3080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f3080: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x006f3084: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f3088: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f308c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006f3090: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6f317c;                          // 0x006f3094: beq $a1, $v1, 0x6f317c
    s0 = a0;                                                    // 0x006f3098: move $s0, $a0
    v1 = 1;                                                     // 0x006f309c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6f30e8;                          // 0x006f30a0: beq $a1, $v1, 0x6f30e8
    /* nop */                                                   // 0x006f30a4: nop 
    if (a1 == 0) goto label_0x6f30b8;                           // 0x006f30a8: beqz $a1, 0x6f30b8
    /* nop */                                                   // 0x006f30ac: nop 
    goto label_0x6f31f0;                                        // 0x006f30b0: b 0x6f31f0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f30b4: ld $ra, 0x10($sp)
label_0x6f30b8:
    v0 = a1 + 1;                                                // 0x006f30b8: addiu $v0, $a1, 1
    func_00611550();  // 611550                                 // 0x006f30bc: jal 0x611550
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f30c0: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f30c4: mtc1 $zero, $f12
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006f30c8: sh $v0, 0xe($s0)
    a0 = s0;                                                    // 0x006f30cc: move $a0, $s0
    func_006f7500();  // 6f7500                                 // 0x006f30d0: jal 0x6f7500
    a1 = 0;                                                     // 0x006f30d4: move $a1, $zero
    func_0055efb0();  // 55efb0                                 // 0x006f30d8: jal 0x55efb0
    a0 = s0;                                                    // 0x006f30dc: move $a0, $s0
    goto label_0x6f31ec;                                        // 0x006f30e0: b 0x6f31ec
    /* nop */                                                   // 0x006f30e4: nop 
label_0x6f30e8:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x006f30e8: lh $v0, 0x12($s0)
    if (v0 == 0) goto label_0x6f3104;                           // 0x006f30ec: beqz $v0, 0x6f3104
    v0 = 0x3f80 << 16;                                          // 0x006f30f0: lui $v0, 0x3f80
    func_006f6e50();  // 6f6e50                                 // 0x006f30f4: jal 0x6f6e50
    /* nop */                                                   // 0x006f30f8: nop 
    goto label_0x6f31ec;                                        // 0x006f30fc: b 0x6f31ec
    /* nop */                                                   // 0x006f3100: nop 
label_0x6f3104:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f3104: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f3108: jal 0x55eb00
    /* nop */                                                   // 0x006f310c: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x006f3110: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x006f3114: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x006f3118: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x6f3150;                          // 0x006f311c: bne $a0, $v1, 0x6f3150
    a0 = s0;                                                    // 0x006f3120: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006f3124: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x006f3128: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006f312c: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006f3130: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006f3134: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x6f31ec;                           // 0x006f3138: bgez $v1, 0x6f31ec
    a0 = s0;                                                    // 0x006f313c: move $a0, $s0
    func_006f6ce0();  // 6f6ce0                                 // 0x006f3140: jal 0x6f6ce0
    /* nop */                                                   // 0x006f3144: nop 
    goto label_0x6f31ec;                                        // 0x006f3148: b 0x6f31ec
    /* nop */                                                   // 0x006f314c: nop 
label_0x6f3150:
    func_00612150();  // 612150                                 // 0x006f3150: jal 0x612150
    a1 = 0xfa;                                                  // 0x006f3154: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x6f31ec;                           // 0x006f3158: beqz $v0, 0x6f31ec
    /* nop */                                                   // 0x006f315c: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006f3160: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x006f3164: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f3168: sb $v0, 0xa($s0)
    func_00611470();  // 611470                                 // 0x006f316c: jal 0x611470
    a0 = *(uint8_t*)((s0) + 0xca2);                             // 0x006f3170: lbu $a0, 0xca2($s0)
    goto label_0x6f31ec;                                        // 0x006f3174: b 0x6f31ec
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006f3178: sh $v0, 0xc($s0)
label_0x6f317c:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x006f317c: lh $v0, 0x12($s0)
    if (v0 == 0) goto label_0x6f3198;                           // 0x006f3180: beqz $v0, 0x6f3198
    /* nop */                                                   // 0x006f3184: nop 
    func_006f6e50();  // 6f6e50                                 // 0x006f3188: jal 0x6f6e50
    /* nop */                                                   // 0x006f318c: nop 
    goto label_0x6f31e0;                                        // 0x006f3190: b 0x6f31e0
    v0 = 0x3f80 << 16;                                          // 0x006f3194: lui $v0, 0x3f80
label_0x6f3198:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x006f3198: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x006f319c: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006f31a0: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006f31a4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006f31a8: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x6f31dc;                           // 0x006f31ac: bgez $v0, 0x6f31dc
    a1 = 0xfa;                                                  // 0x006f31b0: addiu $a1, $zero, 0xfa
    func_00612150();  // 612150                                 // 0x006f31b4: jal 0x612150
    /* nop */                                                   // 0x006f31b8: nop 
    if (v0 == 0) goto label_0x6f31d4;                           // 0x006f31bc: beqz $v0, 0x6f31d4
    a0 = s0;                                                    // 0x006f31c0: move $a0, $s0
    func_006f6e50();  // 6f6e50                                 // 0x006f31c4: jal 0x6f6e50
    /* nop */                                                   // 0x006f31c8: nop 
    goto label_0x6f31dc;                                        // 0x006f31cc: b 0x6f31dc
    /* nop */                                                   // 0x006f31d0: nop 
label_0x6f31d4:
    v0 = 1;                                                     // 0x006f31d4: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f31d8: sb $v0, 0xa($s0)
label_0x6f31dc:
    v0 = 0x3f80 << 16;                                          // 0x006f31dc: lui $v0, 0x3f80
label_0x6f31e0:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f31e0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f31e4: jal 0x55eb00
    a0 = s0;                                                    // 0x006f31e8: move $a0, $s0
label_0x6f31ec:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f31ec: ld $ra, 0x10($sp)
label_0x6f31f0:
    s0 = *(vec128_t*)(sp);                                      // 0x006f31f0: lq $s0, 0($sp)
    return;                                                     // 0x006f31f4: jr $ra
    sp = sp + 0x20;                                             // 0x006f31f8: addiu $sp, $sp, 0x20
}