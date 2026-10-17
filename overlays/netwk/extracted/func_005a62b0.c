void func_005a62b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a62b0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a62b4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a62b8: sq $s0, 0($sp)
    a1 = *(int8_t*)((a0) + 0x10);                               // 0x005a62bc: lb $a1, 0x10($a0)
    s0 = a0;                                                    // 0x005a62c0: move $s0, $a0
    a0 = 4;                                                     // 0x005a62c4: addiu $a0, $zero, 4
    if (a1 == a0) goto label_0x5a6390;                          // 0x005a62c8: beq $a1, $a0, 0x5a6390
    v1 = 3;                                                     // 0x005a62cc: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x5a6380;                          // 0x005a62d0: beq $a1, $v1, 0x5a6380
    /* nop */                                                   // 0x005a62d4: nop 
    v1 = 2;                                                     // 0x005a62d8: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5a6348;                          // 0x005a62dc: beq $a1, $v1, 0x5a6348
    v1 = 1;                                                     // 0x005a62e0: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5a631c;                          // 0x005a62e4: beq $a1, $v1, 0x5a631c
    /* nop */                                                   // 0x005a62e8: nop 
    if (a1 == 0) goto label_0x5a62fc;                           // 0x005a62ec: beqz $a1, 0x5a62fc
    /* nop */                                                   // 0x005a62f0: nop 
    goto label_0x5a63d8;                                        // 0x005a62f4: b 0x5a63d8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a62f8: ld $ra, 0x10($sp)
label_0x5a62fc:
    v0 = a1 + 1;                                                // 0x005a62fc: addiu $v0, $a1, 1
    a0 = 0x14;                                                  // 0x005a6300: addiu $a0, $zero, 0x14
    *(uint8_t*)((s0) + 0x10) = v0;                              // 0x005a6304: sb $v0, 0x10($s0)
    func_005504f0();  // 5504f0                                 // 0x005a6308: jal 0x5504f0
    a1 = s0 + 0x5e4;                                            // 0x005a630c: addiu $a1, $s0, 0x5e4
    v1 = 0x2e;                                                  // 0x005a6310: addiu $v1, $zero, 0x2e
    goto label_0x5a63d4;                                        // 0x005a6314: b 0x5a63d4
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005a6318: sh $v1, 0x16($s0)
label_0x5a631c:
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005a631c: lh $v1, 0x16($s0)
    v1 = v1 + -1;                                               // 0x005a6320: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005a6324: sh $v1, 0x16($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005a6328: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005a632c: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5a63d4;                           // 0x005a6330: bgez $v1, 0x5a63d4
    /* nop */                                                   // 0x005a6334: nop 
    v1 = *(int8_t*)((s0) + 0x10);                               // 0x005a6338: lb $v1, 0x10($s0)
    v1 = v1 + 1;                                                // 0x005a633c: addiu $v1, $v1, 1
    goto label_0x5a63d4;                                        // 0x005a6340: b 0x5a63d4
    *(uint8_t*)((s0) + 0x10) = v1;                              // 0x005a6344: sb $v1, 0x10($s0)
label_0x5a6348:
    v0 = a1 + 1;                                                // 0x005a6348: addiu $v0, $a1, 1
    func_0054de20();  // 54de20                                 // 0x005a634c: jal 0x54de20
    *(uint8_t*)((s0) + 0x10) = v0;                              // 0x005a6350: sb $v0, 0x10($s0)
    v0 = 8;                                                     // 0x005a6354: addiu $v0, $zero, 8
    a3 = 0x5a << 16;                                            // 0x005a6358: lui $a3, 0x5a
    *(uint8_t*)((s0) + 0x42b) = v0;                             // 0x005a635c: sb $v0, 0x42b($s0)
    a0 = 0;                                                     // 0x005a6360: move $a0, $zero
    a1 = 0;                                                     // 0x005a6364: move $a1, $zero
    a2 = 0;                                                     // 0x005a6368: move $a2, $zero
    a3 = 0x005a63f0;  // a3 + 0x63f0                            // 0x005a636c: addiu $a3, $a3, 0x63f0
    func_0055b840();  // 55b840                                 // 0x005a6370: jal 0x55b840
    *(uint8_t*)((s0) + 0x98f) = 0;                              // 0x005a6374: sb $zero, 0x98f($s0)
    goto label_0x5a63d4;                                        // 0x005a6378: b 0x5a63d4
    /* nop */                                                   // 0x005a637c: nop 
label_0x5a6380:
    func_0054de40();  // 54de40                                 // 0x005a6380: jal 0x54de40
    /* nop */                                                   // 0x005a6384: nop 
    goto label_0x5a63d4;                                        // 0x005a6388: b 0x5a63d4
    /* nop */                                                   // 0x005a638c: nop 
label_0x5a6390:
    a1 = *(int8_t*)((s0) + 0x98f);                              // 0x005a6390: lb $a1, 0x98f($s0)
    v1 = 1;                                                     // 0x005a6394: addiu $v1, $zero, 1
    if (a1 != v1) goto label_0x5a63c0;                          // 0x005a6398: bne $a1, $v1, 0x5a63c0
    /* nop */                                                   // 0x005a639c: nop 
    *(uint8_t*)(s0) = v1;                                       // 0x005a63a0: sb $v1, 0($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005a63a4: sb $zero, 1($s0)
    *(uint8_t*)((s0) + 0xe) = 0;                                // 0x005a63a8: sb $zero, 0xe($s0)
    *(uint8_t*)((s0) + 0xf) = 0;                                // 0x005a63ac: sb $zero, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005a63b0: sb $zero, 0x10($s0)
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x005a63b4: sb $zero, 0x11($s0)
    goto label_0x5a63d4;                                        // 0x005a63b8: b 0x5a63d4
    *(uint8_t*)((s0) + 0x12) = 0;                               // 0x005a63bc: sb $zero, 0x12($s0)
label_0x5a63c0:
    v1 = 2;                                                     // 0x005a63c0: addiu $v1, $zero, 2
    if (a1 != v1) goto label_0x5a63d4;                          // 0x005a63c4: bne $a1, $v1, 0x5a63d4
    /* nop */                                                   // 0x005a63c8: nop 
    func_005a4c80();  // 5a4c80                                 // 0x005a63cc: jal 0x5a4c80
    /* nop */                                                   // 0x005a63d0: nop 
label_0x5a63d4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a63d4: ld $ra, 0x10($sp)
label_0x5a63d8:
    s0 = *(vec128_t*)(sp);                                      // 0x005a63d8: lq $s0, 0($sp)
    return;                                                     // 0x005a63dc: jr $ra
    sp = sp + 0x20;                                             // 0x005a63e0: addiu $sp, $sp, 0x20
}