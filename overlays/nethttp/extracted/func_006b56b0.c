void func_006b56b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a0;                                                    // 0x006b56b0: move $a1, $a0
    v0 = *(uint8_t*)(a1);                                       // 0x006b56b4: lbu $v0, 0($a1)
    v0 = v0 + -0x41;                                            // 0x006b56b8: addiu $v0, $v0, -0x41
    v0 = v0 << 0x18;                                            // 0x006b56bc: sll $v0, $v0, 0x18
    a0 = v0 >> 0x18;                                            // 0x006b56c0: sra $a0, $v0, 0x18
    v1 = ((unsigned)a0 < (unsigned)0x13) ? 1 : 0;               // 0x006b56c4: sltiu $v1, $a0, 0x13
    if (v1 == 0) goto label_0x6b5898;                           // 0x006b56c8: beqz $v1, 0x6b5898
    v0 = 0x71 << 16;                                            // 0x006b56cc: lui $v0, 0x71
    v1 = a0 << 2;                                               // 0x006b56d0: sll $v1, $a0, 2
    v0 = 0x007096b0;  // v0 + -0x6950                           // 0x006b56d4: addiu $v0, $v0, -0x6950
    v1 = v1 + v0;                                               // 0x006b56d8: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006b56dc: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006b56e0: jr $a0
    /* nop */                                                   // 0x006b56e4: nop 
label_0x6b56e8:
    v1 = *(int8_t*)((a1) + 1);                                  // 0x006b56e8: lb $v1, 1($a1)
    v0 = 0x61;                                                  // 0x006b56ec: addiu $v0, $zero, 0x61
    if (v1 != v0) goto label_0x6b5710;                          // 0x006b56f0: bne $v1, $v0, 0x6b5710
    a0 = *(uint8_t*)((a1) + 1);                                 // 0x006b56f4: lbu $a0, 1($a1)
    v1 = *(int8_t*)((a1) + 2);                                  // 0x006b56f8: lb $v1, 2($a1)
    v0 = 0x6e;                                                  // 0x006b56fc: addiu $v0, $zero, 0x6e
    if (v1 != v0) goto label_0x6b5714;                          // 0x006b5700: bne $v1, $v0, 0x6b5714
    v0 = a0 << 0x18;                                            // 0x006b5704: sll $v0, $a0, 0x18
    return;                                                     // 0x006b5708: jr $ra
    v0 = 1;                                                     // 0x006b570c: addiu $v0, $zero, 1
label_0x6b5710:
    v0 = a0 << 0x18;                                            // 0x006b5710: sll $v0, $a0, 0x18
label_0x6b5714:
    v1 = 0x75;                                                  // 0x006b5714: addiu $v1, $zero, 0x75
    v0 = v0 >> 0x18;                                            // 0x006b5718: sra $v0, $v0, 0x18
    if (v0 != v1) goto label_0x6b589c;                          // 0x006b571c: bne $v0, $v1, 0x6b589c
    v0 = -1;                                                    // 0x006b5720: addiu $v0, $zero, -1
    a0 = *(int8_t*)((a1) + 2);                                  // 0x006b5724: lb $a0, 2($a1)
    v0 = 0x6e;                                                  // 0x006b5728: addiu $v0, $zero, 0x6e
    if (a0 != v0) goto label_0x6b573c;                          // 0x006b572c: bne $a0, $v0, 0x6b573c
    v0 = 0x6c;                                                  // 0x006b5730: addiu $v0, $zero, 0x6c
    return;                                                     // 0x006b5734: jr $ra
    v0 = 6;                                                     // 0x006b5738: addiu $v0, $zero, 6
label_0x6b573c:
    if (a0 != v0) goto label_0x6b589c;                          // 0x006b573c: bne $a0, $v0, 0x6b589c
    v0 = -1;                                                    // 0x006b5740: addiu $v0, $zero, -1
    return;                                                     // 0x006b5744: jr $ra
    v0 = 7;                                                     // 0x006b5748: addiu $v0, $zero, 7
