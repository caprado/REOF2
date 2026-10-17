void func_0010a990() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0 & 7;                                                // 0x0010a990: andi $v0, $a0, 7
    if (v0 != 0) goto label_0x10ab00;                           // 0x0010a994: bnez $v0, 0x10ab00
    a1 = a1 & 0xff;                                             // 0x0010a998: andi $a1, $a1, 0xff
    v1 = a1 << 8;  // 64-bit                                    // 0x0010a99c: dsll $v1, $a1, 8
    a2 = 0x101 << 16;                                           // 0x0010a9a0: lui $a2, 0x101
    a2 = 0x01010101;  // a2 | 0x101                             // 0x0010a9a4: ori $a2, $a2, 0x101
    a2 = a2 << 0x10;  // 64-bit                                 // 0x0010a9a8: dsll $a2, $a2, 0x10
    a2 = a2 | 0x101;                                            // 0x0010a9ac: ori $a2, $a2, 0x101
    a2 = a2 << 0x10;  // 64-bit                                 // 0x0010a9b0: dsll $a2, $a2, 0x10
    a2 = a2 | 0x101;                                            // 0x0010a9b4: ori $a2, $a2, 0x101
    t2 = v1 + a1;  // 64-bit                                    // 0x0010a9b8: daddu $t2, $v1, $a1
    v1 = a0 & 0xf;                                              // 0x0010a9bc: andi $v1, $a0, 0xf
    v0 = t2 << 0x10;  // 64-bit                                 // 0x0010a9c0: dsll $v0, $t2, 0x10
    t0 = 0x8080 << 16;                                          // 0x0010a9c4: lui $t0, 0x8080
    t0 = 0x80808080;  // t0 | 0x8080                            // 0x0010a9c8: ori $t0, $t0, 0x8080
    t0 = t0 << 0x10;  // 64-bit                                 // 0x0010a9cc: dsll $t0, $t0, 0x10
    t0 = t0 | 0x8080;                                           // 0x0010a9d0: ori $t0, $t0, 0x8080
    t0 = t0 << 0x10;  // 64-bit                                 // 0x0010a9d4: dsll $t0, $t0, 0x10
    t0 = t0 | 0x8080;                                           // 0x0010a9d8: ori $t0, $t0, 0x8080
    v0 = v0 + t2;  // 64-bit                                    // 0x0010a9dc: daddu $v0, $v0, $t2
    t2 = (int64_t)v0 << 0x20;                                   // 0x0010a9e0: dsll32 $t2, $v0, 0
    if (v1 != 0) goto label_0x10aa78;                           // 0x0010a9e4: bnez $v1, 0x10aa78
    a3 = v0 + t2;  // 64-bit                                    // 0x0010a9e8: daddu $a3, $v0, $t2
