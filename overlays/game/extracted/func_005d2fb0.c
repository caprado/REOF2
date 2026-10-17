void func_005d2fb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x005d2fb0: addiu $sp, $sp, -0xd0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x005d2fb4: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x005d2fb8: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x005d2fbc: sq $s7, 0x70($sp)
    fp = sp + 0xc4;                                             // 0x005d2fc0: addiu $fp, $sp, 0xc4
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x005d2fc4: sq $s6, 0x60($sp)
    s7 = sp + 0xc2;                                             // 0x005d2fc8: addiu $s7, $sp, 0xc2
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005d2fcc: sq $s5, 0x50($sp)
    s6 = t0;                                                    // 0x005d2fd0: move $s6, $t0
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005d2fd4: sq $s4, 0x40($sp)
    s5 = a2;                                                    // 0x005d2fd8: move $s5, $a2
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005d2fdc: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x005d2fe0: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005d2fe4: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x005d2fe8: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005d2fec: sq $s1, 0x10($sp)
    s2 = a3;                                                    // 0x005d2ff0: move $s2, $a3
    *(vec128_t*)(sp) = s0;                                      // 0x005d2ff4: sq $s0, 0($sp)
    goto label_0x5d318c;                                        // 0x005d2ff8: b 0x5d318c
    s0 = 0;                                                     // 0x005d2ffc: move $s0, $zero
label_0x5d3000:
    v1 = *(int8_t*)((s4) + 2);                                  // 0x005d3000: lb $v1, 2($s4)
    if (v1 != 0) goto label_0x5d3138;                           // 0x005d3004: bnez $v1, 0x5d3138
    a0 = 4;                                                     // 0x005d3008: addiu $a0, $zero, 4
    a0 = *(int32_t*)(s3);                                       // 0x005d300c: lw $a0, 0($s3)
    v1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d3010: lw $v1, -0x6000($gp)
    a0 = a0 << 2;                                               // 0x005d3014: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x005d3018: addu $v1, $v1, $a0
    v1 = *(int32_t*)((v1) + 0xc);                               // 0x005d301c: lw $v1, 0xc($v1)
    *(uint32_t*)((sp) + 0xcc) = v1;                             // 0x005d3020: sw $v1, 0xcc($sp)
    v1 = *(int32_t*)((sp) + 0xcc);                              // 0x005d3024: lw $v1, 0xcc($sp)
    if (v1 == 0) goto label_0x5d3184;                           // 0x005d3028: beqz $v1, 0x5d3184
    s1 = sp + 0xa0;                                             // 0x005d302c: addiu $s1, $sp, 0xa0
    if (s6 != 0) goto label_0x5d304c;                           // 0x005d3030: bnez $s6, 0x5d304c
    a0 = 4;                                                     // 0x005d3034: addiu $a0, $zero, 4
    a0 = 4;                                                     // 0x005d3038: addiu $a0, $zero, 4
    func_001aea70();  // 1aea70                                 // 0x005d303c: jal 0x1aea70
    a1 = 5;                                                     // 0x005d3040: addiu $a1, $zero, 5
    goto label_0x5d3058;                                        // 0x005d3044: b 0x5d3058
    a0 = 0x63;                                                  // 0x005d3048: addiu $a0, $zero, 0x63
label_0x5d304c:
    func_001aea70();  // 1aea70                                 // 0x005d304c: jal 0x1aea70
    a1 = 1;                                                     // 0x005d3050: addiu $a1, $zero, 1
    a0 = 0x63;                                                  // 0x005d3054: addiu $a0, $zero, 0x63
