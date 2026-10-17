void func_0010b0e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a2 != 0) goto label_0x10b0f8;                           // 0x0010b0e8: bnez $a2, 0x10b0f8
    v1 = a0 | a1;                                               // 0x0010b0ec: or $v1, $a0, $a1
label_0x10b0f0:
    return;                                                     // 0x0010b0f0: jr $ra
    v0 = 0;                                                     // 0x0010b0f4: move $v0, $zero
label_0x10b0f8:
    v0 = v1 & 7;                                                // 0x0010b0f8: andi $v0, $v1, 7
    if (v0 != 0) goto label_0x10b254;                           // 0x0010b0fc: bnez $v0, 0x10b254
    v0 = a2;                                                    // 0x0010b100: move $v0, $a2
    v0 = v1 & 0xf;                                              // 0x0010b104: andi $v0, $v1, 0xf
    a3 = ((unsigned)a2 < (unsigned)0x10) ? 1 : 0;               // 0x0010b108: sltiu $a3, $a2, 0x10
    t1 = 0x101 << 16;                                           // 0x0010b10c: lui $t1, 0x101
    t1 = 0x01010101;  // t1 | 0x101                             // 0x0010b110: ori $t1, $t1, 0x101
    t1 = t1 << 0x10;  // 64-bit                                 // 0x0010b114: dsll $t1, $t1, 0x10
    t1 = t1 | 0x101;                                            // 0x0010b118: ori $t1, $t1, 0x101
    t1 = t1 << 0x10;  // 64-bit                                 // 0x0010b11c: dsll $t1, $t1, 0x10
    t1 = t1 | 0x101;                                            // 0x0010b120: ori $t1, $t1, 0x101
    v0 = v0 | a3;                                               // 0x0010b124: or $v0, $v0, $a3
    if (v0 != 0) goto label_0x10b1d0;                           // 0x0010b128: bnez $v0, 0x10b1d0
    a3 = a0;                                                    // 0x0010b12c: move $a3, $a0
    v1 = *(vec128_t*)(a0);                                      // 0x0010b130: lq $v1, 0($a0)
    t2 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0010b134: pcpyld $t2, $t1, $t1
    v0 = *(vec128_t*)(a1);                                      // 0x0010b138: lq $v0, 0($a1)
    t0 = 0x8080 << 16;                                          // 0x0010b13c: lui $t0, 0x8080
    t0 = 0x80808080;  // t0 | 0x8080                            // 0x0010b140: ori $t0, $t0, 0x8080
    t0 = t0 << 0x10;  // 64-bit                                 // 0x0010b144: dsll $t0, $t0, 0x10
    t0 = t0 | 0x8080;                                           // 0x0010b148: ori $t0, $t0, 0x8080
    t0 = t0 << 0x10;  // 64-bit                                 // 0x0010b14c: dsll $t0, $t0, 0x10
    t0 = t0 | 0x8080;                                           // 0x0010b150: ori $t0, $t0, 0x8080
    /* MMI: psubw $v1, $v1, $v0 */                              // 0x0010b154: psubw $v1, $v1, $v0
    t1 = (uint128_t)t0 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0010b158: pcpyld $t1, $t0, $t0
    v0 = high64(v1) | high64(a0) << 64;                         // 0x0010b15c: pcpyud $v0, $v1, $a0
    t0 = a1;                                                    // 0x0010b160: move $t0, $a1
    v1 = v0 | v1;                                               // 0x0010b164: or $v1, $v0, $v1
    if (v1 != 0) goto label_0x10b254;                           // 0x0010b168: bnez $v1, 0x10b254
    v0 = a2;                                                    // 0x0010b16c: move $v0, $a2
    a2 = a2 + -0x10;                                            // 0x0010b170: addiu $a2, $a2, -0x10
