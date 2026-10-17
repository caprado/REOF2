void func_0010ab20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = a0 | a1;                                               // 0x0010ab20: or $t0, $a0, $a1
    v0 = t0 & 7;                                                // 0x0010ab24: andi $v0, $t0, 7
    if (v0 != 0) { v0 = *(int8_t*)(a0); goto label_0x10ac50; }  // 0x0010ab28: bnezl $v0, 0x10ac50
    /* (delay slot executed only when the branch above is taken) */  // 0x0010ab2c: lb $v0, 0($a0)
    t1 = t0 & 0xf;                                              // 0x0010ab30: andi $t1, $t0, 0xf
    a3 = 0x101 << 16;                                           // 0x0010ab34: lui $a3, 0x101
    a3 = 0x01010101;  // a3 | 0x101                             // 0x0010ab38: ori $a3, $a3, 0x101
    a3 = a3 << 0x10;  // 64-bit                                 // 0x0010ab3c: dsll $a3, $a3, 0x10
    a3 = a3 | 0x101;                                            // 0x0010ab40: ori $a3, $a3, 0x101
    a3 = a3 << 0x10;  // 64-bit                                 // 0x0010ab44: dsll $a3, $a3, 0x10
    a3 = a3 | 0x101;                                            // 0x0010ab48: ori $a3, $a3, 0x101
    a2 = 0x8080 << 16;                                          // 0x0010ab4c: lui $a2, 0x8080
    a2 = 0x80808080;  // a2 | 0x8080                            // 0x0010ab50: ori $a2, $a2, 0x8080
    a2 = a2 << 0x10;  // 64-bit                                 // 0x0010ab54: dsll $a2, $a2, 0x10
    a2 = a2 | 0x8080;                                           // 0x0010ab58: ori $a2, $a2, 0x8080
    a2 = a2 << 0x10;  // 64-bit                                 // 0x0010ab5c: dsll $a2, $a2, 0x10
    a2 = a2 | 0x8080;                                           // 0x0010ab60: ori $a2, $a2, 0x8080
    if (t1 != 0) goto label_0x10abe4;                           // 0x0010ab64: bnez $t1, 0x10abe4
    v0 = *(int64_t*)(a1);                                       // 0x0010ab68: ld $v0, 0($a1)
    v1 = *(vec128_t*)(a0);                                      // 0x0010ab6c: lq $v1, 0($a0)
    t0 = (uint128_t)a3 << 64 | (uint64_t)a3;  // pack two 64-bit  // 0x0010ab70: pcpyld $t0, $a3, $a3
    v0 = *(vec128_t*)(a1);                                      // 0x0010ab74: lq $v0, 0($a1)
    t2 = (uint128_t)a2 << 64 | (uint64_t)a2;  // pack two 64-bit  // 0x0010ab78: pcpyld $t2, $a2, $a2
    /* MMI: psubw $a3, $v0, $v1 */                              // 0x0010ab7c: psubw $a3, $v0, $v1
    a2 = high64(a3) | high64(a0) << 64;                         // 0x0010ab80: pcpyud $a2, $a3, $a0
    v1 = a2 | a3;                                               // 0x0010ab84: or $v1, $a2, $a3
    if (v1 != 0) { v0 = *(int8_t*)(a0); goto label_0x10ac50; }  // 0x0010ab88: bnezl $v1, 0x10ac50
    /* (delay slot executed only when the branch above is taken) */  // 0x0010ab8c: lb $v0, 0($a0)
    v0 = *(vec128_t*)(a0);                                      // 0x0010ab90: lq $v0, 0($a0)
    v1 = ~(0 | v0);  // 128-bit                                 // 0x0010ab94: pnor $v1, $zero, $v0
label_0x10ab98:
    /* MMI: psubb $v0, $v0, $t0 */                              // 0x0010ab98: psubb $v0, $v0, $t0
    v0 = v0 & v1;  // 128-bit                                   // 0x0010ab9c: pand $v0, $v0, $v1
    v0 = v0 & t2;  // 128-bit                                   // 0x0010aba0: pand $v0, $v0, $t2
    v1 = high64(v0) | high64(a0) << 64;                         // 0x0010aba4: pcpyud $v1, $v0, $a0
    a2 = v1 | v0;                                               // 0x0010aba8: or $a2, $v1, $v0
    if (a2 == 0) goto label_0x10abbc;                           // 0x0010abac: beqz $a2, 0x10abbc
    a0 = a0 + 0x10;                                             // 0x0010abb0: addiu $a0, $a0, 0x10
    return;                                                     // 0x0010abb4: jr $ra
    v0 = 0;                                                     // 0x0010abb8: move $v0, $zero
