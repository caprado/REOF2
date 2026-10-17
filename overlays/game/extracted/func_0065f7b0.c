void func_0065f7b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x0065f7b0: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0065f7b4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0065f7b8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0065f7bc: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x0065f7c0: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0065f7c4: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0065f7c8: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0065f7cc: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x0065f7d0: move $s1, $a2
    func_001afb50();  // 1afb50                                 // 0x0065f7d4: jal 0x1afb50
    s0 = a3;                                                    // 0x0065f7d8: move $s0, $a3
    v1 = 1;                                                     // 0x0065f7dc: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x65f8d0;                          // 0x0065f7e0: bne $v0, $v1, 0x65f8d0
    /* nop */                                                   // 0x0065f7e4: nop 
    func_001afb10();  // 1afb10                                 // 0x0065f7e8: jal 0x1afb10
    /* nop */                                                   // 0x0065f7ec: nop 
    if (v0 != 0) goto label_0x65f8d0;                           // 0x0065f7f0: bnez $v0, 0x65f8d0
    /* nop */                                                   // 0x0065f7f4: nop 
    if (s2 == 0) goto label_0x65f870;                           // 0x0065f7f8: beqz $s2, 0x65f870
    v0 = 0x49 << 16;                                            // 0x0065f7fc: lui $v0, 0x49
    v1 = 0x49 << 16;                                            // 0x0065f800: lui $v1, 0x49
    v0 = 0xff;                                                  // 0x0065f804: addiu $v0, $zero, 0xff
    v1 = 0x00490080;  // v1 + 0x80                              // 0x0065f808: addiu $v1, $v1, 0x80
    v1 = v1 + s3;                                               // 0x0065f80c: addu $v1, $v1, $s3
    v1 = *(uint8_t*)(v1);                                       // 0x0065f810: lbu $v1, 0($v1)
    if (v1 == v0) goto label_0x65f840;                          // 0x0065f814: beq $v1, $v0, 0x65f840
    /* nop */                                                   // 0x0065f818: nop 
    at = 0x49 << 16;                                            // 0x0065f81c: lui $at, 0x49
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x0065f820: lbu $v0, 0x12bd($at)
    if (v1 == v0) goto label_0x65f840;                          // 0x0065f824: beq $v1, $v0, 0x65f840
    /* nop */                                                   // 0x0065f828: nop 
    v0 = 0x49 << 16;                                            // 0x0065f82c: lui $v0, 0x49
    v1 = s3 << 1;                                               // 0x0065f830: sll $v1, $s3, 1
    v0 = 0x00490090;  // v0 + 0x90                              // 0x0065f834: addiu $v0, $v0, 0x90
    v0 = v0 + v1;                                               // 0x0065f838: addu $v0, $v0, $v1
    *(uint16_t*)(v0) = 0;                                       // 0x0065f83c: sh $zero, 0($v0)
label_0x65f840:
    v0 = 0x49 << 16;                                            // 0x0065f840: lui $v0, 0x49
    a0 = s3 << 1;                                               // 0x0065f844: sll $a0, $s3, 1
    v0 = 0x00490090;  // v0 + 0x90                              // 0x0065f848: addiu $v0, $v0, 0x90
    v1 = v0 + a0;                                               // 0x0065f84c: addu $v1, $v0, $a0
    v0 = 0x49 << 16;                                            // 0x0065f850: lui $v0, 0x49
    *(uint16_t*)(v1) = s1;                                      // 0x0065f854: sh $s1, 0($v1)
    v0 = 0x004900d0;  // v0 + 0xd0                              // 0x0065f858: addiu $v0, $v0, 0xd0
    v1 = v0 + a0;                                               // 0x0065f85c: addu $v1, $v0, $a0
    v0 = *(int16_t*)(v1);                                       // 0x0065f860: lh $v0, 0($v1)
    v0 = v0 + 1;                                                // 0x0065f864: addiu $v0, $v0, 1
    goto label_0x65f880;                                        // 0x0065f868: b 0x65f880
    *(uint16_t*)(v1) = v0;                                      // 0x0065f86c: sh $v0, 0($v1)
label_0x65f870:
    a0 = s3 << 1;                                               // 0x0065f870: sll $a0, $s3, 1
    v0 = 0x00490090;  // v0 + 0x90                              // 0x0065f874: addiu $v0, $v0, 0x90
    v0 = v0 + a0;                                               // 0x0065f878: addu $v0, $v0, $a0
    *(uint16_t*)(v0) = s1;                                      // 0x0065f87c: sh $s1, 0($v0)
