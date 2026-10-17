void func_0010b2a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = a0;                                                    // 0x0010b2a0: move $t0, $a0
    a3 = a1 | a0;                                               // 0x0010b2a4: or $a3, $a1, $a0
    t2 = 0x10;                                                  // 0x0010b2a8: addiu $t2, $zero, 0x10
    v0 = a3 & 7;                                                // 0x0010b2ac: andi $v0, $a3, 7
    t1 = 8;                                                     // 0x0010b2b0: addiu $t1, $zero, 8
    if (v0 != 0) goto label_0x10b408;                           // 0x0010b2b4: bnez $v0, 0x10b408
    v0 = a3 & 0xf;                                              // 0x0010b2b8: andi $v0, $a3, 0xf
    if (v0 == 0) t1 = t2;                                       // 0x0010b2bc: movz $t1, $t2, $v0
    if (v0 != 0) goto label_0x10b374;                           // 0x0010b2c0: bnez $v0, 0x10b374
    v0 = ((unsigned)a2 < (unsigned)t1) ? 1 : 0;                 // 0x0010b2c4: sltu $v0, $a2, $t1
    if (v0 != 0) goto label_0x10b408;                           // 0x0010b2c8: bnez $v0, 0x10b408
    /* nop */                                                   // 0x0010b2cc: nop 
    a3 = 0x101 << 16;                                           // 0x0010b2d0: lui $a3, 0x101
    a3 = 0x01010101;  // a3 | 0x101                             // 0x0010b2d4: ori $a3, $a3, 0x101
    a3 = a3 << 0x10;  // 64-bit                                 // 0x0010b2d8: dsll $a3, $a3, 0x10
    a3 = a3 | 0x101;                                            // 0x0010b2dc: ori $a3, $a3, 0x101
    a3 = a3 << 0x10;  // 64-bit                                 // 0x0010b2e0: dsll $a3, $a3, 0x10
    a3 = a3 | 0x101;                                            // 0x0010b2e4: ori $a3, $a3, 0x101
    v1 = *(vec128_t*)(a1);                                      // 0x0010b2e8: lq $v1, 0($a1)
    t1 = (uint128_t)a3 << 64 | (uint64_t)a3;  // pack two 64-bit  // 0x0010b2ec: pcpyld $t1, $a3, $a3
    v1 = ~(0 | v1);  // 128-bit                                 // 0x0010b2f0: pnor $v1, $zero, $v1
    a3 = 0x8080 << 16;                                          // 0x0010b2f4: lui $a3, 0x8080
    a3 = 0x80808080;  // a3 | 0x8080                            // 0x0010b2f8: ori $a3, $a3, 0x8080
    a3 = a3 << 0x10;  // 64-bit                                 // 0x0010b2fc: dsll $a3, $a3, 0x10
    a3 = a3 | 0x8080;                                           // 0x0010b300: ori $a3, $a3, 0x8080
    a3 = a3 << 0x10;  // 64-bit                                 // 0x0010b304: dsll $a3, $a3, 0x10
    a3 = a3 | 0x8080;                                           // 0x0010b308: ori $a3, $a3, 0x8080
    /* MMI: psubb $v0, $v1, $t1 */                              // 0x0010b30c: psubb $v0, $v1, $t1
    t2 = (uint128_t)a3 << 64 | (uint64_t)a3;  // pack two 64-bit  // 0x0010b310: pcpyld $t2, $a3, $a3
    v0 = v0 & v1;  // 128-bit                                   // 0x0010b314: pand $v0, $v0, $v1
    v0 = v0 & t2;  // 128-bit                                   // 0x0010b318: pand $v0, $v0, $t2
    v1 = high64(v0) | high64(a0) << 64;                         // 0x0010b31c: pcpyud $v1, $v0, $a0
    v1 = v0 | v1;                                               // 0x0010b320: or $v1, $v0, $v1
    if (v1 != 0) goto label_0x10b404;                           // 0x0010b324: bnez $v1, 0x10b404
    a3 = t0;                                                    // 0x0010b328: move $a3, $t0
    v1 = *(vec128_t*)(a1);                                      // 0x0010b32c: lq $v1, 0($a1)
    a2 = a2 + -0x10;                                            // 0x0010b330: addiu $a2, $a2, -0x10
    a1 = a1 + 0x10;                                             // 0x0010b334: addiu $a1, $a1, 0x10
    v0 = ((unsigned)a2 < (unsigned)0x10) ? 1 : 0;               // 0x0010b338: sltiu $v0, $a2, 0x10
    *(vec128_t*)(a3) = v1;                                      // 0x0010b33c: sq $v1, 0($a3)
    if (v0 != 0) goto label_0x10b404;                           // 0x0010b340: bnez $v0, 0x10b404
    a3 = a3 + 0x10;                                             // 0x0010b344: addiu $a3, $a3, 0x10
    v0 = *(vec128_t*)(a1);                                      // 0x0010b348: lq $v0, 0($a1)
    v1 = ~(0 | v0);  // 128-bit                                 // 0x0010b34c: pnor $v1, $zero, $v0
    /* MMI: psubb $v0, $v0, $t1 */                              // 0x0010b350: psubb $v0, $v0, $t1
    v0 = v0 & v1;  // 128-bit                                   // 0x0010b354: pand $v0, $v0, $v1
    v0 = v0 & t2;  // 128-bit                                   // 0x0010b358: pand $v0, $v0, $t2
    v1 = high64(v0) | high64(a0) << 64;                         // 0x0010b35c: pcpyud $v1, $v0, $a0
    v0 = v0 | v1;                                               // 0x0010b360: or $v0, $v0, $v1
    if (v0 == 0) { v1 = *(vec128_t*)(a1); goto label_0x10b3d0; }  // 0x0010b364: beqzl $v0, 0x10b3d0
    /* (delay slot executed only when the branch above is taken) */  // 0x0010b368: lq $v1, 0($a1)
    goto label_0x10b408;                                        // 0x0010b36c: b 0x10b408
    a0 = a3;                                                    // 0x0010b370: move $a0, $a3
