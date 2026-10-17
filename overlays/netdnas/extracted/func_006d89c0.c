void func_006d89c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t3 = a0;                                                    // 0x006d89c0: move $t3, $a0
    t1 = 0;                                                     // 0x006d89c4: move $t1, $zero
    t4 = 0;                                                     // 0x006d89c8: move $t4, $zero
    v0 = a1 & 8;                                                // 0x006d89cc: andi $v0, $a1, 8
    if (v0 == 0) goto label_0x6d8a14;                           // 0x006d89d0: beqz $v0, 0x6d8a14
    t2 = 0;                                                     // 0x006d89d4: move $t2, $zero
    v0 = a3 & 0x80;                                             // 0x006d89d8: andi $v0, $a3, 0x80
    if (v0 == 0) goto label_0x6d89f4;                           // 0x006d89dc: beqz $v0, 0x6d89f4
    v0 = a3 & 0xf;                                              // 0x006d89e0: andi $v0, $a3, 0xf
    v0 = v0 << 3;                                               // 0x006d89e4: sll $v0, $v0, 3
    v0 = v0 + t3;                                               // 0x006d89e8: addu $v0, $v0, $t3
    goto label_0x6d89f8;                                        // 0x006d89ec: b 0x6d89f8
    t1 = *(int64_t*)((v0) + 0x48);                              // 0x006d89f0: ld $t1, 0x48($v0)
label_0x6d89f4:
    t1 = a3;                                                    // 0x006d89f4: move $t1, $a3
label_0x6d89f8:
    a0 = *(int32_t*)((t3) + 0xd0);                              // 0x006d89f8: lw $a0, 0xd0($t3)
    if (a0 < 0) goto label_0x6d8b30;                            // 0x006d89fc: bltz $a0, 0x6d8b30
    t4 = t1;                                                    // 0x006d8a00: move $t4, $t1
    v0 = 0x28;                                                  // 0x006d8a04: addiu $v0, $zero, 0x28
    v1 = *(int32_t*)((t3) + 0x10);                              // 0x006d8a08: lw $v1, 0x10($t3)
    v0 = lo = (uint64_t)a0 * v0; hi = high32;                   // 0x006d8a0c: mult $v0, $a0, $v0
    t2 = v1 + v0;                                               // 0x006d8a10: addu $t2, $v1, $v0
label_0x6d8a14:
    v0 = ((unsigned)a1 < (unsigned)0xb) ? 1 : 0;                // 0x006d8a14: sltiu $v0, $a1, 0xb
    if (v0 == 0) goto label_0x6d8b18;                           // 0x006d8a18: beqz $v0, 0x6d8b18
    v0 = 0x75 << 16;                                            // 0x006d8a1c: lui $v0, 0x75
    v1 = a1 << 2;                                               // 0x006d8a20: sll $v1, $a1, 2
    v0 = 0x0074d330;  // v0 + -0x2cd0                           // 0x006d8a24: addiu $v0, $v0, -0x2cd0
    v1 = v1 + v0;                                               // 0x006d8a28: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006d8a2c: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006d8a30: jr $a0
    /* nop */                                                   // 0x006d8a34: nop 
label_0x6d8a38:
    v1 = t0 << 8;                                               // 0x006d8a38: sll $v1, $t0, 8
    a1 = *(int32_t*)((t3) + 0x3c);                              // 0x006d8a3c: lw $a1, 0x3c($t3)
    v1 = a3 | v1;                                               // 0x006d8a40: or $v1, $a3, $v1
    a0 = *(int32_t*)((t3) + 0xd0);                              // 0x006d8a44: lw $a0, 0xd0($t3)
    v1 = v1 << 2;                                               // 0x006d8a48: sll $v1, $v1, 2
    v0 = 0;                                                     // 0x006d8a4c: move $v0, $zero
    v1 = v1 + a1;                                               // 0x006d8a50: addu $v1, $v1, $a1
    return;                                                     // 0x006d8a54: jr $ra
    *(uint32_t*)(v1) = a0;                                      // 0x006d8a58: sw $a0, 0($v1)
