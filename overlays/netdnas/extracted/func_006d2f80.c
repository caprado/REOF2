void func_006d2f80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006d2f80: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006d2f84: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d2f88: sd $s1, 0x10($sp)
    s5 = t0;                                                    // 0x006d2f8c: move $s5, $t0
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006d2f90: sd $ra, 0x60($sp)
    s1 = a3;                                                    // 0x006d2f94: move $s1, $a3
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d2f98: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d2f9c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d2fa0: sd $s2, 0x20($sp)
    if (s1 == 0) goto label_0x6d3014;                           // 0x006d2fa4: beqz $s1, 0x6d3014
    *(uint64_t*)(sp) = s0;                                      // 0x006d2fa8: sd $s0, 0($sp)
    v0 = *(int8_t*)(s1);                                        // 0x006d2fac: lb $v0, 0($s1)
    t0 = s1;                                                    // 0x006d2fb0: move $t0, $s1
    if (v0 == 0) goto label_0x6d3000;                           // 0x006d2fb4: beqz $v0, 0x6d3000
    a3 = 0;                                                     // 0x006d2fb8: move $a3, $zero
    s4 = a0 & 0xff;                                             // 0x006d2fbc: andi $s4, $a0, 0xff
    s2 = a1 & 0xfff;                                            // 0x006d2fc0: andi $s2, $a1, 0xfff
    s3 = a2 & 0xfff;                                            // 0x006d2fc4: andi $s3, $a2, 0xfff
    v0 = s1;                                                    // 0x006d2fc8: move $v0, $s1
    v1 = *(int8_t*)(v0);                                        // 0x006d2fcc: lb $v1, 0($v0)
    v0 = 0x2f;                                                  // 0x006d2fd0: addiu $v0, $zero, 0x2f
    /* nop */                                                   // 0x006d2fd4: nop 
label_0x6d2fd8:
    if (v1 != v0) goto label_0x6d2fe4;                          // 0x006d2fd8: bne $v1, $v0, 0x6d2fe4
    v0 = a3 + 1;                                                // 0x006d2fdc: addiu $v0, $a3, 1
    t0 = s1 + v0;                                               // 0x006d2fe0: addu $t0, $s1, $v0
label_0x6d2fe4:
    a3 = v0;                                                    // 0x006d2fe4: move $a3, $v0
    v0 = s1 + a3;                                               // 0x006d2fe8: addu $v0, $s1, $a3
    v1 = *(int8_t*)(v0);                                        // 0x006d2fec: lb $v1, 0($v0)
    if (v1 != 0) goto label_0x6d2fd8;                           // 0x006d2ff0: bnez $v1, 0x6d2fd8
    v0 = 0x2f;                                                  // 0x006d2ff4: addiu $v0, $zero, 0x2f
    goto label_0x6d3020;                                        // 0x006d2ff8: b 0x6d3020
    s1 = t0;                                                    // 0x006d2ffc: move $s1, $t0
label_0x6d3000:
    s4 = a0 & 0xff;                                             // 0x006d3000: andi $s4, $a0, 0xff
    s2 = a1 & 0xfff;                                            // 0x006d3004: andi $s2, $a1, 0xfff
    s3 = a2 & 0xfff;                                            // 0x006d3008: andi $s3, $a2, 0xfff
    goto label_0x6d3020;                                        // 0x006d300c: b 0x6d3020
    s1 = t0;                                                    // 0x006d3010: move $s1, $t0
label_0x6d3014:
    s4 = a0 & 0xff;                                             // 0x006d3014: andi $s4, $a0, 0xff
    s2 = a1 & 0xfff;                                            // 0x006d3018: andi $s2, $a1, 0xfff
    s3 = a2 & 0xfff;                                            // 0x006d301c: andi $s3, $a2, 0xfff
label_0x6d3020:
    func_006d33e8();  // 6d33e8                                 // 0x006d3020: jal 0x6d33e8
    /* nop */                                                   // 0x006d3024: nop 
    s0 = v0;                                                    // 0x006d3028: move $s0, $v0
    a2 = -1;                                                    // 0x006d302c: addiu $a2, $zero, -1
    v0 = *(int32_t*)((s0) + 0x188);                             // 0x006d3030: lw $v0, 0x188($s0)
    a1 = *(int32_t*)((s0) + 0x18c);                             // 0x006d3034: lw $a1, 0x18c($s0)
    a0 = v0 + 1;                                                // 0x006d3038: addiu $a0, $v0, 1
    v1 = (a2 < a0) ? 1 : 0;                                     // 0x006d303c: slt $v1, $a2, $a0
    v0 = v0 + 0x10;                                             // 0x006d3040: addiu $v0, $v0, 0x10
    if (v1 != 0) v0 = a0;                                       // 0x006d3044: movn $v0, $a0, $v1
    v0 = v0 >> 4;                                               // 0x006d3048: sra $v0, $v0, 4
    v0 = v0 << 4;                                               // 0x006d304c: sll $v0, $v0, 4
    v1 = a0 - v0;                                               // 0x006d3050: subu $v1, $a0, $v0
    if (v1 != a1) goto label_0x6d307c;                          // 0x006d3054: bne $v1, $a1, 0x6d307c
    *(uint32_t*)((s0) + 0x188) = v1;                            // 0x006d3058: sw $v1, 0x188($s0)
    v0 = v1 + 1;                                                // 0x006d305c: addiu $v0, $v1, 1
    a0 = (a2 < v0) ? 1 : 0;                                     // 0x006d3060: slt $a0, $a2, $v0
    v1 = v1 + 0x10;                                             // 0x006d3064: addiu $v1, $v1, 0x10
    if (a0 != 0) v1 = v0;                                       // 0x006d3068: movn $v1, $v0, $a0
    v1 = v1 >> 4;                                               // 0x006d306c: sra $v1, $v1, 4
    v1 = v1 << 4;                                               // 0x006d3070: sll $v1, $v1, 4
    v0 = v0 - v1;                                               // 0x006d3074: subu $v0, $v0, $v1
    *(uint32_t*)((s0) + 0x18c) = v0;                            // 0x006d3078: sw $v0, 0x18c($s0)
