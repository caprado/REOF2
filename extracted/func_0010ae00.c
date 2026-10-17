void func_0010ae00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0 & 7;                                                // 0x0010ae00: andi $v0, $a0, 7
    if (v0 != 0) goto label_0x10af14;                           // 0x0010ae04: bnez $v0, 0x10af14
    a3 = a0;                                                    // 0x0010ae08: move $a3, $a0
    v1 = a0 & 0xf;                                              // 0x0010ae0c: andi $v1, $a0, 0xf
    v0 = 0x101 << 16;                                           // 0x0010ae10: lui $v0, 0x101
    v0 = 0x01010101;  // v0 | 0x101                             // 0x0010ae14: ori $v0, $v0, 0x101
    v0 = v0 << 0x10;  // 64-bit                                 // 0x0010ae18: dsll $v0, $v0, 0x10
    v0 = v0 | 0x101;                                            // 0x0010ae1c: ori $v0, $v0, 0x101
    v0 = v0 << 0x10;  // 64-bit                                 // 0x0010ae20: dsll $v0, $v0, 0x10
    v0 = v0 | 0x101;                                            // 0x0010ae24: ori $v0, $v0, 0x101
    if (v1 != 0) goto label_0x10aea4;                           // 0x0010ae28: bnez $v1, 0x10aea4
    a1 = a0;                                                    // 0x0010ae2c: move $a1, $a0
    v1 = *(vec128_t*)(a1);                                      // 0x0010ae30: lq $v1, 0($a1)
    t0 = (uint128_t)v0 << 64 | (uint64_t)v0;  // pack two 64-bit  // 0x0010ae34: pcpyld $t0, $v0, $v0
    a0 = 0x8080 << 16;                                          // 0x0010ae38: lui $a0, 0x8080
    a0 = 0x80808080;  // a0 | 0x8080                            // 0x0010ae3c: ori $a0, $a0, 0x8080
    a0 = a0 << 0x10;  // 64-bit                                 // 0x0010ae40: dsll $a0, $a0, 0x10
    a0 = a0 | 0x8080;                                           // 0x0010ae44: ori $a0, $a0, 0x8080
    a0 = a0 << 0x10;  // 64-bit                                 // 0x0010ae48: dsll $a0, $a0, 0x10
    a0 = a0 | 0x8080;                                           // 0x0010ae4c: ori $a0, $a0, 0x8080
    /* MMI: psubb $v0, $v1, $t0 */                              // 0x0010ae50: psubb $v0, $v1, $t0
    v1 = ~(0 | v1);  // 128-bit                                 // 0x0010ae54: pnor $v1, $zero, $v1
    t1 = (uint128_t)a0 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0010ae58: pcpyld $t1, $a0, $a0
    v0 = v0 & v1;  // 128-bit                                   // 0x0010ae5c: pand $v0, $v0, $v1
    v0 = v0 & t1;  // 128-bit                                   // 0x0010ae60: pand $v0, $v0, $t1
    v1 = high64(v0) | high64(t0) << 64;                         // 0x0010ae64: pcpyud $v1, $v0, $t0
    a2 = v1 | v0;                                               // 0x0010ae68: or $a2, $v1, $v0
    if (a2 != 0) { a0 = a1; goto label_0x10af14; }              // 0x0010ae6c: bnezl $a2, 0x10af14
    /* (delay slot executed only when the branch above is taken) */  // 0x0010ae70: move $a0, $a1
    a1 = a1 + 0x10;                                             // 0x0010ae74: addiu $a1, $a1, 0x10
label_0x10ae78:
    v0 = *(vec128_t*)(a1);                                      // 0x0010ae78: lq $v0, 0($a1)
    v1 = ~(0 | v0);  // 128-bit                                 // 0x0010ae7c: pnor $v1, $zero, $v0
    /* MMI: psubb $v0, $v0, $t0 */                              // 0x0010ae80: psubb $v0, $v0, $t0
    v0 = v0 & v1;  // 128-bit                                   // 0x0010ae84: pand $v0, $v0, $v1
    a0 = v0 & t1;  // 128-bit                                   // 0x0010ae88: pand $a0, $v0, $t1
    v1 = high64(a0) | high64(a2) << 64;                         // 0x0010ae8c: pcpyud $v1, $a0, $a2
    v1 = v1 | a0;                                               // 0x0010ae90: or $v1, $v1, $a0
    if (v1 == 0) { a1 = a1 + 0x10; goto label_0x10ae78; }       // 0x0010ae94: beqzl $v1, 0x10ae78
    /* (delay slot executed only when the branch above is taken) */  // 0x0010ae98: addiu $a1, $a1, 0x10
    goto label_0x10af14;                                        // 0x0010ae9c: b 0x10af14
    a0 = a1;                                                    // 0x0010aea0: move $a0, $a1