label_0x6d8a5c:
    v0 = 1;                                                     // 0x006d8a5c: addiu $v0, $zero, 1
    goto label_0x6d8b6c;                                        // 0x006d8a60: b 0x6d8b6c
    *(uint32_t*)((t3) + 0xd4) = v0;                             // 0x006d8a64: sw $v0, 0xd4($t3)
label_0x6d8a68:
    goto label_0x6d8b6c;                                        // 0x006d8a68: b 0x6d8b6c
    *(uint32_t*)((t3) + 0xd4) = 0;                              // 0x006d8a6c: sw $zero, 0xd4($t3)
label_0x6d8a70:
    if (t1 <= 0) goto label_0x6d8b20;                           // 0x006d8a70: blez $t1, 0x6d8b20
    a0 = a2 & 0x80;                                             // 0x006d8a74: andi $a0, $a2, 0x80
    v1 = *(int32_t*)((t2) + 0x20);                              // 0x006d8a78: lw $v1, 0x20($t2)
    if (v1 == 0) goto label_0x6d8b20;                           // 0x006d8a7c: beqz $v1, 0x6d8b20
    /* nop */                                                   // 0x006d8a80: nop 
    /* nop */                                                   // 0x006d8a84: nop 
label_0x6d8a88:
    t1 = t1 + -1;                                               // 0x006d8a88: daddiu $t1, $t1, -1
    if (t1 <= 0) goto label_0x6d8b20;                           // 0x006d8a8c: blez $t1, 0x6d8b20
    t2 = v1;                                                    // 0x006d8a90: move $t2, $v1
    v0 = *(int32_t*)((t2) + 0x20);                              // 0x006d8a94: lw $v0, 0x20($t2)
    if (v0 != 0) goto label_0x6d8a88;                           // 0x006d8a98: bnez $v0, 0x6d8a88
    v1 = v0;                                                    // 0x006d8a9c: move $v1, $v0
    goto label_0x6d8b20;                                        // 0x006d8aa0: b 0x6d8b20
    /* nop */                                                   // 0x006d8aa4: nop 
label_0x6d8aa8:
    if (t1 <= 0) goto label_0x6d8b20;                           // 0x006d8aa8: blez $t1, 0x6d8b20
    a0 = a2 & 0x80;                                             // 0x006d8aac: andi $a0, $a2, 0x80
    v1 = *(int32_t*)((t2) + 0x18);                              // 0x006d8ab0: lw $v1, 0x18($t2)
    if (v1 == 0) goto label_0x6d8b20;                           // 0x006d8ab4: beqz $v1, 0x6d8b20
    /* nop */                                                   // 0x006d8ab8: nop 
    /* nop */                                                   // 0x006d8abc: nop 
label_0x6d8ac0:
    t1 = t1 + -1;                                               // 0x006d8ac0: daddiu $t1, $t1, -1
    if (t1 <= 0) goto label_0x6d8b20;                           // 0x006d8ac4: blez $t1, 0x6d8b20
    t2 = v1;                                                    // 0x006d8ac8: move $t2, $v1
    v0 = *(int32_t*)((t2) + 0x18);                              // 0x006d8acc: lw $v0, 0x18($t2)
    if (v0 != 0) goto label_0x6d8ac0;                           // 0x006d8ad0: bnez $v0, 0x6d8ac0
    v1 = v0;                                                    // 0x006d8ad4: move $v1, $v0
    goto label_0x6d8b20;                                        // 0x006d8ad8: b 0x6d8b20
    /* nop */                                                   // 0x006d8adc: nop 
label_0x6d8ae0:
    if (t1 <= 0) goto label_0x6d8b20;                           // 0x006d8ae0: blez $t1, 0x6d8b20
    a0 = a2 & 0x80;                                             // 0x006d8ae4: andi $a0, $a2, 0x80
    v1 = *(int32_t*)((t2) + 0x1c);                              // 0x006d8ae8: lw $v1, 0x1c($t2)
    if (v1 == 0) goto label_0x6d8b20;                           // 0x006d8aec: beqz $v1, 0x6d8b20
    /* nop */                                                   // 0x006d8af0: nop 
    /* nop */                                                   // 0x006d8af4: nop 