label_0x6b574c:
    v1 = *(int8_t*)((a1) + 1);                                  // 0x006b574c: lb $v1, 1($a1)
    v0 = 0x65;                                                  // 0x006b5750: addiu $v0, $zero, 0x65
    if (v1 != v0) goto label_0x6b589c;                          // 0x006b5754: bne $v1, $v0, 0x6b589c
    v0 = -1;                                                    // 0x006b5758: addiu $v0, $zero, -1
    v1 = *(int8_t*)((a1) + 2);                                  // 0x006b575c: lb $v1, 2($a1)
    v0 = 0x62;                                                  // 0x006b5760: addiu $v0, $zero, 0x62
    if (v1 != v0) goto label_0x6b589c;                          // 0x006b5764: bne $v1, $v0, 0x6b589c
    v0 = -1;                                                    // 0x006b5768: addiu $v0, $zero, -1
    return;                                                     // 0x006b576c: jr $ra
    v0 = 2;                                                     // 0x006b5770: addiu $v0, $zero, 2
label_0x6b5774:
    v1 = *(int8_t*)((a1) + 1);                                  // 0x006b5774: lb $v1, 1($a1)
    v0 = 0x61;                                                  // 0x006b5778: addiu $v0, $zero, 0x61
    if (v1 != v0) goto label_0x6b589c;                          // 0x006b577c: bne $v1, $v0, 0x6b589c
    v0 = -1;                                                    // 0x006b5780: addiu $v0, $zero, -1
    a0 = *(int8_t*)((a1) + 2);                                  // 0x006b5784: lb $a0, 2($a1)
    v0 = 0x72;                                                  // 0x006b5788: addiu $v0, $zero, 0x72
    if (a0 != v0) goto label_0x6b579c;                          // 0x006b578c: bne $a0, $v0, 0x6b579c
    v0 = 0x79;                                                  // 0x006b5790: addiu $v0, $zero, 0x79
    return;                                                     // 0x006b5794: jr $ra
    v0 = 3;                                                     // 0x006b5798: addiu $v0, $zero, 3
label_0x6b579c:
    if (a0 != v0) goto label_0x6b589c;                          // 0x006b579c: bne $a0, $v0, 0x6b589c
    v0 = -1;                                                    // 0x006b57a0: addiu $v0, $zero, -1
    return;                                                     // 0x006b57a4: jr $ra
    v0 = 5;                                                     // 0x006b57a8: addiu $v0, $zero, 5
label_0x6b57ac:
    v1 = *(int8_t*)((a1) + 1);                                  // 0x006b57ac: lb $v1, 1($a1)
    v0 = 0x70;                                                  // 0x006b57b0: addiu $v0, $zero, 0x70
    if (v1 != v0) goto label_0x6b57d4;                          // 0x006b57b4: bne $v1, $v0, 0x6b57d4
    a0 = *(uint8_t*)((a1) + 1);                                 // 0x006b57b8: lbu $a0, 1($a1)
    v1 = *(int8_t*)((a1) + 2);                                  // 0x006b57bc: lb $v1, 2($a1)
    v0 = 0x72;                                                  // 0x006b57c0: addiu $v0, $zero, 0x72
    if (v1 != v0) goto label_0x6b57d8;                          // 0x006b57c4: bne $v1, $v0, 0x6b57d8
    v0 = a0 << 0x18;                                            // 0x006b57c8: sll $v0, $a0, 0x18
    return;                                                     // 0x006b57cc: jr $ra
    v0 = 4;                                                     // 0x006b57d0: addiu $v0, $zero, 4
label_0x6b57d4:
    v0 = a0 << 0x18;                                            // 0x006b57d4: sll $v0, $a0, 0x18
label_0x6b57d8:
    v1 = 0x75;                                                  // 0x006b57d8: addiu $v1, $zero, 0x75
    v0 = v0 >> 0x18;                                            // 0x006b57dc: sra $v0, $v0, 0x18
    if (v0 != v1) goto label_0x6b589c;                          // 0x006b57e0: bne $v0, $v1, 0x6b589c
    v0 = -1;                                                    // 0x006b57e4: addiu $v0, $zero, -1
    v1 = *(int8_t*)((a1) + 2);                                  // 0x006b57e8: lb $v1, 2($a1)
    v0 = 0x67;                                                  // 0x006b57ec: addiu $v0, $zero, 0x67
    if (v1 != v0) goto label_0x6b589c;                          // 0x006b57f0: bne $v1, $v0, 0x6b589c
    v0 = -1;                                                    // 0x006b57f4: addiu $v0, $zero, -1
    return;                                                     // 0x006b57f8: jr $ra
    v0 = 8;                                                     // 0x006b57fc: addiu $v0, $zero, 8
