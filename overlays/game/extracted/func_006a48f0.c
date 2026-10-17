void func_006a48f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = *(uint8_t*)((a0) + 0xfd1);                             // 0x006a48f0: lbu $a3, 0xfd1($a0)
    v1 = 0x36 << 16;                                            // 0x006a48f4: lui $v1, 0x36
    t0 = *(uint8_t*)((a0) + 0xfee);                             // 0x006a48f8: lbu $t0, 0xfee($a0)
    v1 = 0x00362c70;  // v1 + 0x2c70                            // 0x006a48fc: addiu $v1, $v1, 0x2c70
    a2 = 3;                                                     // 0x006a4900: addiu $a2, $zero, 3
    a1 = a3 << 4;                                               // 0x006a4904: sll $a1, $a3, 4
    a1 = a1 - a3;                                               // 0x006a4908: subu $a1, $a1, $a3
    a1 = a1 << 3;                                               // 0x006a490c: sll $a1, $a1, 3
    if (t0 == a2) goto label_0x6a4a00;                          // 0x006a4910: beq $t0, $a2, 0x6a4a00
    t1 = v1 + a1;                                               // 0x006a4914: addu $t1, $v1, $a1
    v1 = 2;                                                     // 0x006a4918: addiu $v1, $zero, 2
    if (t0 == v1) goto label_0x6a49f4;                          // 0x006a491c: beq $t0, $v1, 0x6a49f4
    v1 = 1;                                                     // 0x006a4920: addiu $v1, $zero, 1
    if (t0 == v1) goto label_0x6a499c;                          // 0x006a4924: beq $t0, $v1, 0x6a499c
    at = 0x49 << 16;                                            // 0x006a4928: lui $at, 0x49
    if (t0 == 0) goto label_0x6a493c;                           // 0x006a492c: beqz $t0, 0x6a493c
    /* nop */                                                   // 0x006a4930: nop 
    goto label_0x6a4a00;                                        // 0x006a4934: b 0x6a4a00
    /* nop */                                                   // 0x006a4938: nop 
label_0x6a493c:
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x006a493c: lw $a1, 0xbb8($a0)
    v1 = 0x800 << 16;                                           // 0x006a4940: lui $v1, 0x800
    v1 = a1 & v1;                                               // 0x006a4944: and $v1, $a1, $v1
    if (v1 != 0) goto label_0x6a497c;                           // 0x006a4948: bnez $v1, 0x6a497c
    /* nop */                                                   // 0x006a494c: nop 
    v1 = *(uint8_t*)((a0) + 0xfd3);                             // 0x006a4950: lbu $v1, 0xfd3($a0)
    if (v1 == a2) goto label_0x6a4970;                          // 0x006a4954: beq $v1, $a2, 0x6a4970
    a1 = 3;                                                     // 0x006a4958: addiu $a1, $zero, 3
    *(uint8_t*)((a0) + 8) = 0;                                  // 0x006a495c: sb $zero, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x006a4960: sb $zero, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006a4964: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006a4968: sb $zero, 0xb($a0)
    *(uint8_t*)((a0) + 0xfd4) = 0;                              // 0x006a496c: sb $zero, 0xfd4($a0)
label_0x6a4970:
    v1 = 1;                                                     // 0x006a4970: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 0xfd3) = a1;                             // 0x006a4974: sb $a1, 0xfd3($a0)
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x006a4978: sb $v1, 1($a0)
label_0x6a497c:
    a1 = *(uint8_t*)((a0) + 0xfee);                             // 0x006a497c: lbu $a1, 0xfee($a0)
    v1 = 1;                                                     // 0x006a4980: addiu $v1, $zero, 1
    a1 = a1 + 1;                                                // 0x006a4984: addiu $a1, $a1, 1
    *(uint8_t*)((a0) + 0xfee) = a1;                             // 0x006a4988: sb $a1, 0xfee($a0)
    *(uint8_t*)((a0) + 0xfe8) = v1;                             // 0x006a498c: sb $v1, 0xfe8($a0)
    v1 = *(int16_t*)((a0) + 0x92);                              // 0x006a4990: lh $v1, 0x92($a0)
    goto label_0x6a4a00;                                        // 0x006a4994: b 0x6a4a00
    *(uint16_t*)((a0) + 0x1014) = v1;                           // 0x006a4998: sh $v1, 0x1014($a0)
label_0x6a499c:
    a1 = 0x48 << 16;                                            // 0x006a499c: lui $a1, 0x48
    a3 = g_004912bd;  // Global at 0x004912bd                   // 0x006a49a0: lbu $a3, 0x12bd($at)
    a1 = 0x0047c8e8;  // a1 + -0x3718                           // 0x006a49a4: addiu $a1, $a1, -0x3718
    v1 = 0x200 << 16;                                           // 0x006a49a8: lui $v1, 0x200
    a2 = a3 << 4;                                               // 0x006a49ac: sll $a2, $a3, 4
    a2 = a2 + a3;                                               // 0x006a49b0: addu $a2, $a2, $a3
    a2 = a2 << 8;                                               // 0x006a49b4: sll $a2, $a2, 8
    a1 = a1 + a2;                                               // 0x006a49b8: addu $a1, $a1, $a2
    a1 = *(int32_t*)(a1);                                       // 0x006a49bc: lw $a1, 0($a1)
    v1 = a1 & v1;                                               // 0x006a49c0: and $v1, $a1, $v1
    if (v1 == 0) goto label_0x6a49dc;                           // 0x006a49c4: beqz $v1, 0x6a49dc
    /* nop */                                                   // 0x006a49c8: nop 
    v1 = *(uint8_t*)((t1) + 7);                                 // 0x006a49cc: lbu $v1, 7($t1)
    v1 = v1 & 0xfe;                                             // 0x006a49d0: andi $v1, $v1, 0xfe
    goto label_0x6a4a00;                                        // 0x006a49d4: b 0x6a4a00
    *(uint8_t*)((t1) + 7) = v1;                                 // 0x006a49d8: sb $v1, 7($t1)
label_0x6a49dc:
    v1 = *(int8_t*)((a0) + 0xfe8);                              // 0x006a49dc: lb $v1, 0xfe8($a0)
    if (v1 != 0) goto label_0x6a4a00;                           // 0x006a49e0: bnez $v1, 0x6a4a00
    v1 = t0 + 1;                                                // 0x006a49e4: addiu $v1, $t0, 1
    *(uint8_t*)((a0) + 0xfee) = v1;                             // 0x006a49e8: sb $v1, 0xfee($a0)
    goto label_0x6a4a00;                                        // 0x006a49ec: b 0x6a4a00
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x006a49f0: sb $zero, 1($a0)
label_0x6a49f4:
    v1 = *(uint8_t*)((t1) + 7);                                 // 0x006a49f4: lbu $v1, 7($t1)
    v1 = v1 & 0xfe;                                             // 0x006a49f8: andi $v1, $v1, 0xfe
    *(uint8_t*)((t1) + 7) = v1;                                 // 0x006a49fc: sb $v1, 7($t1)
label_0x6a4a00:
    return;                                                     // 0x006a4a00: jr $ra
}