label_0x6d8af8:
    t1 = t1 + -1;                                               // 0x006d8af8: daddiu $t1, $t1, -1
    if (t1 <= 0) goto label_0x6d8b20;                           // 0x006d8afc: blez $t1, 0x6d8b20
    t2 = v1;                                                    // 0x006d8b00: move $t2, $v1
    v0 = *(int32_t*)((t2) + 0x1c);                              // 0x006d8b04: lw $v0, 0x1c($t2)
    if (v0 != 0) goto label_0x6d8af8;                           // 0x006d8b08: bnez $v0, 0x6d8af8
    v1 = v0;                                                    // 0x006d8b0c: move $v1, $v0
    goto label_0x6d8b20;                                        // 0x006d8b10: b 0x6d8b20
    /* nop */                                                   // 0x006d8b14: nop 
label_0x6d8b18:
    return;                                                     // 0x006d8b18: jr $ra
    v0 = 3;                                                     // 0x006d8b1c: addiu $v0, $zero, 3
label_0x6d8b20:
    if (a0 != 0) goto label_0x6d8b38;                           // 0x006d8b20: bnez $a0, 0x6d8b38
    v0 = a2 & 0xf;                                              // 0x006d8b24: andi $v0, $a2, 0xf
    if (t1 == 0) { v1 = *(int32_t*)((t3) + 0x10); goto label_0x6d8b4c; }  // 0x006d8b28: beqzl $t1, 0x6d8b4c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d8b2c: lw $v1, 0x10($t3)
label_0x6d8b30:
    return;                                                     // 0x006d8b30: jr $ra
    v0 = 2;                                                     // 0x006d8b34: addiu $v0, $zero, 2
label_0x6d8b38:
    v1 = t4 - t1;  // 64-bit                                    // 0x006d8b38: dsubu $v1, $t4, $t1
    v0 = v0 << 3;                                               // 0x006d8b3c: sll $v0, $v0, 3
    v0 = v0 + t3;                                               // 0x006d8b40: addu $v0, $v0, $t3
    *(uint64_t*)((v0) + 0x48) = v1;                             // 0x006d8b44: sd $v1, 0x48($v0)
    v1 = *(int32_t*)((t3) + 0x10);                              // 0x006d8b48: lw $v1, 0x10($t3)
label_0x6d8b4c:
    a0 = 0xcccc << 16;                                          // 0x006d8b4c: lui $a0, 0xcccc
    a0 = 0xcccccccd;  // a0 | 0xcccd                            // 0x006d8b50: ori $a0, $a0, 0xcccd
    v0 = 0;                                                     // 0x006d8b54: move $v0, $zero
    v1 = t2 - v1;                                               // 0x006d8b58: subu $v1, $t2, $v1
    v1 = lo = (uint64_t)v1 * a0; hi = high32;                   // 0x006d8b5c: mult $v1, $v1, $a0
    v1 = v1 >> 3;                                               // 0x006d8b60: sra $v1, $v1, 3
    return;                                                     // 0x006d8b64: jr $ra
    *(uint32_t*)((t3) + 0xd0) = v1;                             // 0x006d8b68: sw $v1, 0xd0($t3)
label_0x6d8b6c:
    if (a2 == 0) goto label_0x6d8b84;                           // 0x006d8b6c: beqz $a2, 0x6d8b84
    v1 = a2 << 2;                                               // 0x006d8b70: sll $v1, $a2, 2
    v0 = *(int32_t*)((t3) + 0x3c);                              // 0x006d8b74: lw $v0, 0x3c($t3)
    v1 = v1 + v0;                                               // 0x006d8b78: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006d8b7c: lw $a0, 0($v1)
    *(uint32_t*)((t3) + 0xd0) = a0;                             // 0x006d8b80: sw $a0, 0xd0($t3)
label_0x6d8b84:
    return;                                                     // 0x006d8b84: jr $ra
    v0 = 0;                                                     // 0x006d8b88: move $v0, $zero
}