label_0x10abbc:
    a1 = a1 + 0x10;                                             // 0x0010abbc: addiu $a1, $a1, 0x10
    v0 = *(vec128_t*)(a0);                                      // 0x0010abc0: lq $v0, 0($a0)
    v1 = *(vec128_t*)(a1);                                      // 0x0010abc4: lq $v1, 0($a1)
    /* MMI: psubw $a3, $v0, $v1 */                              // 0x0010abc8: psubw $a3, $v0, $v1
    a2 = high64(a3) | high64(a0) << 64;                         // 0x0010abcc: pcpyud $a2, $a3, $a0
    t1 = a2 | a3;                                               // 0x0010abd0: or $t1, $a2, $a3
    if (t1 == 0) { v1 = ~(0 | v0);  // 128-bit goto label_0x10ab98; }  // 0x0010abd4: beqzl $t1, 0x10ab98
    /* (delay slot executed only when the branch above is taken) */  // 0x0010abd8: pnor $v1, $zero, $v0
    goto label_0x10ac50;                                        // 0x0010abdc: b 0x10ac50
    v0 = *(int8_t*)(a0);                                        // 0x0010abe0: lb $v0, 0($a0)
label_0x10abe4:
    v1 = *(int64_t*)(a0);                                       // 0x0010abe4: ld $v1, 0($a0)
    if (v1 != v0) { v0 = *(int8_t*)(a0); goto label_0x10ac50; } // 0x0010abe8: bnel $v1, $v0, 0x10ac50
    /* (delay slot executed only when the branch above is taken) */  // 0x0010abec: lb $v0, 0($a0)
    v0 = *(int64_t*)(a0);                                       // 0x0010abf0: ld $v0, 0($a0)
    t0 = ~v0;                                                   // 0x0010abf4: not $t0, $v0
label_0x10abf8:
    v0 = v0 - a3;  // 64-bit                                    // 0x0010abf8: dsubu $v0, $v0, $a3
    v0 = v0 & t0;                                               // 0x0010abfc: and $v0, $v0, $t0
    v0 = v0 & a2;                                               // 0x0010ac00: and $v0, $v0, $a2
    if (v0 == 0) goto label_0x10ac14;                           // 0x0010ac04: beqz $v0, 0x10ac14
    a0 = a0 + 8;                                                // 0x0010ac08: addiu $a0, $a0, 8
    return;                                                     // 0x0010ac0c: jr $ra
    v0 = 0;                                                     // 0x0010ac10: move $v0, $zero
label_0x10ac14:
    a1 = a1 + 8;                                                // 0x0010ac14: addiu $a1, $a1, 8
    v0 = *(int64_t*)(a0);                                       // 0x0010ac18: ld $v0, 0($a0)
    v1 = *(int64_t*)(a1);                                       // 0x0010ac1c: ld $v1, 0($a1)
    if (v1 == v0) { t0 = ~v0; goto label_0x10abf8; }            // 0x0010ac20: beql $v1, $v0, 0x10abf8
    /* (delay slot executed only when the branch above is taken) */  // 0x0010ac24: not $t0, $v0
    goto label_0x10ac50;                                        // 0x0010ac28: b 0x10ac50
    v0 = *(int8_t*)(a0);                                        // 0x0010ac2c: lb $v0, 0($a0)
label_0x10ac30:
    v0 = v1 << 0x18;                                            // 0x0010ac30: sll $v0, $v1, 0x18
    v1 = *(int8_t*)(a1);                                        // 0x0010ac34: lb $v1, 0($a1)
    v0 = v0 >> 0x18;                                            // 0x0010ac38: sra $v0, $v0, 0x18
    if (v0 != v1) { v1 = *(uint8_t*)(a0); goto label_0x10ac58; }  // 0x0010ac3c: bnel $v0, $v1, 0x10ac58
    /* (delay slot executed only when the branch above is taken) */  // 0x0010ac40: lbu $v1, 0($a0)
    a0 = a0 + 1;                                                // 0x0010ac44: addiu $a0, $a0, 1
    a1 = a1 + 1;                                                // 0x0010ac48: addiu $a1, $a1, 1
    v0 = *(int8_t*)(a0);                                        // 0x0010ac4c: lb $v0, 0($a0)
label_0x10ac50:
    if (v0 != 0) goto label_0x10ac30;                           // 0x0010ac50: bnez $v0, 0x10ac30
    v1 = *(uint8_t*)(a0);                                       // 0x0010ac54: lbu $v1, 0($a0)
label_0x10ac58:
    v0 = *(uint8_t*)(a1);                                       // 0x0010ac58: lbu $v0, 0($a1)
    return;                                                     // 0x0010ac5c: jr $ra
    v0 = v1 - v0;                                               // 0x0010ac60: subu $v0, $v1, $v0
}