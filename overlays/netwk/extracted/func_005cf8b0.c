void func_005cf8b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int8_t*)((a0) + 4);                                  // 0x005cf8b0: lb $a1, 4($a0)
    if (a1 != 0) goto label_0x5cf900;                           // 0x005cf8b4: bnez $a1, 0x5cf900
    v1 = *(int32_t*)((a0) + 0x10);                              // 0x005cf8b8: lw $v1, 0x10($a0)
    a1 = a1 + 1;                                                // 0x005cf8bc: addiu $a1, $a1, 1
    *(uint8_t*)((a0) + 4) = a1;                                 // 0x005cf8c0: sb $a1, 4($a0)
    a1 = *(int8_t*)((a0) + 3);                                  // 0x005cf8c4: lb $a1, 3($a0)
    if (a1 == 0) goto label_0x5cf904;                           // 0x005cf8c8: beqz $a1, 0x5cf904
    a3 = 1;                                                     // 0x005cf8cc: addiu $a3, $zero, 1
    a2 = *(int16_t*)((v1) + 0xa);                               // 0x005cf8d0: lh $a2, 0xa($v1)
    a1 = 3;                                                     // 0x005cf8d4: addiu $a1, $zero, 3
    if (a2 == a1) goto label_0x5cf900;                          // 0x005cf8d8: beq $a2, $a1, 0x5cf900
    /* nop */                                                   // 0x005cf8dc: nop 
    a3 = *(uint16_t*)((a0) + 0x24);                             // 0x005cf8e0: lhu $a3, 0x24($a0)
    a1 = 0xff80 << 16;                                          // 0x005cf8e4: lui $a1, 0xff80
    a2 = 0xff804000;  // a1 | 0x4000                            // 0x005cf8e8: ori $a2, $a1, 0x4000
    a1 = 1;                                                     // 0x005cf8ec: addiu $a1, $zero, 1
    a3 = a3 | 0x400;                                            // 0x005cf8f0: ori $a3, $a3, 0x400
    *(uint16_t*)((a0) + 0x24) = a3;                             // 0x005cf8f4: sh $a3, 0x24($a0)
    *(uint32_t*)((a0) + 0x2c) = a2;                             // 0x005cf8f8: sw $a2, 0x2c($a0)
    *(uint16_t*)((a0) + 0x3a) = a1;                             // 0x005cf8fc: sh $a1, 0x3a($a0)
label_0x5cf900:
    a3 = 1;                                                     // 0x005cf900: addiu $a3, $zero, 1
label_0x5cf904:
    a2 = 0x28;                                                  // 0x005cf904: addiu $a2, $zero, 0x28
    *(uint8_t*)((a0) + 1) = a3;                                 // 0x005cf908: sb $a3, 1($a0)
    a1 = 4;                                                     // 0x005cf90c: addiu $a1, $zero, 4
    *(uint16_t*)((a0) + 0x26) = a2;                             // 0x005cf910: sh $a2, 0x26($a0)
    a2 = *(int16_t*)((v1) + 0xa);                               // 0x005cf914: lh $a2, 0xa($v1)
    if (a2 == a1) goto label_0x5cf964;                          // 0x005cf918: beq $a2, $a1, 0x5cf964
    a1 = 3;                                                     // 0x005cf91c: addiu $a1, $zero, 3
    if (a2 == a1) goto label_0x5cf958;                          // 0x005cf920: beq $a2, $a1, 0x5cf958
    /* nop */                                                   // 0x005cf924: nop 
    a1 = 2;                                                     // 0x005cf928: addiu $a1, $zero, 2
    if (a2 == a1) goto label_0x5cf950;                          // 0x005cf92c: beq $a2, $a1, 0x5cf950
    a1 = 0x101;                                                 // 0x005cf930: addiu $a1, $zero, 0x101
    if (a2 == a3) goto label_0x5cf94c;                          // 0x005cf934: beq $a2, $a3, 0x5cf94c
    /* nop */                                                   // 0x005cf938: nop 
    if (a2 == 0) goto label_0x5cf94c;                           // 0x005cf93c: beqz $a2, 0x5cf94c
    /* nop */                                                   // 0x005cf940: nop 
    goto label_0x5cf978;                                        // 0x005cf944: b 0x5cf978
    a2 = *(int16_t*)((v1) + 0xa);                               // 0x005cf948: lh $a2, 0xa($v1)
label_0x5cf94c:
    a1 = 0x101;                                                 // 0x005cf94c: addiu $a1, $zero, 0x101
label_0x5cf950:
    goto label_0x5cf974;                                        // 0x005cf950: b 0x5cf974
    *(uint16_t*)((a0) + 0x22) = a1;                             // 0x005cf954: sh $a1, 0x22($a0)
label_0x5cf958:
    a1 = 0x103;                                                 // 0x005cf958: addiu $a1, $zero, 0x103
    goto label_0x5cf974;                                        // 0x005cf95c: b 0x5cf974
    *(uint16_t*)((a0) + 0x22) = a1;                             // 0x005cf960: sh $a1, 0x22($a0)