label_0x10b174:
    if (a2 == 0) goto label_0x10b0f0;                           // 0x0010b174: beqz $a2, 0x10b0f0
    /* nop */                                                   // 0x0010b178: nop 
    v0 = *(vec128_t*)(a3);                                      // 0x0010b17c: lq $v0, 0($a3)
    v1 = ~(0 | v0);  // 128-bit                                 // 0x0010b180: pnor $v1, $zero, $v0
    /* MMI: psubb $v0, $v0, $t2 */                              // 0x0010b184: psubb $v0, $v0, $t2
    v0 = v0 & v1;  // 128-bit                                   // 0x0010b188: pand $v0, $v0, $v1
    v1 = v0 & t1;  // 128-bit                                   // 0x0010b18c: pand $v1, $v0, $t1
    v0 = high64(v1) | high64(a0) << 64;                         // 0x0010b190: pcpyud $v0, $v1, $a0
    v0 = v0 | v1;                                               // 0x0010b194: or $v0, $v0, $v1
    if (v0 != 0) goto label_0x10b0f0;                           // 0x0010b198: bnez $v0, 0x10b0f0
    a3 = a3 + 0x10;                                             // 0x0010b19c: addiu $a3, $a3, 0x10
    v0 = ((unsigned)a2 < (unsigned)0x10) ? 1 : 0;               // 0x0010b1a0: sltiu $v0, $a2, 0x10
    v1 = *(vec128_t*)(a3);                                      // 0x0010b1a4: lq $v1, 0($a3)
    if (v0 != 0) goto label_0x10b248;                           // 0x0010b1a8: bnez $v0, 0x10b248
    t0 = t0 + 0x10;                                             // 0x0010b1ac: addiu $t0, $t0, 0x10
    v0 = *(vec128_t*)(t0);                                      // 0x0010b1b0: lq $v0, 0($t0)
    /* MMI: psubw $v1, $v1, $v0 */                              // 0x0010b1b4: psubw $v1, $v1, $v0
    v0 = high64(v1) | high64(a0) << 64;                         // 0x0010b1b8: pcpyud $v0, $v1, $a0
    v0 = v0 | v1;                                               // 0x0010b1bc: or $v0, $v0, $v1
    if (v0 == 0) { a2 = a2 + -0x10; goto label_0x10b174; }      // 0x0010b1c0: beqzl $v0, 0x10b174
    /* (delay slot executed only when the branch above is taken) */  // 0x0010b1c4: addiu $a2, $a2, -0x10
    goto label_0x10b24c;                                        // 0x0010b1c8: b 0x10b24c
    a0 = a3;                                                    // 0x0010b1cc: move $a0, $a3
label_0x10b1d0:
    v0 = ((unsigned)a2 < (unsigned)8) ? 1 : 0;                  // 0x0010b1d0: sltiu $v0, $a2, 8
    if (v0 != 0) goto label_0x10b248;                           // 0x0010b1d4: bnez $v0, 0x10b248
    t0 = a1;                                                    // 0x0010b1d8: move $t0, $a1
    v1 = *(int64_t*)(a0);                                       // 0x0010b1dc: ld $v1, 0($a0)
    v0 = *(int64_t*)(a1);                                       // 0x0010b1e0: ld $v0, 0($a1)
    if (v1 != v0) goto label_0x10b254;                          // 0x0010b1e4: bne $v1, $v0, 0x10b254
    v0 = a2;                                                    // 0x0010b1e8: move $v0, $a2
    a2 = a2 + -8;                                               // 0x0010b1ec: addiu $a2, $a2, -8
    t2 = 0x8080 << 16;                                          // 0x0010b1f0: lui $t2, 0x8080
    t2 = 0x80808080;  // t2 | 0x8080                            // 0x0010b1f4: ori $t2, $t2, 0x8080
    t2 = t2 << 0x10;  // 64-bit                                 // 0x0010b1f8: dsll $t2, $t2, 0x10
    t2 = t2 | 0x8080;                                           // 0x0010b1fc: ori $t2, $t2, 0x8080
    t2 = t2 << 0x10;  // 64-bit                                 // 0x0010b200: dsll $t2, $t2, 0x10
    t2 = t2 | 0x8080;                                           // 0x0010b204: ori $t2, $t2, 0x8080
