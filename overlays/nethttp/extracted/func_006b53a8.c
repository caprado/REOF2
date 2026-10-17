void func_006b53a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a0;                                                    // 0x006b53a8: move $a1, $a0
    v0 = *(uint8_t*)(a1);                                       // 0x006b53ac: lbu $v0, 0($a1)
    v0 = v0 + -0x46;                                            // 0x006b53b0: addiu $v0, $v0, -0x46
    v0 = v0 << 0x18;                                            // 0x006b53b4: sll $v0, $v0, 0x18
    a0 = v0 >> 0x18;                                            // 0x006b53b8: sra $a0, $v0, 0x18
    v1 = ((unsigned)a0 < (unsigned)0x12) ? 1 : 0;               // 0x006b53bc: sltiu $v1, $a0, 0x12
    if (v1 == 0) goto label_0x6b54f8;                           // 0x006b53c0: beqz $v1, 0x6b54f8
    v0 = 0x71 << 16;                                            // 0x006b53c4: lui $v0, 0x71
    v1 = a0 << 2;                                               // 0x006b53c8: sll $v1, $a0, 2
    v0 = 0x007095d0;  // v0 + -0x6a30                           // 0x006b53cc: addiu $v0, $v0, -0x6a30
    v1 = v1 + v0;                                               // 0x006b53d0: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006b53d4: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006b53d8: jr $a0
    /* nop */                                                   // 0x006b53dc: nop 
label_0x6b53e0:
    v1 = *(int8_t*)((a1) + 1);                                  // 0x006b53e0: lb $v1, 1($a1)
    v0 = 0x6f;                                                  // 0x006b53e4: addiu $v0, $zero, 0x6f
    if (v1 != v0) goto label_0x6b54fc;                          // 0x006b53e8: bne $v1, $v0, 0x6b54fc
    v0 = -1;                                                    // 0x006b53ec: addiu $v0, $zero, -1
    v1 = *(int8_t*)((a1) + 2);                                  // 0x006b53f0: lb $v1, 2($a1)
    v0 = 0x6e;                                                  // 0x006b53f4: addiu $v0, $zero, 0x6e
    if (v1 != v0) goto label_0x6b54fc;                          // 0x006b53f8: bne $v1, $v0, 0x6b54fc
    v0 = -1;                                                    // 0x006b53fc: addiu $v0, $zero, -1
    return;                                                     // 0x006b5400: jr $ra
    v0 = 1;                                                     // 0x006b5404: addiu $v0, $zero, 1
label_0x6b5408:
    v1 = *(int8_t*)((a1) + 1);                                  // 0x006b5408: lb $v1, 1($a1)
    v0 = 0x75;                                                  // 0x006b540c: addiu $v0, $zero, 0x75
    if (v1 != v0) goto label_0x6b5430;                          // 0x006b5410: bne $v1, $v0, 0x6b5430
    a0 = *(uint8_t*)((a1) + 1);                                 // 0x006b5414: lbu $a0, 1($a1)
    v1 = *(int8_t*)((a1) + 2);                                  // 0x006b5418: lb $v1, 2($a1)
    v0 = 0x65;                                                  // 0x006b541c: addiu $v0, $zero, 0x65
    if (v1 != v0) goto label_0x6b5434;                          // 0x006b5420: bne $v1, $v0, 0x6b5434
    v0 = a0 << 0x18;                                            // 0x006b5424: sll $v0, $a0, 0x18
    return;                                                     // 0x006b5428: jr $ra
    v0 = 2;                                                     // 0x006b542c: addiu $v0, $zero, 2
label_0x6b5430:
    v0 = a0 << 0x18;                                            // 0x006b5430: sll $v0, $a0, 0x18
label_0x6b5434:
    v1 = 0x68;                                                  // 0x006b5434: addiu $v1, $zero, 0x68
    v0 = v0 >> 0x18;                                            // 0x006b5438: sra $v0, $v0, 0x18
    if (v0 != v1) goto label_0x6b54fc;                          // 0x006b543c: bne $v0, $v1, 0x6b54fc
    v0 = -1;                                                    // 0x006b5440: addiu $v0, $zero, -1
    v1 = *(int8_t*)((a1) + 2);                                  // 0x006b5444: lb $v1, 2($a1)
    v0 = 0x75;                                                  // 0x006b5448: addiu $v0, $zero, 0x75
    if (v1 != v0) goto label_0x6b54fc;                          // 0x006b544c: bne $v1, $v0, 0x6b54fc
    v0 = -1;                                                    // 0x006b5450: addiu $v0, $zero, -1
    return;                                                     // 0x006b5454: jr $ra
    v0 = 4;                                                     // 0x006b5458: addiu $v0, $zero, 4
