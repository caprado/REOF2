void func_006d3230() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006d3230: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006d3234: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d3238: sd $s1, 0x10($sp)
    s5 = t0;                                                    // 0x006d323c: move $s5, $t0
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006d3240: sd $ra, 0x60($sp)
    s1 = a3;                                                    // 0x006d3244: move $s1, $a3
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d3248: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d324c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d3250: sd $s2, 0x20($sp)
    if (s1 == 0) goto label_0x6d32c4;                           // 0x006d3254: beqz $s1, 0x6d32c4
    *(uint64_t*)(sp) = s0;                                      // 0x006d3258: sd $s0, 0($sp)
    v0 = *(int8_t*)(s1);                                        // 0x006d325c: lb $v0, 0($s1)
    t0 = s1;                                                    // 0x006d3260: move $t0, $s1
    if (v0 == 0) goto label_0x6d32b0;                           // 0x006d3264: beqz $v0, 0x6d32b0
    a3 = 0;                                                     // 0x006d3268: move $a3, $zero
    s4 = a0 & 0xff;                                             // 0x006d326c: andi $s4, $a0, 0xff
    s2 = a1 & 0xfff;                                            // 0x006d3270: andi $s2, $a1, 0xfff
    s3 = a2 & 0xfff;                                            // 0x006d3274: andi $s3, $a2, 0xfff
    v0 = s1;                                                    // 0x006d3278: move $v0, $s1
    v1 = *(int8_t*)(v0);                                        // 0x006d327c: lb $v1, 0($v0)
    v0 = 0x2f;                                                  // 0x006d3280: addiu $v0, $zero, 0x2f
    /* nop */                                                   // 0x006d3284: nop 
label_0x6d3288:
    if (v1 != v0) goto label_0x6d3294;                          // 0x006d3288: bne $v1, $v0, 0x6d3294
    v0 = a3 + 1;                                                // 0x006d328c: addiu $v0, $a3, 1
    t0 = s1 + v0;                                               // 0x006d3290: addu $t0, $s1, $v0
label_0x6d3294:
    a3 = v0;                                                    // 0x006d3294: move $a3, $v0
    v0 = s1 + a3;                                               // 0x006d3298: addu $v0, $s1, $a3
    v1 = *(int8_t*)(v0);                                        // 0x006d329c: lb $v1, 0($v0)
    if (v1 != 0) goto label_0x6d3288;                           // 0x006d32a0: bnez $v1, 0x6d3288
    v0 = 0x2f;                                                  // 0x006d32a4: addiu $v0, $zero, 0x2f
    goto label_0x6d32d0;                                        // 0x006d32a8: b 0x6d32d0
    s1 = t0;                                                    // 0x006d32ac: move $s1, $t0
label_0x6d32b0:
    s4 = a0 & 0xff;                                             // 0x006d32b0: andi $s4, $a0, 0xff
    s2 = a1 & 0xfff;                                            // 0x006d32b4: andi $s2, $a1, 0xfff
    s3 = a2 & 0xfff;                                            // 0x006d32b8: andi $s3, $a2, 0xfff
    goto label_0x6d32d0;                                        // 0x006d32bc: b 0x6d32d0
    s1 = t0;                                                    // 0x006d32c0: move $s1, $t0
label_0x6d32c4:
    s4 = a0 & 0xff;                                             // 0x006d32c4: andi $s4, $a0, 0xff
    s2 = a1 & 0xfff;                                            // 0x006d32c8: andi $s2, $a1, 0xfff
    s3 = a2 & 0xfff;                                            // 0x006d32cc: andi $s3, $a2, 0xfff
label_0x6d32d0:
    func_006d3698();  // 6d3698                                 // 0x006d32d0: jal 0x6d3698
    /* nop */                                                   // 0x006d32d4: nop 
    s0 = v0;                                                    // 0x006d32d8: move $s0, $v0
    a2 = -1;                                                    // 0x006d32dc: addiu $a2, $zero, -1
    v0 = *(int32_t*)((s0) + 0x188);                             // 0x006d32e0: lw $v0, 0x188($s0)
    a1 = *(int32_t*)((s0) + 0x18c);                             // 0x006d32e4: lw $a1, 0x18c($s0)
    a0 = v0 + 1;                                                // 0x006d32e8: addiu $a0, $v0, 1
    v1 = (a2 < a0) ? 1 : 0;                                     // 0x006d32ec: slt $v1, $a2, $a0
    v0 = v0 + 0x10;                                             // 0x006d32f0: addiu $v0, $v0, 0x10
    if (v1 != 0) v0 = a0;                                       // 0x006d32f4: movn $v0, $a0, $v1
    v0 = v0 >> 4;                                               // 0x006d32f8: sra $v0, $v0, 4
    v0 = v0 << 4;                                               // 0x006d32fc: sll $v0, $v0, 4
    v1 = a0 - v0;                                               // 0x006d3300: subu $v1, $a0, $v0
    if (v1 != a1) goto label_0x6d332c;                          // 0x006d3304: bne $v1, $a1, 0x6d332c
    *(uint32_t*)((s0) + 0x188) = v1;                            // 0x006d3308: sw $v1, 0x188($s0)
    v0 = v1 + 1;                                                // 0x006d330c: addiu $v0, $v1, 1
    a0 = (a2 < v0) ? 1 : 0;                                     // 0x006d3310: slt $a0, $a2, $v0
    v1 = v1 + 0x10;                                             // 0x006d3314: addiu $v1, $v1, 0x10
    if (a0 != 0) v1 = v0;                                       // 0x006d3318: movn $v1, $v0, $a0
    v1 = v1 >> 4;                                               // 0x006d331c: sra $v1, $v1, 4
    v1 = v1 << 4;                                               // 0x006d3320: sll $v1, $v1, 4
    v0 = v0 - v1;                                               // 0x006d3324: subu $v0, $v0, $v1
    *(uint32_t*)((s0) + 0x18c) = v0;                            // 0x006d3328: sw $v0, 0x18c($s0)
