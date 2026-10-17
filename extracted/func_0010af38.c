void func_0010af38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = a0;                                                    // 0x0010af38: move $t0, $a0
    v0 = t0 & 7;                                                // 0x0010af3c: andi $v0, $t0, 7
    if (v0 != 0) { v0 = *(int8_t*)(a0); goto label_0x10b054; }  // 0x0010af40: bnezl $v0, 0x10b054
    /* (delay slot executed only when the branch above is taken) */  // 0x0010af44: lb $v0, 0($a0)
    v1 = t0 & 0xf;                                              // 0x0010af48: andi $v1, $t0, 0xf
    if (v1 != 0) { v0 = *(int64_t*)(t0); goto label_0x10afe4; } // 0x0010af4c: bnezl $v1, 0x10afe4
    /* (delay slot executed only when the branch above is taken) */  // 0x0010af50: ld $v0, 0($t0)
    a3 = 0x101 << 16;                                           // 0x0010af54: lui $a3, 0x101
    a3 = 0x01010101;  // a3 | 0x101                             // 0x0010af58: ori $a3, $a3, 0x101
    a3 = a3 << 0x10;  // 64-bit                                 // 0x0010af5c: dsll $a3, $a3, 0x10
    a3 = a3 | 0x101;                                            // 0x0010af60: ori $a3, $a3, 0x101
    a3 = a3 << 0x10;  // 64-bit                                 // 0x0010af64: dsll $a3, $a3, 0x10
    a3 = a3 | 0x101;                                            // 0x0010af68: ori $a3, $a3, 0x101
    v0 = *(vec128_t*)(t0);                                      // 0x0010af6c: lq $v0, 0($t0)
    t1 = (uint128_t)a3 << 64 | (uint64_t)a3;  // pack two 64-bit  // 0x0010af70: pcpyld $t1, $a3, $a3
    a0 = 0x8080 << 16;                                          // 0x0010af74: lui $a0, 0x8080
    a0 = 0x80808080;  // a0 | 0x8080                            // 0x0010af78: ori $a0, $a0, 0x8080
    a0 = a0 << 0x10;  // 64-bit                                 // 0x0010af7c: dsll $a0, $a0, 0x10
    a0 = a0 | 0x8080;                                           // 0x0010af80: ori $a0, $a0, 0x8080
    a0 = a0 << 0x10;  // 64-bit                                 // 0x0010af84: dsll $a0, $a0, 0x10
    a0 = a0 | 0x8080;                                           // 0x0010af88: ori $a0, $a0, 0x8080
    /* MMI: psubb $v1, $v0, $t1 */                              // 0x0010af8c: psubb $v1, $v0, $t1
    v0 = ~(0 | v0);  // 128-bit                                 // 0x0010af90: pnor $v0, $zero, $v0
    t2 = (uint128_t)a0 << 64 | (uint64_t)a0;  // pack two 64-bit  // 0x0010af94: pcpyld $t2, $a0, $a0
    v1 = v1 & v0;  // 128-bit                                   // 0x0010af98: pand $v1, $v1, $v0
    v1 = v1 & t2;  // 128-bit                                   // 0x0010af9c: pand $v1, $v1, $t2
    v0 = high64(v1) | high64(a0) << 64;                         // 0x0010afa0: pcpyud $v0, $v1, $a0
    v1 = v1 | v0;                                               // 0x0010afa4: or $v1, $v1, $v0
    if (v1 != 0) goto label_0x10b04c;                           // 0x0010afa8: bnez $v1, 0x10b04c
    a3 = t0;                                                    // 0x0010afac: move $a3, $t0
    a3 = a3 + 0x10;                                             // 0x0010afb0: addiu $a3, $a3, 0x10
    /* nop */                                                   // 0x0010afb4: nop 