label_0x5cf964:
    a2 = 0x100;                                                 // 0x005cf964: addiu $a2, $zero, 0x100
    a1 = 0x7b;                                                  // 0x005cf968: addiu $a1, $zero, 0x7b
    *(uint16_t*)((a0) + 0x26) = a2;                             // 0x005cf96c: sh $a2, 0x26($a0)
    *(uint16_t*)((a0) + 0x22) = a1;                             // 0x005cf970: sh $a1, 0x22($a0)
label_0x5cf974:
    a2 = *(int16_t*)((v1) + 0xa);                               // 0x005cf974: lh $a2, 0xa($v1)
label_0x5cf978:
    a1 = 0x5f << 16;                                            // 0x005cf978: lui $a1, 0x5f
    a1 = 0x005ebf00;  // a1 + -0x4100                           // 0x005cf97c: addiu $a1, $a1, -0x4100
    a2 = a2 << 1;                                               // 0x005cf980: sll $a2, $a2, 1
    a1 = a1 + a2;                                               // 0x005cf984: addu $a1, $a1, $a2
    a1 = *(int16_t*)(a1);                                       // 0x005cf988: lh $a1, 0($a1)
    *(uint16_t*)((a0) + 0x28) = a1;                             // 0x005cf98c: sh $a1, 0x28($a0)
    a1 = *(int8_t*)((a0) + 3);                                  // 0x005cf990: lb $a1, 3($a0)
    if (a1 == 0) goto label_0x5cfa04;                           // 0x005cf994: beqz $a1, 0x5cfa04
    /* nop */                                                   // 0x005cf998: nop 
    a1 = *(int16_t*)((v1) + 0xa);                               // 0x005cf99c: lh $a1, 0xa($v1)
    v1 = 3;                                                     // 0x005cf9a0: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x5cf9f4;                          // 0x005cf9a4: beq $a1, $v1, 0x5cf9f4
    a1 = 0x3200 << 16;                                          // 0x005cf9a8: lui $a1, 0x3200
    a2 = *(uint16_t*)((a0) + 0x22);                             // 0x005cf9ac: lhu $a2, 0x22($a0)
    v1 = 0xff80 << 16;                                          // 0x005cf9b0: lui $v1, 0xff80
    a1 = 0x40;                                                  // 0x005cf9b4: addiu $a1, $zero, 0x40
    v1 = 0xff804000;  // v1 | 0x4000                            // 0x005cf9b8: ori $v1, $v1, 0x4000
    a2 = a2 + 1;                                                // 0x005cf9bc: addiu $a2, $a2, 1
    *(uint16_t*)((a0) + 0x22) = a2;                             // 0x005cf9c0: sh $a2, 0x22($a0)
    *(uint16_t*)((a0) + 0x42) = 0;                              // 0x005cf9c4: sh $zero, 0x42($a0)
    *(uint16_t*)((a0) + 0x44) = a1;                             // 0x005cf9c8: sh $a1, 0x44($a0)
    *(uint16_t*)((a0) + 0x46) = a1;                             // 0x005cf9cc: sh $a1, 0x46($a0)
    a2 = *(int16_t*)((a0) + 0x40);                              // 0x005cf9d0: lh $a2, 0x40($a0)
    a1 = *(int16_t*)((a0) + 0x3a);                              // 0x005cf9d4: lh $a1, 0x3a($a0)
    a1 = a2 - a1;                                               // 0x005cf9d8: subu $a1, $a2, $a1
    *(uint16_t*)((a0) + 0x40) = a1;                             // 0x005cf9dc: sh $a1, 0x40($a0)
    a1 = *(int16_t*)((a0) + 0x40);                              // 0x005cf9e0: lh $a1, 0x40($a0)
    a1 = a1 & 0x3f;                                             // 0x005cf9e4: andi $a1, $a1, 0x3f
    *(uint16_t*)((a0) + 0x40) = a1;                             // 0x005cf9e8: sh $a1, 0x40($a0)
    goto label_0x5cfa04;                                        // 0x005cf9ec: b 0x5cfa04
    *(uint32_t*)((a0) + 0x2c) = v1;                             // 0x005cf9f0: sw $v1, 0x2c($a0)
label_0x5cf9f4:
    v1 = 0x89;                                                  // 0x005cf9f4: addiu $v1, $zero, 0x89
    a1 = 0x32003cff;  // a1 | 0x3cff                            // 0x005cf9f8: ori $a1, $a1, 0x3cff
    *(uint32_t*)((a0) + 0x2c) = a1;                             // 0x005cf9fc: sw $a1, 0x2c($a0)
    *(uint16_t*)((a0) + 0x22) = v1;                             // 0x005cfa00: sh $v1, 0x22($a0)
label_0x5cfa04:
    return;                                                     // 0x005cfa04: jr $ra
}