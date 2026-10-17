void func_007e3080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(uint8_t*)((a0) + 0x54b);                             // 0x007e3080: lbu $a2, 0x54b($a0)
    v0 = 0x1a;                                                  // 0x007e3084: addiu $v0, $zero, 0x1a
    if (a2 != v0) goto label_0x7e3098;                          // 0x007e3088: bne $a2, $v0, 0x7e3098
    v0 = 0xa;                                                   // 0x007e308c: addiu $v0, $zero, 0xa
    goto label_0x7e318c;                                        // 0x007e3090: b 0x7e318c
    v0 = 0;                                                     // 0x007e3094: move $v0, $zero
label_0x7e3098:
    if (a2 != v0) goto label_0x7e30a8;                          // 0x007e3098: bne $a2, $v0, 0x7e30a8
    /* nop */                                                   // 0x007e309c: nop 
    goto label_0x7e318c;                                        // 0x007e30a0: b 0x7e318c
    v0 = 0;                                                     // 0x007e30a4: move $v0, $zero
label_0x7e30a8:
    v0 = 0x27;                                                  // 0x007e30a8: addiu $v0, $zero, 0x27
    if (a2 != v0) goto label_0x7e30bc;                          // 0x007e30ac: bne $a2, $v0, 0x7e30bc
    v0 = 6;                                                     // 0x007e30b0: addiu $v0, $zero, 6
    goto label_0x7e318c;                                        // 0x007e30b4: b 0x7e318c
    v0 = 0;                                                     // 0x007e30b8: move $v0, $zero
label_0x7e30bc:
    if (a2 != v0) goto label_0x7e30cc;                          // 0x007e30bc: bne $a2, $v0, 0x7e30cc
    /* nop */                                                   // 0x007e30c0: nop 
    goto label_0x7e318c;                                        // 0x007e30c4: b 0x7e318c
    v0 = 0;                                                     // 0x007e30c8: move $v0, $zero
label_0x7e30cc:
    v0 = 0x31;                                                  // 0x007e30cc: addiu $v0, $zero, 0x31
    if (a2 != v0) goto label_0x7e30e0;                          // 0x007e30d0: bne $a2, $v0, 0x7e30e0
    v0 = 0;                                                     // 0x007e30d4: move $v0, $zero
    goto label_0x7e318c;                                        // 0x007e30d8: b 0x7e318c
    /* nop */                                                   // 0x007e30dc: nop 
label_0x7e30e0:
    v1 = *(int32_t*)((a0) + 0xbbc);                             // 0x007e30e0: lw $v1, 0xbbc($a0)
    v0 = 1 << 16;                                               // 0x007e30e4: lui $v0, 1
    v0 = v1 & v0;                                               // 0x007e30e8: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x7e30fc;                           // 0x007e30ec: beqz $v0, 0x7e30fc
    v0 = 0;                                                     // 0x007e30f0: move $v0, $zero
    goto label_0x7e318c;                                        // 0x007e30f4: b 0x7e318c
    /* nop */                                                   // 0x007e30f8: nop 
label_0x7e30fc:
    a3 = *(int32_t*)((a0) + 0xbb8);                             // 0x007e30fc: lw $a3, 0xbb8($a0)
    v0 = a3 & 8;                                                // 0x007e3100: andi $v0, $a3, 8
    if (v0 == 0) goto label_0x7e3114;                           // 0x007e3104: beqz $v0, 0x7e3114
    v0 = 0x3b;                                                  // 0x007e3108: addiu $v0, $zero, 0x3b
    goto label_0x7e318c;                                        // 0x007e310c: b 0x7e318c
    v0 = 1;                                                     // 0x007e3110: addiu $v0, $zero, 1
label_0x7e3114:
    if (a2 != v0) goto label_0x7e3124;                          // 0x007e3114: bne $a2, $v0, 0x7e3124
    /* nop */                                                   // 0x007e3118: nop 
    goto label_0x7e318c;                                        // 0x007e311c: b 0x7e318c
    v0 = 1;                                                     // 0x007e3120: addiu $v0, $zero, 1
label_0x7e3124:
    v1 = *(uint8_t*)((a0) + 0x10a0);                            // 0x007e3124: lbu $v1, 0x10a0($a0)
    v0 = 1;                                                     // 0x007e3128: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x7e313c;                          // 0x007e312c: bne $v1, $v0, 0x7e313c
    /* nop */                                                   // 0x007e3130: nop 
    goto label_0x7e318c;                                        // 0x007e3134: b 0x7e318c
    /* nop */                                                   // 0x007e3138: nop 
label_0x7e313c:
    v1 = *(uint16_t*)((a0) + 0x10aa);                           // 0x007e313c: lhu $v1, 0x10aa($a0)
    if (v1 == 0) goto label_0x7e3150;                           // 0x007e3140: beqz $v1, 0x7e3150
    /* nop */                                                   // 0x007e3144: nop 
    goto label_0x7e318c;                                        // 0x007e3148: b 0x7e318c
    /* nop */                                                   // 0x007e314c: nop 
label_0x7e3150:
    v1 = *(uint16_t*)((a0) + 0x10b4);                           // 0x007e3150: lhu $v1, 0x10b4($a0)
    if (v1 == 0) goto label_0x7e3164;                           // 0x007e3154: beqz $v1, 0x7e3164
    v1 = a3 & 0x400;                                            // 0x007e3158: andi $v1, $a3, 0x400
    goto label_0x7e318c;                                        // 0x007e315c: b 0x7e318c
    /* nop */                                                   // 0x007e3160: nop 
label_0x7e3164:
    if (v1 == 0) goto label_0x7e3174;                           // 0x007e3164: beqz $v1, 0x7e3174
    /* nop */                                                   // 0x007e3168: nop 
    goto label_0x7e318c;                                        // 0x007e316c: b 0x7e318c
    /* nop */                                                   // 0x007e3170: nop 
label_0x7e3174:
    v0 = *(uint16_t*)((a0) + 0x108c);                           // 0x007e3174: lhu $v0, 0x108c($a0)
    if (v0 == 0) goto label_0x7e3188;                           // 0x007e3178: beqz $v0, 0x7e3188
    v0 = a1 ^ 0;                                                // 0x007e317c: xor $v0, $a1, $zero
    goto label_0x7e318c;                                        // 0x007e3180: b 0x7e318c
    v0 = 0;                                                     // 0x007e3184: move $v0, $zero
label_0x7e3188:
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x007e3188: sltiu $v0, $v0, 1
label_0x7e318c:
    return;                                                     // 0x007e318c: jr $ra
}