void func_007138a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a1 == 0) goto label_0x7138b8;                           // 0x007138a8: beqz $a1, 0x7138b8
    v0 = 0x71 << 16;                                            // 0x007138ac: lui $v0, 0x71
    goto label_0x7138c0;                                        // 0x007138b0: b 0x7138c0
    *(uint32_t*)(a0) = a1;                                      // 0x007138b4: sw $a1, 0($a0)
label_0x7138b8:
    v0 = 0x0070ca08;  // v0 + -0x35f8                           // 0x007138b8: addiu $v0, $v0, -0x35f8
    *(uint32_t*)(a0) = v0;                                      // 0x007138bc: sw $v0, 0($a0)
label_0x7138c0:
    if (a2 == 0) goto label_0x7138d0;                           // 0x007138c0: beqz $a2, 0x7138d0
    v0 = 0x71 << 16;                                            // 0x007138c4: lui $v0, 0x71
    goto label_0x7138d8;                                        // 0x007138c8: b 0x7138d8
    *(uint32_t*)((a0) + 4) = a2;                                // 0x007138cc: sw $a2, 4($a0)
label_0x7138d0:
    v0 = 0x0070cfd0;  // v0 + -0x3030                           // 0x007138d0: addiu $v0, $v0, -0x3030
    *(uint32_t*)((a0) + 4) = v0;                                // 0x007138d4: sw $v0, 4($a0)
label_0x7138d8:
    if (a3 == 0) goto label_0x7138e8;                           // 0x007138d8: beqz $a3, 0x7138e8
    v0 = 0x71 << 16;                                            // 0x007138dc: lui $v0, 0x71
    goto label_0x7138f0;                                        // 0x007138e0: b 0x7138f0
    *(uint32_t*)((a0) + 8) = a3;                                // 0x007138e4: sw $a3, 8($a0)
label_0x7138e8:
    v0 = 0x0070d068;  // v0 + -0x2f98                           // 0x007138e8: addiu $v0, $v0, -0x2f98
    *(uint32_t*)((a0) + 8) = v0;                                // 0x007138ec: sw $v0, 8($a0)
label_0x7138f0:
    if (t0 == 0) goto label_0x713900;                           // 0x007138f0: beqz $t0, 0x713900
    v0 = 0x71 << 16;                                            // 0x007138f4: lui $v0, 0x71
    goto label_0x713908;                                        // 0x007138f8: b 0x713908
    *(uint32_t*)((a0) + 0xc) = t0;                              // 0x007138fc: sw $t0, 0xc($a0)
label_0x713900:
    v0 = 0x0070de10;  // v0 + -0x21f0                           // 0x00713900: addiu $v0, $v0, -0x21f0
    *(uint32_t*)((a0) + 0xc) = v0;                              // 0x00713904: sw $v0, 0xc($a0)
label_0x713908:
    if (t1 == 0) goto label_0x713918;                           // 0x00713908: beqz $t1, 0x713918
    v0 = 0x71 << 16;                                            // 0x0071390c: lui $v0, 0x71
    goto label_0x713920;                                        // 0x00713910: b 0x713920
    *(uint32_t*)((a0) + 0x10) = t1;                             // 0x00713914: sw $t1, 0x10($a0)
label_0x713918:
    v0 = 0x0070ea70;  // v0 + -0x1590                           // 0x00713918: addiu $v0, $v0, -0x1590
    *(uint32_t*)((a0) + 0x10) = v0;                             // 0x0071391c: sw $v0, 0x10($a0)
label_0x713920:
    if (t2 == 0) goto label_0x713930;                           // 0x00713920: beqz $t2, 0x713930
    v0 = 0x71 << 16;                                            // 0x00713924: lui $v0, 0x71
    goto label_0x713938;                                        // 0x00713928: b 0x713938
    *(uint32_t*)((a0) + 0x14) = t2;                             // 0x0071392c: sw $t2, 0x14($a0)
label_0x713930:
    v0 = 0x0070f5a8;  // v0 + -0xa58                            // 0x00713930: addiu $v0, $v0, -0xa58
    *(uint32_t*)((a0) + 0x14) = v0;                             // 0x00713934: sw $v0, 0x14($a0)
label_0x713938:
    if (t3 == 0) goto label_0x713948;                           // 0x00713938: beqz $t3, 0x713948
    v0 = 0x71 << 16;                                            // 0x0071393c: lui $v0, 0x71
    return;                                                     // 0x00713940: jr $ra
    *(uint32_t*)((a0) + 0x18) = t3;                             // 0x00713944: sw $t3, 0x18($a0)
label_0x713948:
    v0 = 0x0070dd88;  // v0 + -0x2278                           // 0x00713948: addiu $v0, $v0, -0x2278
    return;                                                     // 0x0071394c: jr $ra
    *(uint32_t*)((a0) + 0x18) = v0;                             // 0x00713950: sw $v0, 0x18($a0)
}