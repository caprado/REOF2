void func_006a5780() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = *(uint8_t*)((a0) + 0xfee);                             // 0x006a5780: lbu $a3, 0xfee($a0)
    v1 = 2;                                                     // 0x006a5784: addiu $v1, $zero, 2
    if (a3 == v1) goto label_0x6a58b0;                          // 0x006a5788: beq $a3, $v1, 0x6a58b0
    a2 = 1;                                                     // 0x006a578c: addiu $a2, $zero, 1
    if (a3 == a2) goto label_0x6a5814;                          // 0x006a5790: beq $a3, $a2, 0x6a5814
    at = 0x31 << 16;                                            // 0x006a5794: lui $at, 0x31
    if (a3 == 0) goto label_0x6a57a8;                           // 0x006a5798: beqz $a3, 0x6a57a8
    v1 = 0x64d;                                                 // 0x006a579c: addiu $v1, $zero, 0x64d
    goto label_0x6a58b0;                                        // 0x006a57a0: b 0x6a58b0
    /* nop */                                                   // 0x006a57a4: nop 
label_0x6a57a8:
    a1 = 0xff;                                                  // 0x006a57a8: addiu $a1, $zero, 0xff
    *(uint16_t*)((a0) + 0xff0) = v1;                            // 0x006a57ac: sh $v1, 0xff0($a0)
    *(uint16_t*)((a0) + 0xff2) = 0;                             // 0x006a57b0: sh $zero, 0xff2($a0)
    v1 = 0x800 << 16;                                           // 0x006a57b4: lui $v1, 0x800
    *(uint8_t*)((a0) + 0x1167) = a2;                            // 0x006a57b8: sb $a2, 0x1167($a0)
    *(uint8_t*)((a0) + 0xfe8) = a2;                             // 0x006a57bc: sb $a2, 0xfe8($a0)
    *(uint8_t*)((a0) + 0xfd3) = a1;                             // 0x006a57c0: sb $a1, 0xfd3($a0)
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x006a57c4: lw $a1, 0xbb8($a0)
    v1 = a1 & v1;                                               // 0x006a57c8: and $v1, $a1, $v1
    if (v1 != 0) goto label_0x6a5804;                           // 0x006a57cc: bnez $v1, 0x6a5804
    /* nop */                                                   // 0x006a57d0: nop 
    a1 = *(uint8_t*)((a0) + 0xfd3);                             // 0x006a57d4: lbu $a1, 0xfd3($a0)
    v1 = 8;                                                     // 0x006a57d8: addiu $v1, $zero, 8
    if (a1 == v1) goto label_0x6a57f8;                          // 0x006a57dc: beq $a1, $v1, 0x6a57f8
    a1 = 8;                                                     // 0x006a57e0: addiu $a1, $zero, 8
    *(uint8_t*)((a0) + 8) = 0;                                  // 0x006a57e4: sb $zero, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x006a57e8: sb $zero, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006a57ec: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006a57f0: sb $zero, 0xb($a0)
    *(uint8_t*)((a0) + 0xfd4) = 0;                              // 0x006a57f4: sb $zero, 0xfd4($a0)
label_0x6a57f8:
    v1 = 1;                                                     // 0x006a57f8: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 0xfd3) = a1;                             // 0x006a57fc: sb $a1, 0xfd3($a0)
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x006a5800: sb $v1, 1($a0)
label_0x6a5804:
    v1 = *(uint8_t*)((a0) + 0xfee);                             // 0x006a5804: lbu $v1, 0xfee($a0)
    v1 = v1 + 1;                                                // 0x006a5808: addiu $v1, $v1, 1
    goto label_0x6a58b0;                                        // 0x006a580c: b 0x6a58b0
    *(uint8_t*)((a0) + 0xfee) = v1;                             // 0x006a5810: sb $v1, 0xfee($a0)