label_0x10b374:
    if (v0 != 0) goto label_0x10b408;                           // 0x0010b374: bnez $v0, 0x10b408
    /* nop */                                                   // 0x0010b378: nop 
    v1 = *(int64_t*)(a1);                                       // 0x0010b37c: ld $v1, 0($a1)
    t1 = 0x101 << 16;                                           // 0x0010b380: lui $t1, 0x101
    t1 = 0x01010101;  // t1 | 0x101                             // 0x0010b384: ori $t1, $t1, 0x101
    t1 = t1 << 0x10;  // 64-bit                                 // 0x0010b388: dsll $t1, $t1, 0x10
    t1 = t1 | 0x101;                                            // 0x0010b38c: ori $t1, $t1, 0x101
    t1 = t1 << 0x10;  // 64-bit                                 // 0x0010b390: dsll $t1, $t1, 0x10
    t1 = t1 | 0x101;                                            // 0x0010b394: ori $t1, $t1, 0x101
    t2 = 0x8080 << 16;                                          // 0x0010b398: lui $t2, 0x8080
    t2 = 0x80808080;  // t2 | 0x8080                            // 0x0010b39c: ori $t2, $t2, 0x8080
    t2 = t2 << 0x10;  // 64-bit                                 // 0x0010b3a0: dsll $t2, $t2, 0x10
    t2 = t2 | 0x8080;                                           // 0x0010b3a4: ori $t2, $t2, 0x8080
    t2 = t2 << 0x10;  // 64-bit                                 // 0x0010b3a8: dsll $t2, $t2, 0x10
    t2 = t2 | 0x8080;                                           // 0x0010b3ac: ori $t2, $t2, 0x8080
    v0 = v1 - t1;  // 64-bit                                    // 0x0010b3b0: dsubu $v0, $v1, $t1
    v1 = ~v1;                                                   // 0x0010b3b4: not $v1, $v1
    v0 = v0 & v1;                                               // 0x0010b3b8: and $v0, $v0, $v1
    v0 = v0 & t2;                                               // 0x0010b3bc: and $v0, $v0, $t2
    if (v0 != 0) goto label_0x10b404;                           // 0x0010b3c0: bnez $v0, 0x10b404
    a3 = t0;                                                    // 0x0010b3c4: move $a3, $t0
    v1 = *(int64_t*)(a1);                                       // 0x0010b3c8: ld $v1, 0($a1)
    /* nop */                                                   // 0x0010b3cc: nop 