label_0x10b208:
    if (a2 == 0) goto label_0x10b0f0;                           // 0x0010b208: beqz $a2, 0x10b0f0
    /* nop */                                                   // 0x0010b20c: nop 
    v0 = *(int64_t*)(a3);                                       // 0x0010b210: ld $v0, 0($a3)
    v1 = ~v0;                                                   // 0x0010b214: not $v1, $v0
    v0 = v0 - t1;  // 64-bit                                    // 0x0010b218: dsubu $v0, $v0, $t1
    v0 = v0 & v1;                                               // 0x0010b21c: and $v0, $v0, $v1
    v0 = v0 & t2;                                               // 0x0010b220: and $v0, $v0, $t2
    if (v0 != 0) goto label_0x10b0f0;                           // 0x0010b224: bnez $v0, 0x10b0f0
    a3 = a3 + 8;                                                // 0x0010b228: addiu $a3, $a3, 8
    v0 = ((unsigned)a2 < (unsigned)8) ? 1 : 0;                  // 0x0010b22c: sltiu $v0, $a2, 8
    if (v0 != 0) goto label_0x10b248;                           // 0x0010b230: bnez $v0, 0x10b248
    t0 = t0 + 8;                                                // 0x0010b234: addiu $t0, $t0, 8
    v1 = *(int64_t*)(a3);                                       // 0x0010b238: ld $v1, 0($a3)
    v0 = *(int64_t*)(t0);                                       // 0x0010b23c: ld $v0, 0($t0)
    if (v1 == v0) { a2 = a2 + -8; goto label_0x10b208; }        // 0x0010b240: beql $v1, $v0, 0x10b208
    /* (delay slot executed only when the branch above is taken) */  // 0x0010b244: addiu $a2, $a2, -8
label_0x10b248:
    a0 = a3;                                                    // 0x0010b248: move $a0, $a3
label_0x10b24c:
    a1 = t0;                                                    // 0x0010b24c: move $a1, $t0
    v0 = a2;                                                    // 0x0010b250: move $v0, $a2
label_0x10b254:
    if (v0 == 0) goto label_0x10b290;                           // 0x0010b254: beqz $v0, 0x10b290
    a2 = a2 + -1;                                               // 0x0010b258: addiu $a2, $a2, -1
    goto label_0x10b284;                                        // 0x0010b25c: b 0x10b284
    v1 = *(int8_t*)(a0);                                        // 0x0010b260: lb $v1, 0($a0)
    /* nop */                                                   // 0x0010b264: nop 
label_0x10b268:
    if (a2 == 0) goto label_0x10b0f0;                           // 0x0010b268: beqz $a2, 0x10b0f0
    /* nop */                                                   // 0x0010b26c: nop 
    if (a3 == 0) goto label_0x10b0f0;                           // 0x0010b270: beqz $a3, 0x10b0f0
    a0 = a0 + 1;                                                // 0x0010b274: addiu $a0, $a0, 1
    a1 = a1 + 1;                                                // 0x0010b278: addiu $a1, $a1, 1
    v1 = *(int8_t*)(a0);                                        // 0x0010b27c: lb $v1, 0($a0)
    a2 = a2 + -1;                                               // 0x0010b280: addiu $a2, $a2, -1
label_0x10b284:
    v0 = *(int8_t*)(a1);                                        // 0x0010b284: lb $v0, 0($a1)
    if (v1 == v0) goto label_0x10b268;                          // 0x0010b288: beq $v1, $v0, 0x10b268
    a3 = *(uint8_t*)(a0);                                       // 0x0010b28c: lbu $a3, 0($a0)
label_0x10b290:
    v0 = *(uint8_t*)(a1);                                       // 0x0010b290: lbu $v0, 0($a1)
    v1 = *(uint8_t*)(a0);                                       // 0x0010b294: lbu $v1, 0($a0)
    return;                                                     // 0x0010b298: jr $ra
    v0 = v1 - v0;                                               // 0x0010b29c: subu $v0, $v1, $v0
}