label_0x6b545c:
    v1 = *(int8_t*)((a1) + 1);                                  // 0x006b545c: lb $v1, 1($a1)
    v0 = 0x65;                                                  // 0x006b5460: addiu $v0, $zero, 0x65
    if (v1 != v0) goto label_0x6b54fc;                          // 0x006b5464: bne $v1, $v0, 0x6b54fc
    v0 = -1;                                                    // 0x006b5468: addiu $v0, $zero, -1
    v1 = *(int8_t*)((a1) + 2);                                  // 0x006b546c: lb $v1, 2($a1)
    v0 = 0x64;                                                  // 0x006b5470: addiu $v0, $zero, 0x64
    if (v1 != v0) goto label_0x6b54fc;                          // 0x006b5474: bne $v1, $v0, 0x6b54fc
    v0 = -1;                                                    // 0x006b5478: addiu $v0, $zero, -1
    return;                                                     // 0x006b547c: jr $ra
    v0 = 3;                                                     // 0x006b5480: addiu $v0, $zero, 3
label_0x6b5484:
    v1 = *(int8_t*)((a1) + 1);                                  // 0x006b5484: lb $v1, 1($a1)
    v0 = 0x72;                                                  // 0x006b5488: addiu $v0, $zero, 0x72
    if (v1 != v0) goto label_0x6b54fc;                          // 0x006b548c: bne $v1, $v0, 0x6b54fc
    v0 = -1;                                                    // 0x006b5490: addiu $v0, $zero, -1
    v1 = *(int8_t*)((a1) + 2);                                  // 0x006b5494: lb $v1, 2($a1)
    v0 = 0x69;                                                  // 0x006b5498: addiu $v0, $zero, 0x69
    if (v1 != v0) goto label_0x6b54fc;                          // 0x006b549c: bne $v1, $v0, 0x6b54fc
    v0 = -1;                                                    // 0x006b54a0: addiu $v0, $zero, -1
    return;                                                     // 0x006b54a4: jr $ra
    v0 = 5;                                                     // 0x006b54a8: addiu $v0, $zero, 5
label_0x6b54ac:
    v1 = *(int8_t*)((a1) + 1);                                  // 0x006b54ac: lb $v1, 1($a1)
    v0 = 0x75;                                                  // 0x006b54b0: addiu $v0, $zero, 0x75
    if (v1 != v0) goto label_0x6b54d4;                          // 0x006b54b4: bne $v1, $v0, 0x6b54d4
    a0 = *(uint8_t*)((a1) + 1);                                 // 0x006b54b8: lbu $a0, 1($a1)
    v1 = *(int8_t*)((a1) + 2);                                  // 0x006b54bc: lb $v1, 2($a1)
    v0 = 0x6e;                                                  // 0x006b54c0: addiu $v0, $zero, 0x6e
    if (v1 != v0) goto label_0x6b54d8;                          // 0x006b54c4: bne $v1, $v0, 0x6b54d8
    v0 = a0 << 0x18;                                            // 0x006b54c8: sll $v0, $a0, 0x18
    return;                                                     // 0x006b54cc: jr $ra
    v0 = 0;                                                     // 0x006b54d0: move $v0, $zero
label_0x6b54d4:
    v0 = a0 << 0x18;                                            // 0x006b54d4: sll $v0, $a0, 0x18
label_0x6b54d8:
    v1 = 0x61;                                                  // 0x006b54d8: addiu $v1, $zero, 0x61
    v0 = v0 >> 0x18;                                            // 0x006b54dc: sra $v0, $v0, 0x18
    if (v0 != v1) goto label_0x6b54fc;                          // 0x006b54e0: bne $v0, $v1, 0x6b54fc
    v0 = -1;                                                    // 0x006b54e4: addiu $v0, $zero, -1
    a0 = *(int8_t*)((a1) + 2);                                  // 0x006b54e8: lb $a0, 2($a1)
    v1 = 0x74;                                                  // 0x006b54ec: addiu $v1, $zero, 0x74
    if (a0 == v1) goto label_0x6b54fc;                          // 0x006b54f0: beq $a0, $v1, 0x6b54fc
    v0 = 6;                                                     // 0x006b54f4: addiu $v0, $zero, 6
label_0x6b54f8:
    v0 = -1;                                                    // 0x006b54f8: addiu $v0, $zero, -1
label_0x6b54fc:
    return;                                                     // 0x006b54fc: jr $ra
}