label_0x10b3d0:
    a2 = a2 + -8;                                               // 0x0010b3d0: addiu $a2, $a2, -8
    a1 = a1 + 8;                                                // 0x0010b3d4: addiu $a1, $a1, 8
    v0 = ((unsigned)a2 < (unsigned)8) ? 1 : 0;                  // 0x0010b3d8: sltiu $v0, $a2, 8
    *(uint64_t*)(a3) = v1;                                      // 0x0010b3dc: sd $v1, 0($a3)
    if (v0 != 0) goto label_0x10b404;                           // 0x0010b3e0: bnez $v0, 0x10b404
    a3 = a3 + 8;                                                // 0x0010b3e4: addiu $a3, $a3, 8
    v0 = *(int64_t*)(a1);                                       // 0x0010b3e8: ld $v0, 0($a1)
    v1 = ~v0;                                                   // 0x0010b3ec: not $v1, $v0
    v0 = v0 - t1;  // 64-bit                                    // 0x0010b3f0: dsubu $v0, $v0, $t1
    v0 = v0 & v1;                                               // 0x0010b3f4: and $v0, $v0, $v1
    v0 = v0 & t2;                                               // 0x0010b3f8: and $v0, $v0, $t2
    if (v0 == 0) { v1 = *(int64_t*)(a1); goto label_0x10b3d0; } // 0x0010b3fc: beqzl $v0, 0x10b3d0
    /* (delay slot executed only when the branch above is taken) */  // 0x0010b400: ld $v1, 0($a1)
label_0x10b404:
    a0 = a3;                                                    // 0x0010b404: move $a0, $a3
label_0x10b408:
    if (a2 == 0) goto label_0x10b454;                           // 0x0010b408: beqz $a2, 0x10b454
    v0 = a2;                                                    // 0x0010b40c: move $v0, $a2
    v0 = *(uint8_t*)(a1);                                       // 0x0010b410: lbu $v0, 0($a1)
    a2 = a2 + -1;                                               // 0x0010b414: addiu $a2, $a2, -1
    a1 = a1 + 1;                                                // 0x0010b418: addiu $a1, $a1, 1
    *(uint8_t*)(a0) = v0;                                       // 0x0010b41c: sb $v0, 0($a0)
    v0 = v0 << 0x18;                                            // 0x0010b420: sll $v0, $v0, 0x18
    if (v0 != 0) goto label_0x10b408;                           // 0x0010b424: bnez $v0, 0x10b408
    a0 = a0 + 1;                                                // 0x0010b428: addiu $a0, $a0, 1
    v0 = a2;                                                    // 0x0010b42c: move $v0, $a2
    if (v0 == 0) goto label_0x10b454;                           // 0x0010b430: beqz $v0, 0x10b454
    a2 = a2 + -1;                                               // 0x0010b434: addiu $a2, $a2, -1
label_0x10b438:
    *(uint8_t*)(a0) = 0;                                        // 0x0010b438: sb $zero, 0($a0)
    v0 = a2;                                                    // 0x0010b43c: move $v0, $a2
    a0 = a0 + 1;                                                // 0x0010b440: addiu $a0, $a0, 1
    a2 = a2 + -1;                                               // 0x0010b444: addiu $a2, $a2, -1
    /* nop */                                                   // 0x0010b448: nop 
    if (v0 != 0) goto label_0x10b438;                           // 0x0010b44c: bnez $v0, 0x10b438
    /* nop */                                                   // 0x0010b450: nop 
label_0x10b454:
    return;                                                     // 0x0010b454: jr $ra
    v0 = t0;                                                    // 0x0010b458: move $v0, $t0
}