label_0x10afb8:
    v0 = *(vec128_t*)(a3);                                      // 0x0010afb8: lq $v0, 0($a3)
    v1 = ~(0 | v0);  // 128-bit                                 // 0x0010afbc: pnor $v1, $zero, $v0
    /* MMI: psubb $v0, $v0, $t1 */                              // 0x0010afc0: psubb $v0, $v0, $t1
    v0 = v0 & v1;  // 128-bit                                   // 0x0010afc4: pand $v0, $v0, $v1
    v0 = v0 & t2;  // 128-bit                                   // 0x0010afc8: pand $v0, $v0, $t2
    v1 = high64(v0) | high64(a0) << 64;                         // 0x0010afcc: pcpyud $v1, $v0, $a0
    v0 = v0 | v1;                                               // 0x0010afd0: or $v0, $v0, $v1
    if (v0 == 0) goto label_0x10afb8;                           // 0x0010afd4: beqz $v0, 0x10afb8
    a3 = a3 + 0x10;                                             // 0x0010afd8: addiu $a3, $a3, 0x10
    goto label_0x10b04c;                                        // 0x0010afdc: b 0x10b04c
    a3 = a3 + -0x10;                                            // 0x0010afe0: addiu $a3, $a3, -0x10
label_0x10afe4:
    t1 = 0x101 << 16;                                           // 0x0010afe4: lui $t1, 0x101
    t1 = 0x01010101;  // t1 | 0x101                             // 0x0010afe8: ori $t1, $t1, 0x101
    t1 = t1 << 0x10;  // 64-bit                                 // 0x0010afec: dsll $t1, $t1, 0x10
    t1 = t1 | 0x101;                                            // 0x0010aff0: ori $t1, $t1, 0x101
    t1 = t1 << 0x10;  // 64-bit                                 // 0x0010aff4: dsll $t1, $t1, 0x10
    t1 = t1 | 0x101;                                            // 0x0010aff8: ori $t1, $t1, 0x101
    a0 = 0x8080 << 16;                                          // 0x0010affc: lui $a0, 0x8080
    a0 = 0x80808080;  // a0 | 0x8080                            // 0x0010b000: ori $a0, $a0, 0x8080
    a0 = a0 << 0x10;  // 64-bit                                 // 0x0010b004: dsll $a0, $a0, 0x10
    a0 = a0 | 0x8080;                                           // 0x0010b008: ori $a0, $a0, 0x8080
    a0 = a0 << 0x10;  // 64-bit                                 // 0x0010b00c: dsll $a0, $a0, 0x10
    a0 = a0 | 0x8080;                                           // 0x0010b010: ori $a0, $a0, 0x8080
    v1 = v0 - t1;  // 64-bit                                    // 0x0010b014: dsubu $v1, $v0, $t1
    v0 = ~v0;                                                   // 0x0010b018: not $v0, $v0
    v1 = v1 & v0;                                               // 0x0010b01c: and $v1, $v1, $v0
    v1 = v1 & a0;                                               // 0x0010b020: and $v1, $v1, $a0
    if (v1 != 0) goto label_0x10b04c;                           // 0x0010b024: bnez $v1, 0x10b04c
    a3 = t0;                                                    // 0x0010b028: move $a3, $t0
    a3 = a3 + 8;                                                // 0x0010b02c: addiu $a3, $a3, 8
label_0x10b030:
    v0 = *(int64_t*)(a3);                                       // 0x0010b030: ld $v0, 0($a3)
    v1 = ~v0;                                                   // 0x0010b034: not $v1, $v0
    v0 = v0 - t1;  // 64-bit                                    // 0x0010b038: dsubu $v0, $v0, $t1
    v0 = v0 & v1;                                               // 0x0010b03c: and $v0, $v0, $v1
    v0 = v0 & a0;                                               // 0x0010b040: and $v0, $v0, $a0
    if (v0 == 0) { a3 = a3 + 8; goto label_0x10b030; }          // 0x0010b044: beqzl $v0, 0x10b030
    /* (delay slot executed only when the branch above is taken) */  // 0x0010b048: addiu $a3, $a3, 8