label_0x10a9ec:
    t1 = *(vec128_t*)(a0);                                      // 0x0010a9ec: lq $t1, 0($a0)
    t2 = (uint128_t)a2 << 64 | (uint64_t)a2;  // pack two 64-bit  // 0x0010a9f0: pcpyld $t2, $a2, $a2
    v1 = ~(0 | t1);  // 128-bit                                 // 0x0010a9f4: pnor $v1, $zero, $t1
    /* MMI: psubb $v0, $t1, $t2 */                              // 0x0010a9f8: psubb $v0, $t1, $t2
    a2 = (uint128_t)t0 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x0010a9fc: pcpyld $a2, $t0, $t0
    v0 = v0 & v1;  // 128-bit                                   // 0x0010aa00: pand $v0, $v0, $v1
    t0 = (uint128_t)a3 << 64 | (uint64_t)a3;  // pack two 64-bit  // 0x0010aa04: pcpyld $t0, $a3, $a3
    v0 = v0 & a2;  // 128-bit                                   // 0x0010aa08: pand $v0, $v0, $a2
    v1 = high64(v0) | high64(a3) << 64;                         // 0x0010aa0c: pcpyud $v1, $v0, $a3
    v1 = v0 | v1;                                               // 0x0010aa10: or $v1, $v0, $v1
    if (v1 != 0) { v0 = *(uint8_t*)(a0); goto label_0x10ab04; } // 0x0010aa14: bnezl $v1, 0x10ab04
    /* (delay slot executed only when the branch above is taken) */  // 0x0010aa18: lbu $v0, 0($a0)
    v0 = t1 ^ t0;  // 128-bit                                   // 0x0010aa1c: pxor $v0, $t1, $t0
    /* MMI: psubb $v1, $v0, $t2 */                              // 0x0010aa20: psubb $v1, $v0, $t2
    v0 = ~(0 | v0);  // 128-bit                                 // 0x0010aa24: pnor $v0, $zero, $v0
    t0 = 0x8080 << 16;                                          // 0x0010aa28: lui $t0, 0x8080
    t0 = 0x80808080;  // t0 | 0x8080                            // 0x0010aa2c: ori $t0, $t0, 0x8080
    t0 = t0 << 0x10;  // 64-bit                                 // 0x0010aa30: dsll $t0, $t0, 0x10
    t0 = t0 | 0x8080;                                           // 0x0010aa34: ori $t0, $t0, 0x8080
    t0 = t0 << 0x10;  // 64-bit                                 // 0x0010aa38: dsll $t0, $t0, 0x10
    t0 = t0 | 0x8080;                                           // 0x0010aa3c: ori $t0, $t0, 0x8080
    v1 = v1 & v0;  // 128-bit                                   // 0x0010aa40: pand $v1, $v1, $v0
    v1 = v1 & a2;  // 128-bit                                   // 0x0010aa44: pand $v1, $v1, $a2
    a2 = 0x101 << 16;                                           // 0x0010aa48: lui $a2, 0x101
    a2 = 0x01010101;  // a2 | 0x101                             // 0x0010aa4c: ori $a2, $a2, 0x101
    a2 = a2 << 0x10;  // 64-bit                                 // 0x0010aa50: dsll $a2, $a2, 0x10
    a2 = a2 | 0x101;                                            // 0x0010aa54: ori $a2, $a2, 0x101
    a2 = a2 << 0x10;  // 64-bit                                 // 0x0010aa58: dsll $a2, $a2, 0x10
    a2 = a2 | 0x101;                                            // 0x0010aa5c: ori $a2, $a2, 0x101
    v0 = high64(v1) | high64(a1) << 64;                         // 0x0010aa60: pcpyud $v0, $v1, $a1
    v1 = v0 | v1;                                               // 0x0010aa64: or $v1, $v0, $v1
    if (v1 == 0) { a0 = a0 + 0x10; goto label_0x10a9ec; }       // 0x0010aa68: beqzl $v1, 0x10a9ec
    /* (delay slot executed only when the branch above is taken) */  // 0x0010aa6c: addiu $a0, $a0, 0x10
    goto label_0x10ab04;                                        // 0x0010aa70: b 0x10ab04
    v0 = *(uint8_t*)(a0);                                       // 0x0010aa74: lbu $v0, 0($a0)
