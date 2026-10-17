void func_005f6330() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005f6330: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005f6334: sd $ra, 0($sp)
    v1 = *(int8_t*)(a0);                                        // 0x005f6338: lb $v1, 0($a0)
    if (v1 == 0) goto label_0x5f6490;                           // 0x005f633c: beqz $v1, 0x5f6490
    /* nop */                                                   // 0x005f6340: nop 
    v1 = *(int8_t*)((a0) + 1);                                  // 0x005f6344: lb $v1, 1($a0)
    if (v1 == 0) goto label_0x5f6490;                           // 0x005f6348: beqz $v1, 0x5f6490
    /* nop */                                                   // 0x005f634c: nop 
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x005f6350: lhu $v1, 0x546($a0)
    v1 = v1 & 0x40;                                             // 0x005f6354: andi $v1, $v1, 0x40
    if (v1 != 0) goto label_0x5f6490;                           // 0x005f6358: bnez $v1, 0x5f6490
    /* nop */                                                   // 0x005f635c: nop 
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x005f6360: lbu $v1, 2($a0)
    a1 = 1;                                                     // 0x005f6364: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x5f6418;                          // 0x005f6368: beq $v1, $a1, 0x5f6418
    /* nop */                                                   // 0x005f636c: nop 
    if (v1 == 0) goto label_0x5f6380;                           // 0x005f6370: beqz $v1, 0x5f6380
    /* nop */                                                   // 0x005f6374: nop 
    goto label_0x5f6410;                                        // 0x005f6378: b 0x5f6410
    /* nop */                                                   // 0x005f637c: nop 
label_0x5f6380:
    a2 = *(uint16_t*)((a0) + 0xbc8);                            // 0x005f6380: lhu $a2, 0xbc8($a0)
    if (a2 != 0) goto label_0x5f63ec;                           // 0x005f6384: bnez $a2, 0x5f63ec
    /* nop */                                                   // 0x005f6388: nop 
    v1 = *(uint8_t*)((a0) + 0x549);                             // 0x005f638c: lbu $v1, 0x549($a0)
    if (v1 != a1) goto label_0x5f63bc;                          // 0x005f6390: bne $v1, $a1, 0x5f63bc
    /* nop */                                                   // 0x005f6394: nop 
    a2 = *(uint8_t*)((a0) + 0xbb0);                             // 0x005f6398: lbu $a2, 0xbb0($a0)
    a1 = 0x00249b98;  // gp-0x7558                              // 0x005f639c: addiu $a1, $gp, -0x7558
    v1 = 0xff;                                                  // 0x005f63a0: addiu $v1, $zero, 0xff
    a1 = a1 + a2;                                               // 0x005f63a4: addu $a1, $a1, $a2
    a2 = *(uint8_t*)(a1);                                       // 0x005f63a8: lbu $a2, 0($a1)
    if (a2 == v1) goto label_0x5f6490;                          // 0x005f63ac: beq $a2, $v1, 0x5f6490
    /* nop */                                                   // 0x005f63b0: nop 
    goto label_0x5f6470;                                        // 0x005f63b4: b 0x5f6470
    v0 = a2 & 0xff;                                             // 0x005f63b8: andi $v0, $a2, 0xff
label_0x5f63bc:
    v1 = *(uint8_t*)((a0) + 0xbd0);                             // 0x005f63bc: lbu $v1, 0xbd0($a0)
    if (v1 != 0) goto label_0x5f6490;                           // 0x005f63c0: bnez $v1, 0x5f6490
    /* nop */                                                   // 0x005f63c4: nop 
    a2 = *(uint8_t*)((a0) + 0xbb0);                             // 0x005f63c8: lbu $a2, 0xbb0($a0)
    a1 = 0x00249b90;  // gp-0x7560                              // 0x005f63cc: addiu $a1, $gp, -0x7560
    v1 = 0xff;                                                  // 0x005f63d0: addiu $v1, $zero, 0xff
    a1 = a1 + a2;                                               // 0x005f63d4: addu $a1, $a1, $a2
    a2 = *(uint8_t*)(a1);                                       // 0x005f63d8: lbu $a2, 0($a1)
    if (a2 == v1) goto label_0x5f6490;                          // 0x005f63dc: beq $a2, $v1, 0x5f6490
    /* nop */                                                   // 0x005f63e0: nop 
    goto label_0x5f646c;                                        // 0x005f63e4: b 0x5f646c
    /* nop */                                                   // 0x005f63e8: nop 