label_0x10aea4:
    v1 = *(int64_t*)(a1);                                       // 0x0010aea4: ld $v1, 0($a1)
    a0 = 0x8080 << 16;                                          // 0x0010aea8: lui $a0, 0x8080
    a0 = 0x80808080;  // a0 | 0x8080                            // 0x0010aeac: ori $a0, $a0, 0x8080
    a0 = a0 << 0x10;  // 64-bit                                 // 0x0010aeb0: dsll $a0, $a0, 0x10
    a0 = a0 | 0x8080;                                           // 0x0010aeb4: ori $a0, $a0, 0x8080
    a0 = a0 << 0x10;  // 64-bit                                 // 0x0010aeb8: dsll $a0, $a0, 0x10
    a0 = a0 | 0x8080;                                           // 0x0010aebc: ori $a0, $a0, 0x8080
    v0 = v1 - v0;  // 64-bit                                    // 0x0010aec0: dsubu $v0, $v1, $v0
    v1 = ~v1;                                                   // 0x0010aec4: not $v1, $v1
    v0 = v0 & v1;                                               // 0x0010aec8: and $v0, $v0, $v1
    v0 = v0 & a0;                                               // 0x0010aecc: and $v0, $v0, $a0
    if (v0 != 0) { a0 = a1; goto label_0x10af14; }              // 0x0010aed0: bnezl $v0, 0x10af14
    /* (delay slot executed only when the branch above is taken) */  // 0x0010aed4: move $a0, $a1
    a2 = 0x101 << 16;                                           // 0x0010aed8: lui $a2, 0x101
    a2 = 0x01010101;  // a2 | 0x101                             // 0x0010aedc: ori $a2, $a2, 0x101
    a2 = a2 << 0x10;  // 64-bit                                 // 0x0010aee0: dsll $a2, $a2, 0x10
    a2 = a2 | 0x101;                                            // 0x0010aee4: ori $a2, $a2, 0x101
    a2 = a2 << 0x10;  // 64-bit                                 // 0x0010aee8: dsll $a2, $a2, 0x10
    a2 = a2 | 0x101;                                            // 0x0010aeec: ori $a2, $a2, 0x101
    a1 = a1 + 8;                                                // 0x0010aef0: addiu $a1, $a1, 8
label_0x10aef4:
    v0 = *(int64_t*)(a1);                                       // 0x0010aef4: ld $v0, 0($a1)
    v1 = ~v0;                                                   // 0x0010aef8: not $v1, $v0
    v0 = v0 - a2;  // 64-bit                                    // 0x0010aefc: dsubu $v0, $v0, $a2
    v0 = v0 & v1;                                               // 0x0010af00: and $v0, $v0, $v1
    v0 = v0 & a0;                                               // 0x0010af04: and $v0, $v0, $a0
    if (v0 == 0) { a1 = a1 + 8; goto label_0x10aef4; }          // 0x0010af08: beqzl $v0, 0x10aef4
    /* (delay slot executed only when the branch above is taken) */  // 0x0010af0c: addiu $a1, $a1, 8
    a0 = a1;                                                    // 0x0010af10: move $a0, $a1
label_0x10af14:
    v0 = *(int8_t*)(a0);                                        // 0x0010af14: lb $v0, 0($a0)
    /* nop */                                                   // 0x0010af18: nop 
    /* nop */                                                   // 0x0010af1c: nop 
    /* nop */                                                   // 0x0010af20: nop 
    /* nop */                                                   // 0x0010af24: nop 
    if (v0 != 0) { a0 = a0 + 1; goto label_0x10af14; }          // 0x0010af28: bnezl $v0, 0x10af14
    /* (delay slot executed only when the branch above is taken) */  // 0x0010af2c: addiu $a0, $a0, 1
    return;                                                     // 0x0010af30: jr $ra
    v0 = a0 - a3;                                               // 0x0010af34: subu $v0, $a0, $a3
}