label_0x6b5800:
    v1 = *(int8_t*)((a1) + 1);                                  // 0x006b5800: lb $v1, 1($a1)
    v0 = 0x65;                                                  // 0x006b5804: addiu $v0, $zero, 0x65
    if (v1 != v0) goto label_0x6b589c;                          // 0x006b5808: bne $v1, $v0, 0x6b589c
    v0 = -1;                                                    // 0x006b580c: addiu $v0, $zero, -1
    v1 = *(int8_t*)((a1) + 2);                                  // 0x006b5810: lb $v1, 2($a1)
    v0 = 0x70;                                                  // 0x006b5814: addiu $v0, $zero, 0x70
    if (v1 != v0) goto label_0x6b589c;                          // 0x006b5818: bne $v1, $v0, 0x6b589c
    v0 = -1;                                                    // 0x006b581c: addiu $v0, $zero, -1
    return;                                                     // 0x006b5820: jr $ra
    v0 = 9;                                                     // 0x006b5824: addiu $v0, $zero, 9
label_0x6b5828:
    v1 = *(int8_t*)((a1) + 1);                                  // 0x006b5828: lb $v1, 1($a1)
    v0 = 0x63;                                                  // 0x006b582c: addiu $v0, $zero, 0x63
    if (v1 != v0) goto label_0x6b589c;                          // 0x006b5830: bne $v1, $v0, 0x6b589c
    v0 = -1;                                                    // 0x006b5834: addiu $v0, $zero, -1
    v1 = *(int8_t*)((a1) + 2);                                  // 0x006b5838: lb $v1, 2($a1)
    v0 = 0x74;                                                  // 0x006b583c: addiu $v0, $zero, 0x74
    if (v1 != v0) goto label_0x6b589c;                          // 0x006b5840: bne $v1, $v0, 0x6b589c
    v0 = -1;                                                    // 0x006b5844: addiu $v0, $zero, -1
    return;                                                     // 0x006b5848: jr $ra
    v0 = 0xa;                                                   // 0x006b584c: addiu $v0, $zero, 0xa
label_0x6b5850:
    v1 = *(int8_t*)((a1) + 1);                                  // 0x006b5850: lb $v1, 1($a1)
    v0 = 0x6f;                                                  // 0x006b5854: addiu $v0, $zero, 0x6f
    if (v1 != v0) goto label_0x6b589c;                          // 0x006b5858: bne $v1, $v0, 0x6b589c
    v0 = -1;                                                    // 0x006b585c: addiu $v0, $zero, -1
    v1 = *(int8_t*)((a1) + 2);                                  // 0x006b5860: lb $v1, 2($a1)
    v0 = 0x76;                                                  // 0x006b5864: addiu $v0, $zero, 0x76
    if (v1 != v0) goto label_0x6b589c;                          // 0x006b5868: bne $v1, $v0, 0x6b589c
    v0 = -1;                                                    // 0x006b586c: addiu $v0, $zero, -1
    return;                                                     // 0x006b5870: jr $ra
    v0 = 0xb;                                                   // 0x006b5874: addiu $v0, $zero, 0xb
label_0x6b5878:
    v1 = *(int8_t*)((a1) + 1);                                  // 0x006b5878: lb $v1, 1($a1)
    v0 = 0x65;                                                  // 0x006b587c: addiu $v0, $zero, 0x65
    if (v1 != v0) goto label_0x6b589c;                          // 0x006b5880: bne $v1, $v0, 0x6b589c
    v0 = -1;                                                    // 0x006b5884: addiu $v0, $zero, -1
    a0 = *(int8_t*)((a1) + 2);                                  // 0x006b5888: lb $a0, 2($a1)
    v1 = 0x63;                                                  // 0x006b588c: addiu $v1, $zero, 0x63
    if (a0 == v1) goto label_0x6b589c;                          // 0x006b5890: beq $a0, $v1, 0x6b589c
    v0 = 0xc;                                                   // 0x006b5894: addiu $v0, $zero, 0xc
label_0x6b5898:
    v0 = -1;                                                    // 0x006b5898: addiu $v0, $zero, -1
label_0x6b589c:
    return;                                                     // 0x006b589c: jr $ra
}