label_0x5d3058:
    func_001aefd0();  // 1aefd0                                 // 0x005d3058: jal 0x1aefd0
    a1 = 1 << 16;                                               // 0x005d305c: lui $a1, 1
    a0 = 0x6c;                                                  // 0x005d3060: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x005d3064: jal 0x1aefd0
    a1 = 0;                                                     // 0x005d3068: move $a1, $zero
    a0 = 1;                                                     // 0x005d306c: addiu $a0, $zero, 1
    func_0019d440();  // 19d440                                 // 0x005d3070: jal 0x19d440
    a1 = sp + 0xcc;                                             // 0x005d3074: addiu $a1, $sp, 0xcc
    a1 = *(int32_t*)((sp) + 0xcc);                              // 0x005d3078: lw $a1, 0xcc($sp)
    func_001aefd0();  // 1aefd0                                 // 0x005d307c: jal 0x1aefd0
    a0 = 4;                                                     // 0x005d3080: addiu $a0, $zero, 4
    v0 = *(int16_t*)((s4) + 4);                                 // 0x005d3084: lh $v0, 4($s4)
    *(uint16_t*)(s1) = v0;                                      // 0x005d3088: sh $v0, 0($s1)
    v0 = *(int16_t*)((s4) + 6);                                 // 0x005d308c: lh $v0, 6($s4)
    *(uint16_t*)((s1) + 2) = v0;                                // 0x005d3090: sh $v0, 2($s1)
    v0 = *(int16_t*)((s4) + 8);                                 // 0x005d3094: lh $v0, 8($s4)
    *(uint16_t*)((s1) + 4) = v0;                                // 0x005d3098: sh $v0, 4($s1)
    v0 = *(int16_t*)((s4) + 0xa);                               // 0x005d309c: lh $v0, 0xa($s4)
    *(uint16_t*)((s1) + 6) = v0;                                // 0x005d30a0: sh $v0, 6($s1)
    *(uint32_t*)((s1) + 8) = s2;                                // 0x005d30a4: sw $s2, 8($s1)
    v0 = *(int8_t*)((s4) + 3);                                  // 0x005d30a8: lb $v0, 3($s4)
    if (v0 == 0) goto label_0x5d30f0;                           // 0x005d30ac: beqz $v0, 0x5d30f0
    /* nop */                                                   // 0x005d30b0: nop 
    v1 = *(uint16_t*)((s3) + 4);                                // 0x005d30b4: lhu $v1, 4($s3)
    v0 = *(uint16_t*)((s3) + 8);                                // 0x005d30b8: lhu $v0, 8($s3)
    v0 = v1 + v0;                                               // 0x005d30bc: addu $v0, $v1, $v0
    v0 = v0 + -1;                                               // 0x005d30c0: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x005d30c4: sh $v0, 0xc($s1)
    v0 = *(uint16_t*)((s3) + 4);                                // 0x005d30c8: lhu $v0, 4($s3)
    *(uint16_t*)((s1) + 0x10) = v0;                             // 0x005d30cc: sh $v0, 0x10($s1)
    v0 = *(uint16_t*)((s3) + 6);                                // 0x005d30d0: lhu $v0, 6($s3)
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x005d30d4: sh $v0, 0xe($s1)
    v1 = *(uint16_t*)((s3) + 6);                                // 0x005d30d8: lhu $v1, 6($s3)
    v0 = *(uint16_t*)((s3) + 0xa);                              // 0x005d30dc: lhu $v0, 0xa($s3)
    v0 = v1 + v0;                                               // 0x005d30e0: addu $v0, $v1, $v0
    v0 = v0 + -1;                                               // 0x005d30e4: addiu $v0, $v0, -1
    goto label_0x5d3128;                                        // 0x005d30e8: b 0x5d3128
    *(uint16_t*)((s1) + 0x12) = v0;                             // 0x005d30ec: sh $v0, 0x12($s1)
label_0x5d30f0:
    v0 = *(uint16_t*)((s3) + 4);                                // 0x005d30f0: lhu $v0, 4($s3)
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x005d30f4: sh $v0, 0xc($s1)
    v1 = *(uint16_t*)((s3) + 4);                                // 0x005d30f8: lhu $v1, 4($s3)
    v0 = *(uint16_t*)((s3) + 8);                                // 0x005d30fc: lhu $v0, 8($s3)
    v0 = v1 + v0;                                               // 0x005d3100: addu $v0, $v1, $v0
    v0 = v0 + -1;                                               // 0x005d3104: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0x10) = v0;                             // 0x005d3108: sh $v0, 0x10($s1)
    v0 = *(uint16_t*)((s3) + 6);                                // 0x005d310c: lhu $v0, 6($s3)
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x005d3110: sh $v0, 0xe($s1)
    v1 = *(uint16_t*)((s3) + 6);                                // 0x005d3114: lhu $v1, 6($s3)
    v0 = *(uint16_t*)((s3) + 0xa);                              // 0x005d3118: lhu $v0, 0xa($s3)
    v0 = v1 + v0;                                               // 0x005d311c: addu $v0, $v1, $v0
    v0 = v0 + -1;                                               // 0x005d3120: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0x12) = v0;                             // 0x005d3124: sh $v0, 0x12($s1)