label_0x6d332c:
    a0 = *(int32_t*)((s0) + 0x188);                             // 0x006d332c: lw $a0, 0x188($s0)
    v0 = s2 << 0xc;  // 64-bit                                  // 0x006d3330: dsll $v0, $s2, 0xc
    v1 = s4 << 0x18;  // 64-bit                                 // 0x006d3334: dsll $v1, $s4, 0x18
    s2 = s0 + 0x88;                                             // 0x006d3338: addiu $s2, $s0, 0x88
    v1 = v1 | v0;                                               // 0x006d333c: or $v1, $v1, $v0
    a0 = a0 << 3;                                               // 0x006d3340: sll $a0, $a0, 3
    v1 = s3 | v1;                                               // 0x006d3344: or $v1, $s3, $v1
    a0 = s0 + a0;                                               // 0x006d3348: addu $a0, $s0, $a0
    *(uint64_t*)((a0) + 8) = v1;                                // 0x006d334c: sd $v1, 8($a0)
    v0 = *(int32_t*)((s0) + 0x188);                             // 0x006d3350: lw $v0, 0x188($s0)
    v0 = v0 << 2;                                               // 0x006d3354: sll $v0, $v0, 2
    v0 = s0 + v0;                                               // 0x006d3358: addu $v0, $s0, $v0
    *(uint32_t*)((v0) + 0x108) = s1;                            // 0x006d335c: sw $s1, 0x108($v0)
    v1 = *(int32_t*)((s0) + 0x188);                             // 0x006d3360: lw $v1, 0x188($s0)
    v1 = v1 << 2;                                               // 0x006d3364: sll $v1, $v1, 2
    v1 = s0 + v1;                                               // 0x006d3368: addu $v1, $s0, $v1
    *(uint32_t*)((v1) + 0x148) = s5;                            // 0x006d336c: sw $s5, 0x148($v1)
    a1 = *(int32_t*)((s0) + 0x188);                             // 0x006d3370: lw $a1, 0x188($s0)
    v1 = a1 << 2;                                               // 0x006d3374: sll $v1, $a1, 2
    v0 = s2 + v1;                                               // 0x006d3378: addu $v0, $s2, $v1
    a0 = *(int32_t*)(v0);                                       // 0x006d337c: lw $a0, 0($v0)
    if (a0 == 0) goto label_0x6d33b8;                           // 0x006d3380: beqz $a0, 0x6d33b8
    s1 = s0 + 0xc8;                                             // 0x006d3384: addiu $s1, $s0, 0xc8
    v1 = s1 + v1;                                               // 0x006d3388: addu $v1, $s1, $v1
    v0 = *(int32_t*)(v1);                                       // 0x006d338c: lw $v0, 0($v1)
    v0 = v0 & 1;                                                // 0x006d3390: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6d33bc;                           // 0x006d3394: beqz $v0, 0x6d33bc
    v0 = a1 << 2;                                               // 0x006d3398: sll $v0, $a1, 2
    func_006defa8();  // 6defa8                                 // 0x006d339c: jal 0x6defa8
    /* nop */                                                   // 0x006d33a0: nop 
    v0 = *(int32_t*)((s0) + 0x188);                             // 0x006d33a4: lw $v0, 0x188($s0)
    v0 = v0 << 2;                                               // 0x006d33a8: sll $v0, $v0, 2
    v0 = s2 + v0;                                               // 0x006d33ac: addu $v0, $s2, $v0
    *(uint32_t*)(v0) = 0;                                       // 0x006d33b0: sw $zero, 0($v0)
    a1 = *(int32_t*)((s0) + 0x188);                             // 0x006d33b4: lw $a1, 0x188($s0)
label_0x6d33b8:
    v0 = a1 << 2;                                               // 0x006d33b8: sll $v0, $a1, 2
label_0x6d33bc:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006d33bc: ld $ra, 0x60($sp)
    v0 = s1 + v0;                                               // 0x006d33c0: addu $v0, $s1, $v0
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006d33c4: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d33c8: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d33cc: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d33d0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d33d4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d33d8: ld $s0, 0($sp)
    *(uint32_t*)(v0) = 0;                                       // 0x006d33dc: sw $zero, 0($v0)
    return;                                                     // 0x006d33e0: jr $ra
    sp = sp + 0x70;                                             // 0x006d33e4: addiu $sp, $sp, 0x70
}