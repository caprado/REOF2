void func_005a88f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = 0;                                                     // 0x005a88f0: move $a3, $zero
    t3 = 0x5a;                                                  // 0x005a88f4: addiu $t3, $zero, 0x5a
    t4 = 6;                                                     // 0x005a88f8: addiu $t4, $zero, 6
    v0 = 0x3a8;                                                 // 0x005a88fc: addiu $v0, $zero, 0x3a8
    v1 = a3 << 2;                                               // 0x005a8900: sll $v1, $a3, 2
label_0x5a8904:
    a2 = 0;                                                     // 0x005a8904: move $a2, $zero
    v1 = a0 + v1;                                               // 0x005a8908: addu $v1, $a0, $v1
    t0 = 0;                                                     // 0x005a890c: move $t0, $zero
    a1 = v1 + 0x1a;                                             // 0x005a8910: addiu $a1, $v1, 0x1a
    v1 = v1 + 0x1c;                                             // 0x005a8914: addiu $v1, $v1, 0x1c
    t1 = lo = (uint64_t)t0 * v0; hi = high32;                   // 0x005a8918: mult $t1, $t0, $v0
label_0x5a891c:
    t1 = a0 + t1;                                               // 0x005a891c: addu $t1, $a0, $t1
    t2 = t1 + 0x2e88;                                           // 0x005a8920: addiu $t2, $t1, 0x2e88
    t1 = *(int8_t*)((t1) + 0x2e6c);                             // 0x005a8924: lb $t1, 0x2e6c($t1)
    if (t1 == 0) goto label_0x5a89c8;                           // 0x005a8928: beqz $t1, 0x5a89c8
    /* nop */                                                   // 0x005a892c: nop 
    t1 = *(int8_t*)(a1);                                        // 0x005a8930: lb $t1, 0($a1)
    if (t1 != 0) goto label_0x5a8984;                           // 0x005a8934: bnez $t1, 0x5a8984
    /* nop */                                                   // 0x005a8938: nop 
    t1 = *(int16_t*)((t2) + 0xca);                              // 0x005a893c: lh $t1, 0xca($t2)
    if (t1 == 0) goto label_0x5a896c;                           // 0x005a8940: beqz $t1, 0x5a896c
    /* nop */                                                   // 0x005a8944: nop 
    t1 = *(uint8_t*)(v1);                                       // 0x005a8948: lbu $t1, 0($v1)
    if (t1 != t4) goto label_0x5a89c8;                          // 0x005a894c: bne $t1, $t4, 0x5a89c8
    /* nop */                                                   // 0x005a8950: nop 
    t1 = *(int16_t*)((t2) + 0xc8);                              // 0x005a8954: lh $t1, 0xc8($t2)
    t1 = t1 + -1;                                               // 0x005a8958: addiu $t1, $t1, -1
    if (t1 == t3) goto label_0x5a89c4;                          // 0x005a895c: beq $t1, $t3, 0x5a89c4
    /* nop */                                                   // 0x005a8960: nop 
    goto label_0x5a89cc;                                        // 0x005a8964: b 0x5a89cc
    t0 = t0 + 1;                                                // 0x005a8968: addiu $t0, $t0, 1
label_0x5a896c:
    t2 = *(int16_t*)((t2) + 0xc8);                              // 0x005a896c: lh $t2, 0xc8($t2)
    t1 = *(uint8_t*)(v1);                                       // 0x005a8970: lbu $t1, 0($v1)
    if (t2 == t1) goto label_0x5a89c4;                          // 0x005a8974: beq $t2, $t1, 0x5a89c4
    /* nop */                                                   // 0x005a8978: nop 
    goto label_0x5a89c8;                                        // 0x005a897c: b 0x5a89c8
    /* nop */                                                   // 0x005a8980: nop 
label_0x5a8984:
    t1 = *(int16_t*)((t2) + 0xca);                              // 0x005a8984: lh $t1, 0xca($t2)
    if (t1 != 0) goto label_0x5a89b4;                           // 0x005a8988: bnez $t1, 0x5a89b4
    /* nop */                                                   // 0x005a898c: nop 
    t1 = *(int16_t*)((t2) + 0xc8);                              // 0x005a8990: lh $t1, 0xc8($t2)
    if (t1 != t4) goto label_0x5a89c8;                          // 0x005a8994: bne $t1, $t4, 0x5a89c8
    /* nop */                                                   // 0x005a8998: nop 
    t1 = *(uint8_t*)(v1);                                       // 0x005a899c: lbu $t1, 0($v1)
    t1 = t1 + -1;                                               // 0x005a89a0: addiu $t1, $t1, -1
    if (t1 == t3) goto label_0x5a89c4;                          // 0x005a89a4: beq $t1, $t3, 0x5a89c4
    /* nop */                                                   // 0x005a89a8: nop 
    goto label_0x5a89c8;                                        // 0x005a89ac: b 0x5a89c8
    /* nop */                                                   // 0x005a89b0: nop 
label_0x5a89b4:
    t2 = *(int16_t*)((t2) + 0xc8);                              // 0x005a89b4: lh $t2, 0xc8($t2)
    t1 = *(uint8_t*)(v1);                                       // 0x005a89b8: lbu $t1, 0($v1)
    if (t2 != t1) goto label_0x5a89c8;                          // 0x005a89bc: bne $t2, $t1, 0x5a89c8
    /* nop */                                                   // 0x005a89c0: nop 
label_0x5a89c4:
    a2 = 1;                                                     // 0x005a89c4: addiu $a2, $zero, 1
label_0x5a89c8:
    t0 = t0 + 1;                                                // 0x005a89c8: addiu $t0, $t0, 1
label_0x5a89cc:
    t1 = (t0 < 4) ? 1 : 0;                                      // 0x005a89cc: slti $t1, $t0, 4
    if (t1 != 0) goto label_0x5a891c;                           // 0x005a89d0: bnez $t1, 0x5a891c
    t1 = lo = (uint64_t)t0 * v0; hi = high32;                   // 0x005a89d4: mult $t1, $t0, $v0
    if (a2 == 0) goto label_0x5a89fc;                           // 0x005a89d8: beqz $a2, 0x5a89fc
    /* nop */                                                   // 0x005a89dc: nop 
    v1 = *(int16_t*)((a0) + 0xa);                               // 0x005a89e0: lh $v1, 0xa($a0)
    a3 = a3 + 1;                                                // 0x005a89e4: addiu $a3, $a3, 1
    v1 = (a3 < v1) ? 1 : 0;                                     // 0x005a89e8: slt $v1, $a3, $v1
    if (v1 != 0) goto label_0x5a8904;                           // 0x005a89ec: bnez $v1, 0x5a8904
    v1 = a3 << 2;                                               // 0x005a89f0: sll $v1, $a3, 2
    goto label_0x5a8a00;                                        // 0x005a89f4: b 0x5a8a00
    v0 = 1;                                                     // 0x005a89f8: addiu $v0, $zero, 1
label_0x5a89fc:
    v0 = 0;                                                     // 0x005a89fc: move $v0, $zero
label_0x5a8a00:
    return;                                                     // 0x005a8a00: jr $ra
}