label_0x10aa78:
    t1 = *(int64_t*)(a0);                                       // 0x0010aa78: ld $t1, 0($a0)
    v1 = ~t1;                                                   // 0x0010aa7c: not $v1, $t1
    v0 = t1 - a2;  // 64-bit                                    // 0x0010aa80: dsubu $v0, $t1, $a2
    v0 = v0 & v1;                                               // 0x0010aa84: and $v0, $v0, $v1
    v0 = v0 & t0;                                               // 0x0010aa88: and $v0, $v0, $t0
    if (v0 != 0) { v0 = *(uint8_t*)(a0); goto label_0x10ab04; } // 0x0010aa8c: bnezl $v0, 0x10ab04
    /* (delay slot executed only when the branch above is taken) */  // 0x0010aa90: lbu $v0, 0($a0)
    v0 = t1 ^ a3;                                               // 0x0010aa94: xor $v0, $t1, $a3
    v1 = v0 - a2;  // 64-bit                                    // 0x0010aa98: dsubu $v1, $v0, $a2
    v0 = ~v0;                                                   // 0x0010aa9c: not $v0, $v0
    v1 = v1 & v0;                                               // 0x0010aaa0: and $v1, $v1, $v0
    v1 = v1 & t0;                                               // 0x0010aaa4: and $v1, $v1, $t0
    if (v1 != 0) { v0 = *(uint8_t*)(a0); goto label_0x10ab04; } // 0x0010aaa8: bnezl $v1, 0x10ab04
    /* (delay slot executed only when the branch above is taken) */  // 0x0010aaac: lbu $v0, 0($a0)
    t1 = a2;                                                    // 0x0010aab0: move $t1, $a2
    a0 = a0 + 8;                                                // 0x0010aab4: addiu $a0, $a0, 8
label_0x10aab8:
    a2 = *(int64_t*)(a0);                                       // 0x0010aab8: ld $a2, 0($a0)
    v0 = a2 - t1;  // 64-bit                                    // 0x0010aabc: dsubu $v0, $a2, $t1
    v1 = ~a2;                                                   // 0x0010aac0: not $v1, $a2
    v0 = v0 & v1;                                               // 0x0010aac4: and $v0, $v0, $v1
    v0 = v0 & t0;                                               // 0x0010aac8: and $v0, $v0, $t0
    if (v0 != 0) goto label_0x10ab00;                           // 0x0010aacc: bnez $v0, 0x10ab00
    v0 = a2 ^ a3;                                               // 0x0010aad0: xor $v0, $a2, $a3
    v1 = ~v0;                                                   // 0x0010aad4: not $v1, $v0
    v0 = v0 - t1;  // 64-bit                                    // 0x0010aad8: dsubu $v0, $v0, $t1
    v0 = v0 & v1;                                               // 0x0010aadc: and $v0, $v0, $v1
    v0 = v0 & t0;                                               // 0x0010aae0: and $v0, $v0, $t0
    if (v0 == 0) { a0 = a0 + 8; goto label_0x10aab8; }          // 0x0010aae4: beqzl $v0, 0x10aab8
    /* (delay slot executed only when the branch above is taken) */  // 0x0010aae8: addiu $a0, $a0, 8
    goto label_0x10ab04;                                        // 0x0010aaec: b 0x10ab04
    v0 = *(uint8_t*)(a0);                                       // 0x0010aaf0: lbu $v0, 0($a0)
label_0x10aaf4:
    if (v0 == a1) { v1 = *(uint8_t*)(a0); goto label_0x10ab10; }  // 0x0010aaf4: beql $v0, $a1, 0x10ab10
    /* (delay slot executed only when the branch above is taken) */  // 0x0010aaf8: lbu $v1, 0($a0)
    a0 = a0 + 1;                                                // 0x0010aafc: addiu $a0, $a0, 1
label_0x10ab00:
    v0 = *(uint8_t*)(a0);                                       // 0x0010ab00: lbu $v0, 0($a0)
label_0x10ab04:
    if (v0 != 0) goto label_0x10aaf4;                           // 0x0010ab04: bnez $v0, 0x10aaf4
    /* nop */                                                   // 0x0010ab08: nop 
    v1 = *(uint8_t*)(a0);                                       // 0x0010ab0c: lbu $v1, 0($a0)
label_0x10ab10:
    v0 = 0;                                                     // 0x0010ab10: move $v0, $zero
    v1 = v1 ^ a1;                                               // 0x0010ab14: xor $v1, $v1, $a1
    return;                                                     // 0x0010ab18: jr $ra
    if (v1 == 0) v0 = a0;                                       // 0x0010ab1c: movz $v0, $a0, $v1
}