void func_0010ac68() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = a0;                                                    // 0x0010ac68: move $a3, $a0
    t0 = a1 | a3;                                               // 0x0010ac6c: or $t0, $a1, $a3
    v0 = t0 & 7;                                                // 0x0010ac70: andi $v0, $t0, 7
    if (v0 != 0) goto label_0x10ad58;                           // 0x0010ac74: bnez $v0, 0x10ad58
    v1 = a3;                                                    // 0x0010ac78: move $v1, $a3
    v0 = t0 & 0xf;                                              // 0x0010ac7c: andi $v0, $t0, 0xf
    t1 = 0x101 << 16;                                           // 0x0010ac80: lui $t1, 0x101
    t1 = 0x01010101;  // t1 | 0x101                             // 0x0010ac84: ori $t1, $t1, 0x101
    t1 = t1 << 0x10;  // 64-bit                                 // 0x0010ac88: dsll $t1, $t1, 0x10
    t1 = t1 | 0x101;                                            // 0x0010ac8c: ori $t1, $t1, 0x101
    t1 = t1 << 0x10;  // 64-bit                                 // 0x0010ac90: dsll $t1, $t1, 0x10
    t1 = t1 | 0x101;                                            // 0x0010ac94: ori $t1, $t1, 0x101
    a0 = 0x8080 << 16;                                          // 0x0010ac98: lui $a0, 0x8080
    a0 = 0x80808080;  // a0 | 0x8080                            // 0x0010ac9c: ori $a0, $a0, 0x8080
    a0 = a0 << 0x10;  // 64-bit                                 // 0x0010aca0: dsll $a0, $a0, 0x10
    a0 = a0 | 0x8080;                                           // 0x0010aca4: ori $a0, $a0, 0x8080
    a0 = a0 << 0x10;  // 64-bit                                 // 0x0010aca8: dsll $a0, $a0, 0x10
    a0 = a0 | 0x8080;                                           // 0x0010acac: ori $a0, $a0, 0x8080
    if (v0 != 0) { t2 = *(int64_t*)(a1); goto label_0x10ad18; } // 0x0010acb0: bnezl $v0, 0x10ad18
    /* (delay slot executed only when the branch above is taken) */  // 0x0010acb4: ld $t2, 0($a1)
    t2 = (uint128_t)t1 << 64 | (uint64_t)t1;  // pack two 64-bit  // 0x0010acb8: pcpyld $t2, $t1, $t1
    t1 = *(vec128_t*)(a1);                                      // 0x0010acbc: lq $t1, 0($a1)
    t0 = (uint128_t)a0 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0010acc0: pcpyld $t0, $a0, $a0
    /* MMI: psubb $v0, $t1, $t2 */                              // 0x0010acc4: psubb $v0, $t1, $t2
    v1 = ~(0 | t1);  // 128-bit                                 // 0x0010acc8: pnor $v1, $zero, $t1
    v0 = v0 & v1;  // 128-bit                                   // 0x0010accc: pand $v0, $v0, $v1
    v0 = v0 & t0;  // 128-bit                                   // 0x0010acd0: pand $v0, $v0, $t0
    a0 = high64(v0) | high64(t1) << 64;                         // 0x0010acd4: pcpyud $a0, $v0, $t1
    v1 = v0 | a0;                                               // 0x0010acd8: or $v1, $v0, $a0
    if (v1 != 0) goto label_0x10ad54;                           // 0x0010acdc: bnez $v1, 0x10ad54
    a2 = a3;                                                    // 0x0010ace0: move $a2, $a3
label_0x10ace4:
    *(vec128_t*)(a2) = t1;                                      // 0x0010ace4: sq $t1, 0($a2)
    a1 = a1 + 0x10;                                             // 0x0010ace8: addiu $a1, $a1, 0x10
    t1 = *(vec128_t*)(a1);                                      // 0x0010acec: lq $t1, 0($a1)
    /* MMI: psubb $v0, $t1, $t2 */                              // 0x0010acf0: psubb $v0, $t1, $t2
    v1 = ~(0 | t1);  // 128-bit                                 // 0x0010acf4: pnor $v1, $zero, $t1
    v0 = v0 & v1;  // 128-bit                                   // 0x0010acf8: pand $v0, $v0, $v1
    v0 = v0 & t0;  // 128-bit                                   // 0x0010acfc: pand $v0, $v0, $t0
    a0 = high64(v0) | high64(t1) << 64;                         // 0x0010ad00: pcpyud $a0, $v0, $t1
    v1 = v0 | a0;                                               // 0x0010ad04: or $v1, $v0, $a0
    if (v1 == 0) goto label_0x10ace4;                           // 0x0010ad08: beqz $v1, 0x10ace4
    a2 = a2 + 0x10;                                             // 0x0010ad0c: addiu $a2, $a2, 0x10
    goto label_0x10ad58;                                        // 0x0010ad10: b 0x10ad58
    v1 = a2;                                                    // 0x0010ad14: move $v1, $a2
label_0x10ad18:
    v0 = t2 - t1;  // 64-bit                                    // 0x0010ad18: dsubu $v0, $t2, $t1
    v1 = ~t2;                                                   // 0x0010ad1c: not $v1, $t2
    v0 = v0 & v1;                                               // 0x0010ad20: and $v0, $v0, $v1
    v0 = v0 & a0;                                               // 0x0010ad24: and $v0, $v0, $a0
    if (v0 != 0) goto label_0x10ad54;                           // 0x0010ad28: bnez $v0, 0x10ad54
    a2 = a3;                                                    // 0x0010ad2c: move $a2, $a3
label_0x10ad30:
    *(uint64_t*)(a2) = t2;                                      // 0x0010ad30: sd $t2, 0($a2)
    a1 = a1 + 8;                                                // 0x0010ad34: addiu $a1, $a1, 8
    t2 = *(int64_t*)(a1);                                       // 0x0010ad38: ld $t2, 0($a1)
    v0 = ~t2;                                                   // 0x0010ad3c: not $v0, $t2
    v1 = t2 - t1;  // 64-bit                                    // 0x0010ad40: dsubu $v1, $t2, $t1
    v1 = v1 & v0;                                               // 0x0010ad44: and $v1, $v1, $v0
    v1 = v1 & a0;                                               // 0x0010ad48: and $v1, $v1, $a0
    if (v1 == 0) goto label_0x10ad30;                           // 0x0010ad4c: beqz $v1, 0x10ad30
    a2 = a2 + 8;                                                // 0x0010ad50: addiu $a2, $a2, 8
label_0x10ad54:
    v1 = a2;                                                    // 0x0010ad54: move $v1, $a2
label_0x10ad58:
    v0 = *(uint8_t*)(a1);                                       // 0x0010ad58: lbu $v0, 0($a1)
    a1 = a1 + 1;                                                // 0x0010ad5c: addiu $a1, $a1, 1
    *(uint8_t*)(v1) = v0;                                       // 0x0010ad60: sb $v0, 0($v1)
    v0 = v0 << 0x18;                                            // 0x0010ad64: sll $v0, $v0, 0x18
    v1 = v1 + 1;                                                // 0x0010ad68: addiu $v1, $v1, 1
    if (v0 != 0) goto label_0x10ad58;                           // 0x0010ad6c: bnez $v0, 0x10ad58
    /* nop */                                                   // 0x0010ad70: nop 
    return;                                                     // 0x0010ad74: jr $ra
    v0 = a3;                                                    // 0x0010ad78: move $v0, $a3
}