label_0x5f63ec:
    a1 = 0x72 << 16;                                            // 0x005f63ec: lui $a1, 0x72
    v1 = 0xff;                                                  // 0x005f63f0: addiu $v1, $zero, 0xff
    a1 = 0x0071d24f;  // a1 + -0x2db1                           // 0x005f63f4: addiu $a1, $a1, -0x2db1
    a1 = a1 + a2;                                               // 0x005f63f8: addu $a1, $a1, $a2
    a2 = *(uint8_t*)(a1);                                       // 0x005f63fc: lbu $a2, 0($a1)
    if (a2 == v1) goto label_0x5f6490;                          // 0x005f6400: beq $a2, $v1, 0x5f6490
    /* nop */                                                   // 0x005f6404: nop 
    goto label_0x5f646c;                                        // 0x005f6408: b 0x5f646c
    /* nop */                                                   // 0x005f640c: nop 
label_0x5f6410:
    goto label_0x5f6494;                                        // 0x005f6410: b 0x5f6494
    ra = *(int64_t*)(sp);                                       // 0x005f6414: ld $ra, 0($sp)
label_0x5f6418:
    v1 = *(uint8_t*)((a0) + 0x549);                             // 0x005f6418: lbu $v1, 0x549($a0)
    if (v1 != a1) goto label_0x5f644c;                          // 0x005f641c: bne $v1, $a1, 0x5f644c
    /* nop */                                                   // 0x005f6420: nop 
    a2 = *(uint16_t*)((a0) + 0xbc8);                            // 0x005f6424: lhu $a2, 0xbc8($a0)
    a1 = 0x72 << 16;                                            // 0x005f6428: lui $a1, 0x72
    a1 = 0x0071d330;  // a1 + -0x2cd0                           // 0x005f642c: addiu $a1, $a1, -0x2cd0
    v1 = 0xff;                                                  // 0x005f6430: addiu $v1, $zero, 0xff
    a1 = a1 + a2;                                               // 0x005f6434: addu $a1, $a1, $a2
    a2 = *(uint8_t*)(a1);                                       // 0x005f6438: lbu $a2, 0($a1)
    if (a2 == v1) goto label_0x5f6490;                          // 0x005f643c: beq $a2, $v1, 0x5f6490
    /* nop */                                                   // 0x005f6440: nop 
    goto label_0x5f646c;                                        // 0x005f6444: b 0x5f646c
    /* nop */                                                   // 0x005f6448: nop 
label_0x5f644c:
    a2 = *(uint16_t*)((a0) + 0xbc8);                            // 0x005f644c: lhu $a2, 0xbc8($a0)
    a1 = 0x72 << 16;                                            // 0x005f6450: lui $a1, 0x72
    a1 = 0x0071d250;  // a1 + -0x2db0                           // 0x005f6454: addiu $a1, $a1, -0x2db0
    v1 = 0xff;                                                  // 0x005f6458: addiu $v1, $zero, 0xff
    a1 = a1 + a2;                                               // 0x005f645c: addu $a1, $a1, $a2
    a2 = *(uint8_t*)(a1);                                       // 0x005f6460: lbu $a2, 0($a1)
    if (a2 == v1) goto label_0x5f6490;                          // 0x005f6464: beq $a2, $v1, 0x5f6490
    /* nop */                                                   // 0x005f6468: nop 
label_0x5f646c:
    v0 = a2 & 0xff;                                             // 0x005f646c: andi $v0, $a2, 0xff
label_0x5f6470:
    a0 = *(int32_t*)((a0) + 0x34);                              // 0x005f6470: lw $a0, 0x34($a0)
    v1 = v0 << 2;                                               // 0x005f6474: sll $v1, $v0, 2
    v0 = 0x72 << 16;                                            // 0x005f6478: lui $v0, 0x72
    v0 = 0x0071d5d0;  // v0 + -0x2a30                           // 0x005f647c: addiu $v0, $v0, -0x2a30
    v0 = v0 + v1;                                               // 0x005f6480: addu $v0, $v0, $v1
    a1 = *(int32_t*)(v0);                                       // 0x005f6484: lw $a1, 0($v0)
    func_005f6e80();  // 5f6e80                                 // 0x005f6488: jal 0x5f6e80
    a0 = a0 + 0x820;                                            // 0x005f648c: addiu $a0, $a0, 0x820
label_0x5f6490:
    ra = *(int64_t*)(sp);                                       // 0x005f6490: ld $ra, 0($sp)
label_0x5f6494:
    return;                                                     // 0x005f6494: jr $ra
    sp = sp + 0x10;                                             // 0x005f6498: addiu $sp, $sp, 0x10
}