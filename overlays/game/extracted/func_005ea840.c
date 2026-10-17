void func_005ea840() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ea840: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x005ea844: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ea848: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ea84c: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xbbd) = 0;                              // 0x005ea850: sb $zero, 0xbbd($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x005ea854: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x5ea948;                          // 0x005ea858: beq $a2, $v1, 0x5ea948
    s0 = a0;                                                    // 0x005ea85c: move $s0, $a0
    a1 = 1;                                                     // 0x005ea860: addiu $a1, $zero, 1
    if (a2 == a1) goto label_0x5ea8a8;                          // 0x005ea864: beq $a2, $a1, 0x5ea8a8
    /* nop */                                                   // 0x005ea868: nop 
    if (a2 == 0) goto label_0x5ea87c;                           // 0x005ea86c: beqz $a2, 0x5ea87c
    /* nop */                                                   // 0x005ea870: nop 
    goto label_0x5ea9b8;                                        // 0x005ea874: b 0x5ea9b8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ea878: ld $ra, 0x10($sp)
label_0x5ea87c:
    v0 = a2 + 1;                                                // 0x005ea87c: addiu $v0, $a2, 1
    func_005f0c30();  // 5f0c30                                 // 0x005ea880: jal 0x5f0c30
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005ea884: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005ea888: jal 0x55efb0
    a0 = s0;                                                    // 0x005ea88c: move $a0, $s0
    a2 = *(int8_t*)((s0) + 0xbb5);                              // 0x005ea890: lb $a2, 0xbb5($s0)
    a0 = s0;                                                    // 0x005ea894: move $a0, $s0
    func_00615370();  // 615370                                 // 0x005ea898: jal 0x615370
    a1 = 0;                                                     // 0x005ea89c: move $a1, $zero
    goto label_0x5ea9b4;                                        // 0x005ea8a0: b 0x5ea9b4
    /* nop */                                                   // 0x005ea8a4: nop 
label_0x5ea8a8:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005ea8a8: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005ea8ac: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005ea8b0: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005ea8b4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005ea8b8: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5ea8d4;                            // 0x005ea8bc: bgtz $v0, 0x5ea8d4
    /* nop */                                                   // 0x005ea8c0: nop 
    func_005f05b0();  // 5f05b0                                 // 0x005ea8c4: jal 0x5f05b0
    /* nop */                                                   // 0x005ea8c8: nop 
    goto label_0x5ea91c;                                        // 0x005ea8cc: b 0x5ea91c
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005ea8d0: lbu $a1, 0xbb9($s0)
label_0x5ea8d4:
    func_00615370();  // 615370                                 // 0x005ea8d4: jal 0x615370
    a2 = *(int8_t*)((s0) + 0xbb5);                              // 0x005ea8d8: lb $a2, 0xbb5($s0)
    a2 = *(int16_t*)((s0) + 0xbf6);                             // 0x005ea8dc: lh $a2, 0xbf6($s0)
    a0 = s0;                                                    // 0x005ea8e0: move $a0, $s0
    func_00614d70();  // 614d70                                 // 0x005ea8e4: jal 0x614d70
    a1 = s0 + 0xc60;                                            // 0x005ea8e8: addiu $a1, $s0, 0xc60
    a0 = s0;                                                    // 0x005ea8ec: move $a0, $s0
    func_00612150();  // 612150                                 // 0x005ea8f0: jal 0x612150
    a1 = 0xfa;                                                  // 0x005ea8f4: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x5ea918;                           // 0x005ea8f8: beqz $v0, 0x5ea918
    /* nop */                                                   // 0x005ea8fc: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005ea900: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x005ea904: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005ea908: sb $v0, 0xa($s0)
    func_00611470();  // 611470                                 // 0x005ea90c: jal 0x611470
    a0 = *(uint8_t*)((s0) + 0xca2);                             // 0x005ea910: lbu $a0, 0xca2($s0)
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005ea914: sh $v0, 0xc($s0)
label_0x5ea918:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005ea918: lbu $a1, 0xbb9($s0)
label_0x5ea91c:
    v0 = 0x73 << 16;                                            // 0x005ea91c: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x005ea920: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x005ea924: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005ea928: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005ea92c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005ea930: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x005ea934: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x005ea938: jal 0x55eb00
    a0 = s0;                                                    // 0x005ea93c: move $a0, $s0
    goto label_0x5ea9b4;                                        // 0x005ea940: b 0x5ea9b4
    /* nop */                                                   // 0x005ea944: nop 
label_0x5ea948:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x005ea948: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x005ea94c: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005ea950: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005ea954: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005ea958: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5ea98c;                            // 0x005ea95c: bgtz $v0, 0x5ea98c
    a1 = 0xfa;                                                  // 0x005ea960: addiu $a1, $zero, 0xfa
    func_00612150();  // 612150                                 // 0x005ea964: jal 0x612150
    /* nop */                                                   // 0x005ea968: nop 
    if (v0 == 0) goto label_0x5ea984;                           // 0x005ea96c: beqz $v0, 0x5ea984
    a0 = s0;                                                    // 0x005ea970: move $a0, $s0
    func_005f0660();  // 5f0660                                 // 0x005ea974: jal 0x5f0660
    /* nop */                                                   // 0x005ea978: nop 
    goto label_0x5ea990;                                        // 0x005ea97c: b 0x5ea990
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005ea980: lbu $a1, 0xbb9($s0)
label_0x5ea984:
    v0 = 1;                                                     // 0x005ea984: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005ea988: sb $v0, 0xa($s0)
label_0x5ea98c:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005ea98c: lbu $a1, 0xbb9($s0)
label_0x5ea990:
    v0 = 0x73 << 16;                                            // 0x005ea990: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x005ea994: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x005ea998: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005ea99c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005ea9a0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005ea9a4: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x005ea9a8: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x005ea9ac: jal 0x55eb00
    a0 = s0;                                                    // 0x005ea9b0: move $a0, $s0
label_0x5ea9b4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ea9b4: ld $ra, 0x10($sp)
label_0x5ea9b8:
    s0 = *(vec128_t*)(sp);                                      // 0x005ea9b8: lq $s0, 0($sp)
    return;                                                     // 0x005ea9bc: jr $ra
    sp = sp + 0x20;                                             // 0x005ea9c0: addiu $sp, $sp, 0x20
}