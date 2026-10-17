void func_00695460() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int16_t*)(a0);                                       // 0x00695460: lh $v1, 0($a0)
    if (v1 == 0) goto label_0x6954e8;                           // 0x00695464: beqz $v1, 0x6954e8
    a2 = a1 << 1;                                               // 0x00695468: sll $a2, $a1, 1
    v1 = 0x0024b1cc;  // gp-0x5f24                              // 0x0069546c: addiu $v1, $gp, -0x5f24
    a3 = v1 + a2;                                               // 0x00695470: addu $a3, $v1, $a2
    a2 = *(int16_t*)(a3);                                       // 0x00695474: lh $a2, 0($a3)
    at = (a2 < 0x10) ? 1 : 0;                                   // 0x00695478: slti $at, $a2, 0x10
    if (at == 0) goto label_0x6954e8;                           // 0x0069547c: beqz $at, 0x6954e8
    v1 = 0x76 << 16;                                            // 0x00695480: lui $v1, 0x76
    a1 = a1 << 6;                                               // 0x00695484: sll $a1, $a1, 6
    v1 = 0x0075f0c0;  // v1 + -0xf40                            // 0x00695488: addiu $v1, $v1, -0xf40
    t0 = v1 + a1;                                               // 0x0069548c: addu $t0, $v1, $a1
    v1 = a2 + 1;                                                // 0x00695490: addiu $v1, $a2, 1
    *(uint16_t*)(a3) = v1;                                      // 0x00695494: sh $v1, 0($a3)
    v1 = a2 << 2;                                               // 0x00695498: sll $v1, $a2, 2
    v1 = t0 + v1;                                               // 0x0069549c: addu $v1, $t0, $v1
    *(uint32_t*)(v1) = a0;                                      // 0x006954a0: sw $a0, 0($v1)
    v1 = *(int16_t*)(a3);                                       // 0x006954a4: lh $v1, 0($a3)
    t3 = v1 + -2;                                               // 0x006954a8: addiu $t3, $v1, -2
    if (t3 < 0) goto label_0x6954e8;                            // 0x006954ac: bltz $t3, 0x6954e8
    t2 = v1 + -1;                                               // 0x006954b0: addiu $t2, $v1, -1
label_0x6954b4:
    a1 = t2 << 2;                                               // 0x006954b4: sll $a1, $t2, 2
    v1 = *(int16_t*)((a0) + 8);                                 // 0x006954b8: lh $v1, 8($a0)
    a2 = t0 + a1;                                               // 0x006954bc: addu $a2, $t0, $a1
    t1 = *(int32_t*)((a2) + -4);                                // 0x006954c0: lw $t1, -4($a2)
    a1 = *(int16_t*)((t1) + 8);                                 // 0x006954c4: lh $a1, 8($t1)
    at = (a1 < v1) ? 1 : 0;                                     // 0x006954c8: slt $at, $a1, $v1
    if (at == 0) goto label_0x6954e8;                           // 0x006954cc: beqz $at, 0x6954e8
    a3 = a2 + -4;                                               // 0x006954d0: addiu $a3, $a2, -4
    *(uint32_t*)(a3) = a0;                                      // 0x006954d4: sw $a0, 0($a3)
    t3 = t3 + -1;                                               // 0x006954d8: addiu $t3, $t3, -1
    t2 = t2 + -1;                                               // 0x006954dc: addiu $t2, $t2, -1
    if (t3 >= 0) goto label_0x6954b4;                           // 0x006954e0: bgez $t3, 0x6954b4
    *(uint32_t*)(a2) = t1;                                      // 0x006954e4: sw $t1, 0($a2)
label_0x6954e8:
    return;                                                     // 0x006954e8: jr $ra
}