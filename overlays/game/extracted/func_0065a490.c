void func_0065a490() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0065a490: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0065a494: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0065a498: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0065a49c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0065a4a0: move $s1, $a0
    s0 = a1;                                                    // 0x0065a4a4: move $s0, $a1
    func_0063c8e0();  // 63c8e0                                 // 0x0065a4a8: jal 0x63c8e0
    a0 = s0;                                                    // 0x0065a4ac: move $a0, $s0
    v0 = v0 & 0xff;                                             // 0x0065a4b0: andi $v0, $v0, 0xff
    if (v0 == 0) goto label_0x65a4c4;                           // 0x0065a4b4: beqz $v0, 0x65a4c4
    a0 = s1;                                                    // 0x0065a4b8: move $a0, $s1
    goto label_0x65a57c;                                        // 0x0065a4bc: b 0x65a57c
    v0 = 1;                                                     // 0x0065a4c0: addiu $v0, $zero, 1
label_0x65a4c4:
    func_0057e660();  // 57e660                                 // 0x0065a4c4: jal 0x57e660
    /* nop */                                                   // 0x0065a4c8: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x0065a4cc: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0065a4d0: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x65a4e4;                           // 0x0065a4d4: bnez $v0, 0x65a4e4
    /* nop */                                                   // 0x0065a4d8: nop 
    goto label_0x65a57c;                                        // 0x0065a4dc: b 0x65a57c
    v0 = 1;                                                     // 0x0065a4e0: addiu $v0, $zero, 1
label_0x65a4e4:
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x0065a4e4: lbu $v1, 0x54b($s0)
    v0 = 0x41;                                                  // 0x0065a4e8: addiu $v0, $zero, 0x41
    if (v1 == v0) goto label_0x65a548;                          // 0x0065a4ec: beq $v1, $v0, 0x65a548
    v0 = 0x90;                                                  // 0x0065a4f0: addiu $v0, $zero, 0x90
    if (v1 == v0) goto label_0x65a530;                          // 0x0065a4f4: beq $v1, $v0, 0x65a530
    /* nop */                                                   // 0x0065a4f8: nop 
    v0 = 0xb0;                                                  // 0x0065a4fc: addiu $v0, $zero, 0xb0
    if (v1 == v0) goto label_0x65a528;                          // 0x0065a500: beq $v1, $v0, 0x65a528
    v0 = 1;                                                     // 0x0065a504: addiu $v0, $zero, 1
    v0 = 0xa0;                                                  // 0x0065a508: addiu $v0, $zero, 0xa0
    if (v1 == v0) goto label_0x65a524;                          // 0x0065a50c: beq $v1, $v0, 0x65a524
    v0 = 0x1a;                                                  // 0x0065a510: addiu $v0, $zero, 0x1a
    if (v1 == v0) goto label_0x65a524;                          // 0x0065a514: beq $v1, $v0, 0x65a524
    /* nop */                                                   // 0x0065a518: nop 
    goto label_0x65a57c;                                        // 0x0065a51c: b 0x65a57c
    v0 = 0;                                                     // 0x0065a520: move $v0, $zero
label_0x65a524:
    v0 = 1;                                                     // 0x0065a524: addiu $v0, $zero, 1
label_0x65a528:
    goto label_0x65a580;                                        // 0x0065a528: b 0x65a580
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0065a52c: ld $ra, 0x20($sp)
label_0x65a530:
    v1 = *(uint8_t*)((s0) + 0x140);                             // 0x0065a530: lbu $v1, 0x140($s0)
    v0 = 2;                                                     // 0x0065a534: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x65a578;                          // 0x0065a538: bne $v1, $v0, 0x65a578
    v0 = 1;                                                     // 0x0065a53c: addiu $v0, $zero, 1
    goto label_0x65a57c;                                        // 0x0065a540: b 0x65a57c
    /* nop */                                                   // 0x0065a544: nop 
label_0x65a548:
    v1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0065a548: lbu $v1, 0xbb0($s0)
    v0 = 2;                                                     // 0x0065a54c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x65a570;                          // 0x0065a550: beq $v1, $v0, 0x65a570
    v0 = 1;                                                     // 0x0065a554: addiu $v0, $zero, 1
    v0 = 6;                                                     // 0x0065a558: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x65a56c;                          // 0x0065a55c: beq $v1, $v0, 0x65a56c
    v0 = 7;                                                     // 0x0065a560: addiu $v0, $zero, 7
    if (v1 != v0) goto label_0x65a578;                          // 0x0065a564: bne $v1, $v0, 0x65a578
    /* nop */                                                   // 0x0065a568: nop 
label_0x65a56c:
    v0 = 1;                                                     // 0x0065a56c: addiu $v0, $zero, 1
label_0x65a570:
    goto label_0x65a57c;                                        // 0x0065a570: b 0x65a57c
    /* nop */                                                   // 0x0065a574: nop 
label_0x65a578:
    v0 = 0;                                                     // 0x0065a578: move $v0, $zero
label_0x65a57c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0065a57c: ld $ra, 0x20($sp)
label_0x65a580:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0065a580: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0065a584: lq $s0, 0($sp)
    return;                                                     // 0x0065a588: jr $ra
    sp = sp + 0x30;                                             // 0x0065a58c: addiu $sp, $sp, 0x30
}