label_0x10b04c:
    a0 = a3;                                                    // 0x0010b04c: move $a0, $a3
    v0 = *(int8_t*)(a0);                                        // 0x0010b050: lb $v0, 0($a0)
label_0x10b054:
    if (v0 == 0) goto label_0x10b07c;                           // 0x0010b054: beqz $v0, 0x10b07c
    a2 = a2 + -1;                                               // 0x0010b058: addiu $a2, $a2, -1
    a0 = a0 + 1;                                                // 0x0010b05c: addiu $a0, $a0, 1
label_0x10b060:
    v0 = *(int8_t*)(a0);                                        // 0x0010b060: lb $v0, 0($a0)
    /* nop */                                                   // 0x0010b064: nop 
    /* nop */                                                   // 0x0010b068: nop 
    /* nop */                                                   // 0x0010b06c: nop 
    /* nop */                                                   // 0x0010b070: nop 
    if (v0 != 0) { a0 = a0 + 1; goto label_0x10b060; }          // 0x0010b074: bnezl $v0, 0x10b060
    /* (delay slot executed only when the branch above is taken) */  // 0x0010b078: addiu $a0, $a0, 1
label_0x10b07c:
    v0 = 0xffff << 16;                                          // 0x0010b07c: lui $v0, 0xffff
    v0 = 0xffffffff;  // v0 | 0xffff                            // 0x0010b080: ori $v0, $v0, 0xffff
    if (a2 == v0) goto label_0x10b0dc;                          // 0x0010b084: beq $a2, $v0, 0x10b0dc
    /* nop */                                                   // 0x0010b088: nop 
    v0 = *(uint8_t*)(a1);                                       // 0x0010b08c: lbu $v0, 0($a1)
    a1 = a1 + 1;                                                // 0x0010b090: addiu $a1, $a1, 1
    *(uint8_t*)(a0) = v0;                                       // 0x0010b094: sb $v0, 0($a0)
    v0 = v0 << 0x18;                                            // 0x0010b098: sll $v0, $v0, 0x18
    if (v0 == 0) goto label_0x10b0dc;                           // 0x0010b09c: beqz $v0, 0x10b0dc
    a0 = a0 + 1;                                                // 0x0010b0a0: addiu $a0, $a0, 1
    v1 = 0xffff << 16;                                          // 0x0010b0a4: lui $v1, 0xffff
    v1 = 0xffffffff;  // v1 | 0xffff                            // 0x0010b0a8: ori $v1, $v1, 0xffff
    /* nop */                                                   // 0x0010b0ac: nop 
label_0x10b0b0:
    if (a2 == 0) { *(uint8_t*)(a0) = 0; goto label_0x10b0b8; }  // 0x0010b0b0: beqzl $a2, 0x10b0b8
    /* (delay slot executed only when the branch above is taken) */  // 0x0010b0b4: sb $zero, 0($a0)
label_0x10b0b8:
    a2 = a2 + -1;                                               // 0x0010b0b8: addiu $a2, $a2, -1
    if (a2 == v1) goto label_0x10b0dc;                          // 0x0010b0bc: beq $a2, $v1, 0x10b0dc
    /* nop */                                                   // 0x0010b0c0: nop 
    v0 = *(uint8_t*)(a1);                                       // 0x0010b0c4: lbu $v0, 0($a1)
    a1 = a1 + 1;                                                // 0x0010b0c8: addiu $a1, $a1, 1
    *(uint8_t*)(a0) = v0;                                       // 0x0010b0cc: sb $v0, 0($a0)
    v0 = v0 << 0x18;                                            // 0x0010b0d0: sll $v0, $v0, 0x18
    if (v0 != 0) goto label_0x10b0b0;                           // 0x0010b0d4: bnez $v0, 0x10b0b0
    a0 = a0 + 1;                                                // 0x0010b0d8: addiu $a0, $a0, 1
label_0x10b0dc:
    return;                                                     // 0x0010b0dc: jr $ra
    v0 = t0;                                                    // 0x0010b0e0: move $v0, $t0
}