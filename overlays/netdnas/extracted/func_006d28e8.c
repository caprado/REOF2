void func_006d28e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = a0;                                                    // 0x006d28e8: move $a3, $a0
    t1 = a1;                                                    // 0x006d28ec: move $t1, $a1
    t2 = a2;                                                    // 0x006d28f0: move $t2, $a2
    if (t2 <= 0) goto label_0x6d2a40;                           // 0x006d28f4: blez $t2, 0x6d2a40
    t4 = 0;                                                     // 0x006d28f8: move $t4, $zero
    t3 = 0x74 << 16;                                            // 0x006d28fc: lui $t3, 0x74
label_0x6d2900:
    v0 = (t2 < 3) ? 1 : 0;                                      // 0x006d2900: slti $v0, $t2, 3
    if (v0 != 0) { v0 = *(uint8_t*)(t1); goto label_0x6d299c; } // 0x006d2904: bnezl $v0, 0x6d299c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d2908: lbu $v0, 0($t1)
    v1 = *(uint8_t*)(t1);                                       // 0x006d290c: lbu $v1, 0($t1)
    a2 = t3 + 0x1e10;                                           // 0x006d2910: addiu $a2, $t3, 0x1e10
    v0 = *(uint8_t*)((t1) + 1);                                 // 0x006d2914: lbu $v0, 1($t1)
    a0 = *(uint8_t*)((t1) + 2);                                 // 0x006d2918: lbu $a0, 2($t1)
    v1 = v1 << 0x10;  // 64-bit                                 // 0x006d291c: dsll $v1, $v1, 0x10
    v0 = v0 << 8;  // 64-bit                                    // 0x006d2920: dsll $v0, $v0, 8
    v1 = v1 | v0;                                               // 0x006d2924: or $v1, $v1, $v0
    t0 = v1 | a0;                                               // 0x006d2928: or $t0, $v1, $a0
    v0 = t0 << 0xe;  // 64-bit                                  // 0x006d292c: dsll $v0, $t0, 0xe
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006d2930: dsra32 $v0, $v0, 0
    v1 = (unsigned)t0 >> 0xc;  // 64-bit                        // 0x006d2934: dsrl $v1, $t0, 0xc
    v0 = v0 + a2;                                               // 0x006d2938: addu $v0, $v0, $a2
    v1 = v1 & 0x3f;                                             // 0x006d293c: andi $v1, $v1, 0x3f
    a1 = *(uint8_t*)(v0);                                       // 0x006d2940: lbu $a1, 0($v0)
    v1 = (int64_t)v1 << 0x20;                                   // 0x006d2944: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006d2948: dsra32 $v1, $v1, 0
    v1 = v1 + a2;                                               // 0x006d294c: addu $v1, $v1, $a2
    a0 = (unsigned)t0 >> 6;  // 64-bit                          // 0x006d2950: dsrl $a0, $t0, 6
    *(uint8_t*)(a3) = a1;                                       // 0x006d2954: sb $a1, 0($a3)
    a0 = a0 & 0x3f;                                             // 0x006d2958: andi $a0, $a0, 0x3f
    a3 = a3 + 1;                                                // 0x006d295c: addiu $a3, $a3, 1
    a0 = (int64_t)a0 << 0x20;                                   // 0x006d2960: dsll32 $a0, $a0, 0
    a0 = (int64_t)a0 >> 0x20;                                   // 0x006d2964: dsra32 $a0, $a0, 0
    v0 = *(uint8_t*)(v1);                                       // 0x006d2968: lbu $v0, 0($v1)
    a0 = a0 + a2;                                               // 0x006d296c: addu $a0, $a0, $a2
    v1 = t0 & 0x3f;                                             // 0x006d2970: andi $v1, $t0, 0x3f
    *(uint8_t*)(a3) = v0;                                       // 0x006d2974: sb $v0, 0($a3)
    v1 = (int64_t)v1 << 0x20;                                   // 0x006d2978: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006d297c: dsra32 $v1, $v1, 0
    a3 = a3 + 1;                                                // 0x006d2980: addiu $a3, $a3, 1
    v1 = v1 + a2;                                               // 0x006d2984: addu $v1, $v1, $a2
    v0 = *(uint8_t*)(a0);                                       // 0x006d2988: lbu $v0, 0($a0)
    *(uint8_t*)(a3) = v0;                                       // 0x006d298c: sb $v0, 0($a3)
    a3 = a3 + 1;                                                // 0x006d2990: addiu $a3, $a3, 1
    goto label_0x6d2a28;                                        // 0x006d2994: b 0x6d2a28
    v0 = *(uint8_t*)(v1);                                       // 0x006d2998: lbu $v0, 0($v1)