label_0x5d3128:
    func_001ab230();  // 1ab230                                 // 0x005d3128: jal 0x1ab230
    a0 = s1;                                                    // 0x005d312c: move $a0, $s1
    goto label_0x5d3188;                                        // 0x005d3130: b 0x5d3188
    s0 = s0 + 1;                                                // 0x005d3134: addiu $s0, $s0, 1
label_0x5d3138:
    func_001aea70();  // 1aea70                                 // 0x005d3138: jal 0x1aea70
    a1 = 5;                                                     // 0x005d313c: addiu $a1, $zero, 5
    v0 = *(int16_t*)((s4) + 4);                                 // 0x005d3140: lh $v0, 4($s4)
    a0 = sp + 0xc0;                                             // 0x005d3144: addiu $a0, $sp, 0xc0
    *(uint16_t*)((sp) + 0xc0) = v0;                             // 0x005d3148: sh $v0, 0xc0($sp)
    v0 = *(int16_t*)((s4) + 6);                                 // 0x005d314c: lh $v0, 6($s4)
    *(uint16_t*)(s7) = v0;                                      // 0x005d3150: sh $v0, 0($s7)
    v1 = *(int16_t*)((s4) + 8);                                 // 0x005d3154: lh $v1, 8($s4)
    v0 = *(int16_t*)((sp) + 0xc0);                              // 0x005d3158: lh $v0, 0xc0($sp)
    v0 = v0 + v1;                                               // 0x005d315c: addu $v0, $v0, $v1
    *(uint16_t*)(fp) = v0;                                      // 0x005d3160: sh $v0, 0($fp)
    v1 = *(int16_t*)(s7);                                       // 0x005d3164: lh $v1, 0($s7)
    v0 = *(int16_t*)((s4) + 0xa);                               // 0x005d3168: lh $v0, 0xa($s4)
    v1 = v1 + v0;                                               // 0x005d316c: addu $v1, $v1, $v0
    v0 = sp + 0xc6;                                             // 0x005d3170: addiu $v0, $sp, 0xc6
    *(uint16_t*)(v0) = v1;                                      // 0x005d3174: sh $v1, 0($v0)
    v0 = sp + 0xc8;                                             // 0x005d3178: addiu $v0, $sp, 0xc8
    func_001ab530();  // 1ab530                                 // 0x005d317c: jal 0x1ab530
    *(uint32_t*)(v0) = s2;                                      // 0x005d3180: sw $s2, 0($v0)
label_0x5d3184:
    s0 = s0 + 1;                                                // 0x005d3184: addiu $s0, $s0, 1
label_0x5d3188:
    s4 = s4 + 0xc;                                              // 0x005d3188: addiu $s4, $s4, 0xc
label_0x5d318c:
    v1 = (s0 < s5) ? 1 : 0;                                     // 0x005d318c: slt $v1, $s0, $s5
    if (v1 != 0) goto label_0x5d3000;                           // 0x005d3190: bnez $v1, 0x5d3000
    /* nop */                                                   // 0x005d3194: nop 
    ra = *(int64_t*)((sp) + 0x90);                              // 0x005d3198: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x005d319c: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x005d31a0: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x005d31a4: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005d31a8: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005d31ac: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005d31b0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005d31b4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005d31b8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d31bc: lq $s0, 0($sp)
    return;                                                     // 0x005d31c0: jr $ra
    sp = sp + 0xd0;                                             // 0x005d31c4: addiu $sp, $sp, 0xd0
}