label_0x65f880:
    v0 = 2;                                                     // 0x0065f880: addiu $v0, $zero, 2
    *(uint8_t*)((sp) + 0x54) = s3;                              // 0x0065f884: sb $s3, 0x54($sp)
    *(uint8_t*)((sp) + 0x50) = v0;                              // 0x0065f888: sb $v0, 0x50($sp)
    a1 = sp + 0x50;                                             // 0x0065f88c: addiu $a1, $sp, 0x50
    v0 = 8;                                                     // 0x0065f890: addiu $v0, $zero, 8
    *(uint8_t*)((sp) + 0x55) = s2;                              // 0x0065f894: sb $s2, 0x55($sp)
    *(uint8_t*)((sp) + 0x51) = v0;                              // 0x0065f898: sb $v0, 0x51($sp)
    a2 = 1;                                                     // 0x0065f89c: addiu $a2, $zero, 1
    v0 = 3;                                                     // 0x0065f8a0: addiu $v0, $zero, 3
    a3 = 4;                                                     // 0x0065f8a4: addiu $a3, $zero, 4
    *(uint8_t*)((sp) + 0x53) = v0;                              // 0x0065f8a8: sb $v0, 0x53($sp)
    v0 = 0x49 << 16;                                            // 0x0065f8ac: lui $v0, 0x49
    v0 = 0x004900d0;  // v0 + 0xd0                              // 0x0065f8b0: addiu $v0, $v0, 0xd0
    v0 = v0 + a0;                                               // 0x0065f8b4: addu $v0, $v0, $a0
    v0 = *(int16_t*)(v0);                                       // 0x0065f8b8: lh $v0, 0($v0)
    a0 = 5;                                                     // 0x0065f8bc: addiu $a0, $zero, 5
    func_001af640();  // 1af640                                 // 0x0065f8c0: jal 0x1af640
    *(uint16_t*)((sp) + 0x56) = v0;                             // 0x0065f8c4: sh $v0, 0x56($sp)
    goto label_0x65f930;                                        // 0x0065f8c8: b 0x65f930
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0065f8cc: ld $ra, 0x40($sp)
label_0x65f8d0:
    if (s2 == 0) goto label_0x65f91c;                           // 0x0065f8d0: beqz $s2, 0x65f91c
    v1 = 0x49 << 16;                                            // 0x0065f8d4: lui $v1, 0x49
    a0 = 0x49 << 16;                                            // 0x0065f8d8: lui $a0, 0x49
    v1 = 0xff;                                                  // 0x0065f8dc: addiu $v1, $zero, 0xff
    a0 = 0x00490080;  // a0 + 0x80                              // 0x0065f8e0: addiu $a0, $a0, 0x80
    a1 = a0 + s3;                                               // 0x0065f8e4: addu $a1, $a0, $s3
    a0 = *(uint8_t*)(a1);                                       // 0x0065f8e8: lbu $a0, 0($a1)
    if (a0 == v1) goto label_0x65f914;                          // 0x0065f8ec: beq $a0, $v1, 0x65f914
    v1 = s0 & 0xff;                                             // 0x0065f8f0: andi $v1, $s0, 0xff
    if (a0 == v1) goto label_0x65f914;                          // 0x0065f8f4: beq $a0, $v1, 0x65f914
    /* nop */                                                   // 0x0065f8f8: nop 
    v1 = 0x49 << 16;                                            // 0x0065f8fc: lui $v1, 0x49
    a0 = s3 << 1;                                               // 0x0065f900: sll $a0, $s3, 1
    v1 = 0x00490090;  // v1 + 0x90                              // 0x0065f904: addiu $v1, $v1, 0x90
    v1 = v1 + a0;                                               // 0x0065f908: addu $v1, $v1, $a0
    goto label_0x65f92c;                                        // 0x0065f90c: b 0x65f92c
    *(uint16_t*)(v1) = 0;                                       // 0x0065f910: sh $zero, 0($v1)
label_0x65f914:
    goto label_0x65f92c;                                        // 0x0065f914: b 0x65f92c
    *(uint8_t*)(a1) = s0;                                       // 0x0065f918: sb $s0, 0($a1)
label_0x65f91c:
    a0 = 0xff;                                                  // 0x0065f91c: addiu $a0, $zero, 0xff
    v1 = 0x00490080;  // v1 + 0x80                              // 0x0065f920: addiu $v1, $v1, 0x80
    v1 = v1 + s3;                                               // 0x0065f924: addu $v1, $v1, $s3
    *(uint8_t*)(v1) = a0;                                       // 0x0065f928: sb $a0, 0($v1)
label_0x65f92c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0065f92c: ld $ra, 0x40($sp)
label_0x65f930:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0065f930: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0065f934: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0065f938: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0065f93c: lq $s0, 0($sp)
    return;                                                     // 0x0065f940: jr $ra
    sp = sp + 0x80;                                             // 0x0065f944: addiu $sp, $sp, 0x80
}