label_0x6a5814:
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x006a5814: lhu $v1, 0x37ba($at)
    if (v1 == a2) goto label_0x6a5844;                          // 0x006a5818: beq $v1, $a2, 0x6a5844
    /* nop */                                                   // 0x006a581c: nop 
    a1 = *(uint16_t*)((a0) + 0xbc8);                            // 0x006a5820: lhu $a1, 0xbc8($a0)
    v1 = 0x79;                                                  // 0x006a5824: addiu $v1, $zero, 0x79
    if (a1 != v1) goto label_0x6a5844;                          // 0x006a5828: bne $a1, $v1, 0x6a5844
    at = 0x49 << 16;                                            // 0x006a582c: lui $at, 0x49
    v1 = g_0048fff4;  // Global at 0x0048fff4                   // 0x006a5830: lw $v1, -0xc($at)
    v1 = v1 & 0x100;                                            // 0x006a5834: andi $v1, $v1, 0x100
    if (v1 == 0) goto label_0x6a5844;                           // 0x006a5838: beqz $v1, 0x6a5844
    v1 = a3 + 1;                                                // 0x006a583c: addiu $v1, $a3, 1
    *(uint8_t*)((a0) + 0xfee) = v1;                             // 0x006a5840: sb $v1, 0xfee($a0)
label_0x6a5844:
    v1 = *(int8_t*)((a0) + 0xfe8);                              // 0x006a5844: lb $v1, 0xfe8($a0)
    if (v1 != 0) goto label_0x6a58b0;                           // 0x006a5848: bnez $v1, 0x6a58b0
    v1 = 0x64d;                                                 // 0x006a584c: addiu $v1, $zero, 0x64d
    a2 = 1;                                                     // 0x006a5850: addiu $a2, $zero, 1
    *(uint16_t*)((a0) + 0xff0) = v1;                            // 0x006a5854: sh $v1, 0xff0($a0)
    a1 = 0xff;                                                  // 0x006a5858: addiu $a1, $zero, 0xff
    *(uint16_t*)((a0) + 0xff2) = 0;                             // 0x006a585c: sh $zero, 0xff2($a0)
    v1 = 0x800 << 16;                                           // 0x006a5860: lui $v1, 0x800
    *(uint8_t*)((a0) + 0x1167) = a2;                            // 0x006a5864: sb $a2, 0x1167($a0)
    *(uint8_t*)((a0) + 0xfe8) = a2;                             // 0x006a5868: sb $a2, 0xfe8($a0)
    *(uint8_t*)((a0) + 0xfd3) = a1;                             // 0x006a586c: sb $a1, 0xfd3($a0)
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x006a5870: lw $a1, 0xbb8($a0)
    v1 = a1 & v1;                                               // 0x006a5874: and $v1, $a1, $v1
    if (v1 != 0) goto label_0x6a58b0;                           // 0x006a5878: bnez $v1, 0x6a58b0
    /* nop */                                                   // 0x006a587c: nop 
    a1 = *(uint8_t*)((a0) + 0xfd3);                             // 0x006a5880: lbu $a1, 0xfd3($a0)
    v1 = 8;                                                     // 0x006a5884: addiu $v1, $zero, 8
    if (a1 == v1) goto label_0x6a58a4;                          // 0x006a5888: beq $a1, $v1, 0x6a58a4
    a1 = 8;                                                     // 0x006a588c: addiu $a1, $zero, 8
    *(uint8_t*)((a0) + 8) = 0;                                  // 0x006a5890: sb $zero, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x006a5894: sb $zero, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006a5898: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006a589c: sb $zero, 0xb($a0)
    *(uint8_t*)((a0) + 0xfd4) = 0;                              // 0x006a58a0: sb $zero, 0xfd4($a0)
label_0x6a58a4:
    v1 = 1;                                                     // 0x006a58a4: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 0xfd3) = a1;                             // 0x006a58a8: sb $a1, 0xfd3($a0)
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x006a58ac: sb $v1, 1($a0)
label_0x6a58b0:
    return;                                                     // 0x006a58b0: jr $ra
}