label_0x6d307c:
    a0 = *(int32_t*)((s0) + 0x188);                             // 0x006d307c: lw $a0, 0x188($s0)
    v0 = s2 << 0xc;  // 64-bit                                  // 0x006d3080: dsll $v0, $s2, 0xc
    v1 = s4 << 0x18;  // 64-bit                                 // 0x006d3084: dsll $v1, $s4, 0x18
    s2 = s0 + 0x88;                                             // 0x006d3088: addiu $s2, $s0, 0x88
    v1 = v1 | v0;                                               // 0x006d308c: or $v1, $v1, $v0
    a0 = a0 << 3;                                               // 0x006d3090: sll $a0, $a0, 3
    v1 = s3 | v1;                                               // 0x006d3094: or $v1, $s3, $v1
    a0 = s0 + a0;                                               // 0x006d3098: addu $a0, $s0, $a0
    *(uint64_t*)((a0) + 8) = v1;                                // 0x006d309c: sd $v1, 8($a0)
    v0 = *(int32_t*)((s0) + 0x188);                             // 0x006d30a0: lw $v0, 0x188($s0)
    v0 = v0 << 2;                                               // 0x006d30a4: sll $v0, $v0, 2
    v0 = s0 + v0;                                               // 0x006d30a8: addu $v0, $s0, $v0
    *(uint32_t*)((v0) + 0x108) = s1;                            // 0x006d30ac: sw $s1, 0x108($v0)
    v1 = *(int32_t*)((s0) + 0x188);                             // 0x006d30b0: lw $v1, 0x188($s0)
    v1 = v1 << 2;                                               // 0x006d30b4: sll $v1, $v1, 2
    v1 = s0 + v1;                                               // 0x006d30b8: addu $v1, $s0, $v1
    *(uint32_t*)((v1) + 0x148) = s5;                            // 0x006d30bc: sw $s5, 0x148($v1)
    a1 = *(int32_t*)((s0) + 0x188);                             // 0x006d30c0: lw $a1, 0x188($s0)
    v1 = a1 << 2;                                               // 0x006d30c4: sll $v1, $a1, 2
    v0 = s2 + v1;                                               // 0x006d30c8: addu $v0, $s2, $v1
    a0 = *(int32_t*)(v0);                                       // 0x006d30cc: lw $a0, 0($v0)
    if (a0 == 0) goto label_0x6d3108;                           // 0x006d30d0: beqz $a0, 0x6d3108
    s1 = s0 + 0xc8;                                             // 0x006d30d4: addiu $s1, $s0, 0xc8
    v1 = s1 + v1;                                               // 0x006d30d8: addu $v1, $s1, $v1
    v0 = *(int32_t*)(v1);                                       // 0x006d30dc: lw $v0, 0($v1)
    v0 = v0 & 1;                                                // 0x006d30e0: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6d310c;                           // 0x006d30e4: beqz $v0, 0x6d310c
    v0 = a1 << 2;                                               // 0x006d30e8: sll $v0, $a1, 2
    func_006e0178();  // 6e0178                                 // 0x006d30ec: jal 0x6e0178
    /* nop */                                                   // 0x006d30f0: nop 
    v0 = *(int32_t*)((s0) + 0x188);                             // 0x006d30f4: lw $v0, 0x188($s0)
    v0 = v0 << 2;                                               // 0x006d30f8: sll $v0, $v0, 2
    v0 = s2 + v0;                                               // 0x006d30fc: addu $v0, $s2, $v0
    *(uint32_t*)(v0) = 0;                                       // 0x006d3100: sw $zero, 0($v0)
    a1 = *(int32_t*)((s0) + 0x188);                             // 0x006d3104: lw $a1, 0x188($s0)
label_0x6d3108:
    v0 = a1 << 2;                                               // 0x006d3108: sll $v0, $a1, 2
label_0x6d310c:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006d310c: ld $ra, 0x60($sp)
    v0 = s1 + v0;                                               // 0x006d3110: addu $v0, $s1, $v0
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006d3114: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d3118: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d311c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d3120: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d3124: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d3128: ld $s0, 0($sp)
    *(uint32_t*)(v0) = 0;                                       // 0x006d312c: sw $zero, 0($v0)
    return;                                                     // 0x006d3130: jr $ra
    sp = sp + 0x70;                                             // 0x006d3134: addiu $sp, $sp, 0x70
}