label_0x6d299c:
    v1 = 2;                                                     // 0x006d299c: addiu $v1, $zero, 2
    if (t2 != v1) goto label_0x6d29b4;                          // 0x006d29a0: bne $t2, $v1, 0x6d29b4
    t0 = v0 << 0x10;  // 64-bit                                 // 0x006d29a4: dsll $t0, $v0, 0x10
    v0 = *(uint8_t*)((t1) + 1);                                 // 0x006d29a8: lbu $v0, 1($t1)
    v0 = v0 << 8;  // 64-bit                                    // 0x006d29ac: dsll $v0, $v0, 8
    t0 = t0 | v0;                                               // 0x006d29b0: or $t0, $t0, $v0
label_0x6d29b4:
    a2 = t3 + 0x1e10;                                           // 0x006d29b4: addiu $a2, $t3, 0x1e10
    v0 = t0 << 0xe;  // 64-bit                                  // 0x006d29b8: dsll $v0, $t0, 0xe
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006d29bc: dsra32 $v0, $v0, 0
    v0 = v0 + a2;                                               // 0x006d29c0: addu $v0, $v0, $a2
    v1 = (unsigned)t0 >> 0xc;  // 64-bit                        // 0x006d29c4: dsrl $v1, $t0, 0xc
    a0 = *(uint8_t*)(v0);                                       // 0x006d29c8: lbu $a0, 0($v0)
    v1 = v1 & 0x3f;                                             // 0x006d29cc: andi $v1, $v1, 0x3f
    v1 = (int64_t)v1 << 0x20;                                   // 0x006d29d0: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006d29d4: dsra32 $v1, $v1, 0
    a1 = 1;                                                     // 0x006d29d8: addiu $a1, $zero, 1
    *(uint8_t*)(a3) = a0;                                       // 0x006d29dc: sb $a0, 0($a3)
    v1 = v1 + a2;                                               // 0x006d29e0: addu $v1, $v1, $a2
    a3 = a3 + 1;                                                // 0x006d29e4: addiu $a3, $a3, 1
    v0 = *(uint8_t*)(v1);                                       // 0x006d29e8: lbu $v0, 0($v1)
    *(uint8_t*)(a3) = v0;                                       // 0x006d29ec: sb $v0, 0($a3)
    a3 = a3 + 1;                                                // 0x006d29f0: addiu $a3, $a3, 1
    v1 = a3;                                                    // 0x006d29f4: move $v1, $a3
    if (t2 == a1) goto label_0x6d2a1c;                          // 0x006d29f8: beq $t2, $a1, 0x6d2a1c
    a3 = a3 + 1;                                                // 0x006d29fc: addiu $a3, $a3, 1
    v0 = (unsigned)t0 >> 6;  // 64-bit                          // 0x006d2a00: dsrl $v0, $t0, 6
    v0 = v0 & 0x3f;                                             // 0x006d2a04: andi $v0, $v0, 0x3f
    v0 = (int64_t)v0 << 0x20;                                   // 0x006d2a08: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006d2a0c: dsra32 $v0, $v0, 0
    v0 = v0 + a2;                                               // 0x006d2a10: addu $v0, $v0, $a2
    goto label_0x6d2a20;                                        // 0x006d2a14: b 0x6d2a20
    v0 = *(uint8_t*)(v0);                                       // 0x006d2a18: lbu $v0, 0($v0)
label_0x6d2a1c:
    v0 = 0x3d;                                                  // 0x006d2a1c: addiu $v0, $zero, 0x3d
label_0x6d2a20:
    *(uint8_t*)(v1) = v0;                                       // 0x006d2a20: sb $v0, 0($v1)
    v0 = 0x3d;                                                  // 0x006d2a24: addiu $v0, $zero, 0x3d
label_0x6d2a28:
    *(uint8_t*)(a3) = v0;                                       // 0x006d2a28: sb $v0, 0($a3)
    a3 = a3 + 1;                                                // 0x006d2a2c: addiu $a3, $a3, 1
    t4 = t4 + 4;                                                // 0x006d2a30: addiu $t4, $t4, 4
    t2 = t2 + -3;                                               // 0x006d2a34: addiu $t2, $t2, -3
    if (t2 > 0) goto label_0x6d2900;                            // 0x006d2a38: bgtz $t2, 0x6d2900
    t1 = t1 + 3;                                                // 0x006d2a3c: addiu $t1, $t1, 3
label_0x6d2a40:
    *(uint8_t*)(a3) = 0;                                        // 0x006d2a40: sb $zero, 0($a3)
    return;                                                     // 0x006d2a44: jr $ra
    v0 = t4;                                                    // 0x006d2a48: move $v0, $t4
}